// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710023CD28(void*, u64, void*, void*) __asm__("Fn_710023CD28");
Result Fn_7100573450(void*, u64) __asm__("Fn_7100573450");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj57328C {
    u8 mPad0[0x570];
    u32 mUnk570;  // 0x570
};

u32 Init57328C(Obj57328C* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1);

// 0x710057328C
u32 Init57328C(Obj57328C* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)At<u8>(a3, 0x30);
    if (v0 != 0) {
        Fn_memcpy((locC + 0x34), a3, 0x30);
    } else {
        new ((locC + 0x34)) Result(Fn_7100573450(self, a1));
    }
    u64 v1 = (u64)(s32)self->mUnk570;
    u64 m7;
    if ((u32)v1 == 0) {
        At<u8>(locC, 0x30) = 0x1;
        Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
        u64 r3 = Fn_710023CD28(self, a1, a2, (locC + 0x0));
        u64 v2 = (u64)(s32)self->mUnk570;
        if (!((s32)(u32)v2 > (s32)0x4u)) {
            u64 v3 = At<u64>(a2, 0x38);
            f32 v4 = At<f32>(locC, 0x40);
            u64 t0 = (u64)((u64)(u64)((u8*)self + 0x574) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x24u);
            u32 t1 = (u32)((u32)r3 & 0x1u);
            f32 v5 = At<f32>(locC, 0x50);
            f32 v6 = At<f32>(locC, 0x60);
            u32 v7 = At<u32>(a2, 0x18);
            u32 v8 = At<u32>((void*)v3, 0x44);
            u64 v9 = At<u64>((void*)v3, 0x3C);
            At<u8>((void*)t0, 0x20) = (u8)t1;
            At<u32>((void*)t0, 0x0) = v7;
            At<f32>((void*)t0, 0x1C) = f0;
            At<f32>((void*)t0, 0x4) = v4;
            At<f32>((void*)t0, 0x8) = v5;
            At<f32>((void*)t0, 0xC) = v6;
            At<u64>((void*)t0, 0x10) = v9;
            At<u32>((void*)t0, 0x18) = v8;
            u32 v10 = self->mUnk570;
            u32 t2 = (u32)(v10 + 0x1u);
            self->mUnk570 = t2;
        }
        m7 = r3;
    } else {
        f32 v11 = At<f32>(locC, 0x40);
        f32 t3 = f1 * f1;
        u64 t4 = (u64)(v1 + (v1 << 3));
        f32 v12 = At<f32>(locC, 0x50);
        u64 t5 = (u64)(t4 << 2);
        f32 v13 = At<f32>(locC, 0x60);
        u64 v14 = At<u64>(a2, 0x38);
        u32 v15 = At<u32>(a2, 0x18);
        u64 m4;
        u64 l0 = 0x0;
        for (;;) {
            u64 t6 = (u64)((u64)(u64)self + l0);
            f32 v16 = At<f32>((void*)t6, 0x590);
            if (!(v16 > 0.0f)) {
                if (t5 != (u64)(u64)((u8*)l0 + 0x24)) {
                    l0 = (u64)(u64)(u8*)l0 + 0x24;
                    continue;
                } else {
                    At<u8>(locC, 0x30) = 0x1;
                    Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
                    u64 r5 = Fn_710023CD28(self, a1, a2, (locC + 0x0));
                    u64 v17 = (u64)(s32)self->mUnk570;
                    if ((s32)(u32)v17 > (s32)0x4u) {
                        m4 = r5;
                        break;
                    } else {
                        u64 v18 = At<u64>(a2, 0x38);
                        f32 v19 = At<f32>(locC, 0x40);
                        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x574) + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x24u);
                        u32 t8 = (u32)((u32)r5 & 0x1u);
                        f32 v20 = At<f32>(locC, 0x50);
                        f32 v21 = At<f32>(locC, 0x60);
                        u32 v22 = At<u32>(a2, 0x18);
                        u32 v23 = At<u32>((void*)v18, 0x44);
                        u64 v24 = At<u64>((void*)v18, 0x3C);
                        At<u8>((void*)t7, 0x20) = (u8)t8;
                        At<u32>((void*)t7, 0x0) = v22;
                        At<f32>((void*)t7, 0x1C) = f0;
                        At<f32>((void*)t7, 0x4) = v19;
                        At<f32>((void*)t7, 0x8) = v20;
                        At<f32>((void*)t7, 0xC) = v21;
                        At<u64>((void*)t7, 0x10) = v24;
                        At<u32>((void*)t7, 0x18) = v23;
                        u32 v25 = self->mUnk570;
                        u32 t9 = (u32)(v25 + 0x1u);
                        self->mUnk570 = t9;
                        m4 = r5;
                        break;
                    }
                }
            } else {
                u32 v26 = At<u32>((void*)t6, 0x574);
                if (v15 != v26) {
                    if (t5 != (u64)(u64)((u8*)l0 + 0x24)) {
                        l0 = (u64)(u64)(u8*)l0 + 0x24;
                        continue;
                    } else {
                        At<u8>(locC, 0x30) = 0x1;
                        Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
                        u64 r7 = Fn_710023CD28(self, a1, a2, (locC + 0x0));
                        u64 v27 = (u64)(s32)self->mUnk570;
                        if ((s32)(u32)v27 > (s32)0x4u) {
                            m4 = r7;
                            break;
                        } else {
                            u64 v28 = At<u64>(a2, 0x38);
                            f32 v29 = At<f32>(locC, 0x40);
                            u64 t10 = (u64)((u64)(u64)((u8*)self + 0x574) + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x24u);
                            u32 t11 = (u32)((u32)r7 & 0x1u);
                            f32 v30 = At<f32>(locC, 0x50);
                            f32 v31 = At<f32>(locC, 0x60);
                            u32 v32 = At<u32>(a2, 0x18);
                            u32 v33 = At<u32>((void*)v28, 0x44);
                            u64 v34 = At<u64>((void*)v28, 0x3C);
                            At<u8>((void*)t10, 0x20) = (u8)t11;
                            At<u32>((void*)t10, 0x0) = v32;
                            At<f32>((void*)t10, 0x1C) = f0;
                            At<f32>((void*)t10, 0x4) = v29;
                            At<f32>((void*)t10, 0x8) = v30;
                            At<f32>((void*)t10, 0xC) = v31;
                            At<u64>((void*)t10, 0x10) = v34;
                            At<u32>((void*)t10, 0x18) = v33;
                            u32 v35 = self->mUnk570;
                            u32 t12 = (u32)(v35 + 0x1u);
                            self->mUnk570 = t12;
                            m4 = r7;
                            break;
                        }
                    }
                } else {
                    f32 v36 = At<f32>((void*)t6, 0x578);
                    f32 t13 = v36 - v11;
                    f32 v37 = At<f32>((void*)t6, 0x57C);
                    f32 v38 = At<f32>((void*)t6, 0x580);
                    f32 t14 = v37 - v12;
                    f32 t15 = v38 - v13;
                    [[gnu::nodebug]] f32 t16 = t14 * t14;
                    [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                    f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                    if (!(t18 <= t3)) {
                        if (t5 != (u64)(u64)((u8*)l0 + 0x24)) {
                            l0 = (u64)(u64)(u8*)l0 + 0x24;
                            continue;
                        } else {
                            At<u8>(locC, 0x30) = 0x1;
                            Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
                            u64 r9 = Fn_710023CD28(self, a1, a2, (locC + 0x0));
                            u64 v39 = (u64)(s32)self->mUnk570;
                            if ((s32)(u32)v39 > (s32)0x4u) {
                                m4 = r9;
                                break;
                            } else {
                                u64 v40 = At<u64>(a2, 0x38);
                                f32 v41 = At<f32>(locC, 0x40);
                                u64 t19 = (u64)((u64)(u64)((u8*)self + 0x574) + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x24u);
                                u32 t20 = (u32)((u32)r9 & 0x1u);
                                f32 v42 = At<f32>(locC, 0x50);
                                f32 v43 = At<f32>(locC, 0x60);
                                u32 v44 = At<u32>(a2, 0x18);
                                u32 v45 = At<u32>((void*)v40, 0x44);
                                u64 v46 = At<u64>((void*)v40, 0x3C);
                                At<u8>((void*)t19, 0x20) = (u8)t20;
                                At<u32>((void*)t19, 0x0) = v44;
                                At<f32>((void*)t19, 0x1C) = f0;
                                At<f32>((void*)t19, 0x4) = v41;
                                At<f32>((void*)t19, 0x8) = v42;
                                At<f32>((void*)t19, 0xC) = v43;
                                At<u64>((void*)t19, 0x10) = v46;
                                At<u32>((void*)t19, 0x18) = v45;
                                u32 v47 = self->mUnk570;
                                u32 t21 = (u32)(v47 + 0x1u);
                                self->mUnk570 = t21;
                                m4 = r9;
                                break;
                            }
                        }
                    } else {
                        f32 v48 = At<f32>((void*)t6, 0x584);
                        f32 v49 = At<f32>((void*)v14, 0x3C);
                        f32 v50 = At<f32>((void*)v14, 0x40);
                        f32 t22 = v48 - v49;
                        f32 v51 = At<f32>((void*)t6, 0x588);
                        f32 v52 = At<f32>((void*)v14, 0x44);
                        f32 t23 = v51 - v50;
                        f32 v53 = At<f32>((void*)t6, 0x58C);
                        f32 t24 = v53 - v52;
                        [[gnu::nodebug]] f32 t25 = t23 * t23;
                        f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
                        f32 t27 = __builtin_elementwise_fma(t24, t24, t26);
                        if (t27 <= t3) {
                            u32 v54 = (u32)At<u8>((void*)t6, 0x594);
                            u32 t28 = (u32)((v54 != 0x0u) ? 1 : 0);
                            m4 = (u64)t28;
                            break;
                        } else {
                            if (t5 != (u64)(u64)((u8*)l0 + 0x24)) {
                                l0 = (u64)(u64)(u8*)l0 + 0x24;
                                continue;
                            } else {
                                At<u8>(locC, 0x30) = 0x1;
                                Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
                                u64 r11 = Fn_710023CD28(self, a1, a2, (locC + 0x0));
                                u64 v55 = (u64)(s32)self->mUnk570;
                                if ((s32)(u32)v55 > (s32)0x4u) {
                                    m4 = r11;
                                    break;
                                } else {
                                    u64 v56 = At<u64>(a2, 0x38);
                                    f32 v57 = At<f32>(locC, 0x40);
                                    u64 t29 = (u64)((u64)(u64)((u8*)self + 0x574) + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x24u);
                                    u32 t30 = (u32)((u32)r11 & 0x1u);
                                    f32 v58 = At<f32>(locC, 0x50);
                                    f32 v59 = At<f32>(locC, 0x60);
                                    u32 v60 = At<u32>(a2, 0x18);
                                    u32 v61 = At<u32>((void*)v56, 0x44);
                                    u64 v62 = At<u64>((void*)v56, 0x3C);
                                    At<u8>((void*)t29, 0x20) = (u8)t30;
                                    At<u32>((void*)t29, 0x0) = v60;
                                    At<f32>((void*)t29, 0x1C) = f0;
                                    At<f32>((void*)t29, 0x4) = v57;
                                    At<f32>((void*)t29, 0x8) = v58;
                                    At<f32>((void*)t29, 0xC) = v59;
                                    At<u64>((void*)t29, 0x10) = v62;
                                    At<u32>((void*)t29, 0x18) = v61;
                                    u32 v63 = self->mUnk570;
                                    u32 t31 = (u32)(v63 + 0x1u);
                                    self->mUnk570 = t31;
                                    m4 = r11;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        m7 = m4;
    }
    u32 t32 = (u32)((u32)m7 & 0x1u);
    return t32;
}
