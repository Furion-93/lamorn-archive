// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101A16EA8 __asm__("g_7101A16EA8");
u32 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
u32 Fn_GetParam91E6BDC4(u64) __asm__("_Z16GetParam91E6BDC4PK8ParamSet");
u32 Fn_GetParamC0AF4F1D(u64) __asm__("_Z16GetParamC0AF4F1DPK8ParamSet");
u32 Fn_GetParamE860F513(u64) __asm__("_Z16GetParamE860F513PK8ParamSet");
u32 Fn_ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct Obj8FDAD8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
};

u32 Fn_71008FDAD8(Obj8FDAD8* self, u8* a1) __asm__("Fn_71008FDAD8");

// 0x71008FDAD8
u32 Fn_71008FDAD8(Obj8FDAD8* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk20;
    At<void*>(frame, 0x10) = (u8*)self + 0x9C;
    At<u32>(frame, 0x20) = 0x2095A979;
    At<u32>(frame, 0x8) = 0xBCA078F7;
    At<void*>(frame, 0x28) = (u8*)self + 0xA4;
    At<u8>(frame, 0x18) = 0x1;
    At<u8>(frame, 0x30) = 0x1;
    At<void*>(frame, 0x40) = (u8*)self + 0xA0;
    At<u8>(frame, 0x48) = 0x1;
    At<u32>(frame, 0x38) = 0x97422C3F;
    At<void*>(frame, 0x50) = (frame + 0x8);
    At<u64>(frame, 0x58) = 0x3;
    u32 r0 = Fn_ResolveBindings5C5690(v0, (frame + 0x50));
    u32 r1 = Fn_GetParamE860F513(v0);
    self->mUnk90 = r1;
    u32 r2 = Fn_GetParam91E6BDC4(v0);
    self->mUnk94 = r2;
    u32 r3 = Fn_GetParamC0AF4F1D(v0);
    u32 v1 = self->mUnk90;
    self->mUnk98 = r3;
    u32 m0;
    if ((u32)(v1 + 0x1u) == 0) {
        m0 = 0x0;
    } else {
        m0 = r0;
    }
    u32 v2 = self->mUnk94;
    u32 m1;
    if ((u32)(v2 + 0x1u) == 0) {
        m1 = 0x0;
    } else {
        m1 = m0;
    }
    u32 m2;
    if ((u32)(r3 + 0x1u) == 0) {
        m2 = 0x0;
    } else {
        m2 = m1;
    }
    u64 v3 = At<u64>((void*)v0, 0xF0);
    u64 v4 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m12;
    if ((u32)v4 == 0) {
        u64 t0 = (u64)(v3 + (v4 << 2));
        u64 m3;
        if (v3 == t0) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v5 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v3 - v3);
            u64 t2 = (u64)(v5 + t1);
            m3 = t2;
        }
        m12 = m3;
    } else {
        u64 t3 = (u64)(v4 << 2);
        u64 m6;
        u64 l0 = v3;
        u64 l1 = t3;
        for (;;) {
            u32 v6 = At<u32>((void*)l0, 0x0);
            if (v6 == 0x84C4EDE1u) {
                u64 t4 = (u64)(v3 + (v4 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m6 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v7 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v3);
                    u64 t6 = (u64)(v7 + t5);
                    m6 = t6;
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
                    m6 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m12 = m6;
    }
    u32 v8 = At<u32>((void*)m12, 0x0);
    u32 v9 = G_7101A16EA8;
    self->mUnkA8 = v8;
    u32 r4 = Fn_7100065570(self, (u8*)a1 + 0x38, (u64)v9, 0x3175DF36);
    self->mUnkAC = r4;
    u32 m44;
    if ((u32)(r4 + 0x1u) == 0) {
        m44 = 0x0;
    } else {
        u32 t8 = (u32)(r4 & 0x1FFFFu);
        u64 t9 = (u64)((u64)(u64)a1 + ((u64)(u32)t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v10 = At<u64>((void*)t10, 0x0);
        u32 m37;
        if (v10 == 0) {
            m37 = 0x0;
        } else {
            u32 v11 = At<u32>((void*)v10, 0x18);
            u32 m30;
            if (v11 != r4) {
                m30 = 0x0;
            } else {
                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t11 = (u32)(v12 & 0x6u);
                u32 m23;
                if (t11 != 0x2u) {
                    m23 = 0x0;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    u32 r5 = ((u32 (*)(u64))v14)(v10);
                    u32 m16;
                    if (r5 != 0x3175DF36u) {
                        m16 = 0x0;
                    } else {
                        m16 = 0x1;
                    }
                    m23 = m16;
                }
                m30 = m23;
            }
            m37 = m30;
        }
        m44 = m37;
    }
    u64 v15 = At<u64>((void*)v0, 0xF0);
    u64 v16 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m55;
    if ((u32)v16 == 0) {
        u64 t12 = (u64)(v15 + (v16 << 2));
        u64 m46;
        if (v15 == t12) {
            m46 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v17 = At<u64>((void*)v0, 0xB0);
            u64 t13 = (u64)(v15 - v15);
            u64 t14 = (u64)(v17 + t13);
            m46 = t14;
        }
        m55 = m46;
    } else {
        u64 t15 = (u64)(v16 << 2);
        u64 m49;
        u64 l2 = v15;
        u64 l3 = t15;
        for (;;) {
            u32 v18 = At<u32>((void*)l2, 0x0);
            if (v18 == 0x986AD9EAu) {
                u64 t16 = (u64)&((f32*)(v15))[v16];
                if (l2 == t16) {
                    m49 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v19 = At<u64>((void*)v0, 0xB0);
                    u64 t17 = (u64)(l2 - v15);
                    u64 t18 = (u64)(v19 + t17);
                    m49 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m49 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m55 = m49;
    }
    u32 t20 = (u32)(m2 & m44);
    u32 t21 = (u32)(((u32)(v8 + 0x1u) != 0) ? 1 : 0);
    u32 t22 = (u32)(t20 & t21);
    u32 v20 = At<u32>((void*)m55, 0x0);
    self->mUnkB0 = v20;
    u32 t23 = (u32)(((u32)(v20 + 0x1u) == 0) ? 0x0u : t22);
    return t23;
}
