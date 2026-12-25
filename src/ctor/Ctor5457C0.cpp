// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100461C50(void*, u64, u64, void*, u64) __asm__("Fn_7100461C50");
void Fn_71004E6234(u64, u64, u64) __asm__("Fn_71004E6234");
void Fn_71007F7C5C(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71007F7C5C");
u64 Fn_7100F26E14(u64, u64, u64, u32, u64, u64, u64) __asm__("Fn_7100F26E14");

struct Obj5457C0 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u64 Fn_71005457C0(Obj5457C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6) __asm__("Fn_71005457C0");

// 0x71005457C0
u64 Fn_71005457C0(Obj5457C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0x4];
    At<u8>(loc1C, 0x0) = (u8)(u32)a5;
    u64 v0 = (u64)(s32)self->mUnk80;
    u64 v1 = self->mUnk88;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x14u);
    u64 m6;
    void* m7;
    u64 m8;
    if ((s32)(u32)v0 < (s32)0x1u) {
        m6 = v1;
        m7 = a4;
        m8 = a6;
    } else {
        u64 t1 = (u64)(v0 + (v0 << 2));
        u32 v2 = At<u32>(a4, 0x0);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 m5;
        u64 l0 = v1;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)(t5);
            if ((v3 < v2))  // warm 100
                t9 = (u64)((u64)((u64)(l1 + t6)));  // warm 100
            u64 t10 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t10;
                m5 = t6;
                break;
            }
        }
        m6 = m0;
        m7 = a4;
        m8 = m5;
    }
    u64 m59;
    if ((u8*)t0 == (u8*)m6) {
        m59 = (u64)(u64)self;
    } else {
        u32 v4 = At<u32>((void*)m7, 0x0);
        u32 v5 = At<u32>((void*)m6, 0x0);
        u64 m53;
        if (v4 >= v5) {
            u64 v6 = self->mUnk98;
            u64 m47;
            if (v6 == 0) {
                m47 = (u64)(u64)self;
            } else {
                u64 t11 = (u64)(m6 - v1);
                u32 t12 = (u32)((u32)a5 & 0x1u);
                u64 t13 = (u64)((s64)t11 >> 2);
                u64 t14 = (u64)(t13 * 0xCCCCCCCCCCCCCCCDull);
                u64 t15 = (u64)((u8*)v6) + t14;
                u32 v7 = (u32)At<u8>((void*)t15, 0x0);
                u64 m41;
                if (v7 == t12) {
                    m41 = (u64)(u64)self;
                } else {
                    At<void*>(loc0, 0x10) = m7;
                    At<void*>(loc0, 0x0) = (u8*)self + 0x80;
                    At<void*>(loc0, 0x8) = self;
                    if (!((((u32)a5 >> 0) & 1) == 0)) {
                        u64 v8 = At<u64>(loc0, 0x8);
                        u64 v9 = At<u64>(loc0, 0x10);
                        Fn_71007F7C5C(v8, a1, a2, a3, v9, a5, m8);
                    }
                    u32 t16 = (u32)((u32)a5 & 0x1u);
                    u64 v10 = At<u64>(loc0, 0x8);
                    u64 v11 = At<u64>(loc0, 0x10);
                    u64 r1 = Fn_7100F26E14(v10, a1, v11, (u64)t16, 0x0, 0x0, 0x0);
                    u64 v12 = At<u64>((void*)v10, 0x88);
                    u64 v13 = (u64)(s32)At<u32>((void*)v10, 0x80);
                    u64 t17 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u);
                    u64 m21;
                    if ((s32)(u32)v13 < (s32)0x1u) {
                        m21 = v12;
                    } else {
                        u64 t18 = (u64)&((f32*)(v13))[v13];
                        u64 t19 = (u64)(t18 << 2);
                        u64 t20 = (u64)(((unsigned __int128)(u64)t19 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t21 = (u64)(t20 >> 4);
                        u64 v14 = At<u64>(loc0, 0x10);
                        u32 v15 = At<u32>((void*)v14, 0x0);
                        u64 m15;
                        u64 l2 = v12;
                        u64 l3 = t21;
                        for (;;) {
                            u64 t22 = (u64)(l3 >> 1);
                            u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t25 = (u64)(l2 + t22 * 0x14ull);
                            u32 v16 = At<u32>((void*)t25, 0x0);
                            u64 t26 = (u64)(t22);
                            if ((v16 < v15))  // warm 100
                                t26 = (u64)((u64)((u64)(l3 + t23)));  // warm 100
                            u64 t27 = (u64)((v16 < v15) ? (u64)(u64)((u8*)t25 + 0x14) : l2);
                            if ((s64)t26 > (s64)0x0ull) {
                                u64 nl2 = t27;
                                u64 nl3 = t26;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m15 = t27;
                                break;
                            }
                        }
                        m21 = m15;
                    }
                    u64 t28 = (u64)(m21 - v12);
                    u64 t29 = (u64)((s64)t28 >> 2);
                    u64 v17 = At<u64>(loc0, 0x8);
                    u64 v18 = At<u64>((void*)v17, 0x98);
                    u64 t30 = (u64)(v18 + t29 * 0xCCCCCCCCCCCCCCCDull);
                    u64 m34;
                    if ((u8*)t17 == (u8*)m21) {
                        u64 v19 = At<u64>(loc0, 0x0);
                        u64 v20 = At<u64>(loc0, 0x8);
                        u64 v21 = At<u64>(loc0, 0x10);
                        Fn_71004E6234(v19, m21, v21);
                        u64 r3 = Fn_7100461C50((u8*)v20 + 0x90, t30, 0x1, (loc1C + 0x0), 0x0);
                        m34 = r3;
                    } else {
                        u64 v22 = At<u64>(loc0, 0x10);
                        u32 v23 = At<u32>((void*)m21, 0x0);
                        u32 v24 = At<u32>((void*)v22, 0x0);
                        u64 m27;
                        if (v24 >= v23) {
                            At<u8>((void*)t30, 0x0) = (u8)t12;
                            m27 = r1;
                        } else {
                            u64 v25 = At<u64>(loc0, 0x0);
                            u64 v26 = At<u64>(loc0, 0x8);
                            u64 v27 = At<u64>(loc0, 0x10);
                            Fn_71004E6234(v25, m21, v27);
                            u64 r5 = Fn_7100461C50((u8*)v26 + 0x90, t30, 0x1, (loc1C + 0x0), 0x0);
                            m27 = r5;
                        }
                        m34 = m27;
                    }
                    m41 = m34;
                }
                m47 = m41;
            }
            m53 = m47;
        } else {
            m53 = (u64)(u64)self;
        }
        m59 = m53;
    }
    return m59;
}
