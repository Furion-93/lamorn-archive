// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710093FCF0(u64, u64, u64, void*) __asm__("Fn_710093FCF0");
void Fn_710093FF48(void*, void*) __asm__("Fn_710093FF48");

struct Obj93FB6C {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

void Fn_710093FB6C(Obj93FB6C* self, u64 a1) __asm__("Fn_710093FB6C");

// 0x710093FB6C
void Fn_710093FB6C(Obj93FB6C* self, u64 a1) {
    alignas(4) u8 loc1C[0x4];
    u64 v0 = (u64)(s32)self->mUnkAE8;
    u64 m14;
    u64 m13;
    if ((u32)v0 == 0) {
        m14 = 0x0;  // cold
        m13 = 0x0;  // cold
    } else {
        u64 t0 = (u64)(v0 << 2);
        u64 t1 = (u64)(v0 & 0xFFFFFFFFull);
        u64 t2 = (u64)(t0 + 0xFull);
        u64 t3 = (u64)(t2 & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t3);
        if (!((s32)(u32)t1 < (s32)0x1u)) {
            u64 v1 = self->mUnkAF0;
            u64 t4 = (u64)(t1 << 2);
            u64 v2 = self->mUnkAB0;
            u64 v3 = self->mUnkAA0;
            u64 l0 = 0x0;
            for (;;) {
                u64 t5 = (u64)((u8*)v1) + l0;
                u64 v4 = (u64)(s32)At<u32>((void*)t5, 0x0);
                u64 t6 = (u64)((u8*)v2) + (v4 << 2);
                u64 v5 = (u64)(s32)At<u32>((void*)t6, 0x0);
                u64 t7 = (u64)(v3 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x8Cu);
                u32 v6 = At<u32>((void*)t7, 0x7C);
                u64 t8 = (u64)(vla0) + l0;
                At<u32>((void*)t8, 0x0) = v6;
                if (t4 != (u64)((u64)l0 + 0x4)) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                } else {
                    break;
                }
            }
        }
        m14 = v0;
        m13 = (u64)(u64)vla0;
    }
    u64 v7 = self->mUnkAB0;
    u64 v8 = (u64)(s32)self->mUnkAA8;
    u64 t9 = (u64)(v7 + (v8 << 2));
    u64 r0 = Fn_710093FCF0(v7, t9, a1, self);
    u64 v9 = self->mUnkAB0;
    u64 v10 = (u64)(s32)self->mUnkAA8;
    u64 t10 = (u64)(v9 + (v10 << 2));
    if (t10 != r0) {
        u64 t11 = (u64)(r0 - v9);  // warm 1
        u64 t12 = (u64)(t11 >> 2);  // warm 1
        self->mUnkAA8 = (u32)t12;  // warm 1
    }
    if ((u32)v0 != 0) {
        self->mUnkAE8 = 0x0;  // warm 2
        if (!(m14 == 0)) {  // warm 2
            u64 t13 = (u64)(m13 + (m14 << 2));  // warm 2
            u64 l1 = m13;  // warm 2
            for (;;) {  // warm 2
                u32 v11 = self->mUnkAA8;  // warm 2
                if (!((s32)v11 < (s32)0x1u)) {  // warm 2
                    u64 v12 = self->mUnkAB0;  // warm 2
                    u64 v13 = self->mUnkAA0;  // warm 2
                    u32 v14 = At<u32>((void*)l1, 0x0);  // warm 2
                    u64 v15 = (u64)(s32)At<u32>((void*)v12, 0x0);  // warm 2
                    u64 t14 = (u64)(v13 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x8Cu);  // warm 2
                    u32 v16 = At<u32>((void*)t14, 0x7C);  // warm 2
                    u64 m17;  // warm 2
                    if (!(v14 != v16)) {  // warm 2
                        m17 = 0x0;  // warm 2
                        goto tail0;  // warm 2
                    }
                    {
                        u64 t15 = (u64)((u64)v11 - 0x1ull);  // warm 3
                        u64 l2 = 0x0;  // warm 3
                        for (;;) {  // warm 3
                            if (t15 == l2) {  // warm 3
                                break;
                            } else {
                                u64 t16 = (u64)((u8*)v12 + 0x4) + (l2 << 2);  // warm 4
                                u64 v17 = (u64)(s32)At<u32>((void*)t16, 0x0);  // warm 4
                                u64 t17 = (u64)(v13 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x8Cu);  // warm 4
                                u32 v18 = At<u32>((void*)t17, 0x7C);  // warm 4
                                if (v14 != v18) {  // warm 4
                                    l2 = (u64)((u64)l2 + 0x1);  // warm 4
                                    continue;
                                } else {
                                    m17 = (u64)((u64)l2 + 0x1);  // warm 5
                                    goto tail0;  // warm 5
                                }
                            }
                        }
                        goto tail1;  // warm 6
                    }
                    tail0:;
                    {
                        At<u32>(loc1C, 0x0) = (u32)m17;  // warm 7
                        Fn_710093FF48((u8*)self + 0xAE8, (loc1C + 0x0));  // warm 7
                    }
                    tail1:;
                }
                if ((u64)((u64)l1 + 0x4) != t13) {  // warm 8
                    l1 = (u64)((u64)l1 + 0x4);  // warm 8
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
