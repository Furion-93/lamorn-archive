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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4433F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x78];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x38];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mUnk186;  // 0x186
    u8 mPad187[0x1];
    u8 mUnk188;  // 0x188
};

u64 Fn_71004433F4(Obj4433F4* self, u64 a1) __asm__("Fn_71004433F4");

// 0x71004433F4
u64 Fn_71004433F4(Obj4433F4* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk185;
    if (v0 != 0) {
        return (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u32 v2 = self->mUnk18;
        self->mUnk185 = 0x1;
        At<u8>(loc8, 0x34) = 0x1;
        u64 v3 = At<u64>((void*)v1, 0x38);
        At<u32>(loc8, 0x0) = v2;
        Floats4f r0 = Fn_memcpy((loc8 + 0x4), v3, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v4 = self->mUnk10;
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x30);
        if (!((u32)v5 == 0)) {
            u64 v6 = At<u64>((void*)v4, 0x38);
            u64 t4 = (u64)(v5 << 6);
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = 0x0;
            u64 l5 = v6;
            u64 l6 = t4;
            for (;;) {
                u32 v7 = At<u32>((void*)l5, 0x0);
                u64 m6;
                if (v7 == 0x16B0EBF3u) {
                    Pair2 p1 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m6 = y1;
                } else {
                    m6 = l4;
                }
                u64 t5 = (u64)(l6 - 0x40ull);
                if (l6 != 0x40ull) {
                    u64 nl4 = m6;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                    u64 nl6 = t5;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v8 = At<u64>(loc8, 0x40);
        u32 m19;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 - 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                m19 = t7;
                break;
            }
        }
        if ((s32)m19 <= (s32)0x0u) {
            u64 v9 = At<u64>(loc8, 0x40);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
        u32 v12 = (u32)self->mUnk186;
        u32 t10 = (u32)((v12 == 0x0u) ? 0xCF170E3Du : 0xCB61BC41u);
        u64 v13 = self->mUnk20;
        u32 v14 = self->mUnk18;
        u64 v15 = At<u64>((void*)v13, 0x38);
        At<u32>(loc8, 0x0) = v14;
        At<u8>(loc8, 0x34) = 0x1;
        Floats4f r3 = Fn_memcpy((loc8 + 0x4), v15, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
            u32 t11 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = (u32)(t11 + 0x1u);
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v16 = self->mUnk10;
        u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
        if (!((u32)v17 == 0)) {
            u64 v18 = At<u64>((void*)v16, 0x38);
            u64 t15 = (u64)(v17 << 6);
            f32 l7 = r3.f0;
            f32 l8 = r3.f1;
            f32 l9 = r3.f2;
            f32 l10 = r3.f3;
            u64 l11 = 0x0;
            u64 l12 = v18;
            u64 l13 = t15;
            for (;;) {
                u32 v19 = At<u32>((void*)l12, 0x0);
                u64 m31;
                if (v19 == t10) {
                    Pair2 p4 = Fn_FireConnection(self, a1, l12, (loc8 + 0x38), (loc8 + 0x0));
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m31 = y4;
                } else {
                    m31 = l11;
                }
                u64 t16 = (u64)(l13 - 0x40ull);
                if (l13 != 0x40ull) {
                    u64 nl11 = m31;
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                    u64 nl13 = t16;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v20 = At<u64>(loc8, 0x40);
        u32 m45;
        for (;;) {
            u32 t17 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
            u32 t18 = (u32)(t17 - 0x1u);
            u32 t19 = t17;
            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t20 != 0) {
                continue;
            } else {
                m45 = t18;
                break;
            }
        }
        if ((s32)m45 <= (s32)0x0u) {
            u64 v21 = At<u64>(loc8, 0x40);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
        u32 v24 = (u32)self->mUnk1C;
        u32 v25 = (u32)self->mUnk185;
        u32 m55;
        if (v25 != 0) {
            u32 v26 = self->mUnk148;
            u32 t21 = (u32)((v26 != 0x0u) ? 1 : 0);
            m55 = t21;
        } else {
            u32 v27 = (u32)self->mUnk188;
            u32 m54;
            if (v27 != 0) {
                u32 v28 = self->mUnk148;
                u32 t22 = (u32)((v28 != 0x0u) ? 1 : 0);
                m54 = t22;
            } else {
                u32 v29 = (u32)self->mUnk184;
                u32 m53;
                if (v29 == 0) {
                    u64 v30 = self->mUnk30;
                    u32 v31 = (u32)At<u8>((void*)v30, 0x70);
                    u32 m52;
                    if (v31 != 0) {
                        u32 v32 = (u32)At<u8>((void*)v30, 0x71);
                        u32 m51;
                        if (v32 == 0) {
                            m51 = v32;
                        } else {
                            u32 v33 = self->mUnk148;
                            u32 t23 = (u32)((v33 != 0x0u) ? 1 : 0);
                            m51 = t23;
                        }
                        m52 = m51;
                    } else {
                        m52 = 0x0;
                    }
                    m53 = m52;
                } else {
                    u32 v34 = self->mUnk148;
                    u32 t24 = (u32)((v34 != 0x0u) ? 1 : 0);
                    m53 = t24;
                }
                m54 = m53;
            }
            m55 = m54;
        }
        u64 v35 = self->mUnk48;
        u32 t25 = (u32)(v24 & 0xF8u);
        u64 m66;
        if (v35 == 0) {
            u64 v36 = self->mUnk88;
            u64 m60;
            if (v36 == 0) {
                m60 = v36;
            } else {
                u64 v37 = At<u64>((void*)v36, 0x0);
                u32 t26 = (u32)((t25 != 0xD8u) ? 0x0u : m55);
                u64 v38 = At<u64>((void*)v37, 0x10);
                u64 r6 = ((u64 (*)(u64, void*, u32))v38)(v36, (u8*)self + 0x80, (u64)t26);
                m60 = r6;
            }
            m66 = m60;
        } else {
            u64 v39 = At<u64>((void*)v35, 0x0);
            u32 t27 = (u32)((t25 != 0xD8u) ? 0x0u : m55);
            u64 v40 = At<u64>((void*)v39, 0x10);
            u64 r7 = ((u64 (*)(u64, void*, u64))v40)(v35, (u8*)self + 0x40, (u64)t27);
            m66 = r7;
        }
        u32 v41 = (u32)self->mUnk185;
        u32 v42 = (u32)self->mUnk188;
        u32 t28 = (u32)(v41 | v42);
        if (t28 == 0) {
            return m66;
        } else {
            u32 v43 = (u32)self->mUnk1C;
            u32 t29 = (u32)(v43 & 0xF8u);
            if (t29 != 0xD8u) {
                return m66;
            } else {
                u32 v44 = self->mUnk148;
                if (v44 == 0) {
                    return m66;
                } else {
                    u64 v45 = self->mUnkC8;
                    if (v45 == 0) {
                        return v45;
                    } else {
                        u64 v46 = At<u64>((void*)v45, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x10);
                        return ((u64 (*)(u64, void*, u64, u64))v47)(v45, (u8*)self + 0xC0, 0x1, v47);
                    }
                }
            }
        }
    }
}
