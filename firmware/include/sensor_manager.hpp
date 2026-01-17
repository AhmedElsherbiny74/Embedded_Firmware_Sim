#pragma once
#include<vector>
#include "sensor.hpp"

class SensorManager{

    private:
        std::vector<Sensor*>sensors_;
        std::vector<float> lastValues_;

    public:
        void addSensor(Sensor* sensor);
        void readAll();

        const std::vector<float>& values() const;
        bool allHealthy()const;

};