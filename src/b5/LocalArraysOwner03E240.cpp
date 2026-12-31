// Destructor of an object holding three LocalArrays03E2A4 blocks, a curve and a name.
// Names are guesses.
#include "math/OwnedCurve.h"
#include "util/String.h"

struct LocalArrays;
void DestroyLocalArrays(LocalArrays* self) __asm__("_ZN2b517LocalArrays03E2A4D2Ev");  // 0x710003E2A4

struct LocalArrays {
    u8 _00[0x68];

    ~LocalArrays() { DestroyLocalArrays(this); }
};

struct CurveMember {
    KeyedCurve mCurve;
    u8 _30[0x10];

    ~CurveMember() { DestroyCurve(&mCurve); }
};

struct LocalArraysOwner03E240 {
    u8 _00[0x28];
    LocalArrays mUnk28;         // 0x028
    LocalArrays mUnk90;         // 0x090
    LocalArrays mUnkF8;         // 0x0F8
    CurveMember mUnk160;        // 0x160
    String mName;               // 0x1A0

    ~LocalArraysOwner03E240();  // 0x710003E240
};

// 0x710003E240
LocalArraysOwner03E240::~LocalArraysOwner03E240() {
}  // hot  // inline ~String
