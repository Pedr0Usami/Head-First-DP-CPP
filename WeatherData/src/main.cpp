#include "Weather.h"
#include <iostream>

// ===== Observer concreto =====
class CurrentConditionsDisplay : public Observer
{
private:
    WeatherData *weatherData;
    float temperature;
    float humidity;

public:
    explicit CurrentConditionsDisplay(WeatherData *wd)
        : weatherData(wd), temperature(0.0f), humidity(0.0f)
    {
        weatherData->registerObserver(this);
    }

    ~CurrentConditionsDisplay()
    {
        weatherData->removeObserver(this);
    }

    void update() override
    {
        temperature = weatherData->getTemperature();
        humidity = weatherData->getHumidity();
        display();
    }

    void display() const
    {
        std::cout << "Current conditions: "
                  << temperature << "C degrees and "
                  << humidity << "% humidity\n";
    }
};

int main()
{
    WeatherData weatherData;

    CurrentConditionsDisplay currentDisplay(&weatherData);

    weatherData.setMeasurements(25.0f, 65.0f, 1013.0f);
    weatherData.setMeasurements(28.0f, 70.0f, 1009.0f);

    return 0;
}
