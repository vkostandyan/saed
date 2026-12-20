#include <iostream>
#include <memory>
#include <utility>

class Lamp {
public:
    void turnOn() { std::cout << "Lamp is on\n"; }
    void turnOff() { std::cout << "Lamp is off\n"; }
};

class Command {
public:
    virtual ~Command() = default;
    virtual void execute() = 0;
};

class TurnOnCommand : public Command {
    Lamp& lamp;

public:
    explicit TurnOnCommand(Lamp& lamp) : lamp(lamp) {}
    void execute() override { lamp.turnOn(); }
};

class TurnOffCommand : public Command {
    Lamp& lamp;

public:
    explicit TurnOffCommand(Lamp& lamp) : lamp(lamp) {}
    void execute() override { lamp.turnOff(); }
};

class Button {
    std::unique_ptr<Command> command;

public:
    void setCommand(std::unique_ptr<Command> newCommand) {
        command = std::move(newCommand);
    }

    void press() {
        if (command) {
            command->execute();
        }
    }
};

int main() {
    Lamp lamp;
    Button button;

    button.setCommand(std::make_unique<TurnOnCommand>(lamp));
    button.press();

    button.setCommand(std::make_unique<TurnOffCommand>(lamp));
    button.press();

    return 0;
}
