// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE674 __asm__("g_71013BE674");
u64 Fn_710058236C(void*) __asm__("Fn_710058236C");
u64 Fn_71006FA0D8(void*, void*) __asm__("Fn_71006FA0D8");
u64 Fn_7100863990(u64) __asm__("Fn_7100863990");

struct Obj8637F8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x200];
    u8 mUnk238;  // 0x238
    u8 mPad239[0x53];
    u8 mUnk28C;  // 0x28C
};

u64 Fn_71008637F8(Obj8637F8* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71008637F8");

// 0x71008637F8
u64 Fn_71008637F8(Obj8637F8* self, u8* a1, u64 a2, f32 f0) {
    u64 m90;
    if ((u32)a2 != 0x1u) {
        u64 m18;
        if ((u32)a2 == 0x2u) {
            u64 r0 = Fn_71006FA0D8(self, a1);
            u64 m10;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m10 = r0;
            } else {
                u64 r1 = Fn_710058236C(a1);
                u64 v0 = At<u64>((void*)r1, 0x1A0);
                u64 m4;
                if (v0 == 0) {
                    m4 = v0;
                } else {
                    u64 r2 = Fn_7100863990(v0);
                    m4 = r2;
                }
                m10 = m4;
            }
            self->mUnk28C = 0x0;
            m18 = m10;
        } else {
            void* m12;
            if ((u32)a2 != 0) {
                m12 = self;
            } else {
                At<u32>(self, 0x288) = 0x0;
                self->mUnk28C = 0x0;
                m12 = self;
            }
            m18 = (u64)(u64)m12;
        }
        m90 = m18;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x174);
        u64 m82;
        if (v2 == 0x1344B4AAu) {
            m82 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>(a1, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 t0 = (u64)((u8*)v4) + 0x7F5F0ull;
            u64 v5 = At<u64>((void*)t0, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x50);
            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x48);
            u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
            u64 m28;
            u64 m27;
            if ((s32)(u32)v7 < (s32)0x1u) {
                m28 = v6;
                m27 = (u64)(u64)self;
            } else {
                u64 t2 = (u64)(v7 + (v7 << 2));
                u64 t3 = (u64)(t2 << 2);
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t5 = (u64)(t4 >> 4);
                u64 m22;
                u64 m21;
                u64 l0 = (u64)(u64)self;
                u64 l1 = v6;
                u64 l2 = t5;
                for (;;) {
                    u64 t6 = (u64)(l2 >> 1);
                    u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t8 = (u64)(l2 + t7);
                    u64 t9 = (u64)(l1 + t6 * 0x14ull);
                    u32 v8 = At<u32>((void*)t9, 0x0);
                    u64 rt0 = t9 + 0x14;
                    u64 t10 = (u64)((v8 < v2) ? t8 : t6);
                    u64 t11 = (u64)((v8 < v2) ? rt0 : l1);
                    if ((s64)t10 > (s64)0x0ull) {
                        u64 nl0 = t7;
                        u64 nl1 = t11;
                        u64 nl2 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m22 = t11;
                        m21 = t7;
                        break;
                    }
                }
                m28 = m22;
                m27 = m21;
            }
            u64 m75;
            if (t1 == m28) {
                m75 = m27;
            } else {
                u32 v9 = At<u32>((void*)m28, 0x0);
                u64 m68;
                if (v2 >= v9) {
                    u64 v10 = At<u64>((void*)v5, 0x60);
                    u64 m61;
                    if (v10 == 0) {
                        m61 = m27;
                    } else {
                        u64 t12 = (u64)(m28 - v6);
                        u64 t13 = (u64)((s64)t12 >> 2);
                        u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                        u64 t15 = (u64)((u8*)v10) + t14;
                        f32 v11 = At<f32>((void*)t15, 0x0);
                        u32 v12 = (u32)self->mUnk238;
                        u64 m54;
                        if ((v11 > 0.0f) ? v12 == 0x0u : 1) {
                            m54 = m27;
                        } else {
                            u32 v13 = (u32)self->mUnk28C;
                            u64 m47;
                            if (v13 != 0) {
                                m47 = m27;
                            } else {
                                f32 v14 = At<f32>(self, 0x288);
                                u64 m40;
                                if (!(v14 >= 0.0f)) {
                                    m40 = m27;
                                } else {
                                    f32 t16 = v14 + f0;
                                    f32 v15 = G_71013BE674;
                                    At<f32>(self, 0x288) = t16;
                                    u64 m33;
                                    if (!(t16 >= v15)) {
                                        m33 = m27;
                                    } else {
                                        u64 r3 = Fn_710058236C(a1);
                                        u64 v16 = At<u64>((void*)r3, 0x1A0);
                                        if (!(v16 == 0)) {
                                            u32 v17 = At<u32>((void*)v16, 0x2128);
                                            u32 t17 = (u32)(v17 + 0x1u);
                                            At<u32>((void*)v16, 0x2128) = t17;
                                        }
                                        self->mUnk28C = 0x1;
                                        m33 = r3;
                                    }
                                    m40 = m33;
                                }
                                m47 = m40;
                            }
                            m54 = m47;
                        }
                        m61 = m54;
                    }
                    m68 = m61;
                } else {
                    m68 = m27;
                }
                m75 = m68;
            }
            m82 = m75;
        }
        m90 = m82;
    }
    return m90;
}
