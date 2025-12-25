#ifndef WEATHERDATA_H
#define WEATHERDATA_H

#include <vector>

// ===== Observer =====
class Observer
{
public:
    virtual void update() = 0;
    virtual ~Observer() = default;
};

// ===== Subject =====
class Subject
{
public:
    virtual void registerObserver(Observer *o) = 0;
    virtual void removeObserver(Observer *o) = 0;
    virtual void notifyObservers() = 0;
    virtual ~Subject() = default;
};

// ===== WeatherData (Subject concreto) =====
class WeatherData : public Subject
{
private:
    std::vector<Observer *> observers;
    float temperature;
    float humidity;
    float pressure;

public:
    WeatherData();

    void registerObserver(Observer *o) override;
    void removeObserver(Observer *o) override;
    void notifyObservers() override;

    void setMeasurements(float temp, float hum, float pres);

    // Pull model
    float getTemperature() const;
    float getHumidity() const;
    float getPressure() const;
};

#endif // WEATHERDATA_H
