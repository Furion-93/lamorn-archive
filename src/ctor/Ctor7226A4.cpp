// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D6320[] __asm__("g_71013D6320");
void Fn_71007228BC(u64, void*, f32, f32) __asm__("Fn_71007228BC");
Pair2 Fn_FlaggedU32Table_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
void Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_b5_Object301C94(u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj7226A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x13C];
    f32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x5];
    u8 mUnk1C1;  // 0x1C1
};

u32 Fn_71007226A4(Obj7226A4* self, u64 a1) __asm__("Fn_71007226A4");

// 0x71007226A4
u32 Fn_71007226A4(Obj7226A4* self, u64 a1) {
    alignas(16) u8 frame[0x6110];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x272);
    u32 m92;
    if (v1 == 0) {
        m92 = 0x0;
    } else {
        u32 v2 = (u32)self->mUnk1C1;
        u32 m85;
        if (v2 != 0) {
            m85 = 0x1;
        } else {
            u32 v3 = self->mUnk78;
            u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            ((void (*)(u64))v6)(v4);
            u64 v7 = At<u64>((void*)v4, 0x960);
            u32 m77;
            if (v7 == 0) {
                m77 = 0x0;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v7, 0x6108);
                u32 m68;
                if ((v8 != 0x0u) ? v9 == 0x0ull : 1) {
                    m68 = 0x0;
                } else {
                    f32 v10 = self->mUnk1B8;
                    u64 v11 = At<u64>((void*)v7, 0x6110);
                    u64 t3 = (u64)(v7 + 0x6104ull);
                    u32 m59;
                    u64 l0 = v9;
                    for (;;) {
                        f32 v12 = At<f32>((void*)l0, 0x600);
                        if (!(v12 >= v10)) {
                            m59 = 0x0;
                            break;
                        } else {
                            f32 v13 = At<f32>((void*)l0, 0x4D0);
                            if (v13 > 0.0f) {
                                u64 v14 = self->mUnk30;
                                At<u32>(frame, 0x8) = 0x0;
                                f32 v15 = At<f32>((void*)v14, 0x25C);
                                Fn_71007228BC(v7, (frame + 0x8), v10, v15);
                                u64 v16 = (u64)(s32)At<u32>(frame, 0x8);
                                if ((u32)v16 != 0) {
                                    u64 t4 = (u64)((u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x610u);
                                    f32 m8;
                                    u64 m9;
                                    u64 m10;
                                    f32 l1 = 0.0f;
                                    u64 l2 = 0x0;
                                    for (;;) {
                                        u64 t5 = (u64)((u64)(u64)((frame + 0x8)) + l2);
                                        u64 t6 = (u64)(t5 + 0xA8ull);
                                        Pair2 p2 = Fn_FlaggedU32Table_IsFlagged(t6, G_71013D6320);
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        f32 m3;
                                        if ((((u32)r2 >> 0) & 1) != 0) {
                                            m3 = l1;
                                        } else {
                                            u32 v17 = (u32)At<u8>((void*)t5, 0x90);
                                            f32 m1;
                                            if (((v17 >> 6) & 1) != 0) {
                                                m1 = l1;
                                            } else {
                                                f32 v18 = At<f32>((void*)t5, 0x4D8);
                                                f32 t7 = l1 + v18;
                                                m1 = t7;
                                            }
                                            m3 = m1;
                                        }
                                        if (t4 != (u64)(u64)((u8*)l2 + 0x610)) {
                                            f32 nl1 = m3;
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x610;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m8 = m3;
                                            m9 = r2;
                                            m10 = y2;
                                            break;
                                        }
                                    }
                                    u64 v19 = self->mUnk30;
                                    u32 v20 = At<u32>(frame, 0x8);
                                    f32 v21 = At<f32>((void*)v19, 0x258);
                                    u32 t8 = (u32)((m8 >= v21) ? 1 : 0);
                                    if ((s32)v20 < (s32)0x1u) {
                                        m59 = t8;
                                        break;
                                    } else {
                                        f32 l3 = v21;
                                        u64 l4 = m9;
                                        u64 l5 = m10;
                                        u64 l6 = 0x0;
                                        for (;;) {
                                            u64 t9 = (u64)((u64)(u64)((frame + 0x10)) + l6 * 0x610ull);
                                            u64 v22 = At<u64>((void*)t9, 0x5F8);
                                            u64 t10 = (u64)(t9 + 0x5F8ull);
                                            u32 m12;
                                            for (;;) {
                                                u32 t11 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t12 = (u32)(t11 - 0x1u);
                                                u32 t13 = t11;
                                                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t14 != 0) {
                                                    continue;
                                                } else {
                                                    m12 = t12;
                                                    break;
                                                }
                                            }
                                            if ((s32)m12 <= (s32)0x0u) {
                                                u64 v23 = At<u64>((void*)t10, 0x0);
                                                u64 v24 = At<u64>((void*)v23, 0x0);
                                                u64 v25 = At<u64>((void*)v24, 0x8);
                                                ((void (*)(u64, f32))v25)(v23, l3);
                                            }
                                            u64 t15 = (u64)((u64)(u64)((frame + 0x10)) + l6 * 0x610ull);
                                            u64 v26 = At<u64>((void*)t15, 0x5C8);
                                            Fn_Free(v26);
                                            u64 v27 = At<u64>((void*)t15, 0x580);
                                            Fn_Free(v27);
                                            f32 r6 = Fn_b5_Object301C94(t9);
                                            u64 v28 = (u64)(s32)At<u32>(frame, 0x8);
                                            if ((s64)(u64)(u64)((u8*)l6 + 0x1) >= (s64)v28) {
                                                break;
                                            } else {
                                                f32 nl3 = r6;
                                                u64 nl4 = 0x0;
                                                u64 nl5 = 0x0;
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            }
                                        }
                                        m59 = t8;
                                        break;
                                    }
                                } else {
                                    u64 v29 = self->mUnk30;
                                    f32 v30 = At<f32>((void*)v29, 0x258);
                                    u32 t16 = (u32)((v30 <= 0.0f) ? 1 : 0);
                                    m59 = t16;
                                    break;
                                }
                            } else {
                                f32 v31 = At<f32>((void*)l0, 0x4B0);
                                if (v31 > 0.0f) {
                                    u64 v32 = self->mUnk30;
                                    At<u32>(frame, 0x8) = 0x0;
                                    f32 v33 = At<f32>((void*)v32, 0x25C);
                                    Fn_71007228BC(v7, (frame + 0x8), v10, v33);
                                    u64 v34 = (u64)(s32)At<u32>(frame, 0x8);
                                    if ((u32)v34 != 0) {
                                        u64 t17 = (u64)((u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x610u);
                                        f32 m34;
                                        u64 m35;
                                        u64 m36;
                                        f32 l7 = 0.0f;
                                        u64 l8 = 0x0;
                                        for (;;) {
                                            u64 t18 = (u64)((u64)(u64)((frame + 0x8)) + l8);
                                            u64 t19 = (u64)(t18 + 0xA8ull);
                                            Pair2 p8 = Fn_FlaggedU32Table_IsFlagged(t19, G_71013D6320);
                                            u64 r8 = p8.x;
                                            u64 y8 = p8.y;
                                            f32 m29;
                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                m29 = l7;
                                            } else {
                                                u32 v35 = (u32)At<u8>((void*)t18, 0x90);
                                                f32 m27;
                                                if (((v35 >> 6) & 1) != 0) {
                                                    m27 = l7;
                                                } else {
                                                    f32 v36 = At<f32>((void*)t18, 0x4D8);
                                                    f32 t20 = l7 + v36;
                                                    m27 = t20;
                                                }
                                                m29 = m27;
                                            }
                                            if (t17 != (u64)(u64)((u8*)l8 + 0x610)) {
                                                f32 nl7 = m29;
                                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x610;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                m34 = m29;
                                                m35 = r8;
                                                m36 = y8;
                                                break;
                                            }
                                        }
                                        u64 v37 = self->mUnk30;
                                        u32 v38 = At<u32>(frame, 0x8);
                                        f32 v39 = At<f32>((void*)v37, 0x258);
                                        u32 t21 = (u32)((m34 >= v39) ? 1 : 0);
                                        if ((s32)v38 < (s32)0x1u) {
                                            m59 = t21;
                                            break;
                                        } else {
                                            f32 l9 = v39;
                                            u64 l10 = m35;
                                            u64 l11 = m36;
                                            u64 l12 = 0x0;
                                            for (;;) {
                                                u64 t22 = (u64)((u64)(u64)((frame + 0x10)) + l12 * 0x610ull);
                                                u64 v40 = At<u64>((void*)t22, 0x5F8);
                                                u64 t23 = (u64)(t22 + 0x5F8ull);
                                                u32 m38;
                                                for (;;) {
                                                    u32 t24 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t25 = (u32)(t24 - 0x1u);
                                                    u32 t26 = t24;
                                                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t27 != 0) {
                                                        continue;
                                                    } else {
                                                        m38 = t25;
                                                        break;
                                                    }
                                                }
                                                if ((s32)m38 <= (s32)0x0u) {
                                                    u64 v41 = At<u64>((void*)t23, 0x0);
                                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                                    u64 v43 = At<u64>((void*)v42, 0x8);
                                                    ((void (*)(u64, f32))v43)(v41, l9);
                                                }
                                                u64 t28 = (u64)((u64)(u64)((frame + 0x10)) + l12 * 0x610ull);
                                                u64 v44 = At<u64>((void*)t28, 0x5C8);
                                                Fn_Free(v44);
                                                u64 v45 = At<u64>((void*)t28, 0x580);
                                                Fn_Free(v45);
                                                f32 r12 = Fn_b5_Object301C94(t22);
                                                u64 v46 = (u64)(s32)At<u32>(frame, 0x8);
                                                if ((s64)(u64)(u64)((u8*)l12 + 0x1) >= (s64)v46) {
                                                    break;
                                                } else {
                                                    f32 nl9 = r12;
                                                    u64 nl10 = 0x0;
                                                    u64 nl11 = 0x0;
                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                }
                                            }
                                            m59 = t21;
                                            break;
                                        }
                                    } else {
                                        u64 v47 = self->mUnk30;
                                        f32 v48 = At<f32>((void*)v47, 0x258);
                                        u32 t29 = (u32)((v48 <= 0.0f) ? 1 : 0);
                                        m59 = t29;
                                        break;
                                    }
                                } else {
                                    u64 rt0 = v7 + 0x4;
                                    u64 t30 = (u64)(((u8*)((u8*)l0 + 0x610) == (u8*)t3) ? rt0 : (u64)(u64)((u8*)l0 + 0x610));
                                    if (t30 != v11) {
                                        l0 = t30;
                                        continue;
                                    } else {
                                        m59 = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m68 = m59;
                }
                m77 = m68;
            }
            m85 = m77;
        }
        m92 = m85;
    }
    return m92;
}
