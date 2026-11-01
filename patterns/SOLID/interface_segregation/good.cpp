#include <iostream>

class Workable {
public:
    virtual ~Workable() = default;
    virtual void work() = 0;
};

class Eatable {
public:
    virtual ~Eatable() = default;
    virtual void eat() = 0;
};

class Sleepable {
public:
    virtual ~Sleepable() = default;
    virtual void sleep() = 0;
};

class Human : public Workable, public Eatable, public Sleepable {
public:
    void work() override { std::cout << "Human is working\n"; }
    void eat() override { std::cout << "Human is eating\n"; }
    void sleep() override { std::cout << "Human is sleeping\n"; }
};

class Robot : public Workable {
public:
    void work() override { std::cout << "Robot is working\n"; }
};

void startShift(Workable& worker) { worker.work(); }
void lunchBreak(Eatable& worker) { worker.eat(); }
void nightRest(Sleepable& worker) { worker.sleep(); }

int main() {
    Human human;
    Robot robot;

    startShift(human);
    startShift(robot);
    lunchBreak(human);
    nightRest(human);

    return 0;
}
