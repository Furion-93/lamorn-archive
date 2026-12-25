// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_71003AC640(u64, void*, u64, u64) __asm__("Fn_71003AC640");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj44DAB4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 Fn_710044DAB4(Obj44DAB4* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_710044DAB4");

// 0x710044DAB4
u64 Fn_710044DAB4(Obj44DAB4* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = self->mUnk18;
    u32 v1 = At<u32>(a3, 0x0);
    u32 t0 = (u32)(((u32)(v0 + 0x1u) == 0) ? v1 : v0);
    u64 m235;
    if ((u32)(t0 + 0x1u) == 0) {
        u32 v2 = (u32)At<u8>(a2, 0x2C0);
        u64 m17;
        if (v2 == 0) {
            m17 = (u64)(u64)self;
        } else {
            f32 v3 = At<f32>(a3, 0x54);
            f32 v4 = At<f32>(a3, 0x64);
            At<f32>(loc8, 0x4C) = v3;
            At<f32>(loc8, 0x50) = v4;
            f32 v5 = At<f32>(a2, 0x2B4);
            f32 t1 = v5 - v3;
            f32 v6 = At<f32>(a2, 0x2B8);
            f32 v7 = At<f32>(a3, 0x74);
            At<f32>(loc8, 0x54) = v7;
            u32 t2 = __builtin_bit_cast(u32, t1);
            f32 t3 = v6 - v4;
            f32 v8 = At<f32>(a2, 0x2BC);
            u32 t4 = (u32)(0x7F800000u & ~ t2);
            f32 t5 = v8 - v7;
            u32 t6 = __builtin_bit_cast(u32, t3);
            u32 t7 = (u32)(0x7F800000u & ~ t6);
            u32 t8 = __builtin_bit_cast(u32, t5);
            u32 t9 = (u32)(0x7F800000u & ~ t8);
            u64 m11;
            if (((t4 != 0x0u) ? t7 != 0x0u : 0) ? t9 == 0x0u : 1) {
                m11 = (u64)(u64)self;
            } else {
                f32 t10 = t3 * t3;
                f32 t11 = __builtin_elementwise_fma(t1, t1, t10);
                f32 v9 = G_71013BE960;
                f32 t12 = __builtin_elementwise_fma(t5, t5, t11);
                u64 m5;
                if (!(t12 >= v9)) {
                    m5 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>(a2, 0x2B4);
                    u32 v11 = At<u32>(a2, 0x2BC);
                    At<u64>(a3, 0x28) = v10;
                    u32 v12 = (u32)At<u8>(a3, 0x34);
                    At<u32>(a3, 0x30) = v11;
                    if (!(v12 != 0)) {
                        At<u8>(a3, 0x34) = 0x1;
                    }
                    new ((loc8 + 0x1C)) Result(Fn_LookAt12CDEC((loc8 + 0x4C), (u8*)a2 + 0x2B4, G_71013BFA88, 1.9073486328125e-06f, v9, t5, v8, t10, f5, f6));
                    u64 r1 = Fn_memcpy((u8*)a3 + 0x48, (loc8 + 0x1C), 0x30);
                    m5 = r1;
                }
                m11 = m5;
            }
            m17 = m11;
        }
        m235 = m17;
    } else {
        u64 t13 = (u64)((u64)t0 & 0x1FFFFull);
        u64 t14 = (u64)((Stride<16>*)(u64)a1 + t13);
        u64 t15 = (u64)((u8*)t14) + 0x570160ull;
        u64 v13 = At<u64>((void*)t15, 0x0);
        u64 m227;
        if (v13 == 0) {
            u32 v14 = (u32)At<u8>(a2, 0x2C0);
            u64 m38;
            if (v14 == 0) {
                m38 = (u64)(u64)self;
            } else {
                f32 v15 = At<f32>(a3, 0x54);
                f32 v16 = At<f32>(a3, 0x64);
                At<f32>(loc8, 0x4C) = v15;
                At<f32>(loc8, 0x50) = v16;
                f32 v17 = At<f32>(a2, 0x2B4);
                f32 t16 = v17 - v15;
                f32 v18 = At<f32>(a2, 0x2B8);
                f32 v19 = At<f32>(a3, 0x74);
                At<f32>(loc8, 0x54) = v19;
                u32 t17 = __builtin_bit_cast(u32, t16);
                f32 t18 = v18 - v16;
                f32 v20 = At<f32>(a2, 0x2BC);
                u32 t19 = (u32)(0x7F800000u & ~ t17);
                f32 t20 = v20 - v19;
                u32 t21 = __builtin_bit_cast(u32, t18);
                u32 t22 = (u32)(0x7F800000u & ~ t21);
                u32 t23 = __builtin_bit_cast(u32, t20);
                u32 t24 = (u32)(0x7F800000u & ~ t23);
                u64 m31;
                if (((t19 != 0x0u) ? t22 != 0x0u : 0) ? t24 == 0x0u : 1) {
                    m31 = (u64)(u64)self;
                } else {
                    f32 t25 = t18 * t18;
                    f32 t26 = __builtin_elementwise_fma(t16, t16, t25);
                    f32 v21 = G_71013BE960;
                    f32 t27 = __builtin_elementwise_fma(t20, t20, t26);
                    u64 m24;
                    if (!(t27 >= v21)) {
                        m24 = (u64)(u64)self;
                    } else {
                        u64 v22 = At<u64>(a2, 0x2B4);
                        u32 v23 = At<u32>(a2, 0x2BC);
                        At<u64>(a3, 0x28) = v22;
                        u32 v24 = (u32)At<u8>(a3, 0x34);
                        At<u32>(a3, 0x30) = v23;
                        if (!(v24 != 0)) {
                            At<u8>(a3, 0x34) = 0x1;
                        }
                        new ((loc8 + 0x1C)) Result(Fn_LookAt12CDEC((loc8 + 0x4C), (u8*)a2 + 0x2B4, G_71013BFA88, 1.9073486328125e-06f, v21, t20, v20, t25, f5, f6));
                        u64 r3 = Fn_memcpy((u8*)a3 + 0x48, (loc8 + 0x1C), 0x30);
                        m24 = r3;
                    }
                    m31 = m24;
                }
                m38 = m31;
            }
            m227 = m38;
        } else {
            u32 v25 = At<u32>((void*)v13, 0x18);
            u64 m219;
            if (v25 != t0) {
                u32 v26 = (u32)At<u8>(a2, 0x2C0);
                u64 m60;
                if (v26 == 0) {
                    m60 = (u64)(u64)self;
                } else {
                    f32 v27 = At<f32>(a3, 0x54);
                    f32 v28 = At<f32>(a3, 0x64);
                    At<f32>(loc8, 0x4C) = v27;
                    At<f32>(loc8, 0x50) = v28;
                    f32 v29 = At<f32>(a2, 0x2B4);
                    f32 t28 = v29 - v27;
                    f32 v30 = At<f32>(a2, 0x2B8);
                    f32 v31 = At<f32>(a3, 0x74);
                    At<f32>(loc8, 0x54) = v31;
                    u32 t29 = __builtin_bit_cast(u32, t28);
                    f32 t30 = v30 - v28;
                    f32 v32 = At<f32>(a2, 0x2BC);
                    u32 t31 = (u32)(0x7F800000u & ~ t29);
                    f32 t32 = v32 - v31;
                    u32 t33 = __builtin_bit_cast(u32, t30);
                    u32 t34 = (u32)(0x7F800000u & ~ t33);
                    u32 t35 = __builtin_bit_cast(u32, t32);
                    u32 t36 = (u32)(0x7F800000u & ~ t35);
                    u64 m53;
                    if (((t31 != 0x0u) ? t34 != 0x0u : 0) ? t36 == 0x0u : 1) {
                        m53 = (u64)(u64)self;
                    } else {
                        f32 t37 = t30 * t30;
                        f32 t38 = __builtin_elementwise_fma(t28, t28, t37);
                        f32 v33 = G_71013BE960;
                        f32 t39 = __builtin_elementwise_fma(t32, t32, t38);
                        u64 m46;
                        if (!(t39 >= v33)) {
                            m46 = (u64)(u64)self;
                        } else {
                            u64 v34 = At<u64>(a2, 0x2B4);
                            u32 v35 = At<u32>(a2, 0x2BC);
                            At<u64>(a3, 0x28) = v34;
                            u32 v36 = (u32)At<u8>(a3, 0x34);
                            At<u32>(a3, 0x30) = v35;
                            if (!(v36 != 0)) {
                                At<u8>(a3, 0x34) = 0x1;
                            }
                            new ((loc8 + 0x1C)) Result(Fn_LookAt12CDEC((loc8 + 0x4C), (u8*)a2 + 0x2B4, G_71013BFA88, 1.9073486328125e-06f, v33, t32, v32, t37, f5, f6));
                            u64 r5 = Fn_memcpy((u8*)a3 + 0x48, (loc8 + 0x1C), 0x30);
                            m46 = r5;
                        }
                        m53 = m46;
                    }
                    m60 = m53;
                }
                m219 = m60;
            } else {
                u32 v37 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t40 = (u32)(v37 & 0x6u);
                u64 m211;
                if (t40 != 0x2u) {
                    u32 v38 = (u32)At<u8>(a2, 0x2C0);
                    u64 m82;
                    if (v38 == 0) {
                        m82 = (u64)(u64)self;
                    } else {
                        f32 v39 = At<f32>(a3, 0x54);
                        f32 v40 = At<f32>(a3, 0x64);
                        At<f32>(loc8, 0x4C) = v39;
                        At<f32>(loc8, 0x50) = v40;
                        f32 v41 = At<f32>(a2, 0x2B4);
                        f32 t41 = v41 - v39;
                        f32 v42 = At<f32>(a2, 0x2B8);
                        f32 v43 = At<f32>(a3, 0x74);
                        At<f32>(loc8, 0x54) = v43;
                        u32 t42 = __builtin_bit_cast(u32, t41);
                        f32 t43 = v42 - v40;
                        f32 v44 = At<f32>(a2, 0x2BC);
                        u32 t44 = (u32)(0x7F800000u & ~ t42);
                        f32 t45 = v44 - v43;
                        u32 t46 = __builtin_bit_cast(u32, t43);
                        u32 t47 = (u32)(0x7F800000u & ~ t46);
                        u32 t48 = __builtin_bit_cast(u32, t45);
                        u32 t49 = (u32)(0x7F800000u & ~ t48);
                        u64 m75;
                        if (((t44 != 0x0u) ? t47 != 0x0u : 0) ? t49 == 0x0u : 1) {
                            m75 = (u64)(u64)self;
                        } else {
                            f32 t50 = t43 * t43;
                            f32 t51 = __builtin_elementwise_fma(t41, t41, t50);
                            f32 v45 = G_71013BE960;
                            f32 t52 = __builtin_elementwise_fma(t45, t45, t51);
                            u64 m68;
                            if (!(t52 >= v45)) {
                                m68 = (u64)(u64)self;
                            } else {
                                u64 v46 = At<u64>(a2, 0x2B4);
                                u32 v47 = At<u32>(a2, 0x2BC);
                                At<u64>(a3, 0x28) = v46;
                                u32 v48 = (u32)At<u8>(a3, 0x34);
                                At<u32>(a3, 0x30) = v47;
                                if (!(v48 != 0)) {
                                    At<u8>(a3, 0x34) = 0x1;
                                }
                                new ((loc8 + 0x1C)) Result(Fn_LookAt12CDEC((loc8 + 0x4C), (u8*)a2 + 0x2B4, G_71013BFA88, 1.9073486328125e-06f, v45, t45, v44, t50, f5, f6));
                                u64 r7 = Fn_memcpy((u8*)a3 + 0x48, (loc8 + 0x1C), 0x30);
                                m68 = r7;
                            }
                            m75 = m68;
                        }
                        m82 = m75;
                    }
                    m211 = m82;
                } else {
                    u64 v49 = At<u64>((void*)v13, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x18);
                    u64 r8 = ((u64 (*)(u64))v50)(v13);
                    u64 m203;
                    if ((u32)r8 != 0x7AA90231u) {
                        u32 v51 = (u32)At<u8>(a2, 0x2C0);
                        u64 m104;
                        if (v51 == 0) {
                            m104 = r8;
                        } else {
                            f32 v52 = At<f32>(a3, 0x54);
                            f32 v53 = At<f32>(a3, 0x64);
                            At<f32>(loc8, 0x4C) = v52;
                            At<f32>(loc8, 0x50) = v53;
                            f32 v54 = At<f32>(a2, 0x2B4);
                            f32 t53 = v54 - v52;
                            f32 v55 = At<f32>(a2, 0x2B8);
                            f32 v56 = At<f32>(a3, 0x74);
                            At<f32>(loc8, 0x54) = v56;
                            u32 t54 = __builtin_bit_cast(u32, t53);
                            f32 t55 = v55 - v53;
                            f32 v57 = At<f32>(a2, 0x2BC);
                            u32 t56 = (u32)(0x7F800000u & ~ t54);
                            f32 t57 = v57 - v56;
                            u32 t58 = __builtin_bit_cast(u32, t55);
                            u32 t59 = (u32)(0x7F800000u & ~ t58);
                            u32 t60 = __builtin_bit_cast(u32, t57);
                            u32 t61 = (u32)(0x7F800000u & ~ t60);
                            u64 m97;
                            if (((t56 != 0x0u) ? t59 != 0x0u : 0) ? t61 == 0x0u : 1) {
                                m97 = r8;
                            } else {
                                f32 t62 = t55 * t55;
                                f32 t63 = __builtin_elementwise_fma(t53, t53, t62);
                                f32 v58 = G_71013BE960;
                                f32 t64 = __builtin_elementwise_fma(t57, t57, t63);
                                u64 m90;
                                if (!(t64 >= v58)) {
                                    m90 = r8;
                                } else {
                                    u64 v59 = At<u64>(a2, 0x2B4);
                                    u32 v60 = At<u32>(a2, 0x2BC);
                                    At<u64>(a3, 0x28) = v59;
                                    u32 v61 = (u32)At<u8>(a3, 0x34);
                                    At<u32>(a3, 0x30) = v60;
                                    if (!(v61 != 0)) {
                                        At<u8>(a3, 0x34) = 0x1;
                                    }
                                    new ((loc8 + 0x1C)) Result(Fn_LookAt12CDEC((loc8 + 0x4C), (u8*)a2 + 0x2B4, G_71013BFA88, 1.9073486328125e-06f, v58, t57, v57, t62, JUNK_S(5), JUNK_S(6)));
                                    u64 r10 = Fn_memcpy((u8*)a3 + 0x48, (loc8 + 0x1C), 0x30);
                                    m90 = r10;
                                }
                                m97 = m90;
                            }
                            m104 = m97;
                        }
                        m203 = m104;
                    } else {
                        u64 v62 = self->mUnk10;
                        u32 v63 = At<u32>((void*)v62, 0x8);
                        Floats3f r11 = Fn_71003AC640(a1, a2, (u64)t0, (u64)v63);
                        u64 v64 = self->mUnk10;
                        At<f32>(loc8, 0x10) = r11.f0;
                        At<f32>(loc8, 0x14) = r11.f1;
                        At<f32>(loc8, 0x18) = r11.f2;
                        f32 v65 = At<f32>((void*)v64, 0xC);
                        f32 v66 = At<f32>((void*)v64, 0x10);
                        u64 m163;
                        f32 m154;
                        f32 m155;
                        f32 m156;
                        f32 m160;
                        f32 m159;
                        u64 m161;
                        if (!(v65 == 0.0f)) {
                            u32 v67 = (u32)At<u8>((void*)v64, 0x18);
                            f32 m109;
                            f32 m112;
                            f32 m107;
                            u64 m115;
                            f32 m108;
                            u64 m113;
                            if (v67 == 0) {
                                f32 t65 = r11.f0 + v65;
                                f32 t66 = r11.f1 + v66;
                                f32 v68 = At<f32>((void*)v64, 0x14);
                                m109 = t65;
                                m112 = t66;
                                m107 = v68;
                                m115 = v64;
                                m108 = v65;
                                m113 = 0x0;
                            } else {
                                u64 v69 = At<u64>((void*)v13, 0x0);
                                u64 v70 = At<u64>((void*)v69, 0xA8);
                                u64 r12 = ((u64 (*)(u64, u64, f32, f32))v70)(v13, a1, v66, v65);
                                u64 v71 = self->mUnk10;
                                f32 v72 = At<f32>((void*)r12, 0x0);
                                f32 v73 = At<f32>((void*)r12, 0x4);
                                f32 v74 = At<f32>((void*)v71, 0xC);
                                f32 v75 = At<f32>((void*)v71, 0x10);
                                f32 v76 = At<f32>((void*)v71, 0x14);
                                f32 t67 = v75 * v73;
                                f32 v77 = At<f32>((void*)r12, 0x8);
                                f32 t68 = __builtin_elementwise_fma(v72, v74, t67);
                                f32 t69 = __builtin_elementwise_fma(v77, v76, t68);
                                f32 v78 = At<f32>((void*)r12, 0x10);
                                f32 v79 = At<f32>((void*)r12, 0x14);
                                f32 t70 = v75 * v79;
                                f32 v80 = At<f32>((void*)r12, 0x18);
                                f32 t71 = __builtin_elementwise_fma(v78, v74, t70);
                                f32 t72 = __builtin_elementwise_fma(v80, v76, t71);
                                f32 v81 = At<f32>((void*)r12, 0x20);
                                f32 v82 = At<f32>((void*)r12, 0x24);
                                f32 t73 = r11.f0 + t69;
                                f32 t74 = v75 * v82;
                                f32 v83 = At<f32>((void*)r12, 0x28);
                                f32 t75 = __builtin_elementwise_fma(v81, v74, t74);
                                f32 t76 = r11.f1 + t72;
                                f32 t77 = __builtin_elementwise_fma(v83, v76, t75);
                                m109 = t73;
                                m112 = t76;
                                m107 = t77;
                                m115 = v71;
                                m108 = v83;
                                m113 = r12;
                            }
                            At<f32>(loc8, 0x10) = m109;
                            At<f32>(loc8, 0x14) = m112;
                            f32 t78 = r11.f2 + m107;
                            At<f32>(loc8, 0x18) = t78;
                            m163 = m115;
                            m154 = m107;
                            m155 = m108;
                            m156 = m109;
                            m160 = m112;
                            m159 = t78;
                            m161 = m113;
                        } else {
                            u64 m153;
                            f32 m144;
                            f32 m145;
                            f32 m146;
                            f32 m150;
                            f32 m149;
                            u64 m151;
                            if (!(v66 == 0.0f)) {
                                u32 v84 = (u32)At<u8>((void*)v64, 0x18);
                                f32 m118;
                                f32 m121;
                                f32 m116;
                                u64 m124;
                                f32 m117;
                                u64 m122;
                                if (v84 == 0) {
                                    f32 t79 = r11.f0 + v65;
                                    f32 t80 = r11.f1 + v66;
                                    f32 v85 = At<f32>((void*)v64, 0x14);
                                    m118 = t79;
                                    m121 = t80;
                                    m116 = v85;
                                    m124 = v64;
                                    m117 = v65;
                                    m122 = 0x0;
                                } else {
                                    u64 v86 = At<u64>((void*)v13, 0x0);
                                    u64 v87 = At<u64>((void*)v86, 0xA8);
                                    u64 r13 = ((u64 (*)(u64, u64, f32, f32))v87)(v13, a1, v66, v65);
                                    u64 v88 = self->mUnk10;
                                    f32 v89 = At<f32>((void*)r13, 0x0);
                                    f32 v90 = At<f32>((void*)r13, 0x4);
                                    f32 v91 = At<f32>((void*)v88, 0xC);
                                    f32 v92 = At<f32>((void*)v88, 0x10);
                                    f32 v93 = At<f32>((void*)v88, 0x14);
                                    f32 t81 = v92 * v90;
                                    f32 v94 = At<f32>((void*)r13, 0x8);
                                    f32 t82 = __builtin_elementwise_fma(v89, v91, t81);
                                    f32 t83 = __builtin_elementwise_fma(v94, v93, t82);
                                    f32 v95 = At<f32>((void*)r13, 0x10);
                                    f32 v96 = At<f32>((void*)r13, 0x14);
                                    f32 t84 = v92 * v96;
                                    f32 v97 = At<f32>((void*)r13, 0x18);
                                    f32 t85 = __builtin_elementwise_fma(v95, v91, t84);
                                    f32 t86 = __builtin_elementwise_fma(v97, v93, t85);
                                    f32 v98 = At<f32>((void*)r13, 0x20);
                                    f32 v99 = At<f32>((void*)r13, 0x24);
                                    f32 t87 = r11.f0 + t83;
                                    f32 t88 = v92 * v99;
                                    f32 v100 = At<f32>((void*)r13, 0x28);
                                    f32 t89 = __builtin_elementwise_fma(v98, v91, t88);
                                    f32 t90 = r11.f1 + t86;
                                    f32 t91 = __builtin_elementwise_fma(v100, v93, t89);
                                    m118 = t87;
                                    m121 = t90;
                                    m116 = t91;
                                    m124 = v88;
                                    m117 = v100;
                                    m122 = r13;
                                }
                                At<f32>(loc8, 0x10) = m118;
                                At<f32>(loc8, 0x14) = m121;
                                f32 t92 = r11.f2 + m116;
                                At<f32>(loc8, 0x18) = t92;
                                m153 = m124;
                                m144 = m116;
                                m145 = m117;
                                m146 = m118;
                                m150 = m121;
                                m149 = t92;
                                m151 = m122;
                            } else {
                                f32 v101 = At<f32>((void*)v64, 0x14);
                                u64 m143;
                                f32 m134;
                                f32 m135;
                                f32 m136;
                                f32 m140;
                                f32 m139;
                                u64 m141;
                                if (v101 == 0.0f) {
                                    m143 = v64;
                                    m134 = v66;
                                    m135 = v65;
                                    m136 = r11.f0;
                                    m140 = r11.f1;
                                    m139 = r11.f2;
                                    m141 = 0x0;
                                } else {
                                    u32 v102 = (u32)At<u8>((void*)v64, 0x18);
                                    f32 m127;
                                    f32 m130;
                                    f32 m125;
                                    u64 m133;
                                    f32 m126;
                                    u64 m131;
                                    if (v102 == 0) {
                                        f32 t93 = r11.f0 + v65;
                                        f32 t94 = r11.f1 + v66;
                                        f32 v103 = At<f32>((void*)v64, 0x14);
                                        m127 = t93;
                                        m130 = t94;
                                        m125 = v103;
                                        m133 = v64;
                                        m126 = v65;
                                        m131 = 0x0;
                                    } else {
                                        u64 v104 = At<u64>((void*)v13, 0x0);
                                        u64 v105 = At<u64>((void*)v104, 0xA8);
                                        u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32))v105)(v13, a1, v66, v65, v101);
                                        u64 v106 = self->mUnk10;
                                        f32 v107 = At<f32>((void*)r14, 0x0);
                                        f32 v108 = At<f32>((void*)r14, 0x4);
                                        f32 v109 = At<f32>((void*)v106, 0xC);
                                        f32 v110 = At<f32>((void*)v106, 0x10);
                                        f32 v111 = At<f32>((void*)v106, 0x14);
                                        f32 t95 = v110 * v108;
                                        f32 v112 = At<f32>((void*)r14, 0x8);
                                        f32 t96 = __builtin_elementwise_fma(v107, v109, t95);
                                        f32 t97 = __builtin_elementwise_fma(v112, v111, t96);
                                        f32 v113 = At<f32>((void*)r14, 0x10);
                                        f32 v114 = At<f32>((void*)r14, 0x14);
                                        f32 t98 = v110 * v114;
                                        f32 v115 = At<f32>((void*)r14, 0x18);
                                        f32 t99 = __builtin_elementwise_fma(v113, v109, t98);
                                        f32 t100 = __builtin_elementwise_fma(v115, v111, t99);
                                        f32 v116 = At<f32>((void*)r14, 0x20);
                                        f32 v117 = At<f32>((void*)r14, 0x24);
                                        f32 t101 = r11.f0 + t97;
                                        f32 t102 = v110 * v117;
                                        f32 v118 = At<f32>((void*)r14, 0x28);
                                        f32 t103 = __builtin_elementwise_fma(v116, v109, t102);
                                        f32 t104 = r11.f1 + t100;
                                        f32 t105 = __builtin_elementwise_fma(v118, v111, t103);
                                        m127 = t101;
                                        m130 = t104;
                                        m125 = t105;
                                        m133 = v106;
                                        m126 = v118;
                                        m131 = r14;
                                    }
                                    At<f32>(loc8, 0x10) = m127;
                                    At<f32>(loc8, 0x14) = m130;
                                    f32 t106 = r11.f2 + m125;
                                    At<f32>(loc8, 0x18) = t106;
                                    m143 = m133;
                                    m134 = m125;
                                    m135 = m126;
                                    m136 = m127;
                                    m140 = m130;
                                    m139 = t106;
                                    m141 = m131;
                                }
                                m153 = m143;
                                m144 = m134;
                                m145 = m135;
                                m146 = m136;
                                m150 = m140;
                                m149 = m139;
                                m151 = m141;
                            }
                            m163 = m153;
                            m154 = m144;
                            m155 = m145;
                            m156 = m146;
                            m160 = m150;
                            m159 = m149;
                            m161 = m151;
                        }
                        u32 v119 = (u32)At<u8>((void*)m163, 0x19);
                        u64 m168;
                        if (v119 != 0) {
                            u64 v120 = At<u64>((void*)v13, 0x0);
                            u64 v121 = At<u64>((void*)v120, 0xA8);
                            u64 r15 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v121)(v13, a1, m154, m155, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                            f32 v122 = At<f32>((void*)r15, 0x4);
                            f32 v123 = At<f32>((void*)r15, 0x14);
                            At<f32>(loc8, 0x0) = v122;
                            At<f32>(loc8, 0x4) = v123;
                            f32 v124 = At<f32>((void*)r15, 0x24);
                            At<f32>(loc8, 0x8) = v124;
                            m168 = r15;
                        } else {
                            u64 v125 = At<u64>(G_71013BFA88, 0);
                            u32 v126 = At<u32>(G_71013BFA88, 0x8);
                            At<u64>(loc8, 0x0) = v125;
                            At<u32>(loc8, 0x8) = v126;
                            m168 = m161;
                        }
                        f32 v127 = At<f32>(a3, 0x54);
                        f32 v128 = At<f32>(a3, 0x64);
                        At<f32>(loc8, 0x4C) = v127;
                        At<f32>(loc8, 0x50) = v128;
                        f32 t107 = m156 - v127;
                        f32 v129 = At<f32>(a3, 0x74);
                        At<f32>(loc8, 0x54) = v129;
                        u32 t108 = __builtin_bit_cast(u32, t107);
                        u64 m196;
                        if ((u32)(0x7F800000u & (u32)~t108) == 0) {
                            m196 = m168;
                        } else {
                            f32 t109 = m160 - v128;
                            u32 t110 = __builtin_bit_cast(u32, t109);
                            u64 m189;
                            if ((u32)(0x7F800000u & (u32)~t110) == 0) {
                                m189 = m168;
                            } else {
                                f32 t111 = m159 - v129;
                                u32 t112 = __builtin_bit_cast(u32, t111);
                                u64 m182;
                                if ((u32)(0x7F800000u & (u32)~t112) == 0) {
                                    m182 = m168;
                                } else {
                                    f32 t113 = t109 * t109;
                                    f32 t114 = __builtin_elementwise_fma(t107, t107, t113);
                                    f32 t115 = __builtin_elementwise_fma(t111, t111, t114);
                                    f32 v130 = G_71013BE960;
                                    u64 m175;
                                    if (!(t115 >= v130)) {
                                        m175 = m168;
                                    } else {
                                        u64 v131 = At<u64>(loc8, 0x10);
                                        At<u64>(a3, 0x28) = v131;
                                        u32 v132 = (u32)At<u8>(a3, 0x34);
                                        u32 v133 = At<u32>(loc8, 0x18);
                                        At<u32>(a3, 0x30) = v133;
                                        if (!(v132 != 0)) {
                                            At<u8>(a3, 0x34) = 0x1;
                                        }
                                        new ((loc8 + 0x1C)) Result(Fn_LookAt12CDEC((loc8 + 0x4C), (loc8 + 0x10), (loc8 + 0x0), 1.9073486328125e-06f, v130, t113, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6)));
                                        u64 r17 = Fn_memcpy((u8*)a3 + 0x48, (loc8 + 0x1C), 0x30);
                                        m175 = r17;
                                    }
                                    m182 = m175;
                                }
                                m189 = m182;
                            }
                            m196 = m189;
                        }
                        m203 = m196;
                    }
                    m211 = m203;
                }
                m219 = m211;
            }
            m227 = m219;
        }
        m235 = m227;
    }
    return m235;
}
