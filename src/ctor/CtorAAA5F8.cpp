// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

u64 Fn_7100AAA970(void*) __asm__("Fn_7100AAA970");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjAAA5F8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_AAA5F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AAA5F8(ObjAAA5F8* self, u64 a1, Arg2_AAA5F8* a2) __asm__("Fn_7100AAA5F8");

// 0x7100AAA5F8
u64 Fn_7100AAA5F8(ObjAAA5F8* self, u64 a1, Arg2_AAA5F8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (s64)t0 >> 4;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    u64 m4;
    if (t3 > v2) {
        u64 r0 = Fn_7100AAA970(self);
        m4 = r0;
    } else {
        m4 = (u64)self;
    }
    if (!((s64)(u64)((~t1) + t2) < 0)) {
        u64 l0 = m4;
        u64 l1 = t1 - t2;
        u64 l2 = t2 << 4;
        for (;;) {
            u64 v3 = self->mUnk08;
            u8* t7 = (u8*)(v3 + l2);
            u32 v4 = At<u32>(t7, -0x10);
            u32 v5 = At<u32>(t7, -0xC);
            At<u32>(t7, 0) = v4;
            At<u32>(t7, 0x4) = v5;
            u64 v6 = At<u64>(t7, -8);
            At<u64>(t7, -0x10) = 0;
            At<u64>(t7, -8) = 0;
            At<u64>(t7, 0x8) = v6;
            u64 v7 = self->mUnk08;
            u64 v8 = At<u64>((u8*)(v7 + l2), -8);
            u64 r1 = Free(v8);
            u64 t9 = l1 + 1;
            if (!((u64)(l1 + 1) < l1)) {
                l0 = r1;
                l1 = t9;
                l2 = (u64)l2 - 0x10;
                continue;
            }
            break;
        }
    }
    u8* t10 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t1]);
    At<Copy4<16>>(t10, 0) = At<Copy4<16>>(a2, 0);
    a2->mUnk00 = 0;
    a2->mUnk08 = 0;
    u32 v13 = self->mUnk00;
    u32 t11 = v13 + 1;
    self->mUnk00 = t11;
    u64 t12 = (u64)&((Stride<16>*)(self->mUnk08))[t1];
    return t12;
}
