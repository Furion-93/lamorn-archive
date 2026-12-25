// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017B3A58[] __asm__("g_71017B3A58");
void Fn_71001220A8(u64, u64, u64, void*, u64, f32) __asm__("Fn_71001220A8");
void Fn_GrowPtrArrayA59D74(void*, void*, void*, u64, void*) __asm__("_Z18GrowPtrArrayA59D74P14PtrArrayA59D74");

struct ObjBAB9A8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x37];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0x3];
    u32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
};

u32 InitBAB9A8(ObjBAB9A8* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BAB9A8
u32 InitBAB9A8(ObjBAB9A8* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    f32 v0 = At<f32>(self, 0x7C);
    f32 v1 = self->mUnk80;
    u32 v2 = self->mUnk88;
    u64 v3 = self->mUnk98;
    f32 t0 = __builtin_elementwise_fma(f0, v1, v0);
    f32 m26;
    f32 m20;
    f32 m25;
    f32 m22;
    f32 m27;
    f32 m23;
    f32 m28;
    f32 m16;
    f32 m15;
    f32 m17;
    f32 m18;
    if (v3 != 0) {
        f32 v4 = self->mUnk84;
        At<f32>(self, 0x7C) = t0;
        f32 v5 = At<f32>(G_71013BEEAC, 0);
        f32 t1 = __builtin_fabsf(t0 - v4);
        f32 m0;
        f32 m4;
        f32 m5;
        if (t1 < v5) {
            m0 = v4;
            goto tail1;
        }
        {
            if (!(t0 < v4)) {
                m0 = t0;
                goto tail1;
            }
            m4 = t0;
            m5 = t0;
            goto tail2;
        }
        tail1:;
        {
            u32 v6 = (u32)self->mUnk8C;
            f32 m1;
            f32 m2;
            if (v6 == 0) {
                goto tail3;
            }
            {
                f32 t2 = m0 / v4;
                u32 t3 = (u32)(__builtin_floorf(t2) != __builtin_floorf(t2) ? 0 : __builtin_floorf(t2) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t2) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t2));
                f32 t4 = __builtin_floorf(t2);
                f32 t5 = t2 - t4;
                u32 t6 = (u32)(v2 + t3);
                f32 t7 = v4 * t5;
                self->mUnk88 = t6;
                f32 t8 = t7 * 1024.0f;
                f32 t9 = t8 + 0.5f;
                f32 t10 = __builtin_floorf(t9);
                f32 t11 = t10 * 0.0009765625f;
                f32 t12 = __builtin_fabsf(t11 - v4);
                At<f32>(self, 0x7C) = t11;
                if (!(!(t12 < v5))) {
                    m20 = v4;
                    m22 = v5;
                    m23 = t12;
                    goto tail0;
                }
                m1 = t11;
                m2 = t12;
                goto tail4;
            }
            tail3:;
            {
                At<f32>(self, 0x7C) = v4;
                m1 = v4;
                m2 = m0;
            }
            tail4:;
            m4 = m1;
            m5 = m2;
        }
        tail2:;
        m16 = m4;
        m15 = v4;
        m17 = v5;
        m18 = m5;
    } else {
        f32 t13 = t0 * 1024.0f;
        f32 t14 = t13 + 0.5f;
        f32 t15 = __builtin_floorf(t14);
        f32 t16 = t15 * 0.0009765625f;
        f32 v7 = self->mUnk84;
        At<f32>(self, 0x7C) = t16;
        f32 m11;
        f32 m12;
        f32 m13;
        if (!(t16 < v7)) {
            u32 v8 = (u32)self->mUnk8C;
            f32 m7;
            f32 m8;
            f32 m9;
            if (v8 == 0) {
                goto tail5;
            }
            {
                f32 t17 = t16 / v7;
                u32 t18 = (u32)(__builtin_floorf(t17) != __builtin_floorf(t17) ? 0 : __builtin_floorf(t17) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t17) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t17));
                f32 t19 = __builtin_floorf(t17);
                f32 t20 = t17 - t19;
                u32 t21 = (u32)(v2 + t18);
                f32 t22 = v7 * t20;
                self->mUnk88 = t21;
                f32 t23 = t22 * 1024.0f;
                f32 v9 = At<f32>(G_71013BEEAC, 0);
                f32 t24 = t23 + 0.5f;
                f32 t25 = __builtin_floorf(t24);
                f32 t26 = t25 * 0.0009765625f;
                f32 t27 = __builtin_fabsf(t26 - v7);
                At<f32>(self, 0x7C) = t26;
                if (!(!(t27 < v9))) {
                    m20 = v7;
                    m22 = t27;
                    m23 = v9;
                    goto tail0;
                }
                m7 = t26;
                m8 = t27;
                m9 = v9;
                goto tail6;
            }
            tail5:;
            {
                At<f32>(self, 0x7C) = v7;
                m7 = v7;
                m8 = f2;
                m9 = f3;
            }
            tail6:;
            m11 = m7;
            m12 = m8;
            m13 = m9;
        } else {
            m11 = t16;
            m12 = f2;
            m13 = f3;
        }
        m16 = m11;
        m15 = v7;
        m17 = m12;
        m18 = m13;
    }
    m26 = m16;
    m25 = m15;
    m27 = m17;
    m28 = m18;
    goto tail7;
    tail0:;
    {
        At<u32>(self, 0x7C) = 0x0;
        m26 = 0.0f;
        m25 = m20;
        m27 = m22;
        m28 = m23;
    }
    tail7:;
    u32 v10 = self->mUnk90;
    u64 m104;
    void* m106;
    void* m112;
    f32 m98;
    f32 m99;
    f32 m100;
    f32 m101;
    f32 m102;
    f32 m103;
    if (v10 == 0) {
        u32 v11 = self->mUnk18;
        u64 m82;
        void* m84;
        void* m90;
        f32 m76;
        f32 m77;
        f32 m78;
        f32 m79;
        f32 m80;
        f32 m81;
        if (((v11 >> 12) & 1) != 0) {
            m82 = (u64)(u64)self;
            m84 = a1;
            m90 = a2;
            m76 = m27;
            m77 = m28;
            m78 = f4;
            m79 = f5;
            m80 = f6;
            m81 = f7;
        } else {
            u64 m60;
            void* m62;
            void* m68;
            f32 m54;
            f32 m55;
            f32 m56;
            f32 m57;
            f32 m58;
            f32 m59;
            if (!(m26 == m25)) {
                m60 = (u64)(u64)self;
                m62 = a1;
                m68 = a2;
                m54 = m27;
                m55 = m28;
                m56 = f4;
                m57 = f5;
                m58 = f6;
                m59 = f7;
            } else {
                u32 t28 = (u32)(v11 | 0x1000u);
                self->mUnk18 = t28;
                u64 v12 = (u64)(s16)At<u16>(a2, 0x0);
                u64 m30;
                if (v12 == 0) {
                    m30 = 0x0;
                } else {
                    u64 v13 = At<u64>(a2, 0x8);
                    u64 t29 = (u64)(v13 + (v12 << 3));
                    u64 v14 = At<u64>((void*)t29, -0x8);
                    m30 = v14;
                }
                u32 v15 = (u32)(s16)At<u16>(a2, 0x4);
                u64 m50;
                u64 m40;
                u64 m46;
                if ((s32)(u32)v12 >= (s32)v15) {
                    Fn_GrowPtrArrayA59D74(a2, a1, a2, a3, a2);
                    u32 v16 = (u32)At<u16>(a2, 0x0);
                    m50 = (u64)v16;
                    m40 = m30;
                    m46 = JUNK_X(3);
                } else {
                    m50 = v12;
                    m40 = m30;
                    m46 = a3;
                }
                u64 v17 = At<u64>(a2, 0x8);
                u32 t30 = (u32)((u32)m50 + 0x1u);
                At<u16>(a2, 0x0) = (u16)t30;
                u64 t31 = (u64)(s16)(u32)m50;
                u64 t32 = (u64)((u8*)v17) + (t31 << 3);
                At<void*>((void*)t32, 0x0) = self;
                u64 v18 = At<u64>((void*)m40, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x38);
                Floats4f r1 = ((Floats4f (*)(u64, void*, void*, u64, void*, f32, f32, f32, f32))v19)(m40, a1, a2, m46, a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 xj1_0 = JUNK_X(0);
                u32 v20 = (u32)At<u16>(a1, 0x16);
                u64 t33 = (u64)((u64)(u64)a1 + (u64)v20);
                u32 v21 = At<u32>((void*)t33, 0x4);
                u32 t34 = (u32)(v21 | 0x1u);
                At<u32>((void*)t33, 0x4) = t34;
                u32 v22 = (u32)At<u16>(a2, 0x0);
                u32 t35 = (u32)(v22 - 0x1u);
                At<u16>(a2, 0x0) = (u16)t35;
                m60 = xj1_0;
                m62 = a1;
                m68 = a2;
                m54 = r1.f2;
                m55 = r1.f3;
                m56 = JUNK_S(4);
                m57 = JUNK_S(5);
                m58 = JUNK_S(6);
                m59 = JUNK_S(7);
            }
            m82 = m60;
            m84 = m62;
            m90 = m68;
            m76 = m54;
            m77 = m55;
            m78 = m56;
            m79 = m57;
            m80 = m58;
            m81 = m59;
        }
        m104 = m82;
        m106 = m84;
        m112 = m90;
        m98 = m76;
        m99 = m77;
        m100 = m78;
        m101 = m79;
        m102 = m80;
        m103 = m81;
    } else {
        m104 = (u64)(u64)self;
        m106 = a1;
        m112 = a2;
        m98 = m27;
        m99 = m28;
        m100 = f4;
        m101 = f5;
        m102 = f6;
        m103 = f7;
    }
    u32 v23 = (u32)self->mUnk48;
    u64 m202;
    u64 m218;
    u64 m208;
    f32 m196;
    f32 m197;
    f32 m198;
    f32 m199;
    f32 m200;
    f32 m201;
    if (v23 == 0) {
        m202 = m104;
        m218 = (u64)(u64)m112;
        m208 = (u64)(u64)m106;
        m196 = m98;
        m197 = m99;
        m198 = m100;
        m199 = m101;
        m200 = m102;
        m201 = m103;
    } else {
        u64 m177;
        u64 m189;
        u64 m183;
        f32 m176;
        u64 l0 = m104;
        u64 l1 = (u64)v2;
        u64 l2 = 0x44800000;
        u64 l3 = (u64)(u64)m106;
        u64 l4 = 0x0;
        u64 l5 = (u64)(u64)m112;
        u64 l6 = (u64)v23;
        for (;;) {
            u64 t36 = (u64)((u64)(u64)self + l4);
            u64 v24 = self->mUnk98;
            u64 v25 = self->mUnkA0;
            u32 v26 = (u32)At<u8>((void*)t36, 0x49);
            u64 t37 = (u64)((u8*)v25) + ((u64)v26 << 3);
            u64 v27 = At<u64>((void*)t37, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x8);
            f32 m118;
            if (v24 != 0) {
                u32 v29 = (u32)At<u16>((void*)v28, 0x26);
                u32 t38 = (u32)(v29 - 0x1u);
                f32 t39 = (f32)(s32)t38;
                m118 = t39;
            } else {
                f32 v30 = At<f32>((void*)v28, 0x20);
                m118 = v30;
            }
            f32 v31 = At<f32>(self, 0x7C);
            u64 t40 = (u64)((u64)(u64)self + (l4 << 2));
            f32 t41 = v31 * m118;
            f32 t42 = __builtin_bit_cast(f32, (u32)l2);
            f32 t43 = t41 * t42;
            f32 t44 = t43 + 0.5f;
            f32 t45 = __builtin_floorf(t44);
            f32 t46 = t45 * 0.0009765625f;
            At<f32>((void*)t40, 0x58) = t46;
            u32 v32 = At<u32>((void*)v27, 0x4);
            u32 v33 = self->mUnk88;
            At<f32>(frame, 0x30) = t46;
            At<u8>(frame, 0x3C) = 0x0;
            u64 t47 = (u64)(v27 + (u64)v32);
            At<u32>(frame, 0x34) = 0x0;
            At<u32>(frame, 0x38) = v33;
            At<u64>(frame, 0x18) = v27;
            At<u64>(frame, 0x20) = t47;
            u32 v34 = At<u32>((void*)v27, 0x0);
            u64 m170;
            u64 m159;
            u64 m163;
            u64 m164;
            u64 m165;
            u64 m169;
            f32 m158;
            if ((s32)v34 < (s32)0x1u) {
                m170 = l6;
                m159 = l0;
                m163 = l1;
                m164 = l2;
                m165 = l3;
                m169 = l5;
                m158 = 0.0009765625f;
            } else {
                f32 t48 = v0 * m118;
                u64 m146;
                u64 m148;
                u64 m149;
                u64 m150;
                u64 m152;
                f32 l7 = m118;
                u64 l8 = l0;
                u64 l9 = l1;
                u64 l10 = l2;
                u64 l11 = l3;
                u64 l12 = 0x0;
                u64 l13 = l5;
                u64 l14 = (u64)v34;
                for (;;) {
                    u64 t49 = (u64)((u64)((u64)v27 + 0x18) + (l12 << 5));
                    At<u64>(frame, 0x28) = t49;
                    u32 v35 = (u32)At<u16>((void*)t49, 0xA);
                    u64 m144;
                    f32 m135;
                    u64 m136;
                    u64 m138;
                    u64 m139;
                    u64 m140;
                    u64 m142;
                    if (((v35 >> 2) & 1) != 0) {
                        u64 v36 = At<u64>((void*)t49, 0x0);
                        At<u64>(frame, 0x8) = l11;
                        At<u64>(frame, 0x10) = l13;
                        f32 v37 = At<f32>((void*)t49, 0x10);
                        u32 v38 = (u32)At<u8>((void*)v36, 0x1);
                        u32 t50 = (u32)(v38 >> 2);
                        f32 t51 = (f32)(u32)t50;
                        f32 t52 = t48 * t51;
                        f32 t53 = __builtin_fabsf(v37 - t52);
                        u64 m131;
                        f32 m123;
                        f32 m124;
                        f32 m125;
                        if (!(t53 < 0.0009765625f)) {
                            goto tail8;
                        }
                        {
                            u32 v39 = At<u32>((void*)t49, 0x14);
                            if (v39 != (u32)l9) {
                                goto tail8;
                            }
                            m131 = v36;
                            m123 = t52;
                            m124 = t53;
                            m125 = 0.0009765625f;
                            goto tail9;
                        }
                        tail8:;
                        {
                            At<f32>(frame, 0x30) = t48;
                            At<f32>(frame, 0x34) = t52;
                            At<u32>(frame, 0x38) = (u32)l9;
                            At<u8>(frame, 0x3C) = 0x1;
                            u32 v40 = At<u32>((void*)v36, 0xC);
                            u64 t54 = (u64)(v36 + (u64)v40);
                            u64 v41 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x0) = v41;
                            f32 l15 = t52;
                            u64 l16 = t54;
                            for (;;) {
                                u32 v42 = (u32)At<u8>((void*)l16, 0x0);
                                u64 v43 = At<u64>(frame, 0x0);
                                u64 t55 = (u64)(G_71017B3A58) + ((u64)v42 << 3);
                                u64 v44 = At<u64>((void*)t55, 0x0);
                                u64 r2 = ((u64 (*)(void*, void*, u64, u64, u64, f32, f32, f32, f32))v44)((u8*)l16 + 0x1, (frame + 0x18), v43, JUNK_X(3), JUNK_X(4), l15, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                if (r2 != 0) {
                                    f32 nl15 = 0.0f;
                                    u64 nl16 = r2;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            At<f32>(frame, 0x30) = t46;
                            u64 v45 = At<u64>((void*)t49, 0x0);
                            u32 v46 = (u32)At<u8>((void*)v45, 0x1);
                            At<u32>(frame, 0x38) = v33;
                            At<u8>(frame, 0x3C) = 0x0;
                            u32 t56 = (u32)(v46 >> 2);
                            f32 t57 = (f32)(u32)t56;
                            f32 t58 = t46 * t57;
                            At<f32>(frame, 0x34) = t58;
                            m131 = v45;
                            m123 = t58;
                            m124 = JUNK_S(1);
                            m125 = JUNK_S(2);
                        }
                        tail9:;
                        u32 v47 = At<u32>((void*)m131, 0xC);
                        u64 t59 = (u64)(m131 + (u64)v47);
                        u64 v48 = At<u64>(frame, 0x20);
                        u64 m133;
                        f32 l17 = m123;
                        f32 l18 = m124;
                        f32 l19 = m125;
                        u64 l20 = t59;
                        for (;;) {
                            u32 v49 = (u32)At<u8>((void*)l20, 0x0);
                            u64 t60 = (u64)(G_71017B3A58) + ((u64)v49 << 3);
                            u64 v50 = At<u64>((void*)t60, 0x0);
                            u64 r3 = ((u64 (*)(void*, void*, u64, u64, u64, f32, f32, f32, f32))v50)((u8*)l20 + 0x1, (frame + 0x18), v48, JUNK_X(3), JUNK_X(4), l17, l18, l19, JUNK_S(3));
                            if (r3 != 0) {
                                f32 nl17 = 0.0f;
                                f32 nl18 = 0.0f;
                                f32 nl19 = 0.0f;
                                u64 nl20 = r3;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                m133 = r3;
                                break;
                            }
                        }
                        u32 v51 = At<u32>((void*)v27, 0x0);
                        u64 v52 = At<u64>(frame, 0x8);
                        u64 v53 = At<u64>(frame, 0x10);
                        m144 = (u64)v51;
                        m135 = JUNK_S(0);
                        m136 = m133;
                        m138 = (u64)(u32)l9;
                        m139 = 0x44800000;
                        m140 = v52;
                        m142 = v53;
                    } else {
                        m144 = l14;
                        m135 = l7;
                        m136 = l8;
                        m138 = l9;
                        m139 = l10;
                        m140 = l11;
                        m142 = l13;
                    }
                    if ((s64)(u64)((u64)l12 + 0x1) < (s64)(u64)(s32)(u32)m144) {
                        f32 nl7 = m135;
                        u64 nl8 = m136;
                        u64 nl9 = m138;
                        u64 nl10 = m139;
                        u64 nl11 = m140;
                        u64 nl12 = (u64)((u64)l12 + 0x1);
                        u64 nl13 = m142;
                        u64 nl14 = m144;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m146 = m136;
                        m148 = m138;
                        m149 = m139;
                        m150 = m140;
                        m152 = m142;
                        break;
                    }
                }
                u32 v54 = (u32)self->mUnk48;
                m170 = (u64)v54;
                m159 = m146;
                m163 = m148;
                m164 = m149;
                m165 = m150;
                m169 = m152;
                m158 = JUNK_S(2);
            }
            if ((u64)((u64)l4 + 0x1) < (u64)(u32)(u32)m170) {
                u64 nl0 = m159;
                u64 nl1 = m163;
                u64 nl2 = m164;
                u64 nl3 = m165;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = m169;
                u64 nl6 = m170;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m177 = m159;
                m189 = m169;
                m183 = m165;
                m176 = m158;
                break;
            }
        }
        m202 = m177;
        m218 = m189;
        m208 = m183;
        m196 = m176;
        m197 = JUNK_S(3);
        m198 = JUNK_S(4);
        m199 = JUNK_S(5);
        m200 = JUNK_S(6);
        m201 = JUNK_S(7);
    }
    f32 v55 = At<f32>(self, 0x7C);
    f32 v56 = self->mUnk94;
    f32 t61 = v55 * v56;
    f32 t62 = t61 * 1024.0f;
    u64 v57 = self->mUnk30;
    u64 v58 = At<u64>((void*)v57, 0x8);
    f32 t63 = t62 + 0.5f;
    u32 v59 = (u32)(s8)At<u8>((void*)v58, 0x1);
    f32 t64 = __builtin_floorf(t63);
    f32 t65 = t64 * 0.0009765625f;
    u64 m289;
    f32 m269;
    f32 m270;
    f32 m271;
    f32 m272;
    f32 m273;
    f32 m274;
    f32 m275;
    if (((v59 >> 31) & 1) != 0) {
        m289 = m218;
        m269 = 0.0009765625f;
        m270 = m196;
        m271 = m197;
        m272 = m198;
        m273 = m199;
        m274 = m200;
        m275 = m201;
    } else {
        u64 v60 = self->mUnkA0;
        u64 t66 = (u64)((u64)v59 & 0xFFull);
        u64 t67 = (u64)((u8*)v60) + (t66 << 3);
        u64 v61 = At<u64>((void*)t67, 0x0);
        u32 v62 = self->mUnk88;
        u32 v63 = At<u32>((void*)v61, 0x4);
        At<f32>(frame, 0x30) = t65;
        At<u32>(frame, 0x34) = 0x0;
        At<u32>(frame, 0x38) = v62;
        At<u8>(frame, 0x3C) = 0x0;
        u64 t68 = (u64)(v61 + (u64)v63);
        At<u64>(frame, 0x18) = v61;
        At<u64>(frame, 0x20) = t68;
        u32 v64 = At<u32>((void*)v61, 0x0);
        u64 m262;
        f32 m243;
        f32 m244;
        f32 m245;
        f32 m246;
        f32 m247;
        f32 m248;
        f32 m249;
        if ((s32)v64 < (s32)0x1u) {
            m262 = m218;
            m243 = 0.0009765625f;
            m244 = m196;
            m245 = m197;
            m246 = m198;
            m247 = m199;
            m248 = m200;
            m249 = m201;
        } else {
            f32 l21 = t64;
            u64 l22 = m202;
            u64 l23 = 0x0;
            u64 l24 = m218;
            u64 l25 = (u64)v64;
            for (;;) {
                u64 t69 = (u64)((u64)((u64)v61 + 0x18) + (l23 << 5));
                At<u64>(frame, 0x28) = t69;
                u32 v65 = (u32)At<u16>((void*)t69, 0xA);
                u64 m232;
                f32 m226;
                u64 m227;
                if (((v65 >> 1) & 1) != 0) {
                    u64 v66 = At<u64>((void*)t69, 0x0);
                    u64 v67 = At<u64>(frame, 0x20);
                    u32 v68 = At<u32>((void*)v66, 0xC);
                    u64 t70 = (u64)(v66 + (u64)v68);
                    u64 m224;
                    f32 l26 = l21;
                    u64 l27 = t70;
                    for (;;) {
                        u32 v69 = (u32)At<u8>((void*)l27, 0x0);
                        u64 t71 = (u64)(G_71017B3A58) + ((u64)v69 << 3);
                        u64 v70 = At<u64>((void*)t71, 0x0);
                        u64 r4 = ((u64 (*)(void*, void*, u64, u64, u64, f32, f32, f32, f32))v70)((u8*)l27 + 0x1, (frame + 0x18), v67, JUNK_X(3), JUNK_X(4), l26, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        if (r4 != 0) {
                            f32 nl26 = 0.0f;
                            u64 nl27 = r4;
                            l26 = nl26;
                            l27 = nl27;
                            continue;
                        } else {
                            m224 = r4;
                            break;
                        }
                    }
                    u32 v71 = At<u32>((void*)v61, 0x0);
                    m232 = (u64)v71;
                    m226 = JUNK_S(0);
                    m227 = m224;
                } else {
                    m232 = l25;
                    m226 = l21;
                    m227 = l22;
                }
                if ((s64)(u64)((u64)l23 + 0x1) < (s64)(u64)(s32)(u32)m232) {
                    f32 nl21 = m226;
                    u64 nl22 = m227;
                    u64 nl23 = (u64)((u64)l23 + 0x1);
                    u64 nl25 = m232;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l25 = nl25;
                    continue;
                } else {
                    break;
                }
            }
            m262 = l24;
            m243 = JUNK_S(1);
            m244 = JUNK_S(2);
            m245 = JUNK_S(3);
            m246 = JUNK_S(4);
            m247 = JUNK_S(5);
            m248 = JUNK_S(6);
            m249 = JUNK_S(7);
        }
        m289 = m262;
        m269 = m243;
        m270 = m244;
        m271 = m245;
        m272 = m246;
        m273 = m247;
        m274 = m248;
        m275 = m249;
    }
    u64 v72 = self->mUnkA8;
    if (v72 != 0) {
        u32 v73 = self->mUnk88;
        Fn_71001220A8(v72, (u64)v73, m208, self, m289, t65);
    }
    u32 v74 = (u32)At<u16>((void*)m208, 0x16);
    u64 t72 = (u64)(m208 + (u64)v74);
    u32 v75 = At<u32>((void*)t72, 0x4);
    u32 v76 = At<u32>((void*)t72, 0x8);
    u32 t73 = (u32)(v76 & 0x20u);
    u32 t74 = (u32)(v75 | t73);
    At<u32>((void*)t72, 0x4) = t74;
    return 0x1;
}
