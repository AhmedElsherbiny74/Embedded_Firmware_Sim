#pragma once

#include "system_state.hpp"
#include "sensor_manager.hpp"

class StateMachine {
public:
    explicit StateMachine(SensorManager& sensorManager);

    void update();
    SystemState state() const;

private:
    void handleInit();
    void handleRunning();
    void handleFault();

    SensorManager& sensorManager_;
    SystemState currentState_;
};
