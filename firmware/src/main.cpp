#include <iostream>
#include <thread>
#include <chrono>

#include "sensor_manager.hpp"
#include "state_machine.hpp"
#include "simulated_temperature_sensor.hpp"
#include "simulated_voltage_sensor.hpp"


int main() {
    // Create sensors (static allocation mindset)
    SimulatedTemperatureSensor tempSensor;
    SimulatedVoltageSensor voltageSensor;

    // Sensor manager
    SensorManager sensorManager;
    sensorManager.addSensor(&tempSensor);
    sensorManager.addSensor(&voltageSensor);

    // State machine
    StateMachine stateMachine(sensorManager);

        while (true) {
        stateMachine.update();

        switch (stateMachine.state()) {
            case SystemState::INIT:
                std::cout << "[STATE] INIT\n";
                break;

            case SystemState::RUNNING:
                std::cout << "[STATE] RUNNING\n";
                break;

            case SystemState::FAULT:
                std::cout << "[STATE] FAULT\n";
                break;

            default:
                break;
        }

        std::this_thread::sleep_for(std::chrono::seconds(1));
    }

    return 0;
}
