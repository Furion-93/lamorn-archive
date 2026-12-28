// Calls every bound member function of a list with one argument and stops at the first that returns
// false. Names are guesses.
#include "types.h"

struct Target {};

struct Bound {
    Target* mSelf;                   // 0x00
    bool (Target::*mFn)(void* arg);  // 0x08
    u64 mUnk18;                      // 0x18
};

struct List {
    u8 _00[0x38];
    s32 mCount;     // 0x38
    Bound* mItems;  // 0x40
};

bool AllCallbacks(List* self, void* arg) __asm__("_Z18AllCallbacks6843C8P10List6843C8Pv");  // 0x71006843C8

// 0x71006843C8
[[gnu::cold]] bool AllCallbacks(List* self, void* arg) {  // hot
    s64 n = self->mCount;
    if (n) {
        for (Bound *b = self->mItems, *end = b + n; b != end; ++b) {  // cold
            if (!(b->mSelf->*b->mFn)(arg))  // cold
                return false;  // cold
        }
    }
    return true;
}

struct ListF81DC4 {
    u8 _00[0x128];
    s32 mCount;     // 0x128
    Bound* mItems;  // 0x130
};

bool AllCallbacksF81DC4(ListF81DC4* self, void* arg) __asm__("Fn_7100F81DC4");  // 0x7100F81DC4

// 0x7100F81DC4
[[gnu::cold]] bool AllCallbacksF81DC4(ListF81DC4* self, void* arg) {  // hot
    s64 n = self->mCount;
    if (n) {
        for (Bound *b = self->mItems, *end = b + n; b != end; ++b) {  // cold
            if (!(b->mSelf->*b->mFn)(arg))  // cold
                return false;  // cold
        }
    }
    return true;
}
