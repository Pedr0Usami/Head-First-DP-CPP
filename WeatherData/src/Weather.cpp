#include "Weather.h"
#include <algorithm>

WeatherData::WeatherData()
    : temperature(0.0f), humidity(0.0f), pressure(0.0f) {}

void WeatherData::registerObserver(Observer *o)
{
    observers.push_back(o);
}

void WeatherData::removeObserver(Observer *o)
{
    observers.erase(
        std::remove(observers.begin(), observers.end(), o),
        observers.end());
}

void WeatherData::notifyObservers()
{
    for (auto *observer : observers)
    {
        observer->update();
    }
}

void WeatherData::setMeasurements(float temp, float hum, float pres)
{
    temperature = temp;
    humidity = hum;
    pressure = pres;
    notifyObservers();
}

float WeatherData::getTemperature() const
{
    return temperature;
}

float WeatherData::getHumidity() const
{
    return humidity;
}

float WeatherData::getPressure() const
{
    return pressure;
}
