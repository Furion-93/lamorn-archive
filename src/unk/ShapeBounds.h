#pragma once
// A shape that knows its box. Names are guesses.
#include "math/Box.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct Shape : VirtualSlots<3> {
    virtual Box GetBox() const;  // 0x18
};
