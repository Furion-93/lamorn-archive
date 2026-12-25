#pragma once
// shape: 0x7100D3DE2C
// member: int (void* arg)
// refs: Run
// param Run: void (void*)
//
// Thread entry that runs the object passed as its argument and returns 0 (FsThreadMain in
// src/main/StartupObjects.cpp).
#include "types.h"

template <void (*Run)(void*)>
[[gnu::always_inline]] inline int ThreadMainRun(void* arg) {
    Run(arg);
    return 0;
}
