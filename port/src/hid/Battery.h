#pragma once
// When to say that a controller's battery runs low: once when it gets low, once more when it is almost empty.
#include <SDL.h>

namespace port {

struct BatteryWatch {
    int told = 0;
    int Next(SDL_JoystickPowerLevel level) {  // 1: say "low" now, 2: "almost empty", 0: nothing
        if (level == SDL_JOYSTICK_POWER_UNKNOWN) return 0;  // also for the first moments after it was connected
        const int is = level == SDL_JOYSTICK_POWER_EMPTY ? 2 : level == SDL_JOYSTICK_POWER_LOW ? 1 : 0;
        if (is > told) return told = is;
        if (!is) told = 0;  // charged or on the cable
        return 0;
    }
};

}  // namespace port
