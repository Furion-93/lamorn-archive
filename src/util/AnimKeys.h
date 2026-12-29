#pragma once
// Small animation records that two groups of helpers use. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

// the duration of an animation (like Anim11830DC, its data keeps the flag at 0xD4)
struct AnimKey {
    float mTime;  // 0x00
    u8 unk04[0x18];
};

class AnimChild : public VirtualSlots<5> {
public:
    virtual float GetDuration();  // 0x28
};

class AnimBaseB {
public:
    virtual float GetDuration() = 0;
};
