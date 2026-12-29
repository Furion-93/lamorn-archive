#pragma once
// A listener that is told about a scale. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"

struct Value {
    f32 mValue;  // 0x00
    bool mSet;   // 0x04
};

struct Listener {
    struct Obj* mObj;                                    // 0x00
    void (Obj::*mFn)(EntityWorld* world, Value* value);  // 0x08
    u64 unk18;
};
