// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF3B8[] __asm__("g_71013BF3B8");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710052F448(void*, void*) __asm__("Fn_710052F448");
Floats2f Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
Pair2 Fn_71007E0684(u32, f32, f32, f32) __asm__("Fn_71007E0684");
u64 Fn_71007E06A0(void*, void*) __asm__("Fn_71007E06A0");
u64 Fn_AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_Mtx34_598838_MultiplyTransposed(void*, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7DFD50 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
};

void Init7DFD50(Obj7DFD50* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x71007DFD50
void Init7DFD50(Obj7DFD50* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(4) u8 loc4[0x8C];
    u32 v0 = At<u32>(a3, 0x0);
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v0, 0x7AA90231u);
    if (!ent0) {
        m23 = 0x0;
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v6 = (u32)self->mUnk20;
    u64 t4 = (u64)((v6 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)((u64)self + 0x18));
    f32 v7 = At<f32>((void*)t4, 0x0);
    f32 v8 = At<f32>((void*)t4, 0x4);
    self->mUnk20 = 0x0;
    u64 t5 = (u64)(a1) + 0x6F0268ull;
    u64 v9 = At<u64>((void*)t5, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x20);
    f32 m98;
    f32 m101;
    if (v10 == 0) {
        m98 = v7;
        m101 = v8;
    } else {
        u64 v11 = At<u64>((void*)v10, 0xF0);
        u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
        u64 m44;
        if ((u32)v12 == 0) {
            u64 t6 = (u64)(v11 + (v12 << 2));
            u64 m33;
            if (v11 == t6) {
                m33 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v13 = At<u64>((void*)v10, 0xB0);
                u64 t7 = (u64)(v11 - v11);
                u64 t8 = (u64)(v13 + t7);
                m33 = t8;
            }
            m44 = m33;
        } else {
            u64 t9 = (u64)(v12 << 2);
            u64 m37;
            u64 l0 = v11;
            u64 l1 = t9;
            for (;;) {
                u32 v14 = At<u32>((void*)l0, 0x0);
                if (v14 == 0x97E16E10u) {
                    u64 t10 = (u64)&((f32*)(v11))[v12];
                    if (l0 == t10) {
                        m37 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v15 = At<u64>((void*)v10, 0xB0);
                        u64 t11 = (u64)(l0 - v11);
                        u64 t12 = (u64)(v15 + t11);
                        m37 = t12;
                        break;
                    }
                } else {
                    u64 t13 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t13;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m37 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m44 = m37;
        }
        u32 v16 = At<u32>((void*)m44, 0x0);
        f32 m90;
        f32 m93;
        f32 m82;
        f32 m85;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v16, 0x97E16E10u);
        if (!ent1) {
            m82 = v7;
            m85 = v8;
        } else {
            f32 m74;
            f32 m77;
            f32 m66;
            f32 m69;
            f32 m58;
            f32 m61;
            f32 m50;
            f32 m53;
            u64 v17 = (u64)ent1;
            Floats2f r3 = Fn_71007E036C(v17, a1);
            m50 = r3.f0;
            m53 = r3.f1;
            m58 = m50;
            m61 = m53;
            m66 = m58;
            m69 = m61;
            m74 = m66;
            m77 = m69;
            m82 = m74;
            m85 = m77;
        }
        m90 = m82;
        m93 = m85;
        m98 = m90;
        m101 = m93;
    }
    f32 t18 = m98 + m98;
    f32 t19 = m101 + m101;
    f32 v24 = At<f32>(G_71013BEEAC, 0);
    u64 v25 = self->mUnk10;
    f32 t20 = -1.0f - t18;
    f32 t21 = -1.0f - t19;
    f32 t22 = (t20 >= 0.0f) ? -1.0f : t18;
    f32 t23 = t22 + -1.0f;
    f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
    f32 t25 = (t21 >= 0.0f) ? -1.0f : t19;
    f32 t26 = t25 + -1.0f;
    f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
    f32 t28 = __builtin_fabsf(t24);
    if (!(t28 < v24)) {
        u64 v26 = self->mUnk28;
        void* m104;
        if (t24 > 0.0f) {
            m104 = (u8*)v25 + 0x94;  // warm 1
        } else {
            m104 = (u8*)v25 + 0x90;
        }
        f32 v27 = At<f32>((void*)m104, 0x0);
        f32 t29 = t24 * v27;
        u64 v28 = At<u64>((void*)v26, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x30);
        ((void (*)(u64, f32, f32, f32, f32))v29)(v26, t29, v27, t25, t26);
        At<u32>(self, 0x30) = 0xBF800000;
    } else {
        u32 v30 = (u32)At<u8>((void*)v25, 0xA9);
        if (v30 != 0) {
            f32 v31 = At<f32>(self, 0x30);  // warm 1
            f32 m105;  // warm 1
            if (!(v31 == -1.0f)) {  // warm 1
                m105 = v31;  // warm 1
            } else {
                f32 v32 = At<f32>((void*)v25, 0xA0);  // warm 1
                At<f32>(self, 0x30) = v32;  // warm 1
                m105 = v32;  // warm 1
            }
            f32 m112;  // warm 1
            f32 m113;  // warm 1
            f32 m114;  // warm 1
            if (m31 == 0) {  // warm 1
                m112 = m105;  // warm 1
                m113 = t28;  // warm 1
                m114 = t25;  // warm 1
            } else {
                u32 v33 = (u32)At<u8>((void*)v25, 0xAA);  // warm 1
                f32 m106;  // warm 1
                f32 m107;  // warm 1
                f32 m108;  // warm 1
                if (v33 == 0) {  // warm 1
                    m106 = m105;  // warm 1
                    m107 = t28;  // warm 1
                    m108 = t25;  // warm 1
                } else {
                    u64 v34 = At<u64>((void*)m31, 0x0);  // warm 1
                    u64 v35 = At<u64>((void*)v34, 0xC8);  // warm 1
                    u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32))v35)(m31, m105, t28, t25, t26);  // warm 1
                    f32 v36 = At<f32>((void*)r5, 0x90);  // warm 1
                    f32 v37 = At<f32>((void*)r5, 0x88);  // warm 1
                    f32 v38 = At<f32>((void*)r5, 0x8C);  // warm 1
                    f32 v39 = At<f32>(self, 0x30);  // warm 1
                    f32 t30 = (((v36 == 0.0f) ? v38 == 0.0f : 0) ? !(v37 == 0.0f) : 1) ? 0.0f : v39;  // warm 1
                    m106 = t30;  // warm 1
                    m107 = v38;  // warm 1
                    m108 = 0.0f;  // warm 1
                }
                m112 = m106;  // warm 1
                m113 = m107;  // warm 1
                m114 = m108;  // warm 1
            }
            f32 t31 = m112 - f0;  // warm 1
            u64 v40 = self->mUnk28;  // warm 1
            At<f32>(self, 0x30) = t31;  // warm 1
            u64 v41 = At<u64>((void*)v40, 0x0);  // warm 1
            if (t31 <= 0.0f) {  // warm 1
                u64 v42 = At<u64>((void*)v41, 0x30);  // warm 1
                ((void (*)(u64, f32, f32, f32, f32))v42)(v40, 0.0f, m113, m114, 0.0f);  // warm 1
                At<u32>(self, 0x30) = 0x0;  // warm 1
            } else {
                u64 v43 = At<u64>((void*)v41, 0x50);  // warm 1
                ((void (*)(u64, f32, f32, f32, f32))v43)(v40, t31, m113, m114, 0.0f);  // warm 1
                u64 v44 = At<u64>((void*)v40, 0x0);  // warm 1
                u64 v45 = At<u64>((void*)v44, 0x30);  // warm 1
                ((void (*)(u64))v45)(v40);  // warm 1
            }
        } else {
            u64 v46 = self->mUnk28;
            void* m124;
            if (t24 > 0.0f) {
                m124 = (u8*)v25 + 0x94;  // warm 1
            } else {
                m124 = (u8*)v25 + 0x90;
            }
            f32 v47 = At<f32>((void*)m124, 0x0);
            f32 t32 = t24 * v47;
            u64 v48 = At<u64>((void*)v46, 0x0);
            u64 v49 = At<u64>((void*)v48, 0x30);
            ((void (*)(u64, f32, f32, f32, f32))v49)(v46, t32, v47, t25, t26);
            At<u32>(self, 0x30) = 0xBF800000;
        }
    }
    f32 t33 = __builtin_fabsf(t27);
    u64 v50 = self->mUnk10;
    if (!(t33 < v24)) {
        u64 v51 = self->mUnk38;
        void* m139;
        if (t27 > 0.0f) {
            m139 = (u8*)v50 + 0x9C;  // warm 1
        } else {
            m139 = (u8*)v50 + 0x98;
        }
        f32 v52 = At<f32>((void*)m139, 0x0);
        f32 t34 = t27 * v52;
        u64 v53 = At<u64>((void*)v51, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x30);
        ((void (*)(u64, f32))v54)(v51, t34);
        At<u32>(self, 0x40) = 0xBF800000;
    } else {
        u32 v55 = (u32)At<u8>((void*)v50, 0xAB);
        if (v55 != 0) {
            f32 v56 = At<f32>(self, 0x40);  // warm 1
            f32 m140;  // warm 1
            if (!(v56 == -1.0f)) {  // warm 1
                m140 = v56;  // warm 1
            } else {
                f32 v57 = At<f32>((void*)v50, 0xA4);  // warm 1
                At<f32>(self, 0x40) = v57;  // warm 1
                m140 = v57;  // warm 1
            }
            f32 m147;  // warm 1
            if (m31 == 0) {  // warm 1
                m147 = m140;  // warm 1
            } else {
                u32 v58 = (u32)At<u8>((void*)v50, 0xAC);  // warm 1
                f32 m141;  // warm 1
                if (v58 == 0) {  // warm 1
                    m141 = m140;  // warm 1
                } else {
                    u64 v59 = At<u64>((void*)m31, 0x0);  // warm 1
                    u64 v60 = At<u64>((void*)v59, 0xC8);  // warm 1
                    u64 r11 = ((u64 (*)(u64, f32))v60)(m31, m140);  // warm 1
                    f32 v61 = At<f32>((void*)r11, 0x90);  // warm 1
                    f32 v62 = At<f32>((void*)r11, 0x88);  // warm 1
                    f32 v63 = At<f32>((void*)r11, 0x8C);  // warm 1
                    f32 v64 = At<f32>(self, 0x40);  // warm 1
                    f32 t35 = (((v61 == 0.0f) ? v63 == 0.0f : 0) ? !(v62 == 0.0f) : 1) ? 0.0f : v64;  // warm 1
                    m141 = t35;  // warm 1
                }
                m147 = m141;  // warm 1
            }
            f32 t36 = m147 - f0;  // warm 1
            u64 v65 = self->mUnk38;  // warm 1
            At<f32>(self, 0x40) = t36;  // warm 1
            u64 v66 = At<u64>((void*)v65, 0x0);  // warm 1
            if (t36 <= 0.0f) {  // warm 1
                u64 v67 = At<u64>((void*)v66, 0x30);  // warm 1
                ((void (*)(u64, f32, f32, f32))v67)(v65, 0.0f, 0.0f, 0.0f);  // warm 1
                At<u32>(self, 0x40) = 0x0;  // warm 1
            } else {
                u64 v68 = At<u64>((void*)v66, 0x50);  // warm 1
                ((void (*)(u64, f32, f32, f32))v68)(v65, t36, 0.0f, 0.0f);  // warm 1
                u64 v69 = At<u64>((void*)v65, 0x0);  // warm 1
                u64 v70 = At<u64>((void*)v69, 0x30);  // warm 1
                ((void (*)(u64))v70)(v65);  // warm 1
            }
        } else {
            u64 v71 = self->mUnk38;
            void* m159;
            if (t27 > 0.0f) {
                m159 = (u8*)v50 + 0x9C;  // warm 1
            } else {
                m159 = (u8*)v50 + 0x98;
            }
            f32 v72 = At<f32>((void*)m159, 0x0);
            f32 t37 = t27 * v72;
            u64 v73 = At<u64>((void*)v71, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x30);
            ((void (*)(u64, f32))v74)(v71, t37);
            At<u32>(self, 0x40) = 0xBF800000;
        }
    }
    u64 v75 = self->mUnk28;
    u64 v76 = At<u64>((void*)v75, 0x0);
    u64 v77 = At<u64>((void*)v76, 0x20);
    f32 r16 = ((f32 (*)(u64, f32))v77)(v75, f0);
    u64 v78 = self->mUnk38;
    u64 v79 = At<u64>((void*)v78, 0x0);
    u64 v80 = At<u64>((void*)v79, 0x20);
    f32 r17 = ((f32 (*)(u64, f32))v80)(v78, f0);
    u64 v81 = self->mUnk10;
    u32 v82 = (u32)At<u8>((void*)v81, 0xA8);
    u32 v83 = (u32)At<u8>(a3, 0x34);
    f32 m175;
    f32 m176;
    f32 m174;
    if (v83 == 0) {
        f32 v84 = At<f32>(a3, 0x50);  // warm 1
        f32 v85 = At<f32>(a3, 0x54);  // warm 1
        f32 v86 = At<f32>(a3, 0x60);  // warm 1
        f32 v87 = At<f32>(a3, 0x64);  // warm 1
        f32 t38 = v84 * 10.0f;  // warm 1
        f32 v88 = At<f32>(a3, 0x70);  // warm 1
        f32 v89 = At<f32>(a3, 0x74);  // warm 1
        f32 t39 = v86 * 10.0f;  // warm 1
        f32 t40 = v88 * 10.0f;  // warm 1
        f32 t41 = v85 + t38;  // warm 1
        f32 t42 = v87 + t39;  // warm 1
        f32 t43 = v89 + t40;  // warm 1
        m175 = t41;  // warm 1
        m176 = t42;  // warm 1
        m174 = t43;  // warm 1
    } else {
        f32 v90 = At<f32>(a3, 0x28);
        f32 v91 = At<f32>(a3, 0x2C);
        f32 v92 = At<f32>(a3, 0x30);
        m175 = v90;
        m176 = v91;
        m174 = v92;
    }
    u64 m213;
    if (v82 != 0) {
        f32 v93 = At<f32>(a3, 0x54);  // warm 1
        f32 v94 = At<f32>(a3, 0x64);  // warm 1
        f32 t44 = m175 - v93;  // warm 1
        f32 v95 = At<f32>(a3, 0x74);  // warm 1
        f32 t45 = m176 - v94;  // warm 1
        f32 t46 = m174 - v95;  // warm 1
        At<f32>(loc4, 0x5C) = t44;  // warm 1
        At<f32>(loc4, 0x60) = t45;  // warm 1
        At<f32>(loc4, 0x64) = t46;  // warm 1
        Floats3f r18 = Fn_Mtx34_598838_MultiplyTransposed((u8*)a3 + 0x48, (loc4 + 0x5C));  // warm 1
        At<f32>(loc4, 0x50) = r18.f0;  // warm 1
        At<f32>(loc4, 0x54) = r18.f1;  // warm 1
        f32 v96 = At<f32>(G_71013BEB4C, 0);  // warm 1
        At<f32>(loc4, 0x58) = r18.f2;  // warm 1
        f32 t47 = r17 * v96;  // warm 1
        f32 t48 = r16 * v96;  // warm 1
        Pair2 p19 = Fn_71007E0684(0x0, t47, 0.0f, t48);  // warm 1
        u64 r19 = p19.x;  // warm 1
        u64 y19 = p19.y;  // warm 1
        At<u64>(loc4, 0x3C) = r19;  // warm 1
        At<u64>(loc4, 0x44) = y19;  // warm 1
        new ((loc4 + 0x5C)) Result(Fn_710052F448((loc4 + 0x3C), G_71013BFA7C));  // warm 1
        new ((loc4 + 0xC)) Result(Fn_Mtx34Mul5712F8((u8*)a3 + 0x48, (loc4 + 0x5C)));  // warm 1
        Floats4f r22 = Fn_Mtx34MulPoint((loc4 + 0xC), (loc4 + 0x50));  // warm 1
        At<f32>(loc4, 0x0) = r22.f0;  // warm 1
        At<f32>(loc4, 0x4) = r22.f1;  // warm 1
        At<f32>(loc4, 0x8) = r22.f2;  // warm 1
        u64 r23 = Fn_AimAt77F2B0((loc4 + 0x0), a3, G_71013BFA88);  // warm 1
        u32 v97 = (u32)At<u8>(a3, 0x14);  // warm 1
        u64 m182;  // warm 1
        if (v97 == 0) {  // warm 1
            m182 = r23;  // warm 1
        } else {
            u64 r24 = Fn_71007E06A0((u8*)a3 + 0x4, (loc4 + 0x3C));  // warm 1
            m182 = r24;  // warm 1
        }
        m213 = m182;  // warm 1
    } else {
        f32 v98 = At<f32>(a3, 0x48);
        f32 v99 = At<f32>(a3, 0x4C);
        f32 v100 = At<f32>(a3, 0x68);
        f32 v101 = At<f32>(a3, 0x6C);
        f32 t49 = r17 * v99;
        f32 t50 = r17 * v101;
        f32 v102 = At<f32>(a3, 0x5C);
        f32 t51 = r16 * v98;
        f32 t52 = r16 * v100;
        f32 t53 = r17 * v102;
        f32 t54 = t49 - t51;
        f32 v103 = At<f32>(a3, 0x54);
        f32 v104 = At<f32>(a3, 0x58);
        f32 t55 = t50 - t52;
        f32 t56 = r16 * v104;
        f32 t57 = m175 + t54;
        f32 t58 = m174 + t55;
        f32 v105 = At<f32>(a3, 0x74);
        f32 t59 = t53 - t56;
        f32 v106 = At<f32>(a3, 0x64);
        f32 t60 = t57 - v103;
        At<f32>(loc4, 0x44) = t58;
        At<f32>(loc4, 0x14) = v105;
        f32 t61 = m176 + t59;
        At<f32>(loc4, 0xC) = v103;
        At<f32>(loc4, 0x10) = v106;
        u32 t62 = __builtin_bit_cast(u32, t60);
        At<f32>(loc4, 0x3C) = t57;
        At<f32>(loc4, 0x40) = t61;
        u64 m207;
        if ((u32)(0x7F800000u & (u32)~t62) == 0) {
            m207 = 0x0;
        } else {
            f32 t63 = t61 - v106;
            u32 t64 = __builtin_bit_cast(u32, t63);
            u64 m201;
            if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                m201 = 0x0;
            } else {
                f32 t65 = t58 - v105;
                u32 t66 = __builtin_bit_cast(u32, t65);
                u64 m195;
                if ((u32)(0x7F800000u & (u32)~t66) == 0) {
                    m195 = 0x0;
                } else {
                    f32 t67 = t63 * t63;
                    f32 t68 = __builtin_elementwise_fma(t60, t60, t67);
                    f32 t69 = __builtin_elementwise_fma(t65, t65, t68);
                    f32 v107 = At<f32>(G_71013BE960, 0);
                    u64 m189;
                    if (!(t69 >= v107)) {
                        m189 = 0x0;
                    } else {
                        u64 v108 = At<u64>(loc4, 0x3C);
                        At<u64>(a3, 0x28) = v108;
                        u32 v109 = At<u32>(loc4, 0x44);
                        At<u32>(a3, 0x30) = v109;
                        if (!(v83 != 0)) {
                            At<u8>(a3, 0x34) = 0x1;
                        }
                        new ((loc4 + 0x5C)) Result(Fn_LookAt12CDEC((loc4 + 0xC), (loc4 + 0x3C), G_71013BFA88, 1.9073486328125e-06f));
                        u64 r26 = Fn_memcpy((u8*)a3 + 0x48, (loc4 + 0x5C), 0x30);
                        m189 = r26;
                    }
                    m195 = m189;
                }
                m201 = m195;
            }
            m207 = m201;
        }
        m213 = m207;
    }

}
