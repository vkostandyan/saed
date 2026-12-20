#include <iostream>

class Lamp {
public:
    void turnOn() { std::cout << "Lamp is on\n"; }
    void turnOff() { std::cout << "Lamp is off\n"; }
};

enum class Action { TurnOn, TurnOff, None };

class Button {
    Lamp& lamp;
    Action action = Action::None;

public:
    explicit Button(Lamp& lamp) : lamp(lamp) {}

    void setAction(Action newAction) { action = newAction; }

    void press() {
        if (action == Action::TurnOn) {
            lamp.turnOn();
        } else if (action == Action::TurnOff) {
            lamp.turnOff();
        }
    }
};

int main() {
    Lamp lamp;
    Button button(lamp);

    button.setAction(Action::TurnOn);
    button.press();

    button.setAction(Action::TurnOff);
    button.press();

    return 0;
}
