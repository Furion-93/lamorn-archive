// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013D14DB[] __asm__("g_71013D14DB");
u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
f32 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
f32 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
f32 Fn_7100F9C928(void*, u32, u32) __asm__("Fn_7100F9C928");

struct ObjF9C854 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1CF];
    f32 mUnk1EC;  // 0x1EC
};

struct Arg2_F9C854 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u32 mUnk08;  // 0x08
};

f32 Fn_7100F9C854(ObjF9C854* self, u64 a1, Arg2_F9C854* a2, f32 f0) __asm__("Fn_7100F9C854");

// 0x7100F9C854
f32 Fn_7100F9C854(ObjF9C854* self, u64 a1, Arg2_F9C854* a2, f32 f0) {
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    u32 t0 = self->mUnk1C & 0xF8u;
    f32 m0;
    u64 m8;
    if (t0 != 0xD8u) {
        m0 = f0;
        m8 = (u64)self;
        goto tail0;
    } else {
        u32 v1 = a2->mUnk00;
        if (v1 > 3) {
            m0 = f0;
            m8 = (u64)self;
            goto tail0;
        } else {
            switch (v1) {
            case 0:
                {
                    u64 r0 = Fn_7100F020E0(a2);
                    At<u32>(locC, 0) = (u32)r0;
                    f32 r1 = Fn_7100F9C410(self, a1, locC);
                    u64 xj1_0 = JUNK_X(0);
                    m0 = r1;
                    m8 = xj1_0;
                    goto tail0;
                }
            case 1:
                {
                    u64 r2 = Fn_7100F020E0(a2);
                    At<u32>(loc8, 0) = (u32)r2;
                    f32 r3 = Fn_7100F9C65C(self, a1, loc8);
                    u64 xj3_0 = JUNK_X(0);
                    m0 = r3;
                    m8 = xj3_0;
                    goto tail0;
                }
            case 2:
                {
                    u32 v2 = a2->mUnk08;
                    return Fn_7100F9C928(self, (u64)(v2 >> 24), (u64)(v2 & 0xFFFFFFu));
                }
            case 3:
                {
                    u32 v3 = a2->mUnk08;
                    f32 t4 = (f32)(s32)(v3 - (2 << 12));
                    f32 t5 = t4 * 0.00012207031f;
                    self->mUnk1EC = t5;
                    m0 = t5;
                    m8 = (u64)self;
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
