// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F6D2C(u64, u64) __asm__("Fn_71001F6D2C");
u64 Fn_71001F6F2C(u64) __asm__("Fn_71001F6F2C");

struct ObjB8F160 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x168];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x50];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
};

u64 InitB8F160(ObjB8F160* self, u8* a1, u64 a2, f64 f0);

// 0x7100B8F160
u64 InitB8F160(ObjB8F160* self, u8* a1, u64 a2, f64 f0) {
    alignas(4) u8 loc4[0x6C];
    u64 v0 = self->mUnk18;
    u64 v1 = self->mUnk38;
    u32 v2 = At<u32>((void*)v0, 0xB0);
    u64 t0 = (u64)((u64)v2 & 0x7FFull);
    u64 t1 = (u64)&((f32*)(v1))[t0];
    u32 v3 = At<u32>((void*)v0, 0xA8);
    u32 v4 = At<u32>((void*)v0, 0xAC);
    u64 t2 = (u64)((u64)v4 & 0x7FFull);
    u64 t3 = (u64)((u64)v3 & 0x7FFull);
    u64 t4 = (u64)&((f32*)(v1))[t2];
    u64 t5 = (u64)&((f32*)(v1))[t3];
    f32 v5 = At<f32>((void*)t4, 0x0);
    f32 m16;
    u64 m28;
    if (!(v5 == 1.0f)) {
        m16 = 1.0f;
        goto tail0;
    }
    {
        f32 v6 = At<f32>((void*)t4, 0x4);
        if (!(v6 == 0.0f)) {
            m16 = 1.0f;
            goto tail0;
        }
        f32 v7 = At<f32>((void*)t4, 0x8);
        if (!(v7 == 0.0f)) {
            m16 = 1.0f;
            goto tail0;
        }
        f32 v8 = At<f32>((void*)t4, 0xC);
        if (!(v8 == 0.0f)) {
            m16 = 1.0f;
            goto tail0;
        }
        f32 v9 = At<f32>((void*)t1, 0x0);
        if (!(v9 == 1.0f)) {
            m16 = 1.0f;
            goto tail0;
        }
        f32 v10 = At<f32>((void*)t1, 0x4);
        if (!(v10 == 1.0f)) {
            m16 = 1.0f;
            goto tail0;
        }
        f32 v11 = At<f32>((void*)t1, 0x8);
        if (!(v11 == 1.0f)) {
            m16 = 1.0f;
            goto tail0;
        }
        f32 v12 = At<f32>((void*)t5, 0x0);
        if (!(v12 == 0.0f)) {
            m16 = v12;
            goto tail0;
        }
        f32 v13 = At<f32>((void*)t5, 0x4);
        if (!(v13 == 0.0f)) {
            m16 = v13;
            goto tail0;
        }
        f32 v14 = At<f32>((void*)t5, 0x8);
        if (!(v14 == 0.0f)) {
            m16 = v14;
            goto tail0;
        }
        u64 v15 = (u64)(s32)self->mUnk200;
        u64 m12;
        if ((u32)v15 == 0) {
            m12 = (u64)(u64)self;
        } else {
            u64 t6 = (u64)(v15 << 4);
            u64 v16 = self->mUnk208;
            u64 m8;
            f32 l0 = v14;
            f32 l1 = v11;
            u64 l2 = (u64)(u64)self;
            u64 l3 = t6;
            u64 l4 = (u64)((u64)v16 + 0x8);
            for (;;) {
                u64 v17 = (u64)(s32)At<u32>((void*)l4, -0x8);
                u64 m5;
                if ((u32)((u32)v17 + 0x1u) == 0) {
                    m5 = l2;
                } else {
                    u64 v18 = At<u64>((void*)l4, 0x0);
                    u64 m2;
                    if (v18 == 0) {
                        m2 = v18;
                    } else {
                        u64 v19 = self->mUnk1A8;
                        u64 t7 = (u64)(v19 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x48u);
                        u64 t8 = (u64)(t7 + 0x8ull);
                        u64 v20 = At<u64>((void*)v18, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x100);
                        u64 r0 = ((u64 (*)(u64, u64, f32, f32))v21)(v18, t8, l0, l1);
                        m2 = r0;
                    }
                    m5 = m2;
                }
                u64 t9 = (u64)(l3 - 0x10ull);
                if (l3 == 0x10ull) {
                    m8 = m5;
                    break;
                } else {
                    u64 nl2 = m5;
                    u64 nl3 = t9;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m12 = m8;
        }
        m28 = m12;
        goto tail9;
    }
    tail0:;
    {
        u64 v22 = (u64)(s32)self->mUnk200;
        u64 m26;
        if ((u32)v22 != 0) {
            u64 t10 = (u64)(v22 << 4);
            u64 v23 = self->mUnk208;
            u64 m23;
            f32 l5 = m16;
            u64 l6 = (u64)(u64)self;
            u64 l7 = t10;
            u64 l8 = (u64)((u64)v23 + 0x8);
            for (;;) {
                u64 v24 = (u64)(s32)At<u32>((void*)l8, -0x8);
                u64 m21;
                if ((u32)((u32)v24 + 0x1u) == 0) {
                    m21 = l6;
                } else {
                    u64 v25 = At<u64>((void*)l8, 0x0);
                    u64 m19;
                    if (v25 == 0) {
                        m19 = v25;
                    } else {
                        u64 v26 = self->mUnk1A8;
                        u64 t11 = (u64)(v26 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x48u);
                        f32 v27 = At<f32>((void*)t1, 0x0);
                        f32 v28 = At<f32>((void*)t1, 0x4);
                        f32 v29 = At<f32>((void*)t4, 0x0);
                        f32 v30 = At<f32>((void*)t4, 0x4);
                        f32 v31 = At<f32>((void*)t11, 0x8);
                        f32 v32 = At<f32>((void*)t11, 0xC);
                        f32 t12 = v28 * v32;
                        f32 v33 = At<f32>((void*)t11, 0x10);
                        f32 t13 = v27 * v31;
                        f32 v34 = At<f32>((void*)t1, 0x8);
                        f32 t14 = t12 * v30;
                        f32 t15 = v34 * v33;
                        f32 t16 = __builtin_elementwise_fma(v29, t15, t14);
                        f32 v35 = At<f32>((void*)t4, 0x8);
                        f32 v36 = At<f32>((void*)t4, 0xC);
                        f32 t17 = t12 * v35;
                        f32 t18 = __builtin_elementwise_fma(v30, t13, t17);
                        f32 t19 = t15 * v35;
                        f32 t20 = __builtin_elementwise_fma(v29, t13, t19);
                        f32 t21 = t13 * v36;
                        f32 t22 = __builtin_elementwise_fma(v29, t12, t21);
                        f32 t23 = __builtin_elementwise_fma(-(t15), v30, t22);
                        f32 t24 = __builtin_elementwise_fma(v36, t15, t18);
                        f32 t25 = __builtin_elementwise_fma(-(t12), v36, t20);
                        f32 t26 = __builtin_elementwise_fma(-(t13), v35, t16);
                        f32 t27 = v30 * t24;
                        f32 t28 = __builtin_elementwise_fma(t25, v29, t27);
                        f32 t29 = v35 * t24;
                        f32 t30 = __builtin_elementwise_fma(t23, v29, t29);
                        f32 t31 = v36 * t24;
                        f32 t32 = __builtin_elementwise_fma(t26, v29, t31);
                        [[gnu::nodebug]] f32 t33 = __builtin_elementwise_fma(-(t23), v36, t28);
                        [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(-(t26), v30, t30);
                        [[gnu::nodebug]] f32 t35 = __builtin_elementwise_fma(-(t25), v35, t32);
                        f32 t36 = __builtin_elementwise_fma(v35, t26, t33);
                        f32 t37 = __builtin_elementwise_fma(v36, t25, t34);
                        [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(v30, t23, t35);
                        f32 v37 = At<f32>((void*)t5, 0x0);
                        f32 v38 = At<f32>((void*)t5, 0x4);
                        f32 t39 = v37 + t36;
                        f32 v39 = At<f32>((void*)t5, 0x8);
                        f32 t40 = v38 + t37;
                        f32 t41 = v39 + t38;
                        At<f32>(loc4, 0x0) = t39;
                        At<f32>(loc4, 0x4) = t40;
                        At<f32>(loc4, 0x8) = t41;
                        u64 v40 = At<u64>((void*)v25, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x100);
                        u64 r1 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v41)(v25, (loc4 + 0x0), t41, t39, t40, v39, v38, v30, v29, t24);
                        m19 = r1;
                    }
                    m21 = m19;
                }
                u64 t42 = (u64)(l7 - 0x10ull);
                if (l7 == 0x10ull) {
                    m23 = m21;
                    break;
                } else {
                    u64 nl6 = m21;
                    u64 nl7 = t42;
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
            m26 = m23;
        } else {
            m26 = (u64)(u64)self;
        }
        m28 = m26;
    }
    tail9:;
    u64 v42 = (u64)(s32)self->mUnk200;
    u64 m53;
    if ((u32)v42 != 0) {
        u64 t43 = (u64)(v42 << 4);
        u64 v43 = self->mUnk208;
        u64 t44 = (u64)((u64)a2 & 0xFFull);
        u64 m49;
        u64 l9 = m28;
        u64 l10 = t43;
        u64 l11 = (u64)((u64)v43 + 0x8);
        for (;;) {
            u64 v44 = At<u64>((void*)l11, 0x0);
            u64 m46;
            if (v44 == 0) {
                m46 = l9;
            } else {
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x30);
                u64 r2 = ((u64 (*)(u64, u64, f64, f32))v46)(v44, t44, f0, JUNK_S(1));
                u32 v47 = (u32)At<u8>((void*)v44, 0xCC);
                u64 m42;
                if (((v47 >> 2) & 1) != 0) {
                    u64 v48 = At<u64>((void*)l11, 0x0);
                    At<u64>((void*)l11, 0x0) = 0x0;
                    u8 t45 = __atomic_load_n((u8*)((u8*)v48 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m36;
                    if ((((u32)t45 >> 0) & 1) != 0) {
                        u64 r3 = Fn_71001F6F2C(v48);
                        m36 = r3;
                    } else {
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x1C8);
                        ((void (*)(u64))v50)(v48);
                        u64 v51 = At<u64>((void*)v48, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x1E0);
                        ((void (*)(u64))v52)(v48);
                        u64 v53 = At<u64>((void*)v48, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x1D0);
                        Pair2 p6 = ((Pair2 (*)(u64))v54)(v48);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 r7 = Fn_71001F6D2C(v48, y6);
                        m36 = r7;
                    }
                    At<u8>(a1, 0xB8) = 0x1;
                    m42 = m36;
                } else {
                    m42 = r2;
                }
                m46 = m42;
            }
            u64 t46 = (u64)(l10 - 0x10ull);
            if (l10 == 0x10ull) {
                m49 = m46;
                break;
            } else {
                u64 nl9 = m46;
                u64 nl10 = t46;
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        m53 = m49;
    } else {
        m53 = m28;
    }
    return m53;
}
