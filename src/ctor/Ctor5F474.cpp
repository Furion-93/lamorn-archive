// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5F474 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Fn_710005F474(Obj5F474* self, u8* a1) __asm__("Fn_710005F474");

// 0x710005F474
u32 Fn_710005F474(Obj5F474* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0x0);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t7 = (u64)(l1 + t6);
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)((v3 < v2) ? t7 : t5);
            u64 t10 = (u64)((v3 < v2) ? (u64)((u64)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t10;
                break;
            }
        }
        m7 = m0;
        m6 = a1;
    }
    if (t0 == m7) {
        return 0x0;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        if (v4 >= v5) {
            u64 v6 = self->mUnk18;
            if (v6 == 0) {
                return 0x0;
            } else {
                u64 t11 = (u64)(m7 - v0);
                u64 t12 = (u64)((s64)t11 >> 2);
                u64 t13 = (u64)(t12 * 0xCCCCCCCCCCCCCCCDull);
                u64 t14 = (u64)&((u64*)(v6))[t13];
                u32 v7 = At<u32>((void*)t14, 0x4);
                u32 t15 = (u32)(v7 - 0x1u);
                At<u32>((void*)t14, 0x4) = t15;
                if (!(v7 != 0x1u)) {
                    u64 v8 = self->mUnk18;
                    u64 t16 = (u64)(t14 - v8);
                    u64 v9 = self->mUnk08;
                    u64 v10 = (u64)(s32)self->mUnk00;
                    u64 t17 = (u64)((s64)t16 >> 3);
                    u64 t18 = (u64)(v9 + t17 * 0x14ull);
                    u64 t19 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
                    u64 t20 = (u64)(t18 + 0x14ull);
                    u64 m11;
                    u64 m10;
                    if (t19 == t20) {
                        m11 = t17;
                        m10 = v8;
                    } else {
                        u64 l2 = t17;
                        u64 l3 = t20;
                        for (;;) {
                            u64 v11 = At<u64>((void*)l3, 0x0);
                            u64 v12 = At<u64>((void*)l3, 0x8);
                            At<u64>((void*)l3, -0x14) = v11;
                            u32 v13 = At<u32>((void*)l3, 0x10);
                            At<u64>((void*)l3, -0xC) = v12;
                            At<u32>((void*)l3, -0x4) = v13;
                            u64 v14 = self->mUnk08;
                            u64 v15 = (u64)(s32)self->mUnk00;
                            u64 t21 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                            if ((u64)((u64)l3 + 0x14) != t21) {
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)((u64)l3 + 0x14);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v16 = self->mUnk18;
                        m11 = (u64)((u64)l2 + 0x1);
                        m10 = v16;
                    }
                    self->mUnk00 = (u32)m11;
                    u64 v17 = (u64)(s32)self->mUnk10;
                    u64 t22 = (u64)&((u64*)(m10))[t17];
                    u64 t23 = (u64)(t22 + 0x8ull);
                    u64 t24 = (u64)&((u64*)(m10))[v17];
                    u64 m21;
                    if (t24 != t23) {
                        u64 l4 = t17;
                        for (;;) {
                            u64 t25 = (u64)((u64)((u64)m10 + 0x8) + (l4 << 3));
                            u64 v18 = At<u64>((void*)t25, 0x0);
                            At<u64>((void*)t25, -0x8) = v18;
                            u64 t26 = (u64)(t25 + 0x8ull);
                            u64 v19 = self->mUnk18;
                            u64 v20 = (u64)(s32)self->mUnk10;
                            u64 t27 = (u64)&((u64*)(v19))[v20];
                            if (t26 == t27) {
                                break;
                            } else {
                                l4 = (u64)((u64)l4 + 0x1);
                                continue;
                            }
                        }
                        m21 = (u64)((u64)l4 + 0x1);
                    } else {
                        m21 = t17;
                    }
                    self->mUnk10 = (u32)m21;
                }
                return 0x1;
            }
        } else {
            return 0x0;
        }
    }
}
