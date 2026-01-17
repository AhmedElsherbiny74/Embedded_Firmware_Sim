#include "state_machine.hpp"

StateMachine::StateMachine(SensorManager& sensorManager)
    : sensorManager_(sensorManager),
      currentState_(SystemState::INIT)
{
}

void StateMachine::update() {
    switch (currentState_) {
        case SystemState::INIT:
            handleInit();
            break;

        case SystemState::RUNNING:
            handleRunning();
            break;

        case SystemState::FAULT:
            handleFault();
            break;

        default:
            break;
    }
}

SystemState StateMachine::state() const {
    return currentState_;
}

void StateMachine::handleInit() {
    // One-time initialization logic
    sensorManager_.readAll();

    if (sensorManager_.allHealthy()) {
        currentState_ = SystemState::RUNNING;
    } else {
        currentState_ = SystemState::FAULT;
    }
}

void StateMachine::handleRunning() {
    sensorManager_.readAll();

    if (!sensorManager_.allHealthy()) {
        currentState_ = SystemState::FAULT;
    }
}

void StateMachine::handleFault() {
    // Stay in FAULT until reset (future feature)
}
