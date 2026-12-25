#pragma once
// Rotation slots built by 0x7100107EFC / 0x710010B270: identity quaternions in groups of three per
// slot, 32 slots in a table. What they blend is not known yet; names are guesses.
#include "types.h"

struct SlotQuat {
    f32 x = 0.0f, y = 0.0f, z = 0.0f, w = 1.0f;
};

struct SlotChannel {
    SlotQuat from;      // 0x00
    SlotQuat to;        // 0x10
    bool active = false;  // 0x20
};
static_assert(sizeof(SlotChannel) == 0x24);

struct BlendSlot {
    void* owner = nullptr;  // 0x00
    void* data = nullptr;   // 0x08
    u32 count = 0;          // 0x10
    SlotChannel channels[3];  // 0x14
};
static_assert(sizeof(BlendSlot) == 0x80);

struct BlendSlotTable {
    [[gnu::noinline]] BlendSlotTable() {}  // 0x710010B270
    BlendSlot slots[32];
};

extern const SlotQuat kSlotQuatIdentity;  // 0x71013C3324

struct SlotFrame {
    SlotQuat rot = kSlotQuatIdentity;                  // 0x00
    f32 axis[4] = {0.0f, 1.0f, 0.0f, 0.0f};            // 0x10
    SlotQuat rot2 = kSlotQuatIdentity;                 // 0x20
};

struct BlendSlotSet {
    BlendSlotSet();  // 0x7100107EFC
    BlendSlot main;          // 0x0000
    BlendSlotTable table;    // 0x0080
    u32 _1080 = 0;           // 0x1080
    u16 _1084 = 0;           // 0x1084
    bool enabled = true;     // 0x1086
    bool _1087 = false;      // 0x1087
    SlotFrame frames[2];     // 0x1088
};
static_assert(sizeof(BlendSlotSet) == 0x10E8);
