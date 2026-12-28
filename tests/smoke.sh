#!/usr/bin/env bash
set -euo pipefail
root="$(cd "$(dirname "$0")/.." && pwd)"
build="$(mktemp -d)"
trap 'rm -rf "$build"' EXIT

cxx="${CXX:-c++}"
"$cxx" -std=c++17 -Wall -Wextra -pedantic "$root/console-version/main.cpp" -o "$build/console"
printf '999999999999999999999999\n0\n' | "$build/console" > "$build/invalid.txt"
grep -q 'Invalid input' "$build/invalid.txt"
grep -q 'Goodbye!' "$build/invalid.txt"
"$build/console" </dev/null > "$build/eof.txt"
grep -q 'Goodbye!' "$build/eof.txt"

# Sign in to a seed profile and exercise invalid input in a nested menu.
printf '1\n1\nabc\n0\n0\n' | "$build/console" > "$build/menu.txt"
grep -q 'Invalid input' "$build/menu.txt"
grep -q 'Logged out successfully' "$build/menu.txt"

# Backend data structure tests do not require Qt libraries or GUI display.
"$cxx" -std=c++17 -Wall -Wextra -pedantic "$root/tests/data_structures.cpp" \
  "$root/qt-version/profilearray.cpp" "$root/qt-version/newsfeedqueue.cpp" \
  "$root/qt-version/graphlist.cpp" -o "$build/structures"
"$build/structures"
"$cxx" -std=c++17 -Wall -Wextra -pedantic "$root/tests/console_structures.cpp" -o "$build/console_structures"
"$build/console_structures"
printf 'Console smoke tests and console/Qt data structure tests passed.\n'
