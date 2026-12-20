#include <iostream>

class Device {
public:
    virtual ~Device() = default;
    virtual void togglePower() = 0;
    virtual void mute() = 0;
};

class Tv : public Device {
public:
    void togglePower() override { std::cout << "TV: power toggled\n"; }
    void mute() override { std::cout << "TV: muted\n"; }
};

class Radio : public Device {
public:
    void togglePower() override { std::cout << "Radio: power toggled\n"; }
    void mute() override { std::cout << "Radio: muted\n"; }
};

class BasicRemote {
protected:
    Device& device;

public:
    explicit BasicRemote(Device& device) : device(device) {}

    void pressPower() { device.togglePower(); }
};

class AdvancedRemote : public BasicRemote {
public:
    using BasicRemote::BasicRemote;

    void pressMute() { device.mute(); }
};

int main() {
    Tv tv;
    Radio radio;

    BasicRemote basicTv(tv);
    AdvancedRemote advancedTv(tv);
    BasicRemote basicRadio(radio);
    AdvancedRemote advancedRadio(radio);

    basicTv.pressPower();
    advancedTv.pressMute();
    basicRadio.pressPower();
    advancedRadio.pressMute();

    return 0;
}
