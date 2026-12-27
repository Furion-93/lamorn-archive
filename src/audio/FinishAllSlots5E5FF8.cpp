// Finishes the sound of every entry of a map (keys and values in two arrays) and clears the handles; a component of
// type 0x93B1743D calls it. Names are guesses.
#include "types.h"

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

struct SoundHandle {
    u32 mId;     // 0x00, audio slot handle
    u32 mFlags;  // 0x04
};

struct Key {
    u8 _00[0x14];
};

struct Value {
    u8 _00[0x20];
    SoundHandle mSound;  // 0x20
    u8 _28[0x08];
};

struct SoundMap {
    s32 mKeyCount;    // 0x00
    Key* mKeys;       // 0x08
    s32 mValueCount;  // 0x10
    Value* mValues;   // 0x18

    void FinishAll() __asm__("_ZN9Map5E5FF89FinishAllEv");  // 0x71005E5FF8
};

// 0x71005E5FF8
void SoundMap::FinishAll() {
    Value* v = mValues;
    Value* vend = v + mValueCount;
    Key* k = mKeys;
    Key* kend = k + mKeyCount;
    for (; k != kend && v != vend; ++k, ++v) {
        FinishAudioSlot(&v->mSound.mId);
        v->mSound = {0xFFFFFFFF, 0};
    }
}
