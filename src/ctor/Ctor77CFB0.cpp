// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, void*, void*, u32, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 Fn_ClampedValueMap20DAC8_Add(u64, void*, f32) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");

struct Obj77CFB0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init77CFB0(Obj77CFB0* self, u8* a1);

// 0x710077CFB0
u64 Init77CFB0(Obj77CFB0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x6F0268);
    f32 v1 = At<f32>((void*)v0, 0x23C);
    u64 m33;
    if (!(v1 > 0.0f)) {
        m33 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 m30;
        if (v2 == 0) {
            u64 v3 = At<u64>(a1, 0x10);
            f32 t0 = -v1;
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 t1 = (u64)((u8*)v4) + 0x7F5F0ull;
            u64 v5 = At<u64>((void*)t1, 0x0);
            u64 v6 = self->mUnk30;
            u64 r0 = Fn_ClampedValueMap20DAC8_Add(v5, (u8*)v6 + 0x14, t0);
            m30 = r0;
        } else {
            u64 v7 = At<u64>((void*)v2, 0xF0);
            u64 v8 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m11;
            if ((u32)v8 == 0) {
                u64 t2 = (u64)(v7 + (v8 << 2));
                u64 m0;
                if (v7 == t2) {
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v9 = At<u64>((void*)v2, 0xB0);
                    u64 t3 = (u64)(v7 - v7);
                    u64 t4 = (u64)(v9 + t3);
                    m0 = t4;
                }
                m11 = m0;
            } else {
                u64 t5 = (u64)(v8 << 2);
                u64 m4;
                u64 l0 = v7;
                u64 l1 = t5;
                for (;;) {
                    u32 v10 = At<u32>((void*)l0, 0x0);
                    if (v10 == 0x91E6BDC4u) {
                        u64 t6 = (u64)&((f32*)(v7))[v8];
                        if ((u8*)l0 == (u8*)t6) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v11 = At<u64>((void*)v2, 0xB0);
                            u64 t7 = (u64)(l0 - v7);
                            u64 t8 = (u64)(v11 + t7);
                            m4 = t8;
                            break;
                        }
                    } else {
                        u64 t9 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t9;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v12 = At<u32>((void*)m11, 0x0);
            u64 m27;
            if ((u32)(v12 + 0x1u) == 0) {
                u64 v13 = At<u64>(a1, 0x10);
                f32 t10 = -v1;
                u64 v14 = At<u64>((void*)v13, 0x8);
                u64 t11 = (u64)((u8*)v14) + 0x7F5F0ull;
                u64 v15 = At<u64>((void*)t11, 0x0);
                u64 v16 = self->mUnk30;
                u64 r1 = Fn_ClampedValueMap20DAC8_Add(v15, (u8*)v16 + 0x14, t10);
                m27 = r1;
            } else {
                u64 t12 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t13 = (u64)((u64)(u64)a1 + (t12 << 4));
                u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                u64 v17 = At<u64>((void*)t14, 0x0);
                u64 m24;
                if (v17 == 0) {
                    u64 v18 = At<u64>(a1, 0x10);
                    f32 t15 = -v1;
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u64 t16 = (u64)((u8*)v19) + 0x7F5F0ull;
                    u64 v20 = At<u64>((void*)t16, 0x0);
                    u64 v21 = self->mUnk30;
                    u64 r2 = Fn_ClampedValueMap20DAC8_Add(v20, (u8*)v21 + 0x14, t15);
                    m24 = r2;
                } else {
                    u32 v22 = At<u32>((void*)v17, 0x18);
                    u64 m21;
                    if (v22 != v12) {
                        u64 v23 = At<u64>(a1, 0x10);
                        f32 t17 = -v1;
                        u64 v24 = At<u64>((void*)v23, 0x8);
                        u64 t18 = (u64)((u8*)v24) + 0x7F5F0ull;
                        u64 v25 = At<u64>((void*)t18, 0x0);
                        u64 v26 = self->mUnk30;
                        u64 r3 = Fn_ClampedValueMap20DAC8_Add(v25, (u8*)v26 + 0x14, t17);
                        m21 = r3;
                    } else {
                        u32 v27 = (u32)At<u8>((void*)v17, 0x1C);
                        u32 t19 = (u32)(v27 & 0x6u);
                        u64 m18;
                        if (t19 != 0x2u) {
                            u64 v28 = At<u64>(a1, 0x10);
                            f32 t20 = -v1;
                            u64 v29 = At<u64>((void*)v28, 0x8);
                            u64 t21 = (u64)((u8*)v29) + 0x7F5F0ull;
                            u64 v30 = At<u64>((void*)t21, 0x0);
                            u64 v31 = self->mUnk30;
                            u64 r4 = Fn_ClampedValueMap20DAC8_Add(v30, (u8*)v31 + 0x14, t20);
                            m18 = r4;
                        } else {
                            u64 v32 = At<u64>((void*)v17, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x10);
                            u64 r5 = ((u64 (*)(u64))v33)(v17);
                            u64 m15;
                            if ((u32)r5 != 0x91E6BDC4u) {
                                u64 v34 = At<u64>(a1, 0x10);
                                f32 t22 = -v1;
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                u64 t23 = (u64)((u8*)v35) + 0x7F5F0ull;
                                u64 v36 = At<u64>((void*)t23, 0x0);
                                u64 v37 = self->mUnk30;
                                u64 r6 = Fn_ClampedValueMap20DAC8_Add(v36, (u8*)v37 + 0x14, t22);
                                m15 = r6;
                            } else {
                                u64 v38 = At<u64>((void*)v17, 0x88);
                                u64 v39 = At<u64>((void*)v38, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x78);
                                f32 r7 = ((f32 (*)(u64, void*))v40)(v38, a1);
                                u64 v41 = At<u64>(a1, 0x6F0268);
                                f32 t24 = r7 - v1;
                                u64 r8 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(v17, a1, (u8*)v41 + 0x158, 0x0, t24);
                                m15 = r8;
                            }
                            m18 = m15;
                        }
                        m21 = m18;
                    }
                    m24 = m21;
                }
                m27 = m24;
            }
            m30 = m27;
        }
        u64 v42 = At<u64>(a1, 0x6F0268);
        At<u32>((void*)v42, 0x23C) = 0x0;
        m33 = m30;
    }
    return m33;
}
