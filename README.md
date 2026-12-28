# DSA Social Network Simulator

A C++ educational project that simulates the everyday features of a social network through six core data structures. It includes a standalone terminal application and a Qt 6 desktop interface.

> This is an educational simulator, not a production social network. Data is maintained during the application's session; the demonstrated login mechanism is not secure authentication.

## What you can do

- Create and view sample user profiles.
- Add or remove friends and inspect social connections.
- Post and inspect group chat messages and the shared news feed.
- Add trending posts and search them by likes.
- Explore the same data structure operations in the terminal and the Qt interface.

## Data structures

| Structure | Application |
| --- | --- |
| Fixed-size array | User profiles |
| Doubly linked list | Friends list |
| Stack | Group chat history (LIFO) |
| Queue | Shared news feed (FIFO) |
| Binary search tree | Trending posts organised by likes |
| Graph | Social connections |

## Project structure

```text
.
├── console-version/
│   └── main.cpp
└── qt-version/
    ├── CMakeLists.txt
    ├── main.cpp
    ├── mainwindow.cpp/.h
    ├── profilearray.cpp/.h
    ├── doublylist.cpp/.h
    ├── chatstack.cpp/.h
    ├── newsfeedqueue.cpp/.h
    ├── bst.cpp/.h
    ├── graphlist.cpp/.h
    ├── resources.qrc
    └── images/
```

## Build and run

Clone the repository:

```bash
git clone https://github.com/waseemrehman7/CPP-DSA-Practice-Project-Console-plus-Qt-GUI.git
cd CPP-DSA-Practice-Project-Console-plus-Qt-GUI
```

### Console version

Requirements: a C++17-compatible compiler, such as Clang or GCC.

```bash
c++ -std=c++17 console-version/main.cpp -o social-network-console
./social-network-console
```

### Qt desktop version

Requirements: Qt 6 (Widgets, Gui and OpenGL), CMake 3.16 or newer, and a C++17 compiler. The Qt installation must be discoverable by CMake.

```bash
cmake -S qt-version -B qt-version/build
cmake --build qt-version/build --config Release
```

On macOS, the CMake configuration creates an application bundle. With a single-configuration generator, run:

```bash
open qt-version/build/SocialNetwork.app
```

On Linux, with a single-configuration generator:

```bash
./qt-version/build/SocialNetwork
```

If using a multi-configuration generator, the output may be inside a configuration subdirectory, such as `Release/`. If CMake cannot locate Qt, set `CMAKE_PREFIX_PATH` to the path of your Qt 6 installation and rerun the configure command. Qt Creator is also an option: open `qt-version/CMakeLists.txt` and configure a compatible Qt 6 kit.

## Try the simulator

1. Create two demo profiles using different user IDs.
2. Log in using a demo profile ID and add the other user as a friend.
3. View your friends and social connections.
4. Post a message and a feed item; inspect their latest entries.
5. Add trending posts with different numbers of likes and search for one.

The goal is to show how different data structures support different operations in a single familiar application.

## Project status

Coursework / learning project. Future improvements could include automated tests, stronger input validation, and a clearly documented persistence model if needed.

## Repository maintainer

Waseem Ur Rehman
