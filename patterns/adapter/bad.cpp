#include <iostream>

class CelsiusSensor {
public:
    double readCelsius() const { return 25.0; }
};

class FahrenheitSensor {
public:
    double readFahrenheit() const { return 68.0; }
};

void showTemperature(const CelsiusSensor& sensor) {
    std::cout << "Temperature: " << sensor.readCelsius() << " C\n";
}

void showTemperature(const FahrenheitSensor& sensor) {
    double celsius = (sensor.readFahrenheit() - 32) * 5 / 9;
    std::cout << "Temperature: " << celsius << " C\n";
}

int main() {
    CelsiusSensor outdoor;
    FahrenheitSensor indoor;

    showTemperature(outdoor);
    showTemperature(indoor);

    return 0;
}
