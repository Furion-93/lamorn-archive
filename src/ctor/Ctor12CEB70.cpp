// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12CEB70 {
    u64 mUnk00;  // 0x00
};

struct Arg1_12CEB70 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

struct Arg2_12CEB70 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

u32 Fn_71012CEB70(Obj12CEB70* self, Arg1_12CEB70* a1, Arg2_12CEB70* a2) __asm__("Fn_71012CEB70");

// 0x71012CEB70
u32 Fn_71012CEB70(Obj12CEB70* self, Arg1_12CEB70* a1, Arg2_12CEB70* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = a1->mUnk08;
    u64 v2 = At<u64>(v0, 0x30);
    u64 v3 = a2->mUnk08;
    u64 t0 = v1 - v2;
    u64 t1 = v3 - v2;
    if (((t0 >> 63) & 1) != 0) {
        if (((t1 >> 63) & 1) != 0) {
            return v1 < v3;
        }
        if (v3 == v2) {
            u32 v4 = a2->mUnk00;
            u32 t3 = v4 != 0;
            return t3;
        }
        return 0;
    }
    if (v1 == v2) {
        if (((t1 >> 63) & 1) != 0) {  // cold
            u32 t4 = a1->mUnk00 == 0;
            return t4;
        }  // cold
        u32 v6 = a1->mUnk00;
        u32 t5 = v6 == 0;
        if (v3 != v1) {
            return t5;
        }
        u32 v7 = a2->mUnk00;
        u32 t6 = v6 == 0 && v7 != 0;
        return t6;
    }
    if (((t1 >> 63) & 1) != 0) {
        return 1;
    }
    if (v3 != v2) {
        u32 t7 = v1 < v3;
        return t7;
    }
    u32 v8 = a2->mUnk00;
    u32 t8 = v8 != 0;
    return t8;
}
