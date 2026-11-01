#include <iostream>
#include <stdexcept>

class Worker {
public:
    virtual ~Worker() = default;
    virtual void work() = 0;
    virtual void eat() = 0;
    virtual void sleep() = 0;
};

class Human : public Worker {
public:
    void work() override { std::cout << "Human is working\n"; }
    void eat() override { std::cout << "Human is eating\n"; }
    void sleep() override { std::cout << "Human is sleeping\n"; }
};

class Robot : public Worker {
public:
    void work() override { std::cout << "Robot is working\n"; }
    void eat() override { throw std::logic_error("Robot cannot eat"); }
    void sleep() override { throw std::logic_error("Robot cannot sleep"); }
};

int main() {
    Human human;
    Robot robot;

    human.work();
    human.eat();
    robot.work();

    try {
        robot.eat();
    } catch (const std::exception& error) {
        std::cout << "Error: " << error.what() << "\n";
    }

    return 0;
}
