// Destructor body of an object with three small sound buffers after a b5 local-array block at +0x18.
// Kept out of LocalArrayDtors.cpp so the call names the D1 symbol (there it resolves to the D2 alias).
// Names are guesses.
#include "types.h"

namespace b5 {
struct LocalArrays6B6938;
}

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

void DestroyLocalArrays6B6938(b5::LocalArrays6B6938* a) __asm__("_ZN2b517LocalArrays6B6938D1Ev");

// three small sound buffers after a LocalArrays6B6938 base part at +0x18
struct SoundBuffersA15E28 {
    u8 _00[0x18];
    u8 mUnk18[0x1E8];  // 0x18, b5::LocalArrays6B6938
    u8 _200[0x50];
    u8 mUnk250[0x30];  // 0x250, SoundSmallBuffer
    u8 mUnk280[0x30];  // 0x280
    u8 mUnk2B0[0x30];  // 0x2B0

    void Destroy();  // 0x7100A15E28
};
OFFSET_ASSERT(SoundBuffersA15E28, mUnk250, 0x250);
OFFSET_ASSERT(SoundBuffersA15E28, mUnk2B0, 0x2B0);

// 0x7100A15E28
void SoundBuffersA15E28::Destroy() {
    DestroySoundSmallBuffer((SoundSmallBuffer*)mUnk2B0);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mUnk280);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mUnk250);
    DestroyLocalArrays6B6938((b5::LocalArrays6B6938*)mUnk18);
}
