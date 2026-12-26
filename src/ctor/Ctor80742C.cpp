// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj80742C {
    u64 mUnk00;  // 0x00
};

struct Arg1_80742C {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

struct Arg2_80742C {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

u32 Fn_710080742C(Obj80742C* self, Arg1_80742C* a1, Arg2_80742C* a2) __asm__("Fn_710080742C");

// 0x710080742C
u32 Fn_710080742C(Obj80742C* self, Arg1_80742C* a1, Arg2_80742C* a2) {  // hot 100000
    u64 v0 = self->mUnk00;
    u64 v1 = a1->mUnk08;
    u64 v2 = At<u64>(v0, 0x18);
    u64 v3 = a2->mUnk08;
    u64 t0 = v1 - v2;
    u64 t1 = v3 - v2;
    if (((t0 >> 63) & 1) != 0) {
        if (((t1 >> 63) & 1) == 0) {
            if (v3 == v2) {
                u32 v4 = a2->mUnk00;
                return v4 != 0;
            }
            return 0;
        }
        return v1 < v3;
    }
    if (v1 != v2) {
        if (((t1 >> 63) & 1) != 0) {
            return 1;
        }
        if (v3 != v2) {
            u32 t4 = v1 < v3;
            return t4;
        }
        return a2->mUnk00 != 0;
    }
    if (((t1 >> 63) & 1) != 0) {
        return a1->mUnk00 == 0;
    }
    u32 v7 = a1->mUnk00;
    u32 t7 = v7 == 0;
    if (v3 == v1) {
        u32 v8 = a2->mUnk00;  // cold
        u32 t8 = v7 == 0 && v8 != 0;  // cold
        return t8;  // cold
    }
    return t7;
}
