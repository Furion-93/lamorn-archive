// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_GetParamE860F513(void*) __asm__("_Z16GetParamE860F513PK8ParamSet");

struct Obj9BAE8C {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
};

u32 Init9BAE8C(Obj9BAE8C* self, u8* a1);

// 0x71009BAE8C
u32 Init9BAE8C(Obj9BAE8C* self, u8* a1) {
    u64 r0 = Fn_GetParamE860F513(a1);
    self->mUnk20 = (u32)r0;
    u32 m44;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        u64 v0 = At<u64>(a1, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 t0 = (u64)(v0 + (v1 << 2));
            u64 m0;
            if (v0 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v2 = At<u64>(a1, 0xB0);
                u64 t1 = (u64)(v0 - v0);
                u64 t2 = (u64)(v2 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 m3;
            u64 l0 = v0;
            u64 l1 = t3;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x81519976u) {
                    u64 t4 = (u64)(v0 + (v1 << 2));
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v4 = At<u64>(a1, 0xB0);
                        u64 t5 = (u64)(l0 - v0);
                        u64 t6 = (u64)(v4 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>((void*)m9, 0x0);
        self->mUnk2C = v5;
        u32 m26;
        if ((u32)(v5 + 0x1u) != 0) {
            u64 v6 = At<u64>(a1, 0xF0);
            u64 v7 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m22;
            if ((u32)v7 == 0) {
                u64 t8 = (u64)&((f32*)(v6))[v7];
                u64 m13;
                if (v6 == t8) {
                    m13 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v8 = At<u64>(a1, 0xB0);
                    u64 t9 = (u64)(v6 - v6);
                    u64 t10 = (u64)(v8 + t9);
                    m13 = t10;
                }
                m22 = m13;
            } else {
                u64 t11 = (u64)(v7 << 2);
                u64 m16;
                u64 l2 = v6;
                u64 l3 = t11;
                for (;;) {
                    u32 v9 = At<u32>((void*)l2, 0x0);
                    if (v9 == 0x1F4352A4u) {
                        u64 t12 = (u64)(v6 + (v7 << 2));
                        if (l2 == t12) {
                            m16 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v10 = At<u64>(a1, 0xB0);
                            u64 t13 = (u64)(l2 - v6);
                            u64 t14 = (u64)(v10 + t13);
                            m16 = t14;
                            break;
                        }
                    } else {
                        u64 t15 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t15;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m16 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m22 = m16;
            }
            u32 v11 = At<u32>((void*)m22, 0x0);
            self->mUnk30 = v11;
            u32 t16 = (u32)(((u32)(v11 + 0x1u) != 0) ? 1 : 0);
            m26 = t16;
        } else {
            m26 = 0x0;
        }
        m44 = m26;
    } else {
        u64 v12 = At<u64>(a1, 0xF0);
        u64 v13 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m40;
        if ((u32)v13 == 0) {
            u64 t17 = (u64)(v12 + (v13 << 2));
            u64 m31;
            if (v12 == t17) {
                m31 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v14 = At<u64>(a1, 0xB0);
                u64 t18 = (u64)(v12 - v12);
                u64 t19 = (u64)(v14 + t18);
                m31 = t19;
            }
            m40 = m31;
        } else {
            u64 t20 = (u64)(v13 << 2);
            u64 m34;
            u64 l4 = v12;
            u64 l5 = t20;
            for (;;) {
                u32 v15 = At<u32>((void*)l4, 0x0);
                if (v15 == 0x1F4352A4u) {
                    u64 t21 = (u64)(v12 + (v13 << 2));
                    if (l4 == t21) {
                        m34 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v16 = At<u64>(a1, 0xB0);
                        u64 t22 = (u64)(l4 - v12);
                        u64 t23 = (u64)(v16 + t22);
                        m34 = t23;
                        break;
                    }
                } else {
                    u64 t24 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        u64 nl5 = t24;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m34 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m40 = m34;
        }
        u32 v17 = At<u32>((void*)m40, 0x0);
        self->mUnk30 = v17;
        u32 t25 = (u32)(((u32)(v17 + 0x1u) != 0) ? 1 : 0);
        m44 = t25;
    }
    return m44;
}
