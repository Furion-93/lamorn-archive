// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
f32 COutputStream_WriteU8(void*, void*) __asm__("_ZN13COutputStream7WriteU8EPKh");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CE270 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

struct Arg1_2CE270 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_71002CE270(Obj2CE270* self, Arg1_2CE270* a1, u64 a2, f32 f0) __asm__("Fn_71002CE270");

// 0x71002CE270
u64 Fn_71002CE270(Obj2CE270* self, Arg1_2CE270* a1, u64 a2, f32 f0) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x44];
    u64 m45;
    if ((u32)a2 != 1) {
        u64 m11;
        if ((u32)a2 != 0) {
            m11 = (u64)self;
        } else {
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = 0;
            for (;;) {
                u8* t0 = (u8*)((u64)((u8*)self->mUnk00) + l2);
                At<u8>(loc8, 0) = (u8)At<u8>(t0, 0);
                f32 r0 = COutputStream_WriteU8(a1, loc8);
                u64 xj0_0 = JUNK_X(0);
                if (At<u8>(loc8, 0) == 0) {
                    m4 = xj0_0;
                    break;
                }
                l0 = r0;
                l1 = xj0_0;
                l2 = (u64)l2 + 0x1;
            }
            m11 = m4;
        }
        m45 = m11;
    } else {
        u8* v3 = (u8*)a1->mUnk28;
        u64 v4 = self->mUnk10;
        u32 v5 = a1->mUnk30;
        u32 t1 = (u32)__builtin_bswap32((u32)v4);
        At<void*>(a1, 0x28) = v3 + 0x4;
        u64 v6 = a1->mUnk08;
        u64 v7 = a1->mUnk10;
        u32 t2 = (v5 != 0) ? (u32)v4 : t1;
        At<u32>(locC, 0) = t2;
        u64 m31;
        if ((u64)((u64)v6 + 0x4) > v7) {
            u64 m25;
            f32 l3 = f0;
            u64 l4 = (u64)self;
            u64 l5 = v6;
            u64 l6 = 4;
            for (;;) {
                u64 v8 = a1->mUnk10;
                u64 t3 = v8 - l5;
                u64 t4 = (l6 < t3) ? l6 : t3;
                u64 m22;
                u64 m20;
                u64 m21;
                if (t4 == 0) {
                    u64 m16;
                    u64 m17;
                    if (l5 == 0) {
                        m16 = l4;
                        m17 = l5;
                    } else {
                        u64 r1 = ((u64 (*)(void*, u64, u64))At<u64>((u8*)a1->mUnk00, 0x10))(a1, a1->mUnk20, l5);
                        if (((u32)a1->mUnk34) != 0) {
                            u64 v13 = a1->mUnk20;
                            u64 v14 = a1->mUnk08;
                            u64 v15 = a1->mUnk10;
                            a1->mUnk20 = v13 + v14;
                            a1->mUnk10 = (v15 < v14) ? 0 : (v15 - v14);
                        }
                        a1->mUnk08 = 0;
                        m16 = r1;
                        m17 = 0;
                    }
                    m22 = l6;
                    m20 = m16;
                    m21 = m17;
                } else {
                    u64 v16 = a1->mUnk20;
                    u64 t8 = (u64)((u64)(locC + 0x4) - l6);
                    u64 r2 = RawMemcpy(v16 + l5, t8, t4);
                    u64 v17 = a1->mUnk08;
                    u64 t10 = l6 - t4;
                    u64 t11 = v17 + t4;
                    a1->mUnk08 = t11;
                    m22 = t10;
                    m20 = r2;
                    m21 = t11;
                }
                if (m22 == 0) {
                    m25 = m20;
                    break;
                }
                l4 = m20;
                l5 = m21;
                l6 = m22;
            }
            m31 = m25;
        } else {
            u8* t12 = (u8*)((u64)((u8*)a1->mUnk20) + v6);
            At<u32>(t12, 0) = t2;
            At<void*>(a1, 0x8) = ((u8*)a1->mUnk08) + 0x4;
            m31 = (u64)self;
        }
        u64 m42;
        if ((s32)(u32)v4 >= (s32)1) {
            u64 t13 = v4 & 0xFFFFFFFFull;
            u64 m36;
            u64 l7 = m31;
            u64 l8 = 0;
            for (;;) {
                u8* t14 = (u8*)((u64)((u8*)self->mUnk00) + l8);
                u32 v21 = At<u8>(t14, 0);
                u64 v22 = a1->mUnk08;
                u64 v23 = a1->mUnk10;
                u64 m35;
                u64 m34;
                if (v22 >= v23) {
                    u64 r3 = COutputStream_FlushBuffer(a1, JUNK_X(1), JUNK_X(2));
                    m35 = a1->mUnk08;
                    m34 = r3;
                } else {
                    m35 = v22;
                    m34 = l7;
                }
                u8* v25 = (u8*)a1->mUnk20;
                u8* v26 = (u8*)a1->mUnk28;
                At<void*>(a1, 0x8) = (u8*)m35 + 0x1;
                At<void*>(a1, 0x28) = v26 + 0x1;
                u8* t15 = (u8*)((u64)(v25) + m35);
                At<u8>(t15, 0) = (u8)v21;
                if (t13 == (u64)((u64)l8 + 0x1)) {
                    m36 = m34;
                    break;
                } else {
                    l7 = m34;
                    l8 = (u64)l8 + 0x1;
                    continue;
                }
            }
            m42 = m36;
        } else {
            m42 = m31;
        }
        m45 = m42;
    }
    return m45;
}
