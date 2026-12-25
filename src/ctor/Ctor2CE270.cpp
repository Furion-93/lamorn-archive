// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
f32 Fn_COutputStream_WriteU8(void*, void*) __asm__("_ZN13COutputStream7WriteU8EPKh");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CE270 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

u64 Fn_71002CE270(Obj2CE270* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71002CE270");

// 0x71002CE270
u64 Fn_71002CE270(Obj2CE270* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x44];
    u64 m45;
    if ((u32)a2 != 0x1u) {
        u64 m11;
        if ((u32)a2 != 0) {
            m11 = (u64)(u64)self;
        } else {
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            for (;;) {
                u64 v0 = self->mUnk00;
                u64 t0 = (u64)((u8*)v0) + l2;
                u32 v1 = (u32)At<u8>((void*)t0, 0x0);
                At<u8>(loc8, 0x0) = (u8)v1;
                f32 r0 = Fn_COutputStream_WriteU8(a1, (loc8 + 0x0));
                u64 xj0_0 = JUNK_X(0);
                u32 v2 = (u32)At<u8>(loc8, 0x0);
                if (v2 != 0) {
                    f32 nl0 = r0;
                    u64 nl1 = xj0_0;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m4 = xj0_0;
                    break;
                }
            }
            m11 = m4;
        }
        m45 = m11;
    } else {
        u64 v3 = At<u64>(a1, 0x28);
        u64 v4 = self->mUnk10;
        u32 v5 = At<u32>(a1, 0x30);
        u32 t1 = (u32)__builtin_bswap32((u32)v4);
        At<void*>(a1, 0x28) = (u8*)v3 + 0x4;
        u64 v6 = At<u64>(a1, 0x8);
        u64 v7 = At<u64>(a1, 0x10);
        u32 t2 = (u32)((v5 != 0x0u) ? (u32)v4 : t1);
        At<u32>(locC, 0x0) = t2;
        u64 m31;
        if ((u64)((u64)v6 + 0x4) > v7) {
            u64 m25;
            f32 l3 = f0;
            u64 l4 = (u64)(u64)self;
            u64 l5 = v6;
            u64 l6 = 0x4;
            for (;;) {
                u64 v8 = At<u64>(a1, 0x10);
                u64 t3 = (u64)(v8 - l5);
                u64 t4 = (u64)((l6 < t3) ? l6 : t3);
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
                        u64 v9 = At<u64>(a1, 0x0);
                        u64 v10 = At<u64>(a1, 0x20);
                        u64 v11 = At<u64>((void*)v9, 0x10);
                        u64 r1 = ((u64 (*)(void*, u64, u64))v11)(a1, v10, l5);
                        u32 v12 = (u32)At<u8>(a1, 0x34);
                        if (v12 != 0) {
                            u64 v13 = At<u64>(a1, 0x20);
                            u64 v14 = At<u64>(a1, 0x8);
                            u64 v15 = At<u64>(a1, 0x10);
                            u64 t5 = (u64)(v13 + v14);
                            At<u64>(a1, 0x20) = t5;
                            u64 t6 = (u64)(v15 - v14);
                            u64 t7 = (u64)((v15 < v14) ? 0x0ull : t6);
                            At<u64>(a1, 0x10) = t7;
                        }
                        At<u64>(a1, 0x8) = 0x0;
                        m16 = r1;
                        m17 = 0x0;
                    }
                    m22 = l6;
                    m20 = m16;
                    m21 = m17;
                } else {
                    u64 v16 = At<u64>(a1, 0x20);
                    u64 t8 = (u64)((u64)(u64)((locC + 0x4)) - l6);
                    u64 t9 = (u64)(v16 + l5);
                    u64 r2 = Fn_memcpy(t9, t8, t4);
                    u64 v17 = At<u64>(a1, 0x8);
                    u64 t10 = (u64)(l6 - t4);
                    u64 t11 = (u64)(v17 + t4);
                    At<u64>(a1, 0x8) = t11;
                    m22 = t10;
                    m20 = r2;
                    m21 = t11;
                }
                if (m22 != 0) {
                    u64 nl4 = m20;
                    u64 nl5 = m21;
                    u64 nl6 = m22;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m25 = m20;
                    break;
                }
            }
            m31 = m25;
        } else {
            u64 v18 = At<u64>(a1, 0x20);
            u64 t12 = (u64)((u8*)v18) + v6;
            At<u32>((void*)t12, 0x0) = t2;
            u64 v19 = At<u64>(a1, 0x8);
            At<void*>(a1, 0x8) = (u8*)v19 + 0x4;
            m31 = (u64)(u64)self;
        }
        u64 m42;
        if ((s32)(u32)v4 >= (s32)0x1u) {
            u64 t13 = (u64)(v4 & 0xFFFFFFFFull);
            u64 m36;
            u64 l7 = m31;
            u64 l8 = 0x0;
            for (;;) {
                u64 v20 = self->mUnk00;
                u64 t14 = (u64)((u8*)v20) + l8;
                u32 v21 = (u32)At<u8>((void*)t14, 0x0);
                u64 v22 = At<u64>(a1, 0x8);
                u64 v23 = At<u64>(a1, 0x10);
                u64 m35;
                u64 m34;
                if (v22 >= v23) {
                    u64 r3 = Fn_COutputStream_FlushBuffer(a1, JUNK_X(1), JUNK_X(2));
                    u64 v24 = At<u64>(a1, 0x8);
                    m35 = v24;
                    m34 = r3;
                } else {
                    m35 = v22;
                    m34 = l7;
                }
                u64 v25 = At<u64>(a1, 0x20);
                u64 v26 = At<u64>(a1, 0x28);
                At<void*>(a1, 0x8) = (u8*)m35 + 0x1;
                At<void*>(a1, 0x28) = (u8*)v26 + 0x1;
                u64 t15 = (u64)((u8*)v25) + m35;
                At<u8>((void*)t15, 0x0) = (u8)v21;
                if (t13 == (u64)((u64)l8 + 0x1)) {
                    m36 = m34;
                    break;
                } else {
                    u64 nl7 = m34;
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    l7 = nl7;
                    l8 = nl8;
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
