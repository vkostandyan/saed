#include <iostream>

class Thermometer {
public:
    virtual ~Thermometer() = default;
    virtual double readCelsius() const = 0;
};

class CelsiusSensor : public Thermometer {
public:
    double readCelsius() const override { return 25.0; }
};

class FahrenheitSensor {
public:
    double readFahrenheit() const { return 68.0; }
};

class FahrenheitAdapter : public Thermometer {
    const FahrenheitSensor& sensor;

public:
    explicit FahrenheitAdapter(const FahrenheitSensor& sensor) : sensor(sensor) {}

    double readCelsius() const override {
        return (sensor.readFahrenheit() - 32) * 5 / 9;
    }
};

void showTemperature(const Thermometer& thermometer) {
    std::cout << "Temperature: " << thermometer.readCelsius() << " C\n";
}

int main() {
    CelsiusSensor outdoor;
    FahrenheitSensor oldSensor;
    FahrenheitAdapter indoor(oldSensor);

    showTemperature(outdoor);
    showTemperature(indoor);

    return 0;
}
