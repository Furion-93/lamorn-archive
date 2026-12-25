// Constructor of an object (vtable 0x71017B38F0) over a base (vtable 0x71017B3BB0) that copies a settings
// block from its source's description (the shared default 0x7101875238 when there is none). Names are
// guesses.
#include "util/RefCounted.h"

extern u8 g_71017B3BB0[] __asm__("g_71017B3BB0");  // 0x71017B3BB0
extern u8 g_71017B38F0[] __asm__("g_71017B38F0");  // 0x71017B38F0

struct Settings5E545C {
    u64 mA;              // 0x00
    RefCounted* mShared; // 0x08
    u64 mC;              // 0x10
    u32 mD;              // 0x18
};
extern Settings5E545C g_7101875238 __asm__("g_7101875238");  // 0x7101875238, the default settings

struct Desc5E545C {
    u8 _00[8];
    Settings5E545C* mSettings;  // 0x08
};

struct Source5E545C {
    u8 _00[8];
    u64 mUnk08;          // 0x08
    Desc5E545C* mDesc;   // 0x10
    u8 _18[0x20];
    u64 mUnk38;          // 0x38
    u64 mUnk40;          // 0x40
};

struct Obj5E545C {
    void* mVtable;       // 0x00
    u64 mA;              // 0x08
    RefCounted* mShared; // 0x10
    u64 mC;              // 0x18
    u32 mD;              // 0x20
    u64 mUnk28;          // 0x28
    u32 mUnk30;          // 0x30
    u64 mUnk38;          // 0x38
    u64 mUnk40;          // 0x40
    Desc5E545C* mDesc;   // 0x48
    u64 mUnk50;          // 0x50
    u64 mUnk58;          // 0x58

    Obj5E545C(const Source5E545C* src);  // 0x71005E545C
};

// 0x71005E545C
Obj5E545C::Obj5E545C(const Source5E545C* src) {
    Settings5E545C* s = src->mDesc->mSettings;
    if (s == nullptr)
        s = &g_7101875238;
    mVtable = g_71017B3BB0;
    mA = s->mA;
    mShared = s->mShared;
    mC = s->mC;
    if (mShared != nullptr)
        mShared->AddRef();  // cold
    mD = s->mD;
    mUnk28 = 0;
    mUnk38 = 0;
    mUnk30 = 0x10000;
    mVtable = g_71017B38F0;
    mUnk40 = src->mUnk08;
    mDesc = src->mDesc;
    mUnk50 = 0;
    mUnk58 = 0;
    mUnk50 = src->mUnk38;
    mUnk58 = src->mUnk40;
}
