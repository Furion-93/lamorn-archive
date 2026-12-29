// More small leaf functions found by next.py. Names are guesses.
#include "types.h"

// --- 0x71010444EC: constructor {vtable, 0, 0, 0} (as Obj9A94E8 in TinyBatch9A94E8.cpp)
extern u8 kVtable2801CDD2[] __asm__("vt_71017DFBF0");

struct Obj10444EC {
    void* mVtable;  // 0x00
    u64 mA;         // 0x08
    u64 mB;         // 0x10
    u32 mC;         // 0x18

    Obj10444EC();  // 0x71010444EC
};

// 0x71010444EC
Obj10444EC::Obj10444EC() {
    mVtable = kVtable2801CDD2;
    mA = 0;
    mB = 0;
    mC = 0;
}

// --- 0x71010DA2D4: one of two members by a flag
struct Pick {
    u8 _00[0x18];
    u8 mFirst[0x10];   // 0x18
    u8 mSecond[0xC];   // 0x28
    bool mUseSecond;   // 0x34

    u8* Current() __asm__("_ZN11Pick10DA2D47CurrentEv");  // 0x71010DA2D4
};

// 0x71010DA2D4
u8* Pick::Current() {
    u8* second = mSecond;
    return mUseSecond ? second : mFirst;
}

// --- 0x710110F1E4: an empty result (built in place: the flag bit is cleared in the existing byte)
struct FlaggedResult {
    u64 mA;          // 0x00
    u64 mB;          // 0x08
    bool mValid : 1;  // 0x10
    u32 mC;          // 0x14

    FlaggedResult() : mA(0), mB(0), mValid(false), mC(0) {}
};

FlaggedResult EmptyResult() __asm__("_Z17EmptyResult10F1E4v");  // 0x710110F1E4

// 0x710110F1E4
FlaggedResult EmptyResult() {
    return FlaggedResult();
}

// --- 0x7101144FF8, 0x7101249B20: whether the count reached the owner's limit
struct LimitAt18 {
    u8 _00[0x18];
    s32 mLimit;  // 0x18
};

struct SmallCounter {
    u64 _00;
    LimitAt18* mOwner;  // 0x08
    u8 _10[0x18];
    s32 mCount;         // 0x28

    bool IsFull() const __asm__("_ZNK14Counter1144FF86IsFullEv");  // 0x7101144FF8
};

// 0x7101144FF8
bool SmallCounter::IsFull() const {
    return mCount >= mOwner->mLimit;
}

struct LimitAt3EC {
    u8 _00[0x3EC];
    s32 mLimit;  // 0x3EC
};

struct LargeCounter {
    u8 _00[0x30];
    LimitAt3EC* mOwner;  // 0x30
    u8 _38[0x4E0];
    s32 mCount;          // 0x518

    bool IsFull() const __asm__("_ZNK14Counter1249B206IsFullEv");  // 0x7101249B20
};

// 0x7101249B20
bool LargeCounter::IsFull() const {
    return mCount >= mOwner->mLimit;
}

// --- 0x710117F91C, 0x710118147C, 0x71011822BC, 0x71012651F8: either flag set
struct FlagsAt25 {
    u8 _00[0x25];
    u8 mA;  // 0x25
    u8 mB;  // 0x26

    bool Any() const __asm__("_ZNK12Flags117F91C3AnyEv");  // 0x710117F91C
};

// 0x710117F91C
bool FlagsAt25::Any() const {
    return mA || mB;
}

struct FlagsAt18 {
    u8 _00[0x18];
    u8 mA;  // 0x18
    u8 mB;  // 0x19

    bool Any() const __asm__("_ZNK12Flags118147C3AnyEv");  // 0x710118147C
};

// 0x710118147C
bool FlagsAt18::Any() const {
    return mA || mB;
}

struct FlagsAt21 {
    u8 _00[0x21];
    u8 mA;  // 0x21
    u8 mB;  // 0x22

    bool Any() const __asm__("_ZNK12Flags11822BC3AnyEv");  // 0x71011822BC
};

// 0x71011822BC
bool FlagsAt21::Any() const {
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
    s32 s = mState;  // count 100000
    bool r;  // count 100000
    if ((u32)s < 4)  // count 100000
        r = true;  // count 100000
    else  // count 100000
        r = false;  // cold
    if (s < 1)  // count 100000
        return false;  // count 100000
    return r;  // cold
}

// the script function IsLatchBeamConnected
struct LatchBeam {
    u8 _00[0x114];
    s32 mState;  // 0x114

    bool IsConnected() const __asm__("_ZNK12State123D3D48IsActiveEv");  // 0x710123D3D4
};

// 0x710123D3D4
bool LatchBeam::IsConnected() const {
    s32 s = mState;  // count 100000
    bool r;  // count 100000
    if ((u32)s < 3)  // count 100000
        r = true;  // count 100000
    else  // count 100000
        r = false;  // cold
    if (s < 1)  // count 100000
        return false;  // count 100000
    return r;  // cold
}

// --- 0x710128F614: either flag set
struct Flags {
    u8 _00[0x12A];
    u8 mA;  // 0x12A
    u8 mB;  // 0x12B

    bool Any() const __asm__("Fn_710128F614");  // 0x710128F614
};

// 0x710128F614
bool Flags::Any() const {
    return mA || mB;
}
