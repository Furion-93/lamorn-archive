// Destructor of an object holding three LocalArrays03E2A4 blocks, a sound small buffer and a name.
// Names are guesses.
#include "util/String.h"

struct LocalArrays03E240;
// b5::LocalArrays03E2A4::~LocalArrays03E2A4 (base-object symbol)
void DestroyLocalArrays03E2A4(LocalArrays03E240* self) __asm__("_ZN2b517LocalArrays03E2A4D2Ev");  // --- 0x710003E2A4

struct LocalArrays03E240 {
    u8 unk00[0x68];

    ~LocalArrays03E240() { DestroyLocalArrays03E2A4(this); }
};

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // --- 0x710029F348

struct SoundBufferMember03E240 {
    u8 unk00[0x40];

    ~SoundBufferMember03E240() { DestroySoundSmallBuffer((SoundSmallBuffer*)this); }
};

struct LocalArraysOwner03E240 {
    u8 unk00[0x28];
    LocalArrays03E240 m28;      // 0x028
    LocalArrays03E240 m90;      // 0x090
    LocalArrays03E240 mF8;      // 0x0F8
    SoundBufferMember03E240 m160;  // 0x160
    String mName;                  // 0x1A0

    ~LocalArraysOwner03E240();  // 0x710003E240
};

// 0x710003E240
LocalArraysOwner03E240::~LocalArraysOwner03E240() {
}  // hot  // inline ~String
