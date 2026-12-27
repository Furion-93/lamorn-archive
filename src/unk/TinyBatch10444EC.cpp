// More small leaf functions found by next.py. Names are guesses.
#include "types.h"

// --- 0x71010444EC: constructor {vtable, 0, 0, 0} (as Obj9A94E8 in TinyBatch9A94E8.cpp)
extern u8 vt_71017DFBF0[] __asm__("vt_71017DFBF0");

struct Obj10444EC {
    void* mVtable;  // 0x00
    u64 mA;         // 0x08
    u64 mB;         // 0x10
    u32 mC;         // 0x18

    Obj10444EC();  // 0x71010444EC
};

// 0x71010444EC
Obj10444EC::Obj10444EC() {
    mVtable = vt_71017DFBF0;
    mA = 0;
    mB = 0;
    mC = 0;
}

// --- 0x71010DA2D4: one of two members by a flag
struct Pick10DA2D4 {
    u8 _00[0x18];
    u8 mFirst[0x10];   // 0x18
    u8 mSecond[0xC];   // 0x28
    bool mUseSecond;   // 0x34

    u8* Current();  // 0x71010DA2D4
};

// 0x71010DA2D4
u8* Pick10DA2D4::Current() {
    u8* second = mSecond;
    return mUseSecond ? second : mFirst;
}

// --- 0x710110F1E4: an empty result (built in place: the flag bit is cleared in the existing byte)
struct Result10F1E4 {
    u64 mA;          // 0x00
    u64 mB;          // 0x08
    bool mValid : 1;  // 0x10
    u32 mC;          // 0x14

    Result10F1E4() : mA(0), mB(0), mValid(false), mC(0) {}
};

Result10F1E4 EmptyResult10F1E4();  // 0x710110F1E4

// 0x710110F1E4
Result10F1E4 EmptyResult10F1E4() {
    return Result10F1E4();
}

// --- 0x7101144FF8, 0x7101249B20: whether the count reached the owner's limit
struct Limit1144FF8 {
    u8 _00[0x18];
    s32 mLimit;  // 0x18
};

struct Counter1144FF8 {
    u64 _00;
    Limit1144FF8* mOwner;  // 0x08
    u8 _10[0x18];
    s32 mCount;            // 0x28

    bool IsFull() const;  // 0x7101144FF8
};

// 0x7101144FF8
bool Counter1144FF8::IsFull() const {
    return mCount >= mOwner->mLimit;
}

struct Limit1249B20 {
    u8 _00[0x3EC];
    s32 mLimit;  // 0x3EC
};

struct Counter1249B20 {
    u8 _00[0x30];
    Limit1249B20* mOwner;  // 0x30
    u8 _38[0x4E0];
    s32 mCount;            // 0x518

    bool IsFull() const;  // 0x7101249B20
};

// 0x7101249B20
bool Counter1249B20::IsFull() const {
    return mCount >= mOwner->mLimit;
}

// --- 0x710117F91C, 0x710118147C, 0x71011822BC, 0x71012651F8: either flag set
struct Flags117F91C {
    u8 _00[0x25];
    u8 mA;  // 0x25
    u8 mB;  // 0x26

    bool Any() const;  // 0x710117F91C
};

// 0x710117F91C
bool Flags117F91C::Any() const {
    return mA || mB;
}

struct Flags118147C {
    u8 _00[0x18];
    u8 mA;  // 0x18
    u8 mB;  // 0x19

    bool Any() const;  // 0x710118147C
};

// 0x710118147C
bool Flags118147C::Any() const {
    return mA || mB;
}

struct Flags11822BC {
    u8 _00[0x21];
    u8 mA;  // 0x21
    u8 mB;  // 0x22

    bool Any() const;  // 0x71011822BC
};

// 0x71011822BC
bool Flags11822BC::Any() const {
    return mA || mB;
}

// the script function Griever_EnableProjectileEvadeOrMissileSwat; which flag is which is a guess
struct Griever {
    u8 _00[0x760];
    u8 mEvadesProjectiles;  // 0x760
    u8 mSwatsMissiles;      // 0x761

    bool EvadesOrSwats() const __asm__("_ZNK12Flags12651F83AnyEv");  // 0x71012651F8
};

// 0x71012651F8
bool Griever::EvadesOrSwats() const {
    return mEvadesProjectiles || mSwatsMissiles;
}

// --- 0x7101202964, 0x710123D3D4: whether a beam is connected: its state is 1..3 / 1..2
// the script function IsGrappleBeamConnected
struct GrappleBeam {
    u8 _00[0xD0];
    s32 mState;  // 0xD0

    bool IsConnected() const __asm__("_ZNK12State12029648IsActiveEv");  // 0x7101202964
};

// 0x7101202964
bool GrappleBeam::IsConnected() const {
    s32 s = mState;
    return s >= 1 && (u32)s < 4;
}

// the script function IsLatchBeamConnected
struct LatchBeam {
    u8 _00[0x114];
    s32 mState;  // 0x114

    bool IsConnected() const __asm__("_ZNK12State123D3D48IsActiveEv");  // 0x710123D3D4
};

// 0x710123D3D4
bool LatchBeam::IsConnected() const {
    s32 s = mState;
    return s >= 1 && (u32)s < 3;
}

// --- 0x710128F614: either flag set
struct Flags128F614 {
    u8 _00[0x12A];
    u8 mA;  // 0x12A
    u8 mB;  // 0x12B

    bool Any() const __asm__("Fn_710128F614");  // 0x710128F614
};

// 0x710128F614
bool Flags128F614::Any() const {
    return mA || mB;
}
