// An object with eleven 0x50-byte slots that each start with an inline-storage buffer. Names are
// guesses.
#include "util/InlineBuffer.h"

struct InlineBufferSlot50 {
    InlineBuffer20 mBuffer;
    u8 unk20[0x30];
};

struct InlineBufferSlots {
    ~InlineBufferSlots();  // 0x7100561064

    u8 unk00[0x18];
    InlineBufferSlot50 mSlot18;  // 0x18
    InlineBufferSlot50 mSlot68;  // 0x68
    InlineBufferSlot50 mSlotB8;  // 0xB8
    InlineBufferSlot50 mSlot108;  // 0x108
    InlineBufferSlot50 mSlot158;  // 0x158
    InlineBufferSlot50 mSlot1A8;  // 0x1A8
    InlineBufferSlot50 mSlot1F8;  // 0x1F8
    InlineBufferSlot50 mSlot248;  // 0x248
    InlineBufferSlot50 mSlot298;  // 0x298
    InlineBufferSlot50 mSlot2E8;  // 0x2E8
    InlineBufferSlot50 mSlot338;  // 0x338
};

// 0x7100561064
InlineBufferSlots::~InlineBufferSlots() {}
