// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710019FF48(void*, void*, void*, u64, u64, u64, u64, void*, u64, u64) __asm__("Fn_710019FF48");
u64 Fn_71001A15E4(void*, void*, u64, u64, u64, u64, void*, u64, f32, f32, f32, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
Floats4f Fn_71001BAB54(void*, void*) __asm__("Fn_71001BAB54");
Result Fn_Init5775A0(void*, void*, void*, u64, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init5775A0P9Obj5775A0Phmmmmmmfff");

struct Obj19FB2C {
    u8 mPad0[0xBA8];
    f32 mUnkBA8;  // 0xBA8
    f32 mUnkBAC;  // 0xBAC
    u8 mPadBB0[0x30];
    u32 mUnkBE0;  // 0xBE0
    u32 mUnkBE4;  // 0xBE4
    u8 mPadBE8[0x1C];
    f32 mUnkC04;  // 0xC04
    u32 mUnkC08;  // 0xC08
    u8 mPadC0C[0x107];
    u8 mUnkD13;  // 0xD13
};

Pair2 Fn_710019FB2C(Obj19FB2C* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, f32 f0) __asm__("Fn_710019FB2C");

// 0x710019FB2C
Pair2 Fn_710019FB2C(Obj19FB2C* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, f32 f0) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc28[0x258];
    f32 v0 = At<f32>(a2, 0x8);
    f32 v1 = At<f32>(a2, 0x0);
    f32 v2 = At<f32>(a2, 0x4);
    f32 v3 = At<f32>(a1, 0x235F8);
    f32 v4 = At<f32>(a1, 0x235FC);
    f32 v5 = At<f32>(a1, 0x23608);
    f32 v6 = At<f32>(a1, 0x2360C);
    f32 v7 = At<f32>(a1, 0x235F0);
    f32 v8 = At<f32>(a1, 0x235F4);
    u32 v9 = self->mUnkBE0;
    u32 t0 = (u32)(((u32)a5 == 0x0u) ? v9 : (u32)a5);
    f32 t1 = v1 - v4;
    f32 v10 = At<f32>(a1, 0x23618);
    f32 v11 = At<f32>(a1, 0x2361C);
    f32 t2 = v2 - v6;
    u32 v12 = self->mUnkBE4;
    u32 v13 = (u32)self->mUnkD13;
    u32 t3 = (u32)(((u32)a6 == 0x0u) ? v12 : (u32)a6);
    f32 t4 = v0 - v11;
    f32 v14 = At<f32>(a1, 0x23600);
    f32 v15 = At<f32>(a1, 0x23604);
    [[gnu::nodebug]] f32 t5 = t2 * v15;
    f32 t6 = __builtin_elementwise_fma(v8, t1, t5);
    f32 t7 = t2 * v5;
    f32 t8 = t2 * v14;
    f32 t9 = __builtin_elementwise_fma(v7, t1, t8);
    f32 t10 = __builtin_elementwise_fma(v3, t1, t7);
    f32 v16 = At<f32>(a1, 0x23610);
    f32 v17 = At<f32>(a1, 0x23614);
    f32 t11 = __builtin_elementwise_fma(v17, t4, t6);
    f32 t12 = __builtin_elementwise_fma(v10, t4, t10);
    f32 t13 = __builtin_elementwise_fma(v16, t4, t9);
    At<f32>(loc28, 0x248) = t12;
    At<f32>(loc28, 0x240) = t13;
    At<f32>(loc28, 0x244) = t11;
    f32 m1;
    if ((u32)(t0 & 0x6u) == 0) {
        goto tail0;
    }
    {
        if (!(v13 != 0)) {
            goto tail0;
        }
        m1 = 0.0f;
        goto tail1;
    }
    tail0:;
    {
        f32 t14 = t11 + 2.0f;
        At<f32>(loc28, 0x244) = t14;
        m1 = -2.0f;
    }
    tail1:;
    u32 v18 = self->mUnkC08;
    At<u32>(loc28, 0x18) = 0x0;
    u32 t15 = (u32)((v13 != 0x0u) ? 1 : 0);
    At<void*>(loc28, 0x238) = (loc28 + 0x28);
    At<u8>(loc28, 0x1C) = 0x0;
    At<u32>(loc28, 0x20) = 0x0;
    At<u64>(loc28, 0x228) = 0x0;
    At<u64>(loc28, 0x230) = 0x0;
    u64 r0 = Fn_710019FF48(a1, (loc28 + 0x18), (loc28 + 0x240), (u64)t0, (u64)t3, (u64)t15, a4, (u8*)self + 0xBF4, (u64)v18, 0x1);
    f32 m16;
    f32 m71;
    f32 m72;
    f32 m73;
    f32 m74;
    u64 m80;
    u64 m79;
    if ((u32)r0 != 0) {
        m16 = m1;  // cold
        goto tail2;  // cold
    }
    {
        u32 m14;
        if (!(!(f0 == 0.0f))) {
            f32 v28 = At<f32>(a2, 0x0);
            f32 v29 = At<f32>(a2, 0x4);
            f32 v30 = At<f32>(a1, 0x235F8);
            f32 v31 = At<f32>(a1, 0x235FC);
            f32 v32 = At<f32>(a1, 0x23618);
            f32 v33 = At<f32>(a1, 0x2361C);
            f32 v34 = At<f32>(a1, 0x235F0);
            f32 v35 = At<f32>(a1, 0x235F4);
            u32 v36 = (u32)self->mUnkD13;
            f32 t16 = v28 - v31;
            f32 v37 = At<f32>(a1, 0x23608);
            f32 v38 = At<f32>(a1, 0x2360C);
            u32 v39 = self->mUnkC08;
            f32 t17 = v29 - v38;
            f32 v40 = At<f32>(a2, 0x8);
            f32 t18 = v40 - v33;
            f32 v41 = At<f32>(a1, 0x23600);
            f32 v42 = At<f32>(a1, 0x23604);
            f32 t19 = t17 * v42;
            f32 t20 = __builtin_elementwise_fma(v35, t16, t19);
            f32 t21 = t17 * v41;
            f32 t22 = __builtin_elementwise_fma(v34, t16, t21);
            f32 v43 = At<f32>(a1, 0x23610);
            f32 v44 = At<f32>(a1, 0x23614);
            f32 t23 = __builtin_elementwise_fma(v44, t18, t20);
            f32 t24 = __builtin_elementwise_fma(v43, t18, t22);
            f32 t25 = t17 * v37;
            f32 t26 = __builtin_elementwise_fma(v30, t16, t25);
            f32 t27 = __builtin_elementwise_fma(v32, t18, t26);
            f32 t28 = t23 + 8.0f;
            At<f32>(loc28, 0x240) = t24;
            At<f32>(loc28, 0x244) = t28;
            At<f32>(loc28, 0x248) = t27;
            u64 r4 = Fn_710019FF48(a1, (loc28 + 0x18), (loc28 + 0x240), (u64)t0, (u64)t3, (u64)v36, a4, (u8*)self + 0xBF4, (u64)v39, 0x1);
            if ((u32)r4 != 0) {
                m16 = -8.0f;  // cold
                goto tail2;  // cold
            } else {
                goto tail3;
            }
        }
        {
            u32 v19 = (u32)self->mUnkD13;
            u32 v20 = self->mUnkC08;
            At<u32>(loc0, 0x10) = 0x0;
            At<u32>(loc0, 0x8) = 0x0;
            At<u32>(loc0, 0x0) = 0x1;
            u64 r1 = Fn_71001A15E4(a1, (loc28 + 0x240), (u64)t0, (u64)t3, (u64)v19, a4, (u8*)self + 0xBF4, (u64)v20, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
            At<u64>(loc28, 0x10) = r1;
            if (r1 == 0) {
                goto tail3;
            }
            Floats4f r2 = Fn_71001BAB54((loc28 + 0x18), (loc28 + 0x10));
            f32 v21 = self->mUnkC04;
            u64 v22 = At<u64>(self, 0xBB4);
            f32 v23 = self->mUnkBAC;
            f32 v24 = self->mUnkBA8;
            At<f32>(loc1C, 0x8) = v21;
            At<u64>(loc1C, 0x0) = v22;
            new ((loc28 + 0x0)) Result(Fn_Init5775A0(a1, (loc28 + 0x18), (loc28 + 0x240), (u64)t0, (u64)t3, a4, (u8*)self + 0xBF4, (loc1C + 0x0), f0, v23, v24, r2.f3));
            u32 v25 = (u32)At<u8>(loc28, 0xC);
            if (!(v25 == 0)) {
                u64 v26 = At<u64>(loc28, 0x0);
                At<u64>(loc28, 0x240) = v26;
                u32 v27 = At<u32>(loc28, 0x8);
                At<u32>(loc28, 0x248) = v27;
                At<f32>(loc28, 0x244) = t11;
                m16 = 0.0f;
                goto tail2;
            }
            m14 = 0x4;
            goto tail4;
        }
        tail3:;
        {
            m14 = 0x2;
        }
        tail4:;
        m71 = 0.0f;
        m72 = 0.0f;
        m73 = 0.0f;
        m74 = 0.0f;
        m80 = 0xFFFFFFFF;
        m79 = (u64)m14;
        goto tail5;
    }
    tail2:;
    {
        u32 v45 = At<u32>(loc28, 0x18);
        f32 m56;
        f32 m57;
        f32 m58;
        f32 m59;
        f32 m60;
        u64 m62;
        if ((s32)v45 <= (s32)0x0u) {
            f32 v46 = At<f32>(a3, 0x0);
            m56 = v46;
            m57 = 0.0f;
            m58 = 0.0f;
            m59 = 0.0f;
            m60 = 0.0f;
            m62 = 0xFFFFFFFF;
        } else {
            u64 v47 = At<u64>(loc28, 0x238);
            u64 v48 = At<u64>((void*)v47, 0x0);
            f32 v49 = At<f32>(loc28, 0x240);
            f32 v50 = At<f32>(loc28, 0x244);
            f32 v51 = At<f32>((void*)v48, 0x68);
            f32 v52 = At<f32>((void*)v48, 0x60);
            f32 v53 = At<f32>((void*)v48, 0x64);
            f32 t29 = v50 - v53;
            f32 v54 = At<f32>((void*)v48, 0x4C);
            f32 v55 = At<f32>((void*)v48, 0x50);
            f32 t30 = v49 - v52;
            f32 v56 = At<f32>(loc28, 0x248);
            f32 t31 = t29 * v55;
            f32 t32 = v56 - v51;
            f32 t33 = __builtin_elementwise_fma(t30, v54, t31);
            f32 v57 = At<f32>((void*)v48, 0x54);
            f32 t34 = __builtin_elementwise_fma(t32, v57, t33);
            At<f32>(a3, 0x0) = t34;
            u32 v58 = At<u32>((void*)v48, 0x58);
            f32 m42;
            f32 m43;
            f32 m44;
            f32 m45;
            f32 m46;
            u64 m48;
            if (v45 == 0x1u) {
                m42 = t34;
                m43 = v57;
                m44 = t32;
                m45 = v54;
                m46 = v55;
                m48 = (u64)v58;
            } else {
                u64 t35 = (u64)((u64)v45 - 0x1ull);
                f32 m32;
                f32 m33;
                f32 m34;
                f32 m35;
                f32 m36;
                u64 m38;
                f32 l0 = t34;
                u64 l1 = (u64)v58;
                u8* l3 = (u8*)v47 + 0x8;
                u8* e2 = (u8*)((u64)(l3 + (t35) * 0x8));
                for (;;) {
                    u64 v59 = At<u64>(l3, 0x0);
                    f32 v60 = At<f32>((void*)v59, 0x68);
                    f32 v61 = At<f32>((void*)v59, 0x60);
                    f32 v62 = At<f32>((void*)v59, 0x64);
                    f32 t36 = v50 - v62;
                    f32 v63 = At<f32>((void*)v59, 0x4C);
                    f32 v64 = At<f32>((void*)v59, 0x50);
                    f32 t37 = v49 - v61;
                    f32 t38 = v56 - v60;
                    f32 t39 = t36 * v64;
                    f32 v65 = At<f32>((void*)v59, 0x54);
                    f32 t40 = __builtin_elementwise_fma(t37, v63, t39);
                    f32 t41 = __builtin_elementwise_fma(t38, v65, t40);
                    f32 m28;
                    u64 m29;
                    if (!(l0 < 0.0f)) {
                        goto tail6;
                    }
                    {
                        u32 m21;
                        if (!(t41 > l0)) {
                            goto tail6;
                        } else {
                            goto tail7;
                        }
                        tail7:;
                        {
                            At<f32>(a3, 0x0) = t41;
                            u32 v66 = At<u32>((void*)v59, 0x58);
                            m21 = v66;
                        }
                        m28 = t41;
                        m29 = (u64)m21;
                        goto tail9;
                    }
                    tail6:;
                    {
                        f32 m26;
                        u64 m27;
                        if (!(t41 < l0)) {
                            m26 = l0;
                            m27 = l1;
                        } else {
                            f32 m24;
                            u64 m25;
                            if (!(l0 > 0.0f)) {
                                m24 = l0;
                                m25 = l1;
                            } else {
                                f32 m22;
                                u64 m23;
                                if (t41 > 0.0f) {
                                    At<f32>(a3, 0x0) = t41;
                                    u32 v67 = At<u32>((void*)v59, 0x58);
                                    m22 = t41;
                                    m23 = (u64)v67;
                                } else {
                                    m22 = l0;
                                    m23 = l1;
                                }
                                m24 = m22;
                                m25 = m23;
                            }
                            m26 = m24;
                            m27 = m25;
                        }
                        m28 = m26;
                        m29 = m27;
                    }
                    tail9:;
                    u8* nl3 = l3 + 0x8;
                    if (nl3 == e2) {
                        m32 = m28;
                        m33 = t41;
                        m34 = v65;
                        m35 = t38;
                        m36 = v63;
                        m38 = m29;
                        break;
                    } else {
                        f32 nl0 = m28;
                        u64 nl1 = m29;
                        l0 = nl0;
                        l1 = nl1;
                        l3 = nl3;
                        continue;
                    }
                }
                m42 = m32;
                m43 = m33;
                m44 = m34;
                m45 = m35;
                m46 = m36;
                m48 = m38;
            }
            m56 = m42;
            m57 = m43;
            m58 = m44;
            m59 = m45;
            m60 = m46;
            m62 = m48;
        }
        f32 t43 = m16 + m56;
        u32 t44 = __builtin_bit_cast(u32, t43);
        At<f32>(a3, 0x0) = t43;
        u64 t45 = (u64)((u64)t44 << 32);
        m71 = m57;
        m72 = m58;
        m73 = m59;
        m74 = m60;
        m80 = m62;
        m79 = t45;
    }
    tail5:;
    u64 v68 = At<u64>(loc28, 0x230);
    if (v68 != 0) {
        u64 v69 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v70 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t46 = (u64)(v68 - v70);  // warm 1
        u64 t47 = (u64)(t46 >> 17);  // warm 1
        u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t49 = (u64)((u8*)v69) + t48;  // warm 1
        u64 v71 = At<u64>((void*)t49, 0x0);  // warm 1
        u64 v72 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t50 = (u64)((v71 == 0x0ull) ? v72 : v71);  // warm 1
        if (!(t50 == 0)) {  // warm 1
            u64 v73 = At<u64>((void*)t50, 0x0);  // warm 1
            u64 v74 = At<u64>((void*)v73, 0x30);  // warm 1
            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v74)(t50, v68, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m71, m72, m73, m74);  // warm 1
        }
    }
    return {m79, (u64)(u32)m80};
}
