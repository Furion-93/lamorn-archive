// Finishes the audio slot of every value in a map with parallel key (0x14 bytes) and value (0x30 bytes)
// arrays, and clears the handles. Names are guesses.
#include "types.h"

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

struct Slot5E5FF8 {
    u32 mId;     // 0x00
    u32 mFlags;  // 0x04
};

struct Key5E5FF8 {
    u8 _00[0x14];
};

struct Value5E5FF8 {
    u8 _00[0x20];
    Slot5E5FF8 mSlot;  // 0x20
    u8 _28[0x08];
};

struct Map5E5FF8 {
    s32 mKeyCount;        // 0x00
    Key5E5FF8* mKeys;     // 0x08
    s32 mValueCount;      // 0x10
    Value5E5FF8* mValues; // 0x18

    void FinishAll();  // 0x71005E5FF8
};

// 0x71005E5FF8
void Map5E5FF8::FinishAll() {
    Value5E5FF8* v = mValues;
    Value5E5FF8* vend = v + mValueCount;
    Key5E5FF8* k = mKeys;
    Key5E5FF8* kend = k + mKeyCount;
    for (; k != kend && v != vend; ++k, ++v) {
        FinishAudioSlot(&v->mSlot.mId);
        v->mSlot = {0xFFFFFFFF, 0};
    }
}
