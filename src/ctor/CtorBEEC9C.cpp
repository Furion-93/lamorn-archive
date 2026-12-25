// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71001061E4(void*, u64, u64, void*) __asm__("Fn_71001061E4");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjBEEC9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x168];
    u32 mUnk184;  // 0x184
    u8 mPad188[0x8];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x18];
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x58];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0x4];
    u32 mUnk230;  // 0x230
    u8 mPad234[0x24];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0xC];
    u64 mUnk268;  // 0x268
    u8 mPad270[0xC0];
    u32 mUnk330;  // 0x330
    u8 mPad334[0x4];
    u64 mUnk338;  // 0x338
};

void InitBEEC9C(ObjBEEC9C* self, u64 a1, f32 f0);

// 0x7100BEEC9C
void InitBEEC9C(ObjBEEC9C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = (u64)(s32)self->mUnk228;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk268;
        f32 v2 = At<f32>(G_71013BE6E8, 0);
        u64 v3 = (u64)Got_7101822E08;
        u64 t0 = (u64)&((u16*)(v1))[v0];
        At<u64>(frame, 0x88) = t0;
        u64 l2 = 0x30;
        u64 l3 = v1;
        for (;;) {
            u32 v4 = (u32)At<u16>((void*)l3, 0x0);
            u64 v5 = self->mUnk1B8;
            u64 t1 = (u64)(v5 + (u64)(u64)(u32)v4 * (u64)(u64)(u32)(u32)l2);
            u32 v6 = self->mUnk190;
            u64 t2 = (u64)(((s32)v6 > (s32)v4) ? t1 : (u64)(u64)G_71013C0168);
            Fn_memcpy((frame + 0x40), t2, 0x30);
            u64 v7 = self->mUnk198;
            u64 t3 = (u64)&((f32*)(v7))[(u64)v4];
            u32 v8 = At<u32>((void*)t3, 0x0);
            u64 m28;
            if (v8 != 0x1u) {
                m28 = v7;
            } else {
                u64 v9 = self->mUnk1C8;
                u32 v10 = self->mUnk1C0;
                u64 m13;
                if (v10 == 0) {
                    u64 t4 = (u64)&((u16*)(v9))[(u64)(s32)v10];
                    u64 m2;
                    if (v9 == t4) {
                        m2 = v5;
                    } else {
                        u32 m1;
                        u64 m0;
                        if ((u64)(u64)((u8*)v9 + 0x2) == t4) {
                            m1 = v10;
                            m0 = v5;
                        } else {
                            u32 t5 = (u32)(v10 - 0x1u);
                            u64 t6 = (u64)&((u16*)(v9))[(u64)(s32)t5];
                            u32 v11 = (u32)At<u16>((void*)t6, 0x0);
                            At<u16>((void*)v9, 0x0) = (u16)v11;
                            u32 v12 = self->mUnk1C0;
                            u64 v13 = self->mUnk1B8;
                            m1 = v12;
                            m0 = v13;
                        }
                        u32 t7 = (u32)(m1 - 0x1u);
                        self->mUnk1C0 = t7;
                        m2 = m0;
                    }
                    m13 = m2;
                } else {
                    u64 t8 = (u64)(s32)v10;
                    u64 t9 = (u64)(t8 << 1);
                    u64 m9;
                    u64 l4 = v9;
                    u64 l5 = t9;
                    for (;;) {
                        u32 v14 = (u32)At<u16>((void*)l4, 0x0);
                        if (v14 == v4) {
                            u64 t10 = (u64)&((u16*)(v9))[(u64)(s32)v10];
                            if (l4 == t10) {
                                m9 = v5;
                                break;
                            } else {
                                u32 m5;
                                u64 m4;
                                if ((u64)(u64)((u8*)l4 + 0x2) == t10) {
                                    m5 = v10;
                                    m4 = v5;
                                } else {
                                    u32 t11 = (u32)(v10 - 0x1u);
                                    u64 t12 = (u64)&((u16*)(v9))[(u64)(s32)t11];
                                    u32 v15 = (u32)At<u16>((void*)t12, 0x0);
                                    At<u16>((void*)l4, 0x0) = (u16)v15;
                                    u32 v16 = self->mUnk1C0;
                                    u64 v17 = self->mUnk1B8;
                                    m5 = v16;
                                    m4 = v17;
                                }
                                u32 t13 = (u32)(m5 - 0x1u);
                                self->mUnk1C0 = t13;
                                m9 = m4;
                                break;
                            }
                        } else {
                            u64 t14 = (u64)(l5 - 0x2ull);
                            if (l5 != 0x2ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                                u64 nl5 = t14;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m9 = v5;
                                break;
                            }
                        }
                    }
                    m13 = m9;
                }
                u64 t15 = (u64)(m13 + (u64)(u64)(u32)v4 * (u64)(u64)(u32)(u32)l2);
                f32 v18 = At<f32>((void*)t15, 0xC);
                f32 v19 = At<f32>((void*)t15, 0x1C);
                f32 v20 = At<f32>((void*)t15, 0x2C);
                f32 t16 = v18 * v2;
                u32 m16;
                if (t16 == 0.0f) {
                    m16 = 0x1;
                } else {
                    u32 m15;
                    if (!(t16 >= 0.0f)) {
                        u32 t17 = (u32)(__builtin_floorf(t16) != __builtin_floorf(t16) ? 0 : __builtin_floorf(t16) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t16) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t16));
                        m15 = t17;
                    } else {
                        u32 t18 = (u32)(__builtin_ceilf(t16) != __builtin_ceilf(t16) ? 0 : __builtin_ceilf(t16) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t16) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t16));
                        m15 = t18;
                    }
                    m16 = m15;
                }
                f32 t19 = v19 * v2;
                u32 m18;
                if (t19 == 0.0f) {
                    m18 = 0x1;
                } else {
                    u32 m17;
                    if (!(t19 >= 0.0f)) {
                        u32 t20 = (u32)(__builtin_floorf(t19) != __builtin_floorf(t19) ? 0 : __builtin_floorf(t19) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t19) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t19));
                        m17 = t20;
                    } else {
                        u32 t21 = (u32)(__builtin_ceilf(t19) != __builtin_ceilf(t19) ? 0 : __builtin_ceilf(t19) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t19) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t19));
                        m17 = t21;
                    }
                    m18 = m17;
                }
                f32 t22 = v20 * v2;
                u32 m20;
                if (t22 == 0.0f) {
                    m20 = 0x1;
                } else {
                    u32 m19;
                    if (!(t22 >= 0.0f)) {
                        u32 t23 = (u32)(__builtin_floorf(t22) != __builtin_floorf(t22) ? 0 : __builtin_floorf(t22) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t22) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t22));
                        m19 = t23;
                    } else {
                        u32 t24 = (u32)(__builtin_ceilf(t22) != __builtin_ceilf(t22) ? 0 : __builtin_ceilf(t22) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t22) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t22));
                        m19 = t24;
                    }
                    m20 = m19;
                }
                At<u32>(frame, 0x10) = m20;
                u64 t25 = (u64)((u64)m16 | ((u64)m18 << 32));
                At<u64>(frame, 0x8) = t25;
                Fn_71001061E4((u8*)self + 0xC0, a1, (u64)v4, (frame + 0x8));
                u64 v21 = self->mUnk198;
                m28 = v21;
            }
            u64 t26 = (u64)&((f32*)(m28))[(u64)v4];
            At<u32>((void*)t26, 0x0) = 0x0;
            u32 v22 = self->mUnk184;
            u32 t27 = (u32)(v22 - 0x1u);
            self->mUnk184 = t27;
            u64 v23 = (u64)(s32)self->mUnk330;
            if (!((u32)v23 == 0)) {
                u64 v24 = self->mUnk338;
                u64 t28 = (u64)(v24 + (v23 << 5));
                u64 l7 = v24;
                for (;;) {
                    u64 v25 = At<u64>((void*)l7, 0x0);
                    u64 v26 = At<u64>((void*)l7, 0x8);
                    u64 v27 = At<u64>((void*)l7, 0x10);
                    u64 t29 = (u64)(v25 + (u64)((s64)v27 >> 1));
                    u64 m29;
                    if ((((u32)v27 >> 0) & 1) == 0) {
                        m29 = v26;
                    } else {
                        u64 v28 = At<u64>((void*)t29, 0x0);
                        u64 t30 = (u64)((u8*)v28) + v26;
                        u64 v29 = At<u64>((void*)t30, 0x0);
                        m29 = v29;
                    }
                    ((u64 (*)(u64, u64, u64))m29)(t29, a1, (u64)v4);
                    if ((u64)(u64)((u8*)l7 + 0x20) != t28) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x20;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v30 = self->mUnk18;
            At<u32>(frame, 0x8) = v30;
            At<u8>(frame, 0x3C) = 0x1;
            Floats4f r3 = ((Floats4f (*)(void*, u64, u64))Fn_memcpy)((frame + 0xC), (u64)(u64)(frame + 0x40), 0x30);
            At<u64>(frame, 0x70) = 0x0;
            At<u64>(frame, 0x78) = v3;
            for (;;) {
                u32 t31 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t32 = (u32)(t31 + 0x1u);
                u32 t33 = t31;
                u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t34 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v31 = self->mUnk10;
            u64 v32 = (u64)(s32)At<u32>((void*)v31, 0x30);
            if (!((u32)v32 == 0)) {
                u64 v33 = At<u64>((void*)v31, 0x38);
                u64 t35 = (u64)(v32 << 6);
                u64 l13 = t35;
                u64 l14 = v33;
                for (;;) {
                    u32 v34 = At<u32>((void*)l14, 0x0);
                    if (v34 == 0xC05293D6u) {
                        Pair2 p4 = Fn_FireConnection(self, a1, l14, (frame + 0x70), (frame + 0x8));
                        u64 y4 = p4.y;
                    }
                    u64 t36 = (u64)(l13 - 0x40ull);
                    if (l13 != 0x40ull) {
                        u64 nl13 = t36;
                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x40;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v35 = At<u64>(frame, 0x78);
            u32 m66;
            for (;;) {
                u32 t37 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                u32 t38 = (u32)(t37 - 0x1u);
                u32 t39 = t37;
                u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t40 != 0) {
                    continue;
                } else {
                    m66 = t38;
                    break;
                }
            }
            if ((s32)m66 <= (s32)0x0u) {
                u64 v36 = At<u64>(frame, 0x78);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64))v38)(v36);
            }
            u32 v39 = self->mUnk184;
            if (v39 == 0) {
                Fn_SendStateFrom(self, 0xF3469AC1, a1, (frame + 0x8));
            }
            u64 v40 = At<u64>(frame, 0x88);
            if ((u64)(u64)((u8*)l3 + 0x2) == v40) {
                break;
            } else {
                u64 nl2 = 0x30;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x2;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
    }
    self->mUnk228 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk258 = 0x0;
}
