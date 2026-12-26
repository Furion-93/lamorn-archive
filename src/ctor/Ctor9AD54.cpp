// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void PlayClip(u64, void*, f32, f32) __asm__("Fn_7100293274");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9AD54 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x64C];
    u32 mUnk65C;  // 0x65C
    u8 mPad660[0x14];
    u8 mUnk674;  // 0x674
    u8 mPad675[0x13];
    u32 mUnk688;  // 0x688
    u32 mUnk68C;  // 0x68C
    u32 mUnk690;  // 0x690
    u8 mUnk694;  // 0x694
    u8 mPad695[0x5F];
    u32 mUnk6F4;  // 0x6F4
    u8 mPad6F8[0x18];
    u64 mUnk710;  // 0x710
    u8 mPad718[0x10];
    u64 mUnk728;  // 0x728
    u64 mUnk730;  // 0x730
    u64 mUnk738;  // 0x738
    u64 mUnk740;  // 0x740
    u8 mPad748[0x60];
    u32 mUnk7A8;  // 0x7A8
    u16 mUnk7AC;  // 0x7AC
    u8 mPad7AE[0x1];
    u8 mUnk7AF;  // 0x7AF
    u8 mPad7B0[0x1];
    u8 mUnk7B1;  // 0x7B1
    u8 mUnk7B2;  // 0x7B2
};

u64 Fn_710009AD54(Obj9AD54* self, u64 a1) __asm__("Fn_710009AD54");

// 0x710009AD54
u64 Fn_710009AD54(Obj9AD54* self, u64 a1) {
    alignas(4) u8 locC[0x64];
    u32 v0 = self->mUnk694;
    u64 m56;
    if (v0 == 0) {
        m56 = (u64)self;
    } else {
        u32 v1 = self->mUnk68C;
        u32 v2 = self->mUnk674;
        self->mUnk7B2 = (u8)v2;
        u32 m2;
        if (v1 == 1) {
            u32 t0 = self->mUnk7A8 == 0;
            self->mUnk7B2 = (u8)t0;
            m2 = t0;
        } else {
            u32 m0;
            if (v1 != 2) {
                m0 = v2;
            } else {
                u32 t1 = self->mUnk7A8 == 1;
                self->mUnk7B2 = (u8)t1;
                m0 = t1;
            }
            m2 = m0;
        }
        RawMemcpy(locC + 0x38, (u8*)self + 0x65C, 0x2C);
        u32 v5 = self->mUnk7AF;
        At<u8>(locC, 0x50) = (u8)m2;
        u32 v6 = self->mUnk690;
        u64 v7 = self->mUnk738;
        u64 v8 = self->mUnk728;
        u32 t2 = v5 != 0 || v6 == 1;
        At<u8>(locC, 0x4C) = (u8)t2;
        u64 v9 = self->mUnk730;
        if (v8 != 0) {
            u64 t4 = (u64)(v8 + (u64)((s64)v7 >> 1));
            u64 m4;
            if ((v7 & 1) == 0) {
                m4 = v9;
            } else {
                u64 t5 = (u64)((u8*)At<u64>(t4, 0)) + v9;
                m4 = At<u64>(t5, 0);
            }
            ((void (*)(u64, u64, void*))m4)(t4, a1, locC + 0x38);
        } else {
            u64 t6 = v7 & 1;
            u32 t8 = (u32)((v7 == 0 || (t6 | v9) == 0) ? 1 : 0);
            if (v9 != 0) {
                u64 t9 = (u64)(v8 + (u64)((s64)v7 >> 1));
                u64 m6;
                if (t6 == 0) {
                    m6 = v9;
                } else {
                    u64 t10 = (u64)((u8*)At<u64>(t9, 0)) + v9;
                    m6 = At<u64>(t10, 0);
                }
                ((void (*)(u64, u64, void*))m6)(t9, a1, locC + 0x38);
            } else {
                if (t8 == 0) {
                    u64 t11 = (u64)(v8 + (u64)((s64)v7 >> 1));
                    u64 m8;
                    if (t6 == 0) {
                        m8 = v9;
                    } else {
                        u64 t12 = (u64)((u8*)At<u64>(t11, 0)) + v9;
                        m8 = At<u64>(t12, 0);
                    }
                    ((void (*)(u64, u64, void*))m8)(t11, a1, locC + 0x38);
                } else {
                    if (self->mUnk740 != 0) {
                        u64 t13 = (u64)(v8 + (u64)((s64)v7 >> 1));
                        u64 m10;
                        if (t6 == 0) {
                            m10 = v9;
                        } else {
                            u64 t14 = (u64)((u8*)At<u64>(t13, 0)) + v9;
                            m10 = At<u64>(t14, 0);
                        }
                        ((void (*)(u64, u64, void*))m10)(t13, a1, locC + 0x38);
                    }
                }
            }
        }
        u32 v19 = self->mUnk688;
        u64 v20 = self->mUnk08;
        At<u8>(locC, 0x4D) = (u8)(v19 == 1);
        PlayClip(v20, locC + 0x38, JUNK_S(0), JUNK_S(1));
        u32 v21 = self->mUnk65C;
        self->mUnk7AC = 0;
        self->mUnk7B1 = 0;
        self->mUnk7AF = 0;
        self->mUnk6F4 = v21;
        RawMemcpy(locC, (u8*)self + 0x65C, 0x38);
        u64 r7 = RawMemcpy(locC, locC + 0x38, 0x2C);
        u64 v22 = self->mUnk710;
        u64 m49;
        if (v22 != 0) {
            u64 m42;
            u64 l0 = v22;
            for (;;) {
                u64 v23 = At<u64>(l0, 0x18);
                u64 v24 = At<u64>(l0, 0x20);
                u64 v25 = At<u64>(l0, 0x28);
                u64 t16 = (u64)(v23 + (u64)((s64)v25 >> 1));
                u64 m36;
                if ((((u32)v25 >> 0) & 1) == 0) {
                    m36 = v24;
                } else {
                    u64 t17 = (u64)((u8*)At<u64>(t16, 0)) + v24;
                    m36 = At<u64>(t17, 0);
                }
                u64 v28 = At<u64>(l0, 0x10);
                u64 r8 = ((u64 (*)(u64, u64, void*))m36)(t16, a1, locC);
                if (v28 == 0) {
                    m42 = r8;
                    break;
                }
                l0 = v28;
            }
            m49 = m42;
        } else {
            m49 = r7;
        }
        m56 = m49;
    }
    self->mUnk694 = 0;
    return m56;
}
