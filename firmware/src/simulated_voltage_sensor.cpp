#include "simulated_voltage_sensor.hpp"

SimulatedVoltageSensor::SimulatedVoltageSensor()
    : voltage_(12.0f),
      healthy_(true),
      rng_(std::random_device{}()),
      noise_(0.0f, 0.1f)
{
}

std::string SimulatedVoltageSensor::name() const {
    return "VoltageSensor";
}

float SimulatedVoltageSensor::read()const {
    if (!healthy_) {
        return 0.0f;
    }

    return voltage_ + noise_(rng_);
}

bool SimulatedVoltageSensor::isHealthy() const {
    return healthy_;
}
