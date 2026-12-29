// Constructor of an object with vtable 0x710179F8A0 (destructor 0x71003E51B0): a flag bit, a zeroed
// block, a 0x38-byte default block copied from 0x71013CE9E0 and some ids. Names are guesses.
#include "main/Module.h"
#include "util/Opaque.h"

extern "C" const void* const kVtable[] __asm__("vt_710179F8A0");
extern "C" const u8 kDefaultCurve[0x38] __asm__("g_71013CE9E0");

struct Obj69F96C {
    const void* mVt;      // 0x00
    bool mFlag : 1;       // 0x08
    u64 mZero10[12];      // 0x10
    u64 mDefaults[7];     // 0x70
    u32 mUnkA8;           // 0xA8
    f32 mValue;           // 0xAC
    s32 mId;              // 0xB0
    s32 mIndex;           // 0xB4
    u64 mUnkB8[4];        // 0xB8
    u32 mUnkD8;           // 0xD8

    Obj69F96C(f32 value, bool flag, s32 id);  // 0x710069F96C
};

// m: the defaults address is computed from x0 one instruction early (Opaque keeps it in x21)
// 0x710069F96C
Obj69F96C::Obj69F96C(f32 value, bool flag, s32 id) {
    u64* defaults = Opaque(mDefaults);
    mVt = kVtable;
    mFlag = flag;
    FillBytes(mZero10, 0, sizeof(mZero10));
    CopyBytes(defaults, kDefaultCurve, sizeof(mDefaults));
    mUnkA8 = 0;
    mValue = value;
    mId = id;
    mIndex = -1;
    mUnkB8[0] = 0;
    mUnkB8[1] = 0;
    mUnkB8[2] = 0;
    mUnkB8[3] = 0;
    mUnkD8 = 0;
}
