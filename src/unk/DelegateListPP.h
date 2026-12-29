#pragma once
// Callbacks that get two pointers. Names are guesses.
#include "types.h"

struct DelegateListPP {
    void* mHead;

    void Invoke(void* a, void* b);  // 0x71001C9320
};
