#pragma once
// Parts of SystemC4 (src/shutdown/SystemC4.cpp), the object of the decompression workers. Names are guesses.
#include "types.h"

class JobBase;

// owns a job
struct SystemC4Item {
    ~SystemC4Item();  // 0x7100D51230
    JobBase* mJob;
};

struct SystemC4Items {
    ~SystemC4Items();  // 0x7100D511D4

    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    SystemC4Item* mItems;  // 0x08
};
