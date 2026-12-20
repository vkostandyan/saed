#include <iostream>

class BasicTvRemote {
public:
    void pressPower() const { std::cout << "TV: power toggled\n"; }
};

class AdvancedTvRemote {
public:
    void pressPower() const { std::cout << "TV: power toggled\n"; }
    void pressMute() const { std::cout << "TV: muted\n"; }
};

class BasicRadioRemote {
public:
    void pressPower() const { std::cout << "Radio: power toggled\n"; }
};

class AdvancedRadioRemote {
public:
    void pressPower() const { std::cout << "Radio: power toggled\n"; }
    void pressMute() const { std::cout << "Radio: muted\n"; }
};

int main() {
    BasicTvRemote basicTv;
    AdvancedTvRemote advancedTv;
    BasicRadioRemote basicRadio;
    AdvancedRadioRemote advancedRadio;

    basicTv.pressPower();
    advancedTv.pressMute();
    basicRadio.pressPower();
    advancedRadio.pressMute();

    return 0;
}
