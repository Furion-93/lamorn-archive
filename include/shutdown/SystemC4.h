#pragma once
// Parts of SystemC4 (src/shutdown/SystemC4.cpp), the object of the decompression workers. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"

class JobBase;

// owns a job
struct SystemC4Item {
    ~SystemC4Item();  // 0x7100D51230
    JobBase* mJob;
};

struct SystemC4Items : HeapArray<SystemC4Item> {
    ~SystemC4Items();  // 0x7100D511D4
};
