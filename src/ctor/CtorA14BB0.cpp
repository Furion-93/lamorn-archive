// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013D43B4[] __asm__("g_71013D43B4");
Result Fn_71001EC44C(void*, f32, f32, f32, f32) __asm__("Fn_71001EC44C") NOCAPTURE;
u64 Fn_71002BFAB0(u64) __asm__("Fn_71002BFAB0");
u64 Fn_71002DB2D0(void*, u64, void*, f32) __asm__("Fn_71002DB2D0") NOCAPTURE;
u64 Fn_710091CE78(u64, void*, void*, f32) __asm__("Fn_710091CE78") NOCAPTURE;
Floats4f Fn_7100A15190(f32, f32, f32, f32, f32, f32) __asm__("Fn_7100A15190");
Floats4f Fn_7100A15194(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100A15194") NOCAPTURE;
Floats4f Fn_7100A15210(void*, void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100A15210") NOCAPTURE;
f32 Fn_FastSqrtOutOfLine(f32) __asm__("_Z17FastSqrtOutOfLinef");
u64 Fn_HandleOwner29D47C_Resolve(u64, void*) __asm__("_ZN17HandleOwner29D47C7ResolveEP11EntityWorld");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3") NOCAPTURE;
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3") NOCAPTURE;

struct ObjA14BB0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0xF];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xF];
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
};

u64 InitA14BB0(ObjA14BB0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100A14BB0
u64 InitA14BB0(ObjA14BB0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk34;
    f32 m22;
    f32 m26;
    u64 m74;
    u64 m89;
    u64 m85;
    u64 m88;
    u64 m87;
    u64 m104;
    f32 m45;
    f32 m66;
    f32 m97;
    u64 m121;
    f32 m117;
    f32 m150;
    f32 m172;
    f32 m169;
    f32 m171;
    f32 m168;
    f32 m173;
    f32 m174;
    u64 m181;
    f32 m196;
    f32 m197;
    f32 m200;
    f32 m201;
    f32 m202;
    f32 m203;
    u64 m266;
    f32 m254;
    f32 m267;
    f32 m271;
    f32 m268;
    f32 m176;
    f32 m263;
    f32 m276;
    f32 m170;
    f32 m256;
    f32 m269;
    f32 m175;
    f32 m262;
    f32 m275;
    f32 m260;
    f32 m273;
    f32 m261;
    f32 m274;
    f32 m285;
    f32 m289;
    f32 m284;
    f32 m288;
    f32 m287;
    u64 m154;
    u64 m177;
    u64 m206;
    u64 m232;
    u64 m248;
    u64 m304;
    u64 m318;
    u64 m335;
    if (!(v0 != 0)) {
        u32 v14 = (u32)self->mUnk24;
        u32 m21;
        f32 m4;
        f32 m8;
        if (v14 == 0) {
            m21 = v14;
            m4 = f0;
            m8 = f4;
        } else {
            u32 v15 = self->mUnk48;
            u64 t9 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v16 = At<u64>((void*)t11, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            ((void (*)(u64))v18)(v16);
            f32 v19 = At<f32>((void*)v16, 0x210);
            u32 m3;
            if (v19 > 0.0f) {
                self->mUnk50 = 0x1;
                m3 = 0x5;
            } else {
                m3 = 0x3;
            }
            m21 = m3;
            m4 = v19;
            m8 = 0.0f;
        }
        self->mUnk4C = m21;
        m22 = m4;
        m26 = m8;
        goto tail0;
    }
    {
        u32 v1 = self->mUnk48;
        u32 v2 = self->mUnk4C;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v3 = At<u64>((void*)t2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        u64 v6 = At<u64>((void*)v3, 0x20);
        f32 v7 = At<f32>(self, 0x28);
        f32 v8 = At<f32>(self, 0x2C);
        u64 v9 = At<u64>((void*)v6, 0x38);
        f32 v10 = At<f32>((void*)v9, 0x3C);
        f32 v11 = At<f32>((void*)v9, 0x40);
        f32 t3 = v11 - v8;
        f32 v12 = At<f32>(self, 0x30);
        f32 t4 = v10 - v7;
        f32 v13 = At<f32>((void*)v9, 0x44);
        f32 t5 = t3 * t3;
        f32 t6 = v13 - v12;
        f32 t7 = __builtin_elementwise_fma(t4, t4, t5);
        f32 t8 = __builtin_elementwise_fma(t6, t6, t7);
        if (t8 <= 1.0f) {
            self->mUnk4C = 0x4;
            goto tail16;
        }
        {
            self->mUnk4C = v2;
            if (!(v2 > 0x5u)) {
                switch (v2) {
                case 0:
                case 3:
                case 5:
                    {
                        m22 = t8;
                        m26 = t5;
                        goto tail0;
                    }
                case 1:
                case 2:
                    break;
                case 4:
                    {
                        goto tail16;
                    }
                }
            }
            goto tail17;
        }
        tail16:;
        {
            self->mUnk34 = 0x0;
            m22 = t8;
            m26 = t5;
            goto tail0;
        }
        tail17:;
        m335 = r0;
        goto tail18;
    }
    tail0:;
    {
        u32 v20 = self->mUnk48;
        if ((u32)(v20 + 0x1u) == 0) {
            m45 = m26;
            goto tail1;
        }
        u64 t12 = (u64)((u64)v20 & 0x1FFFFull);
        u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v21 = At<u64>((void*)t14, 0x0);
        if (v21 == 0) {
            m45 = m26;
            goto tail1;
        }
        u32 v22 = At<u32>((void*)v21, 0x18);
        if (v22 != v20) {
            m45 = m26;
            goto tail1;
        }
        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
        u32 t15 = (u32)(v23 & 0x6u);
        if (t15 != 0x2u) {
            m45 = m26;
            goto tail1;
        }
        u64 v24 = At<u64>((void*)v21, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x10);
        u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v25)(v21, m22, JUNK_S(1), JUNK_S(2), JUNK_S(3), m26);
        if ((u32)r2 != 0xD5DCB013u) {
            m45 = 0.0f;
            goto tail1;
        }
        m74 = v21;
        m66 = 0.0f;
        goto tail2;
    }
    tail1:;
    {
        m74 = 0x0;
        m66 = m45;
        goto tail2;
    }
    tail2:;
    {
        u32 v26 = At<u32>((void*)m74, 0x204);
        if ((u32)(v26 + 0x1u) != 0) {
            m121 = (u64)v26;
            m117 = m66;
            goto tail5;
        } else {
            u64 v27 = (u64)(s32)At<u32>((void*)m74, 0x108);
            if ((u32)v27 != 0) {
                u64 v28 = At<u64>((void*)m74, 0x1C8);
                u64 t16 = (u64)(v28 + (v27 << 5));
                u64 l0 = (u64)v26;
                u64 l1 = t16;
                for (;;) {
                    u64 v29 = At<u64>((void*)m74, 0x1C8);
                    if (l1 == v29) {
                        m104 = m74;
                        m97 = 0.0f;
                        goto tail4;
                    } else {
                        u64 v30 = At<u64>((void*)l1, -0x20);
                        u64 v31 = At<u64>((void*)l1, -0x18);
                        u64 v32 = At<u64>((void*)l1, -0x10);
                        u64 t17 = (u64)(v30 + (u64)((s64)v32 >> 1));
                        u64 m83;
                        if ((((u32)v32 >> 0) & 1) == 0) {
                            m83 = v31;
                        } else {
                            u64 v33 = At<u64>((void*)t17, 0x0);
                            u64 t18 = (u64)((u8*)v33) + v31;
                            u64 v34 = At<u64>((void*)t18, 0x0);
                            m83 = v34;
                        }
                        m89 = m83;
                        m85 = t17;
                        m88 = l1;
                        m87 = m74;
                        goto tail3;
                    }
                }
            } else {
                m104 = m74;
                m97 = m66;
                goto tail4;
            }
        }
    }
    tail3:;
    {
        u64 r3 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32))m89)(m85, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        if ((u32)((u32)r3 + 0x1u) != 0) {
            m121 = r3;
            m117 = 0.0f;
            goto tail5;
        } else {
            u64 l2 = (u64)((u64)m88 - 0x20);
            for (;;) {
                u64 v35 = At<u64>((void*)m87, 0x1C8);
                if (l2 == v35) {
                    m104 = m87;
                    m97 = 0.0f;
                    goto tail4;
                } else {
                    u64 v36 = At<u64>((void*)l2, -0x20);
                    u64 v37 = At<u64>((void*)l2, -0x18);
                    u64 v38 = At<u64>((void*)l2, -0x10);
                    u64 t19 = (u64)(v36 + (u64)((s64)v38 >> 1));
                    u64 m91;
                    if ((((u32)v38 >> 0) & 1) == 0) {
                        m91 = v37;
                    } else {
                        u64 v39 = At<u64>((void*)t19, 0x0);
                        u64 t20 = (u64)((u8*)v39) + v37;
                        u64 v40 = At<u64>((void*)t20, 0x0);
                        m91 = v40;
                    }
                    u64 r4 = ((u64 (*)(u64, void*))m91)(t19, a1);
                    if ((u32)((u32)r4 + 0x1u) != 0) {
                        m121 = r4;
                        m117 = 0.0f;
                        goto tail5;
                    } else {
                        l2 = (u64)((u64)l2 - 0x20);
                        continue;
                    }
                }
            }
        }
    }
    tail4:;
    {
        u32 v41 = At<u32>((void*)m104, 0xC0);
        u64 t21 = (u64)((u64)v41 & 0x1FFFFull);
        u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
        u64 t23 = (u64)((u8*)t22) + 0x570160ull;
        u64 v42 = At<u64>((void*)t23, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32))v44)(v42, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m97);
        u32 v45 = At<u32>((void*)v42, 0x120);
        if (!((u32)(v45 + 0x1u) == 0)) {
            m121 = (u64)v45;
            m117 = 0.0f;
            goto tail5;
        }
        m335 = (u64)v45;
        goto tail18;
    }
    tail5:;
    {
        u32 t24 = (u32)((u32)m121 & 0x1FFFFu);
        u64 t25 = (u64)(((u64)t24 & 0xFFFFFFFF) << 4);
        u64 t26 = (u64)((u8*)a1 + 0x570160) + t25;
        u64 v46 = At<u64>((void*)t26, 0x0);
        if (!(v46 == 0)) {
            u32 v47 = At<u32>((void*)v46, 0x18);
            if (!(v47 != (u32)m121)) {
                u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                u32 t27 = (u32)(v48 & 0x6u);
                if (!(t27 != 0x2u)) {
                    u64 v49 = At<u64>((void*)v46, 0x20);
                    if (!(v49 == 0)) {
                        u64 v50 = At<u64>((void*)v49, 0x38);
                        u64 v51 = At<u64>((void*)v50, 0x3C);
                        u32 v52 = At<u32>((void*)v50, 0x44);
                        At<u32>(frame, 0x58) = v52;
                        u32 v53 = (u32)self->mUnk44;
                        At<u64>(frame, 0x50) = v51;
                        f32 m139;
                        if (v53 == 0) {
                            m139 = m117;
                        } else {
                            f32 v54 = At<f32>(self, 0x38);
                            f32 v55 = At<f32>(self, 0x3C);
                            u64 v56 = self->mUnk08;
                            f32 v57 = At<f32>(frame, 0x50);
                            f32 v58 = At<f32>(frame, 0x54);
                            f32 t28 = v55 - v58;
                            f32 v59 = At<f32>(frame, 0x58);
                            f32 t29 = v54 - v57;
                            f32 v60 = At<f32>(self, 0x40);
                            f32 t30 = t28 * t28;
                            f32 v61 = At<f32>((void*)v56, 0x64);
                            f32 t31 = v60 - v59;
                            f32 t32 = __builtin_elementwise_fma(t29, t29, t30);
                            f32 t33 = v61 * v61;
                            f32 t34 = __builtin_elementwise_fma(t31, t31, t32);
                            if (!(!(t34 >= t33))) {
                                self->mUnk50 = 0x1;
                            }
                            m139 = t30;
                        }
                        m150 = m139;
                        m154 = m121;
                        goto tail6;
                    }
                }
            }
        }
        m335 = m121;
        goto tail18;
    }
    tail6:;
    {
        u32 v62 = (u32)self->mUnk50;
        if (!(v62 == 0)) {
            u32 v63 = self->mUnk48;
            u64 t35 = (u64)((u64)v63 & 0x1FFFFull);
            u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
            u64 v64 = At<u64>((void*)t37, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x10);
            u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v66)(v64, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m150);
            u64 v67 = At<u64>((void*)v64, 0x20);
            f32 v68 = At<f32>(frame, 0x50);
            f32 v69 = At<f32>(frame, 0x54);
            f32 v70 = At<f32>(frame, 0x58);
            u64 v71 = At<u64>((void*)v67, 0x38);
            u64 v72 = self->mUnk08;
            f32 v73 = At<f32>((void*)v71, 0x3C);
            f32 v74 = At<f32>((void*)v71, 0x40);
            f32 v75 = At<f32>((void*)v71, 0x44);
            f32 v76 = At<f32>((void*)v72, 0x5C);
            u32 v77 = (u32)At<u8>((void*)v72, 0x69);
            f32 t38 = v69 - v74;
            f32 t39 = v68 - v73;
            f32 t40 = v70 - v75;
            f32 t41 = v76 * v76;
            At<f32>(frame, 0x44) = t39;
            At<f32>(frame, 0x48) = t38;
            At<f32>(frame, 0x4C) = t40;
            f32 m167;
            if (v77 != 0) {
                At<u32>(frame, 0x48) = 0x0;
                m167 = 0.0f;
            } else {
                m167 = t38;
            }
            m172 = m167;
            m169 = t39;
            m171 = t40;
            m168 = t41;
            m173 = v70;
            m174 = v76;
            m181 = v72;
            m176 = v74;
            m170 = v73;
            m175 = v75;
            m177 = r6;
            goto tail7;
        }
        m335 = m154;
        goto tail18;
    }
    tail7:;
    {
        f32 t42 = m172 * m172;
        f32 t43 = __builtin_elementwise_fma(m169, m169, t42);
        f32 t44 = __builtin_elementwise_fma(m171, m171, t43);
        if (!(t44 > m168)) {
            f32 r7 = Fn_Normalize((frame + 0x44));
            f32 t45 = __builtin_fabsf(r7);
            u64 v78 = self->mUnk08;
            f32 v79 = At<f32>(G_71013BEEAC, 0);
            if (t45 < v79) {
                m266 = v78;
                m254 = r7;
                m263 = m176;
                m256 = m170;
                m262 = m175;
                m260 = m173;
                m261 = m174;
                goto tail11;
            }
            f32 v80 = At<f32>((void*)v78, 0x54);
            f32 t46 = __builtin_fabsf(v80);
            if (t46 < v79) {
                m266 = v78;
                m254 = r7;
                m263 = m176;
                m256 = m170;
                m262 = m175;
                m260 = m173;
                m261 = m174;
                goto tail11;
            }
            f32 t47 = v80 / r7;
            Floats4f r8 = Fn_7100A15190(t47, v79, v80, t46, m173, m174);
            At<f32>(frame, 0x4) = r8.f0;
            new ((frame + 0x10)) Result(Fn_71001EC44C((frame + 0x4), r8.f0, r8.f1, r8.f2, r8.f3));
            Floats3f r10 = Fn_RotateVector((frame + 0x10), (frame + 0x44));
            At<f32>(frame, 0x44) = r10.f0;
            At<f32>(frame, 0x48) = r10.f1;
            f32 v81 = At<f32>((void*)v78, 0x54);
            f32 t48 = v81 * v81;
            At<f32>(frame, 0x4C) = r10.f2;
            f32 t49 = t44 + t48;
            f32 r11 = Fn_FastSqrtOutOfLine(t49);
            u64 v82 = self->mUnk08;
            f32 v83 = At<f32>((void*)v82, 0x60);
            f32 v84 = At<f32>((void*)v82, 0x58);
            f32 t50 = r11 + v83;
            m267 = r11;
            m271 = v84;
            m268 = t50;
            m276 = m176;
            m269 = m170;
            m275 = m175;
            m273 = 0.0f;
            m274 = 0.0f;
            goto tail12;
        } else {
            u32 v85 = (u32)At<u8>((void*)m181, 0x6A);
            f32 m185;
            f32 m186;
            f32 m187;
            f32 m188;
            f32 m189;
            f32 m190;
            u64 m191;
            if (v85 != 0) {
                u32 v86 = self->mUnk48;
                u64 t51 = (u64)((u64)v86 & 0x1FFFFull);
                u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];
                u64 v87 = At<u64>((void*)t53, 0x0);
                u64 v88 = At<u64>((void*)v87, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x10);
                ((void (*)(u64, f32, f32, f32, f32, f32, f32))v89)(v87, m168, t43, m171, t42, m173, m174);
                u64 r13 = Fn_HandleOwner29D47C_Resolve(v87, a1);
                u64 v90 = At<u64>((void*)r13, 0xA8);
                u64 r14 = Fn_71002BFAB0(v90);
                u64 m183;
                if (r14 == 0) {
                    m183 = r14;
                } else {
                    u64 v91 = At<u64>(frame, 0x50);
                    At<u64>(frame, 0x10) = v91;
                    u32 v92 = At<u32>(frame, 0x58);
                    At<u32>(frame, 0x18) = v92;
                    u64 r15 = Fn_710091CE78(v90, (frame + 0x10), (frame + 0x50), 30.0f);
                    m183 = r15;
                }
                m185 = 0.0f;
                m186 = 0.0f;
                m187 = 0.0f;
                m188 = 0.0f;
                m189 = 0.0f;
                m190 = 0.0f;
                m191 = m183;
            } else {
                m185 = m168;
                m186 = t43;
                m187 = m171;
                m188 = t42;
                m189 = m173;
                m190 = m174;
                m191 = m177;
            }
            m196 = m185;
            m197 = m186;
            m200 = m187;
            m201 = m188;
            m202 = m189;
            m203 = m190;
            m206 = m191;
            goto tail8;
        }
    }
    tail8:;
    {
        u64 v93 = self->mUnk08;
        u32 v94 = (u32)At<u8>((void*)v93, 0x69);
        u64 m217;
        if (v94 != 0) {
            u32 v95 = self->mUnk48;
            u64 t54 = (u64)((u64)v95 & 0x1FFFFull);
            u64 t56 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t54];
            u64 v96 = At<u64>((void*)t56, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x0);
            u64 v98 = At<u64>((void*)v97, 0x10);
            ((void (*)(u64, f32, f32, f32, f32, f32, f32))v98)(v96, m196, m197, m200, m201, m202, m203);
            u64 r17 = Fn_HandleOwner29D47C_Resolve(v96, a1);
            u64 r18 = Fn_71002DB2D0(a1, r17, (frame + 0x50), 0.0f);
            m217 = r18;
        } else {
            m217 = m206;
        }
        m232 = m217;
        goto tail9;
    }
    tail9:;
    {
        u64 v99 = At<u64>(frame, 0x50);
        self->mUnk18 = v99;
        u32 v100 = (u32)self->mUnk24;
        u32 v101 = At<u32>(frame, 0x58);
        self->mUnk20 = v101;
        if (!(v100 != 0)) {
            self->mUnk24 = 0x1;
        }
        m248 = m232;
        goto tail10;
    }
    tail10:;
    {
        u64 v102 = At<u64>(frame, 0x50);
        self->mUnk34 = 0x0;
        At<u64>(self, 0x38) = v102;
        u32 v103 = (u32)self->mUnk44;
        u32 v104 = At<u32>(frame, 0x58);
        At<u32>(self, 0x40) = v104;
        if (!(v103 != 0)) {
            self->mUnk44 = 0x1;
        }
        m335 = m248;
        goto tail18;
    }
    tail11:;
    {
        f32 v105 = At<f32>((void*)m266, 0x60);
        f32 t57 = m254 + v105;
        f32 v106 = At<f32>((void*)m266, 0x58);
        m267 = m254;
        m271 = v106;
        m268 = t57;
        m276 = m263;
        m269 = m256;
        m275 = m262;
        m273 = m260;
        m274 = m261;
        goto tail12;
    }
    tail12:;
    {
        f32 t58 = m267 + m271;
        f32 v107 = At<f32>(frame, 0x44);
        f32 v108 = At<f32>(frame, 0x48);
        f32 v109 = At<f32>(frame, 0x4C);
        f32 t59 = m268 * v108;
        f32 t60 = m268 * v107;
        f32 t61 = m268 * v109;
        f32 t62 = m276 + t59;
        f32 t63 = m269 + t60;
        At<f32>(frame, 0x10) = t63;
        At<f32>(frame, 0x14) = t62;
        f32 t64 = m275 + t61;
        At<f32>(frame, 0x18) = t64;
        Floats4f r19 = Fn_7100A15210(self, a1, (frame + 0x10), t64, t61, t62, v109, m273, m274);
        Floats4f r20 = Fn_7100A15194(self, a1, (frame + 0x10), r19.f0, r19.f1, r19.f2, r19.f3);
        u64 v110 = At<u64>(frame, 0x10);
        At<u64>(self, 0x28) = v110;
        u32 v111 = (u32)self->mUnk34;
        u32 v112 = At<u32>(frame, 0x18);
        At<u32>(self, 0x30) = v112;
        if (!(v111 != 0)) {
            self->mUnk34 = 0x1;
        }
        m285 = t58;
        m289 = m276;
        m284 = m269;
        m288 = m275;
        m287 = r20.f3;
        goto tail13;
    }
    tail13:;
    {
        f32 v113 = At<f32>(frame, 0x44);
        f32 v114 = At<f32>(frame, 0x48);
        f32 v115 = At<f32>(frame, 0x4C);
        f32 t65 = m285 * v114;
        f32 t66 = m285 * v113;
        f32 t67 = m285 * v115;
        f32 t68 = m289 + t65;
        f32 t69 = m284 + t66;
        At<f32>(frame, 0x4) = t69;
        At<f32>(frame, 0x8) = t68;
        f32 t70 = m288 + t67;
        At<f32>(frame, 0xC) = t70;
        Floats4f r21 = Fn_7100A15210(self, a1, (frame + 0x4), t70, t68, t67, m287, 0.0f, 0.0f);
        u64 r22 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f32))Fn_7100A15194)(self, a1, (frame + 0x4), r21.f0, r21.f1, r21.f2, r21.f3);
        u64 v116 = At<u64>(frame, 0x4);
        self->mUnk18 = v116;
        u32 v117 = (u32)self->mUnk24;
        u32 v118 = At<u32>(frame, 0xC);
        self->mUnk20 = v118;
        if (!(v117 != 0)) {
            self->mUnk24 = 0x1;
        }
        m304 = r22;
        goto tail14;
    }
    tail14:;
    {
        u64 v119 = At<u64>(frame, 0x50);
        At<u64>(self, 0x38) = v119;
        u32 v120 = (u32)self->mUnk44;
        u32 v121 = At<u32>(frame, 0x58);
        At<u32>(self, 0x40) = v121;
        if (!(v120 != 0)) {
            self->mUnk44 = 0x1;
        }
        m318 = m304;
        goto tail15;
    }
    tail15:;
    {
        self->mUnk50 = 0x0;
        m335 = m318;
        goto tail18;
    }
    tail18:;
    return m335;
}
