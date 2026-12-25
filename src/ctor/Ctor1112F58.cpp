// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEDE4[] __asm__("g_71013BEDE4") __attribute__((aligned(4)));
u64 Fn_71005939F0(u64, u64) __asm__("Fn_71005939F0");
u64 Fn_71005CA3C0(u64, void*) __asm__("Fn_71005CA3C0");
u64 Fn_7101114640(void*, u64) __asm__("Fn_7101114640");
u64 Fn_BelowThresholdA8A560(u64, u64) __asm__("_Z20BelowThresholdA8A560PKjPK11Value8CDD40");
u64 Fn_PassesThreshold8CDD40(u64, u64) __asm__("_Z21PassesThreshold8CDD40PKjPK11Value8CDD40");

struct Obj1112F58 {
    u8 mPad0[0x30D8];
    f32 mUnk30D8;  // 0x30D8
    f32 mUnk30DC;  // 0x30DC
    f32 mUnk30E0;  // 0x30E0
    u8 mPad30E4[0x50];
    u32 mUnk3134;  // 0x3134
};

void Init1112F58(Obj1112F58* self, u64 a1, u64 a2, u8* a3, u64 a4, u8* a5);

// 0x7101112F58
void Init1112F58(Obj1112F58* self, u64 a1, u64 a2, u8* a3, u64 a4, u8* a5) {
    u64 r0 = Fn_7101114640(self, a1);
    u64 m12;
    if (r0 == 0) {
        m12 = r0;
    } else {
        u64 v0 = (u64)(s32)At<u32>(a5, 0x48);
        u64 m7;
        if ((u32)v0 == 0) {
            m7 = r0;
        } else {
            f32 v1 = At<f32>((void*)r0, 0x11C);
            u64 t0 = (u64)&((u64*)(v0))[v0];
            f32 v2 = self->mUnk30D8;
            u64 t1 = (u64)(t0 << 4);
            f32 v3 = At<f32>((void*)r0, 0x120);
            f32 t2 = v1 - v2;
            f32 v4 = self->mUnk30DC;
            f32 v5 = At<f32>((void*)r0, 0x124);
            f32 v6 = At<f32>(G_71013BEDE4, 0);
            f32 t3 = v3 - v4;
            f32 v7 = self->mUnk30E0;
            u64 v8 = At<u64>(a5, 0x968);
            f32 t4 = v5 - v7;
            u64 m0;
            f32 l0 = v7;
            u64 l1 = v8;
            u64 l2 = t1;
            u64 e2 = (u64)((u8*)l1 + l2);
            for (;;) {
                u32 v9 = At<u32>((void*)l1, 0x30);
                u32 v10 = At<u32>(a3, 0x0);
                u64 t5 = (u64)(l1);
                if (!((v9 != v10)))  // cold
                    t5 = (u64)((u64)((u64)l1 + 0x48));  // cold
                u64 r1 = Fn_71005CA3C0(t5, a5);
                f32 v11 = At<f32>((void*)r1, 0x0);
                f32 v12 = At<f32>((void*)r1, 0x4);
                f32 t6 = v3 - v12;
                f32 v13 = At<f32>((void*)r1, 0x8);
                f32 t7 = v1 - v11;
                f32 t8 = v5 - v13;
                f32 t9 = t6 * t6;
                f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
                f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
                if (t11 < v6) {
                    u32 v14 = self->mUnk3134;
                    if (v14 == 0x5u) {
                        u64 t12 = (u64)(t5 + 0x1Cull);
                        u64 t13 = (u64)(t5 + 0x8ull);
                        u64 r2 = Fn_71005939F0(t12, t13);
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            At<u8>((void*)r0, 0x427) = 0x1;
                            m0 = r2;
                            break;
                        } else {
                            u64 r3 = Fn_BelowThresholdA8A560(t12, t13);
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                m0 = r3;
                                break;
                            } else {
                                At<u8>((void*)r0, 0x427) = 0x1;
                                m0 = r3;
                                break;
                            }
                        }
                    } else {
                        if (v14 != 0x2u) {
                            u64 t14 = (u64)(t5 + 0x1Cull);  // cold
                            u64 t15 = (u64)(t5 + 0x8ull);  // cold
                            u64 r4 = Fn_PassesThreshold8CDD40(t14, t15);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                At<u8>((void*)r0, 0x427) = 0x1;  // cold
                                m0 = r4;  // cold
                                break;
                            } else {
                                m0 = r4;  // cold
                                break;
                            }
                        } else {
                            u64 t16 = (u64)(t5 + 0x1Cull);
                            u64 t17 = (u64)(t5 + 0x8ull);
                            u64 r5 = Fn_71005939F0(t16, t17);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                At<u8>((void*)r0, 0x427) = 0x1;
                                m0 = r5;
                                break;
                            } else {
                                u64 r6 = Fn_BelowThresholdA8A560(t16, t17);
                                if ((((u32)r6 >> 0) & 1) == 0) {
                                    m0 = r6;
                                    break;
                                } else {
                                    At<u8>((void*)r0, 0x427) = 0x1;
                                    m0 = r6;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    f32 t18 = t3 * t6;
                    f32 t19 = __builtin_elementwise_fma(t7, t2, t18);
                    f32 t20 = __builtin_elementwise_fma(t8, t4, t19);
                    if (t20 < 0.0f) {
                        u32 v15 = self->mUnk3134;
                        if (v15 == 0x5u) {
                            u64 t21 = (u64)(t5 + 0x1Cull);
                            u64 t22 = (u64)(t5 + 0x8ull);
                            u64 r7 = Fn_71005939F0(t21, t22);
                            if ((((u32)r7 >> 0) & 1) != 0) {
                                At<u8>((void*)r0, 0x427) = 0x1;
                                m0 = r7;
                                break;
                            } else {
                                u64 r8 = Fn_BelowThresholdA8A560(t21, t22);
                                if ((((u32)r8 >> 0) & 1) == 0) {
                                    m0 = r8;
                                    break;
                                } else {
                                    At<u8>((void*)r0, 0x427) = 0x1;
                                    m0 = r8;
                                    break;
                                }
                            }
                        } else {
                            if (v15 != 0x2u) {
                                u64 t23 = (u64)(t5 + 0x1Cull);  // cold
                                u64 t24 = (u64)(t5 + 0x8ull);  // cold
                                u64 r9 = Fn_PassesThreshold8CDD40(t23, t24);  // cold
                                if ((((u32)r9 >> 0) & 1) != 0) {  // cold
                                    At<u8>((void*)r0, 0x427) = 0x1;  // cold
                                    m0 = r9;  // cold
                                    break;
                                } else {
                                    m0 = r9;  // cold
                                    break;
                                }
                            } else {
                                u64 t25 = (u64)(t5 + 0x1Cull);
                                u64 t26 = (u64)(t5 + 0x8ull);
                                u64 r10 = Fn_71005939F0(t25, t26);
                                if ((((u32)r10 >> 0) & 1) != 0) {
                                    At<u8>((void*)r0, 0x427) = 0x1;
                                    m0 = r10;
                                    break;
                                } else {
                                    u64 r11 = Fn_BelowThresholdA8A560(t25, t26);
                                    if ((((u32)r11 >> 0) & 1) == 0) {
                                        m0 = r11;
                                        break;
                                    } else {
                                        At<u8>((void*)r0, 0x427) = 0x1;
                                        m0 = r11;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u8*)l1 + 0x90 != (u8*)e2) {
                            f32 nl0 = t20;
                            u64 nl1 = (u64)((u64)l1 + 0x90);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = r1;
                            break;
                        }
                    }
                }
            }
            m7 = m0;
        }
        m12 = m7;
    }

}
