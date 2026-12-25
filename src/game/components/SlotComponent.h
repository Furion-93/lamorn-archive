#pragma once
// Components with five fixed slots of 0x1E0-byte entries (0x7100D1A6B8, 0x7100D1BA10). Only the
// destructors are known; names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "util/String.h"

struct ComponentBufferPair {
    [[gnu::always_inline]] ~ComponentBufferPair() {}
    InlineBuffer30 a;  // 0x00
    InlineBuffer30 b;  // 0x30
    u64 unk60;
};

struct SlotComponentEntry {
    [[gnu::always_inline]] ~SlotComponentEntry() {}
    u8 _00[0x28];
    ComponentBufferPair pairs[3];  // 0x28
    InlineBuffer30 buffer;         // 0x160
    u8 _190[0x10];
    String name;                   // 0x1A0
    u8 _1B8[0x28];
};
SIZE_ASSERT(SlotComponentEntry, 0x1E0);

struct SlotComponentSlot {
    [[gnu::always_inline]] ~SlotComponentSlot() {
        for (s64 i = 0; i < count; i++)
            entries[i].~SlotComponentEntry();
    }
    s32 count;
    u8 _04[4];
    union {  // (a union member: only the counted entries are destroyed, by the loop above, not again after it)
        SlotComponentEntry entries[1];
    };
};

// base of the slot components: Component, a buffer and the five slots
struct SlotComponentBase : Component {
    [[gnu::always_inline]] ~SlotComponentBase() {}

    PodArray array;           // 0x38
    SlotComponentSlot slot0;  // 0x48
    SlotComponentSlot slot1;  // 0x230
    SlotComponentSlot slot2;  // 0x418
    SlotComponentSlot slot3;  // 0x600
    SlotComponentSlot slot4;  // 0x7E8
};
OFFSET_ASSERT(SlotComponentBase, slot4, 0x7E8);
SIZE_ASSERT(SlotComponentBase, 0x9D0);
