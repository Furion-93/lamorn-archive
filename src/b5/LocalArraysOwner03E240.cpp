// Destructor of an object holding three LocalArrays03E2A4 blocks, a sound small buffer and a name.
// Names are guesses.
#include "util/String.h"

struct LocalArrays;
void DestroyLocalArrays03E2A4(LocalArrays* self) __asm__("_ZN2b517LocalArrays03E2A4D2Ev");  // 0x710003E2A4

struct LocalArrays {
    u8 _00[0x68];

    ~LocalArrays() { DestroyLocalArrays03E2A4(this); }
};

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

struct SoundBufferMember {
    u8 _00[0x40];

    ~SoundBufferMember() { DestroySoundSmallBuffer((SoundSmallBuffer*)this); }
};

struct LocalArraysOwner03E240 {
    u8 _00[0x28];
    LocalArrays mUnk28;         // 0x028
    LocalArrays mUnk90;         // 0x090
    LocalArrays mUnkF8;         // 0x0F8
    SoundBufferMember mUnk160;  // 0x160
    String mName;               // 0x1A0

    ~LocalArraysOwner03E240();  // 0x710003E240
};

// 0x710003E240
LocalArraysOwner03E240::~LocalArraysOwner03E240() {
}  // hot  // inline ~String
