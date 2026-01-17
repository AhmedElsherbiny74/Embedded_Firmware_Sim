#include "simulated_temperature_sensor.hpp"

SimulatedTemperatureSensor::SimulatedTemperatureSensor()
    : baseTemp_(25.0f),
      healthy_(true),
      rng_(std::random_device{}()),
      noise_(0.0f, 0.5f) // mean 0, std dev 0.5
{
}

std::string SimulatedTemperatureSensor::name() const {
    return "TemperatureSensor";
}

float SimulatedTemperatureSensor::read() const {
    if (!healthy_) {
        return -1000.0f; // invalid value
    }

    return baseTemp_ + noise_(rng_);
}

bool SimulatedTemperatureSensor::isHealthy() const {
    return healthy_;
}
