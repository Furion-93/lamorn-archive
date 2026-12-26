// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005F2330(u64, u64) __asm__("Fn_71005F2330");
u64 Fn_71007FC7F0(void*, u64, void*, u64) __asm__("Fn_71007FC7F0");
u64 Fn_71007FC8F4(void*, u64) __asm__("Fn_71007FC8F4");

struct Obj7FC7F0;

struct Arg1_7FC7F0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

struct Arg2_7FC7F0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_71007FC7F0(Obj7FC7F0* self, Arg1_7FC7F0* a1, Arg2_7FC7F0* a2, u64 a3, f32 f0) __asm__("Fn_71007FC7F0");

// 0x71007FC7F0
u64 Fn_71007FC7F0(Obj7FC7F0* self, Arg1_7FC7F0* a1, Arg2_7FC7F0* a2, u64 a3, f32 f0) {
    u32 v0 = a2->mUnk10;
    u64 m18;
    if ((s32)v0 <= (s32)(u32)a3) {
        m18 = (u64)self;
    } else {
        u64 v1 = (u64)(s32)a1->mUnk18;
        u64 m8;
        if ((u32)v1 != 0) {
            u64 v2 = a1->mUnk20;
            u32 t0 = (u32)a3 + 1;
            u64 t1 = v2 + (v1 << 2);
            u64 m6;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = v2;
            for (;;) {
                u64 v3 = a2->mUnk18;
                u64 v4 = (u64)(s32)a2->mUnk10;
                u64 m4;
                if ((u32)v4 == 0) {
                    u64 t2 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u;
                    u64 m0;
                    if (v3 == t2) {
                        m0 = l1;
                    } else {
                        u64 r0 = Fn_71007FC7F0(self, v3, a2, (u64)t0);
                        m0 = r0;
                    }
                    m4 = m0;
                } else {
                    u32 v5 = At<u32>(l2, 0);
                    u64 t3 = (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u;
                    u64 m2;
                    u64 l3 = v3;
                    u64 l4 = t3;
                    for (;;) {
                        if (v5 != At<u32>(l3, 0)) {
                            u64 t4 = l4 - 0x68ull;
                            if (l4 != 0x68ull) {
                                l3 = (u64)l3 + 0x68;
                                l4 = t4;
                                continue;
                            }
                            m2 = l1;
                            break;
                        }
                        u64 t5 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u;
                        if (l3 == t5) {
                            m2 = l1;
                            break;
                        }
                        u64 r1 = Fn_71007FC7F0(self, l3, a2, (u64)t0);
                        m2 = r1;
                        break;
                    }
                    m4 = m2;
                }
                if ((u64)((u8*)l2 + 0x4) == t1) {
                    m6 = m4;
                    break;
                }
                l1 = m4;
                l2 = (u64)l2 + 0x4;
            }
            m8 = m6;
        } else {
            m8 = (u64)self;
        }
        u64 v7 = (u64)(s32)a1->mUnk38;
        u64 m15;
        if ((u32)v7 == 0) {
            m15 = m8;
        } else {
            u64 v8 = a1->mUnk40;
            u64 m12;
            u64 l5 = m8;
            u64 l6 = v8;
            u64 l7 = (v7 << 6) - (v7 << 3);
            for (;;) {
                u32 v9 = At<u32>(l6, 0x30);
                u64 m10;
                if ((u32)(v9 + 1) == 0) {
                    m10 = l5;
                } else {
                    u64 r2 = Fn_71007FC8F4(self, (u64)v9);
                    u64 r3 = Fn_71005F2330(r2, l6);
                    m10 = r3;
                }
                u64 t8 = l7 - 0x38ull;
                if (l7 == 0x38ull) {
                    m12 = m10;
                    break;
                }
                l5 = m10;
                l6 = (u64)l6 + 0x38;
                l7 = t8;
            }
            m15 = m12;
        }
        m18 = m15;
    }
    return m18;
}
