// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
void Fn_71001E5DE4(void*, void*) __asm__("Fn_71001E5DE4");
void Fn_71001E6338(void*, u64, void*, void*, void*, void*, void*) __asm__("Fn_71001E6338");
Floats4f Fn_Init1EB460(void*, void*) __asm__("_Z10Init1EB460P9Obj1EB460m");
void Fn_Init1EBC40(void*, u64, void*, f32, f32) __asm__("_Z10Init1EBC40P9Obj1EBC40mmff");
Floats4f Fn_Owner1E93B8_Refresh(u64) __asm__("_ZN11Owner1E93B87RefreshEv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1E58B0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u8 mPad2C[0xC];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x18];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x50];
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    u8 mPadF8[0xA8];
    u8 mUnk1A0;  // 0x1A0
    u8 mPad1A1[0x2F];
    u8 mUnk1D0;  // 0x1D0
};

struct Ret1E58B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x30];
    u32 mUnk5C;  // 0x5C
};

Ret1E58B0 Init1E58B0(Obj1E58B0* self, u64 a1, u64 a2, u32 a3);

// 0x71001E58B0
Ret1E58B0 Init1E58B0(Obj1E58B0* self, u64 a1, u64 a2, u32 a3) {
    alignas(8) u8 loc78[0x318];
    alignas(8) u8 loc8[0x70];
    Ret1E58B0 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x70);
    u64 r0 = ((u64 (*)(void*, u64))v1)(self, a2);
    ret.mUnk00 = 0x0;
    ret.mUnk08 = 0x3F80000000000000;
    ret.mUnk10 = 0x3F8000003F800000;
    ret.mUnk18 = 0x3F800000;
    u64 v2 = At<u64>(G_71013BFAC4, 0);
    u32 v3 = At<u32>(G_71013BFAC4, 0x8);
    u64 v4 = (u64)(s32)self->mUnk18;
    At<u64>(&ret, 0x2C) = 0x0;
    At<u64>(&ret, 0x34) = 0x0;
    At<u64>(&ret, 0x3C) = 0x3F800000;
    ret.mUnk20 = v2;
    ret.mUnk28 = v3;
    At<u64>(&ret, 0x44) = 0x0;
    At<u64>(&ret, 0x4C) = 0x3F800000;
    ret.mUnk5C = 0x3F800000;
    At<u64>(&ret, 0x54) = 0x0;
    if ((u32)v4 == 0) {
        u64 v5 = self->mUnk00;
        u64 v6 = At<u64>((void*)v5, 0x28);
        new (&ret) Result(((Result (*)(void*, u64))v6)(self, v6));
        return ret;
    } else {
        u64 m198;
        if ((u32)a3 != 0x1u) {
            if ((u32)a3 != 0) {
                m198 = r0;
                goto tail0;
            } else {
                u64 v7 = self->mUnk20;
                f32 v8 = At<f32>((void*)v7, 0x1EC);
                f32 v9 = At<f32>((void*)v7, 0x1F0);
                u64 v10 = At<u64>((void*)v7, 0x68);
                Fn_Init1EBC40(&ret, v10, (u8*)v7 + 0x1A4, v8, v9);
                return ret;
            }
        } else {
            if ((u32)v4 != 0x1u) {
                f32 m20;
                f32 m24;
                f32 m28;
                f32 m18;
                f32 m22;
                f32 m19;
                f32 m23;
                f32 m25;
                f32 m26;
                f32 m27;
                if (!((s32)(u32)v4 > (s32)0x0u)) {
                    At<u32>(loc78, 0x2FC) = 0x0;
                    At<u64>(loc78, 0x2F4) = 0x2;
                    m20 = 0.0f;
                    m18 = 0.0f;
                    m19 = 0.0f;
                    goto tail1;
                }
                {
                    f32 v11 = self->mUnk28;
                    f32 t0 = v11 + 0.0f;
                    f32 v12 = self->mUnk38;
                    f32 t1 = t0 + v12;
                    At<f32>(loc78, 0x2F8) = v11;
                    At<f32>(loc78, 0x2FC) = v12;
                    f32 m11;
                    f32 m13;
                    f32 m17;
                    f32 m12;
                    f32 m14;
                    f32 m15;
                    f32 m16;
                    if ((u32)v4 <= 0x2u) {
                        m20 = t1;
                        m18 = v11;
                        m19 = v12;
                        goto tail1;
                    }
                    {
                        f32 v13 = self->mUnk48;
                        f32 t2 = t1 + v13;
                        At<f32>(loc78, 0x300) = v13;
                        f32 m5;
                        f32 m7;
                        f32 m10;
                        f32 m6;
                        f32 m8;
                        f32 m9;
                        if ((u32)v4 == 0x3u) {
                            m11 = t2;
                            m12 = v13;
                            goto tail2;
                        }
                        {
                            f32 v14 = self->mUnk58;
                            f32 t3 = t2 + v14;
                            At<f32>(loc78, 0x304) = v14;
                            f32 m0;
                            f32 m2;
                            f32 m4;
                            f32 m1;
                            f32 m3;
                            if ((u32)v4 <= 0x4u) {
                                m5 = t3;
                                m6 = v14;
                                goto tail3;
                            }
                            {
                                f32 v15 = self->mUnk68;
                                f32 t4 = t3 + v15;
                                At<f32>(loc78, 0x308) = v15;
                                if ((u32)v4 == 0x5u) {
                                    m0 = t4;
                                    m1 = v15;
                                    goto tail4;
                                }
                                f32 v16 = At<f32>(self, 0x78);
                                m2 = t4;
                                m4 = v16;
                                m3 = v15;
                                goto tail5;
                            }
                            tail4:;
                            {
                                m2 = m0;
                                m4 = 0.0f;
                                m3 = m1;
                            }
                            tail5:;
                            m7 = m2;
                            m10 = m4;
                            m8 = v14;
                            m9 = m3;
                            goto tail6;
                        }
                        tail3:;
                        {
                            At<u32>(loc78, 0x308) = 0x0;
                            m7 = m5;
                            m10 = 0.0f;
                            m8 = m6;
                            m9 = 0.0f;
                        }
                        tail6:;
                        m13 = m7;
                        m17 = m10;
                        m14 = v13;
                        m15 = m8;
                        m16 = m9;
                        goto tail7;
                    }
                    tail2:;
                    {
                        At<u32>(loc78, 0x304) = 0x0;
                        At<u32>(loc78, 0x308) = 0x0;
                        m13 = m11;
                        m17 = 0.0f;
                        m14 = m12;
                        m15 = 0.0f;
                        m16 = 0.0f;
                    }
                    tail7:;
                    m24 = m13;
                    m28 = m17;
                    m22 = v11;
                    m23 = v12;
                    m25 = m14;
                    m26 = m15;
                    m27 = m16;
                    goto tail8;
                }
                tail1:;
                {
                    At<u32>(loc78, 0x300) = 0x0;
                    At<u32>(loc78, 0x304) = 0x0;
                    At<u32>(loc78, 0x308) = 0x0;
                    m24 = m20;
                    m28 = 0.0f;
                    m22 = m18;
                    m23 = m19;
                    m25 = 0.0f;
                    m26 = 0.0f;
                    m27 = 0.0f;
                }
                tail8:;
                f32 t5 = m24 + m28;
                At<u64>(loc8, 0x0) = a1;
                At<f32>(loc78, 0x30C) = m28;
                At<u32>(loc78, 0x2F4) = 0x6;
                f32 m30;
                f32 m31;
                if (!(t5 > 0.0f)) {
                    m30 = m22;
                    m31 = m23;
                } else {
                    f32 t6 = m22 / t5;
                    f32 t7 = m23 / t5;
                    At<f32>(loc78, 0x2F8) = t6;
                    At<f32>(loc78, 0x2FC) = t7;
                    f32 t8 = m25 / t5;
                    f32 t9 = m26 / t5;
                    At<f32>(loc78, 0x300) = t8;
                    At<f32>(loc78, 0x304) = t9;
                    f32 t10 = m27 / t5;
                    f32 t11 = m28 / t5;
                    At<f32>(loc78, 0x308) = t10;
                    At<f32>(loc78, 0x30C) = t11;
                    m30 = t10;
                    m31 = t11;
                }
                At<u32>(loc78, 0x2C8) = 0x0;
                u64 t12 = (u64)((u64)((u64)self + 0x20) + (v4 << 4));
                At<u32>(loc78, 0x20) = 0x0;
                At<u64>(loc8, 0x8) = t12;
                u32 m67;
                f32 m56;
                f32 m57;
                f32 m58;
                f32 m59;
                f32 l0 = m30;
                f32 l1 = m31;
                f32 l2 = t5;
                f32 l3 = m25;
                f32 l4 = m26;
                f32 l5 = m27;
                f32 l6 = m28;
                u64 l7 = (u64)((u64)self + 0x20);
                u64 l8 = 0x0;
                for (;;) {
                    u64 v17 = At<u64>((void*)l7, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x68);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x18);
                    u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v20)(v18, l0, l1, l2, l3, l4, l5, l6);
                    u64 v21 = (u64)(s32)At<u32>(loc78, 0x2C8);
                    u64 t13 = (u64)((loc78 + 0x2D0)) + (v21 << 3);
                    At<u64>((void*)t13, 0x0) = r3;
                    u64 v22 = At<u64>((void*)l7, 0x0);
                    u32 v23 = At<u32>(loc78, 0x2C8);
                    u32 v24 = At<u32>((void*)v22, 0x70);
                    u32 t14 = (u32)(v23 + 0x1u);
                    At<u32>(loc78, 0x2C8) = t14;
                    u64 m35;
                    u32 m34;
                    u64 m53;
                    f32 m43;
                    f32 m44;
                    f32 m45;
                    f32 m46;
                    if (!(v24 == 0)) {
                        u64 t18 = (u64)((u64)(s64)(s32)(u32)l8 * (u64)(s64)(s32)0xA8u);
                        u64 t19 = (u64)(s32)(u32)l8;
                        u64 t20 = (u64)((loc78 + 0x28)) + t18;
                        At<u32>((void*)t20, 0x0) = v24;
                        m35 = t19;
                        m34 = v24;
                        goto tail9;
                    }
                    {
                        Floats4f r4 = Fn_Owner1E93B8_Refresh(v22);
                        u32 v25 = At<u32>((void*)v22, 0x70);
                        u64 t15 = (u64)((u64)(s64)(s32)(u32)l8 * (u64)(s64)(s32)0xA8u);
                        u64 t16 = (u64)((loc78 + 0x28)) + t15;
                        At<u32>((void*)t16, 0x0) = v25;
                        if (!(v25 == 0)) {
                            u64 t17 = (u64)(s32)(u32)l8;
                            m35 = t17;
                            m34 = v25;
                            goto tail9;
                        }
                        m53 = l8;
                        m43 = r4.f0;
                        m44 = r4.f1;
                        m45 = r4.f2;
                        m46 = r4.f3;
                        goto tail10;
                    }
                    tail9:;
                    {
                        u64 t21 = (u64)((u64)(u64)((loc78 + 0x28)) + (u64)(s64)(s32)(u32)m35 * (u64)(s64)(s32)0xA8u);
                        u64 t22 = (u64)(s32)m34;
                        u64 t23 = (u64)(t21 + 0x8ull);
                        u64 l9 = t22;
                        u64 l10 = t23;
                        u64 l11 = (u64)((u64)v22 + 0x78);
                        for (;;) {
                            u64 v26 = At<u64>((void*)l11, 0x0);
                            At<u64>((void*)l10, 0x0) = v26;
                            u64 v27 = At<u64>((void*)l11, 0x8);
                            At<u64>((void*)l10, 0x8) = v27;
                            __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 t28 = (u64)(l9 - 0x1ull);
                            if (l9 != 0x1ull) {
                                u64 nl9 = t28;
                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                u64 nl11 = (u64)((u64)l11 + 0x10);
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v28 = At<u32>(loc78, 0x20);
                        m53 = (u64)v28;
                        m43 = 0.0f;
                        m44 = 0.0f;
                        m45 = 0.0f;
                        m46 = 0.0f;
                    }
                    tail10:;
                    u64 v29 = At<u64>(loc8, 0x8);
                    u32 t29 = (u32)((u32)m53 + 0x1u);
                    At<u32>(loc78, 0x20) = t29;
                    if ((u64)((u64)l7 + 0x10) != v29) {
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        u64 nl8 = (u64)t29;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m67 = t29;
                        m56 = m43;
                        m57 = m44;
                        m58 = m45;
                        m59 = m46;
                        break;
                    }
                }
                u64 v30 = (u64)(s32)At<u32>(loc78, 0x2C8);
                u64 t30 = (u64)(s32)m67;
                At<void*>(loc78, 0x0) = (loc78 + 0x28);
                At<u64>(loc78, 0x8) = t30;
                At<void*>(loc78, 0x10) = (loc78 + 0x2D0);
                At<u64>(loc78, 0x18) = v30;
                u32 v31 = (u32)self->mUnk1D0;
                f32 m71;
                f32 m72;
                f32 m73;
                f32 m74;
                if (v31 == 0) {
                    goto tail11;
                }
                {
                    u32 v32 = (u32)self->mUnk1A0;
                    if (v32 == 0) {
                        goto tail11;
                    }
                    m71 = m56;
                    m72 = m57;
                    m73 = m58;
                    m74 = m59;
                    goto tail12;
                }
                tail11:;
                {
                    Floats4f r5 = Fn_Init1EB460((u8*)self + 0x140, (u8*)self + 0x1A8);
                    m71 = r5.f0;
                    m72 = r5.f1;
                    m73 = r5.f2;
                    m74 = r5.f3;
                }
                tail12:;
                u64 v33 = At<u64>(loc8, 0x0);
                Fn_71001E6338((u8*)self + 0x140, v33, (u8*)self + 0x70, (loc78 + 0x2F4), (loc78 + 0x10), (loc78 + 0x0), (u8*)self + 0x60);
                u64 v34 = self->mUnk90;
                u64 v35 = self->mUnk70;
                if (!(v34 == v35)) {
                    u64 v36 = self->mUnk98;
                    u32 m84;
                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m84 = t32;
                    if ((s32)m84 <= (s32)0x0u) {
                        u64 v37 = self->mUnk98;
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        ((void (*)(u64))v39)(v37);
                    }
                    u64 v40 = self->mUnk70;
                    u64 v41 = At<u64>(self, 0x78);
                    self->mUnk90 = v40;
                    self->mUnk98 = v41;
                    __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                f32 v42 = self->mUnkF0;
                f32 v43 = self->mUnkF4;
                At<void*>(loc8, 0x10) = (u8*)self + 0x80;
                At<u64>(loc8, 0x20) = 0x3F8000003F800000;
                At<u64>(loc8, 0x28) = 0x3F800000;
                At<u64>(loc8, 0x30) = v2;
                At<u32>(loc8, 0x38) = v3;
                At<u64>(loc8, 0x3C) = 0x0;
                At<u64>(loc8, 0x44) = 0x0;
                At<u64>(loc8, 0x4C) = 0x3F800000;
                At<f32>(loc8, 0x18) = v42;
                At<f32>(loc8, 0x1C) = v43;
                At<u64>(loc8, 0x54) = 0x0;
                At<u64>(loc8, 0x5C) = 0x3F800000;
                At<u64>(loc8, 0x64) = 0x0;
                At<u32>(loc8, 0x6C) = 0x3F800000;
                Fn_71001E5DE4((u8*)self + 0xF8, (loc8 + 0x20));
                u32 v44 = At<u32>(loc78, 0x20);
                if (!((s32)v44 < (s32)0x1u)) {
                    u64 l12 = 0x0;
                    u64 l13 = (u64)v44;
                    for (;;) {
                        u64 t39 = (u64)((u64)(u64)((loc78 + 0x28)) + l12 * 0xA8ull);
                        u32 v45 = At<u32>((void*)t39, 0x0);
                        u64 m136;
                        if ((s32)v45 < (s32)0x1u) {
                            m136 = l13;
                        } else {
                            u64 l14 = 0x0;
                            for (;;) {
                                u64 t40 = (u64)((u64)((u64)t39 + 0x8) + (l14 << 4));
                                u64 v46 = At<u64>((void*)t40, 0x8);
                                u32 m105;
                                u32 t42 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m105 = t42;
                                if ((s32)m105 <= (s32)0x0u) {
                                    u64 v47 = At<u64>((void*)t40, 0x8);
                                    u64 v48 = At<u64>((void*)v47, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x8);
                                    ((void (*)(u64))v49)(v47);
                                }
                                u64 v50 = (u64)(s32)At<u32>((void*)t39, 0x0);
                                if ((s64)(u64)((u64)l14 + 0x1) < (s64)v50) {
                                    l14 = (u64)((u64)l14 + 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v51 = At<u32>(loc78, 0x20);
                            m136 = (u64)v51;
                        }
                        if ((s64)(u64)((u64)l12 + 0x1) < (s64)(u64)(s32)(u32)m136) {
                            u64 nl12 = (u64)((u64)l12 + 0x1);
                            u64 nl13 = m136;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                u64 v52 = self->mUnk20;
                if (v52 == 0) {
                    At<u64>(loc8, 0x30) = v2;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x3F80000000000000;
                    At<u32>(loc8, 0x38) = v3;
                    At<u64>(loc8, 0x3C) = 0x0;
                    At<u64>(loc8, 0x44) = 0x0;
                    At<u64>(loc8, 0x4C) = 0x3F800000;
                    At<u64>(loc8, 0x54) = 0x0;
                    At<u64>(loc8, 0x5C) = 0x3F800000;
                    At<u64>(loc8, 0x64) = 0x0;
                    At<u32>(loc8, 0x6C) = 0x3F800000;
                    At<u64>(loc8, 0x20) = 0x3F8000003F800000;
                    At<u64>(loc8, 0x28) = 0x3F800000;
                } else {
                    f32 v53 = At<f32>((void*)v52, 0x1EC);
                    f32 v54 = At<f32>((void*)v52, 0x1F0);
                    At<u64>(loc8, 0x20) = 0x3F8000003F800000;
                    u64 v55 = At<u64>((void*)v52, 0x68);
                    At<u64>(loc8, 0x28) = 0x3F800000;
                    At<u64>(loc8, 0x30) = v2;
                    At<u32>(loc8, 0x38) = v3;
                    At<u64>(loc8, 0x3C) = 0x0;
                    At<u64>(loc8, 0x44) = 0x0;
                    At<u64>(loc8, 0x4C) = 0x3F800000;
                    At<u64>(loc8, 0x10) = v55;
                    At<f32>(loc8, 0x18) = v53;
                    At<f32>(loc8, 0x1C) = v54;
                    At<u64>(loc8, 0x54) = 0x0;
                    At<u64>(loc8, 0x5C) = 0x3F800000;
                    At<u64>(loc8, 0x64) = 0x0;
                    At<u32>(loc8, 0x6C) = 0x3F800000;
                    Fn_71001E5DE4((u8*)v52 + 0x1A4, (loc8 + 0x20));
                }
            }
            u64 r11 = Fn_memcpy(&ret, (loc8 + 0x10), 0x60);
            m198 = r11;
            goto tail0;
        }
        tail0:;
        {
            return ret;
        }
    }
}
