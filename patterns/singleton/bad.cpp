#include <iostream>

class GameSettings {
    int volume = 50;

public:
    GameSettings() {
        std::cout << "Settings created\n";
    }

    void setVolume(int value) { volume = value; }
    int getVolume() const { return volume; }
};

int main() {
    GameSettings menuSettings;
    GameSettings playSettings;

    menuSettings.setVolume(80);

    std::cout << "Menu volume: " << menuSettings.getVolume() << "\n";
    std::cout << "Play volume: " << playSettings.getVolume() << "\n";
    std::cout << "Same object: " << (&menuSettings == &playSettings) << "\n";

    return 0;
}
