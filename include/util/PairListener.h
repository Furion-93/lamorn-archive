#pragma once
// Entries of lists of objects that get two values. What the values are depends on the list. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct PairListener : VirtualSlots<3> {
    virtual void Notify(void* a, void* b);  // +0x18
};

struct PairListenerEntry {
    u64 mKey;
    PairListener* mListener;  // 0x08
};
