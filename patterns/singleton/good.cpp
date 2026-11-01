#include <iostream>

class GameSettings {
    int volume = 50;

    GameSettings() {
        std::cout << "Settings created\n";
    }

public:
    GameSettings(const GameSettings&) = delete;
    GameSettings& operator=(const GameSettings&) = delete;

    static GameSettings& instance() {
        static GameSettings settings;
        return settings;
    }

    void setVolume(int value) { volume = value; }
    int getVolume() const { return volume; }
};

int main() {
    GameSettings& menuSettings = GameSettings::instance();
    GameSettings& playSettings = GameSettings::instance();

    menuSettings.setVolume(80);

    std::cout << "Menu volume: " << menuSettings.getVolume() << "\n";
    std::cout << "Play volume: " << playSettings.getVolume() << "\n";
    std::cout << "Same object: " << (&menuSettings == &playSettings) << "\n";

    return 0;
}
