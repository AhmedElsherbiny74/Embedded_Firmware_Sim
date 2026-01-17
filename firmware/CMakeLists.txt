add_executable(firmware_sim
    src/main.cpp
    src/simulated_temperature_sensor.cpp
    src/simulated_voltage_sensor.cpp
    src/sensor_manager.cpp
    src/state_machine.cpp
)

target_include_directories(firmware_sim
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

