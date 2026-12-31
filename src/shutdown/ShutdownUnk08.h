#pragma once
// The asset that the shutdown state (ShutdownStateObject.cpp) owns; its destructor and the function that replaces it
// are in ShutdownStateHelpers.cpp. Names are guesses.
#include "res/AppResources.h"

struct ShutdownUnk08Owner {
    ~ShutdownUnk08Owner();  // 0x7100B8EDB0

    AppResUnk90* mPtr;
};
void SetShutdownUnk08(AppResUnk90* value);  // 0x7100912360, gShutdownStateStorage.mUnk08 = value
