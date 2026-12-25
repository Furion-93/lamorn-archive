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

extern const u32 G_71013BE5EC __asm__("g_71013BE5EC");
extern const u32 G_71013BE688 __asm__("g_71013BE688");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj13578D8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    u8 mUnk104;  // 0x104
};

void Init13578D8(Obj13578D8* self, u8* a1, f32 f0);

// 0x71013578D8
void Init13578D8(Obj13578D8* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x8);
    u64 v4 = At<u64>((void*)v3, 0x1A8);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x18);
    u64 r0 = ((u64 (*)(u64))v6)(v4);
    f32 v7 = At<f32>((void*)v1, 0xC);
    f32 v8 = At<f32>((void*)r0, 0xC);
    f32 t1 = v7 - v8;
    f32 v9 = At<f32>((void*)v1, 0x1C);
    f32 v10 = At<f32>((void*)r0, 0x1C);
    f32 v11 = At<f32>((void*)r0, 0x2C);
    u32 v12 = (u32)self->mUnk104;
    f32 t2 = v9 - v10;
    f32 v13 = At<f32>((void*)v1, 0x2C);
    f32 t3 = v13 - v11;
    f32 t4 = t2 * t2;
    f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
    f32 v14 = self->mUnk100;
    f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
    if (!(t6 > v14)) {
        if (!(v12 != 0)) {
            u64 v15 = self->mUnk20;
            u32 v16 = G_71013BE5EC;
            u32 v17 = self->mUnk18;
            At<u32>(loc8, 0x0) = v17;
            u64 v18 = At<u64>((void*)v15, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats4f r1 = Fn_memcpy((loc8 + 0x4), v18, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            for (;;) {
                u32 t7 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 + 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v19 = self->mUnk10;
            u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x30);
            if (!((u32)v20 == 0)) {
                u64 v21 = At<u64>((void*)v19, 0x38);
                u64 t11 = (u64)(v20 << 6);
                f32 l0 = r1.f0;
                f32 l1 = r1.f1;
                f32 l2 = r1.f2;
                f32 l3 = r1.f3;
                u64 l4 = 0x0;
                u64 l5 = v21;
                u64 l6 = t11;
                for (;;) {
                    u32 v22 = At<u32>((void*)l5, 0x0);
                    u64 m6;
                    if (v22 != v16) {
                        m6 = l4;
                    } else {
                        Pair2 p2 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m6 = y2;
                    }
                    u64 t12 = (u64)(l6 - 0x40ull);
                    if (l6 != 0x40ull) {
                        u64 nl4 = m6;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                        u64 nl6 = t12;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v23 = At<u64>(loc8, 0x40);
            u32 m20;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 - 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    m20 = t14;
                    break;
                }
            }
            if ((s32)m20 <= (s32)0x0u) {
                u64 v24 = At<u64>(loc8, 0x40);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                ((void (*)(u64))v26)(v24);
            }
            self->mUnk104 = 0x1;
        }
    } else {
        if (!(v12 == 0)) {
            u64 v27 = self->mUnk20;
            u32 v28 = G_71013BE688;
            u32 v29 = self->mUnk18;
            At<u32>(loc8, 0x0) = v29;
            u64 v30 = At<u64>((void*)v27, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats4f r4 = Fn_memcpy((loc8 + 0x4), v30, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            for (;;) {
                u32 t17 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t18 = (u32)(t17 + 0x1u);
                u32 t19 = t17;
                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t20 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v31 = self->mUnk10;
            u64 v32 = (u64)(s32)At<u32>((void*)v31, 0x30);
            if (!((u32)v32 == 0)) {
                u64 v33 = At<u64>((void*)v31, 0x38);
                u64 t21 = (u64)(v32 << 6);
                f32 l7 = r4.f0;
                f32 l8 = r4.f1;
                f32 l9 = r4.f2;
                f32 l10 = r4.f3;
                u64 l11 = 0x0;
                u64 l12 = v33;
                u64 l13 = t21;
                for (;;) {
                    u32 v34 = At<u32>((void*)l12, 0x0);
                    u64 m38;
                    if (v34 != v28) {
                        m38 = l11;
                    } else {
                        Pair2 p5 = Fn_FireConnection(self, a1, l12, (loc8 + 0x38), (loc8 + 0x0));
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m38 = y5;
                    }
                    u64 t22 = (u64)(l13 - 0x40ull);
                    if (l13 != 0x40ull) {
                        u64 nl11 = m38;
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                        u64 nl13 = t22;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v35 = At<u64>(loc8, 0x40);
            u32 m52;
            for (;;) {
                u32 t23 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                u32 t24 = (u32)(t23 - 0x1u);
                u32 t25 = t23;
                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t26 != 0) {
                    continue;
                } else {
                    m52 = t24;
                    break;
                }
            }
            if ((s32)m52 <= (s32)0x0u) {
                u64 v36 = At<u64>(loc8, 0x40);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64))v38)(v36);
            }
            self->mUnk104 = 0x0;
        }
    }
    u64 v39 = (u64)(s32)self->mUnkE0;
    if (!((u32)v39 == 0)) {
        u64 v40 = self->mUnkE8;
        f32 t27 = -(f0);
        u64 t28 = (u64)(v39 + (v39 << 2));
        u64 t29 = (u64)(t28 << 4);
        u64 l14 = t29;
        u64 l15 = (u64)(u64)(u8*)v40 + 0x10;
        for (;;) {
            f32 v41 = At<f32>((void*)l15, 0x0);
            f32 v42 = At<f32>((void*)l15, 0x4);
            f32 t30 = __builtin_fabsf(v41 - v42);
            f32 m82;
            if (t30 < 3.0517578125e-05f) {
                At<f32>((void*)l15, 0x0) = v42;
                m82 = v42;
            } else {
                f32 m79;
                if (v41 < v42) {
                    f32 v43 = self->mUnkF8;
                    f32 m71;
                    if (!(v43 > 0.0f)) {
                        m71 = v42;
                    } else {
                        f32 t31 = __builtin_elementwise_fma(f0, v43, v41);
                        f32 t32 = v42 - t31;
                        f32 t33 = (t32 >= 0.0f) ? t31 : v42;
                        m71 = t33;
                    }
                    At<f32>((void*)l15, 0x0) = m71;
                    m79 = m71;
                } else {
                    f32 m76;
                    if (!(v41 > v42)) {
                        m76 = v41;
                    } else {
                        f32 v44 = self->mUnkFC;
                        f32 m74;
                        if (!(v44 > 0.0f)) {
                            m74 = v42;
                        } else {
                            f32 t34 = __builtin_elementwise_fma(t27, v44, v41);
                            f32 t35 = v42 - t34;
                            f32 t36 = (t35 >= 0.0f) ? v42 : t34;
                            m74 = t36;
                        }
                        At<f32>((void*)l15, 0x0) = m74;
                        m76 = m74;
                    }
                    m79 = m76;
                }
                m82 = m79;
            }
            Fn_710034AC44((u8*)l15 - 0x8, m82);
            u64 t37 = (u64)(l14 - 0x50ull);
            if (l14 != 0x50ull) {
                u64 nl14 = t37;
                u64 nl15 = (u64)(u64)(u8*)l15 + 0x50;
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                break;
            }
        }
    }
}
