#pragma once
// A listener that is told about a scale. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"
#include "util/Delegate.h"

struct Value {
    f32 mValue;  // 0x00
    bool mSet;   // 0x04
};

using Listener = Delegate<void(EntityWorld* world, Value* value)>;
