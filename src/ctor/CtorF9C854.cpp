// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D14DB[] __asm__("g_71013D14DB");
u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
f32 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
f32 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
f32 Fn_7100F9C928(void*, u32, u32) __asm__("Fn_7100F9C928");

struct ObjF9C854 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1CF];
    f32 mUnk1EC;  // 0x1EC
};

f32 Fn_7100F9C854(ObjF9C854* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100F9C854");

// 0x7100F9C854
f32 Fn_7100F9C854(ObjF9C854* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    f32 m0;
    u64 m8;
    if (t0 != 0xD8u) {
        m0 = f0;
        m8 = (u64)(u64)self;
        goto tail0;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x0);
        if (v1 > 0x3u) {
            m0 = f0;
            m8 = (u64)(u64)self;
            goto tail0;
        } else {
            switch (v1) {
            case 0:
                {
                    u64 r0 = Fn_7100F020E0(a2);
                    At<u32>(locC, 0x0) = (u32)r0;
                    f32 r1 = Fn_7100F9C410(self, a1, (locC + 0x0));
                    u64 xj1_0 = JUNK_X(0);
                    m0 = r1;
                    m8 = xj1_0;
                    goto tail0;
                }
            case 1:
                {
                    u64 r2 = Fn_7100F020E0(a2);
                    At<u32>(loc8, 0x0) = (u32)r2;
                    f32 r3 = Fn_7100F9C65C(self, a1, (loc8 + 0x0));
                    u64 xj3_0 = JUNK_X(0);
                    m0 = r3;
                    m8 = xj3_0;
                    goto tail0;
                }
            case 2:
                {
                    u32 v2 = At<u32>(a2, 0x8);
                    u32 t1 = (u32)(v2 >> 24);
                    u32 t2 = (u32)(v2 & 0xFFFFFFu);
                    return Fn_7100F9C928(self, (u64)t1, (u64)t2);
                }
            case 3:
                {
                    u32 v3 = At<u32>(a2, 0x8);
                    u32 t3 = (u32)(v3 - (0x2u << 12));
                    f32 t4 = (f32)(s32)t3;
                    f32 t5 = t4 * 0.0001220703125f;
                    self->mUnk1EC = t5;
                    m0 = t5;
                    m8 = (u64)(u64)self;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m0;
    }
}
