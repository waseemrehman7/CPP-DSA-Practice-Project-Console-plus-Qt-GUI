#define main social_network_demo_main
#include "../console-version/main.cpp"
#undef main
#include <cassert>
#include <string>

int main()
{
    ProfileArray profiles;
    assert(profiles.getAt(-1) == nullptr);
    assert(profiles.getAt(0) == nullptr);
    assert(profiles.addProfile(-1, "Demo", "demo", 20) == "Invalid profile details.");
    assert(profiles.addProfile(1, "Demo", "demo", 20).find("Account created:") == 0);
    assert(profiles.getAt(0) != nullptr);
    assert(profiles.getAt(1) == nullptr);

    NewsFeedQueue queue;
    for(int i = 0; i < 50; ++i) assert(queue.enqueue(i, "Demo", std::to_string(i)) == "Post shared to news feed!");
    assert(queue.isFull());
    for(int i = 0; i < 25; ++i) assert(queue.dequeue().find("Removed post") == 0);
    for(int i = 50; i < 75; ++i) assert(queue.enqueue(i, "Demo", std::to_string(i)) == "Post shared to news feed!");
    assert(queue.isFull());
    assert(queue.peek().find("25") != std::string::npos);
    assert(queue.display().find("74") != std::string::npos);
    for(int i = 0; i < 50; ++i) queue.dequeue();
    assert(queue.isEmpty());

    GraphList graph;
    for(int i = 0; i < 50; ++i) graph.addUser(i + 1, "Demo" + std::to_string(i));
    assert(graph.connect(1, "Demo0", 51, "New") == "Social connections are full.");
    assert(graph.connect(1, "Demo0", 1, "Demo0") == "Cannot connect a user to themselves.");
    assert(graph.connect(1, "Demo0", 2, "Demo1").find("now connected!") != std::string::npos);
    assert(graph.removeConnection(1, 2).find("Connection removed") == 0);
    assert(graph.removeConnection(1, 2) == "Connection not found.");
}
