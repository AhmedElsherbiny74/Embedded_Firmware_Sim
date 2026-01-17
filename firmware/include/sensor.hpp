#pragma once
#include<string>

// virtual is polymerphism

class Sensor{
    public:
    virtual ~Sensor() = default;

    virtual std::string name() const = 0;
    virtual float read() const = 0;
    virtual bool isHealthy() const = 0;

};
