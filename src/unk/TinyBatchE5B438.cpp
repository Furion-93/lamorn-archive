// More small leaf functions found by next.py. Names are guesses.
#include "types.h"

// --- 0x7100E5B438, 0x7100FB9460: constructors {vtable, 0, 0, 0} (as Obj9A94E8 in TinyBatch9A94E8.cpp)
extern u8 vt_71017B4108[] __asm__("vt_71017B4108");
extern u8 vt_71017D2468[] __asm__("vt_71017D2468");

struct ObjE5B438 {
    void* mVtable;  // 0x00
    u64 mA;         // 0x08
    u64 mB;         // 0x10
    u32 mC;         // 0x18

    ObjE5B438();  // 0x7100E5B438
};

// 0x7100E5B438
ObjE5B438::ObjE5B438() {
    mVtable = vt_71017B4108;
    mA = 0;
    mB = 0;
    mC = 0;
}

struct ObjFB9460 {
    void* mVtable;  // 0x00
    u64 mA;         // 0x08
    u64 mB;         // 0x10
    u32 mC;         // 0x18

    ObjFB9460();  // 0x7100FB9460
};

// 0x7100FB9460
ObjFB9460::ObjFB9460() {
    mVtable = vt_71017D2468;
    mA = 0;
    mB = 0;
    mC = 0;
}

// --- 0x7100F3C398: constructor {vtable, 0.0, 1.0, 0}
extern u8 vt_71017C5528[] __asm__("vt_71017C5528");

struct ObjF3C398 {
    void* mVtable;  // 0x00
    f32 mA;         // 0x08
    f32 mB;         // 0x0C
    u64 mC;         // 0x10

    ObjF3C398();  // 0x7100F3C398
};

// 0x7100F3C398
ObjF3C398::ObjF3C398() {
    mVtable = vt_71017C5528;
    mA = 0.0f;
    mB = 1.0f;
    mC = 0;
}

// --- 0x7100E74CB4: one bit of a bit set
struct BitsE74CB4 {
    u8 _00[0x10];
    u32* mWords;  // 0x10

    bool Test(u32 bit) const;  // 0x7100E74CB4
};

// 0x7100E74CB4
bool BitsE74CB4::Test(u32 bit) const {
    u32 word = bit >> 5;
    return (mWords[word] >> (bit & 31)) & 1;
}

// --- 0x7100EF5890, 0x7100F5B360, 0x7100F8A410: both flags set
struct FlagsEF5890 {
    u8 _00[0xA8];
    u8 mB;  // 0xA8
    u8 _A9[7];
    u8 mA;  // 0xB0

    bool Both() const;  // 0x7100EF5890
};

// 0x7100EF5890
bool FlagsEF5890::Both() const {
    return mA != 0 && mB != 0;
}

struct FlagsF5B360 {
    u8 _00[0x17C];
    u8 mA;  // 0x17C
    u8 mB;  // 0x17D

    bool Both() const;  // 0x7100F5B360
};

// 0x7100F5B360
bool FlagsF5B360::Both() const {
    return mA != 0 && mB != 0;
}

struct FlagsF8A410 {
    u8 _00[0xA1];
    u8 mA;  // 0xA1
    u8 mB;  // 0xA2

    bool Both() const;  // 0x7100F8A410
};

// 0x7100F8A410
bool FlagsF8A410::Both() const {
    return mA != 0 && mB != 0;
}

// --- 0x7100F71CD4: neither flag set
struct FlagsF71CD4 {
    u8 _00[0x75];
    u8 mA;  // 0x75
    u8 mB;  // 0x76

    bool Neither() const;  // 0x7100F71CD4
};

// 0x7100F71CD4
bool FlagsF71CD4::Neither() const {
    return mA == 0 && mB == 0;
}

// --- 0x7100F73E70: state 1 or the flag set
struct StateF73E70 {
    u8 _00[0xCF8];
    s32 mState;  // 0xCF8
    u8 _CFC[0x20];
    u8 mFlag;  // 0xD1C

    bool IsBusy() const;  // 0x7100F73E70
};

// 0x7100F73E70
bool StateF73E70::IsBusy() const {
    return mState == 1 || mFlag != 0;
}

// --- 0x7100F7CA40: apply the owner's descriptor to the state at +0x258
struct StateF1D8D4;
struct DescF1D8D4;
void ApplyDescF1D8D4(StateF1D8D4* s, const DescF1D8D4* d, s32 mode);  // 0x7100F1D8D4

struct OwnerF7CA40 {
    u64 _00;
    u8 mDesc[8];  // 0x08
};

struct ApplyF7CA40 {
    u8 _00[0x30];
    OwnerF7CA40* mOwner;  // 0x30
    u8 _38[0x220];
    u8 mState[8];         // 0x258

    void Apply();  // 0x7100F7CA40
};

// 0x7100F7CA40
void ApplyF7CA40::Apply() {
    ApplyDescF1D8D4((StateF1D8D4*)mState, (const DescF1D8D4*)mOwner->mDesc, 1);
}

// --- 0x7100F9FA68: whether both handles are the same, set one
struct HandlesF9FA68 {
    u8 _00[0xE8];
    s32 mA;  // 0xE8
    s32 mB;  // 0xEC

    bool Same() const;  // 0x7100F9FA68
};

// 0x7100F9FA68
bool HandlesF9FA68::Same() const {
    return mA == mB && mA != -1;
}
