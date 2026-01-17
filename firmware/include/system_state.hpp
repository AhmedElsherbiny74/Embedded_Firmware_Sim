#pragma once



/*
WHY THIS EXISTS
- Makes states explicit
- Prevents magic numbers
- Improves readability & safety
*/
enum class SystemState {
    INIT,
    RUNNING,
    FAULT,
    SHUTDOWN
};