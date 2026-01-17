#include "sensor_manager.hpp"

void SensorManager::addSensor(Sensor* sensor) {
    sensors_.push_back(sensor);
}

void SensorManager::readAll() {
    lastValues_.clear();

    for (auto* sensor : sensors_) {
        lastValues_.push_back(sensor->read());
    }
}

const std::vector<float>& SensorManager::values() const {
    return lastValues_;
}

bool SensorManager::allHealthy() const {
    for (auto* sensor : sensors_) {
        if (!sensor->isHealthy()) {
            return false;
        }
    }
    return true;
}
