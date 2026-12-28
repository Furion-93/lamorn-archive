#pragma once
// The slot of an action and its user. Names are guesses.
#include "types.h"

struct Action;
struct SlotWorld11F7A8;
struct SlotEntity11F7A8;

struct ActionSlot {
    Action* mAction;
    u64 mUnk08;
};

struct SlotUser {
    bool IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity)
        __asm__("_ZN14SlotUser11F7A812IsItemUsableEP15SlotWorld11F7A8P16SlotEntity11F7A8");
};
