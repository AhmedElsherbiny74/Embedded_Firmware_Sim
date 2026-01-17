#pragma once
#include "sensor_manager.hpp"
#include "state_machine.hpp"

class Firmware{

    private:
        SensorManager sensorManager_;
        StateMachine stateMachine_;
    
    public:
    void init();
    void runCycle();

};