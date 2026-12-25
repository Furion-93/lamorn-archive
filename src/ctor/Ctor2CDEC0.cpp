// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CDEC0 {
    u64 mUnk00;  // 0x00
};

u64 Fn_71002CDEC0(Obj2CDEC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002CDEC0");

// 0x71002CDEC0
u64 Fn_71002CDEC0(Obj2CDEC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(self, 0xC);
    u64 v1 = self->mUnk00;
    u64 m43;
    if (v0 <= 0x1Fu) {
        u32 v2 = At<u32>(self, 0x8);
        u64 t0 = (u64)(0x20ull - (u64)v0);
        u32 t1 = (u32)__builtin_bswap32(v2);
        At<u32>(self, 0x8) = t1;
        u64 t2 = (u64)(t0 >> 3);
        u64 t3 = (u64)(((u32)((u32)t0 & 0x7u) != 0) ? t2 + 1 : t2);
        if (!((u32)t3 == 0)) {
            u64 v3 = At<u64>((void*)v1, 0x28);
            u64 t4 = (u64)(v3 + t3);
            At<u64>((void*)v1, 0x28) = t4;
            u64 v4 = At<u64>((void*)v1, 0x8);
            u64 v5 = At<u64>((void*)v1, 0x10);
            u64 t5 = (u64)(v4 + t3);
            if (t5 > v5) {
                u64 t6 = (u64)((u64)((u64)self + 0x8) + t3);
                f32 l0 = f0;
                f32 l1 = f1;
                f32 l2 = f2;
                f32 l3 = f3;
                f32 l4 = f4;
                f32 l5 = f5;
                f32 l6 = f6;
                f32 l7 = f7;
                u64 l8 = (u64)(u64)self;
                u64 l9 = v4;
                u64 l10 = t3;
                u64 l11 = a3;
                u64 l12 = a4;
                u64 l13 = a5;
                u64 l14 = a6;
                u64 l15 = a7;
                for (;;) {
                    u64 v6 = At<u64>((void*)v1, 0x10);
                    u64 t7 = (u64)(v6 - l9);
                    u64 t8 = (u64)((l10 < t7) ? l10 : t7);
                    u64 m14;
                    u64 m12;
                    u64 m13;
                    if (t8 == 0) {
                        u64 m5;
                        u64 m6;
                        if (l9 == 0) {
                            m5 = l8;
                            m6 = l9;
                        } else {
                            u64 v7 = At<u64>((void*)v1, 0x0);
                            u64 v8 = At<u64>((void*)v1, 0x20);
                            u64 v9 = At<u64>((void*)v7, 0x10);
                            u64 r0 = ((u64 (*)(u64, u64, u64))v9)(v1, v8, l9);
                            u32 v10 = (u32)At<u8>((void*)v1, 0x34);
                            if (v10 != 0) {
                                u64 v11 = At<u64>((void*)v1, 0x20);
                                u64 v12 = At<u64>((void*)v1, 0x8);
                                u64 v13 = At<u64>((void*)v1, 0x10);
                                u64 t9 = (u64)(v11 + v12);
                                At<u64>((void*)v1, 0x20) = t9;
                                u64 t10 = (u64)(v13 - v12);
                                u64 t11 = (u64)((v13 < v12) ? 0x0ull : t10);
                                At<u64>((void*)v1, 0x10) = t11;
                            }
                            At<u64>((void*)v1, 0x8) = 0x0;
                            m5 = r0;
                            m6 = 0x0;
                        }
                        m14 = l10;
                        m12 = m5;
                        m13 = m6;
                    } else {
                        u64 v14 = At<u64>((void*)v1, 0x20);
                        u64 t12 = (u64)(t6 - l10);
                        u64 t13 = (u64)(v14 + l9);
                        u64 r1 = Fn_memcpy(t13, t12, t8);
                        u64 v15 = At<u64>((void*)v1, 0x8);
                        u64 t14 = (u64)(l10 - t8);
                        u64 t15 = (u64)(v15 + t8);
                        At<u64>((void*)v1, 0x8) = t15;
                        m14 = t14;
                        m12 = r1;
                        m13 = t15;
                    }
                    if (m14 != 0) {
                        u64 nl8 = m12;
                        u64 nl9 = m13;
                        u64 nl10 = m14;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 v16 = At<u64>((void*)v1, 0x20);
                u64 t16 = (u64)(v16 + v4);
                Fn_memcpy(t16, (u64)((u64)self + 0x8), t3);
                u64 v17 = At<u64>((void*)v1, 0x8);
                u64 t17 = (u64)(v17 + t3);
                At<u64>((void*)v1, 0x8) = t17;
            }
        }
        u64 v18 = self->mUnk00;
        At<u64>(self, 0x8) = 0x2000000000;
        m43 = v18;
    } else {
        m43 = v1;
    }
    return m43;
}
