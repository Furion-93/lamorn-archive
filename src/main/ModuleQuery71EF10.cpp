// Asks the registered module with a given tag (gModules, 0x7101876210) for a value through one of its
// stored callbacks (the bound member function at +0x160 resp. +0x180 of the 0x1E0-byte module);
// "INVL" and unknown tags give an empty result. Names are guesses.
#include "types.h"

// returned through x8 in the original, so it is not a plain 16-byte aggregate
struct ModuleValue71EF10 {
    bool mHas;  // 0x00
    u64 mValue; // 0x08
    ModuleValue71EF10() : mHas(false), mValue(0) {}
    ~ModuleValue71EF10() {}
};

struct ModuleObj71EF10 {};

struct BoundQuery71EF10 {
    ModuleObj71EF10* mSelf;                          // 0x00
    ModuleValue71EF10 (ModuleObj71EF10::*mFn)();     // 0x08
    u64 mFn18;                                       // 0x18
};

struct Module71EF10 {
    u32 mTag;                  // 0x000
    u8 _004[0x160 - 4];
    BoundQuery71EF10 mQueryA;  // 0x160
    BoundQuery71EF10 mQueryB;  // 0x180
    u8 _1A0[0x1E0 - 0x1A0];
};

struct ModuleList71EF10 {
    s32 mCount;                // 0x000
    u8 _004[0xF20 - 4];
    Module71EF10* mData;       // 0xF20
};

extern ModuleList71EF10 g_7101876210 __asm__("g_7101876210");  // 0x7101876210

static constexpr u32 kInvalidTag71EF10 = 0x4C564E49;  // "INVL"

ModuleValue71EF10 QueryModuleA71EF10(u32 tag);  // 0x710071EF10

// 0x710071EF10
ModuleValue71EF10 QueryModuleA71EF10(u32 tag) {
    if (tag != kInvalidTag71EF10) {
        ModuleList71EF10* list = &g_7101876210;
        asm("" : "+r"(list));
        s64 n = list->mCount;
        if (n) {
            for (Module71EF10 *m = list->mData, *end = m + n; m != end; ++m) {
                if (m->mTag == tag)
                    return (m->mQueryA.mSelf->*m->mQueryA.mFn)();
            }
        }
    }
    return ModuleValue71EF10();
}

ModuleValue71EF10 QueryModuleB71EF80(u32 tag);  // 0x710071EF80

// 0x710071EF80
ModuleValue71EF10 QueryModuleB71EF80(u32 tag) {
    if (tag != kInvalidTag71EF10) {
        ModuleList71EF10* list = &g_7101876210;
        asm("" : "+r"(list));
        s64 n = list->mCount;
        if (n) {
            for (Module71EF10 *m = list->mData, *end = m + n; m != end; ++m) {
                if (m->mTag == tag)
                    return (m->mQueryB.mSelf->*m->mQueryB.mFn)();
            }
        }
    }
    return ModuleValue71EF10();
}
