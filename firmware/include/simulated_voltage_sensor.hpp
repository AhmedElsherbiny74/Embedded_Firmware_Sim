#pragma once
#include "sensor.hpp"
#include <random>

class SimulatedVoltageSensor : public Sensor {
public:
    SimulatedVoltageSensor();

    std::string name() const override;
    float read() const override;
    bool isHealthy() const override;

private:
    float voltage_;
    bool healthy_;

    mutable std::default_random_engine rng_;
    mutable std::normal_distribution<float> noise_;
};
