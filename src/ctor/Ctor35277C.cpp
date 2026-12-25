// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
Floats3f Fn_710028C430(void*, void*, u64, f32) __asm__("Fn_710028C430");
Result Fn_710028CBFC(void*, void*) __asm__("Fn_710028CBFC");
Result Fn_710055147C(void*, void*) __asm__("Fn_710055147C");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj35277C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x74];
    u32 mUnkAC;  // 0xAC
};

u32 Fn_710035277C(Obj35277C* self, u8* a1, u8* a2) __asm__("Fn_710035277C");

// 0x710035277C
u32 Fn_710035277C(Obj35277C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc34[0xCC];
    alignas(4) u8 loc4[0x30];
    u64 v0 = At<u64>(a2, 0x8);
    u64 m141;
    if (v0 != 0) {
        u32 v1 = self->mUnkAC;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u32 v5 = At<u32>((void*)v2, 0x120);
        u32 m134;
        if ((u32)(v5 + 0x1u) == 0) {
            u64 t3 = (u64)(a1) + 0x6F0268ull;
            u64 v6 = At<u64>((void*)t3, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x20);
            u32 m11;
            if (v7 != 0) {
                Floats3f r1 = Fn_710028C430(self, a1, 0x1, 0.0f);
                new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                f32 v8 = At<f32>(loc34, 0xC);
                f32 v9 = At<f32>(loc34, 0x10);
                f32 t4 = r1.f1 * v9;
                u64 v10 = self->mUnk30;
                u32 v11 = (u32)At<u8>((void*)v10, 0x173);
                f32 t5 = __builtin_elementwise_fma(v8, r1.f0, t4);
                f32 v12 = At<f32>(loc34, 0x14);
                f32 v13 = At<f32>(loc34, 0x18);
                f32 t6 = __builtin_elementwise_fma(v12, r1.f2, t5);
                f32 v14 = At<f32>(loc34, 0x1C);
                f32 v15 = At<f32>(loc34, 0x20);
                f32 t7 = r1.f1 * v15;
                f32 t8 = __builtin_elementwise_fma(v14, r1.f0, t7);
                f32 v16 = At<f32>(loc34, 0x24);
                f32 v17 = At<f32>(loc34, 0x28);
                At<f32>(loc34, 0x0) = v13;
                At<f32>(loc34, 0x4) = v17;
                f32 t9 = __builtin_elementwise_fma(v16, r1.f2, t8);
                f32 v18 = At<f32>(loc34, 0x2C);
                f32 v19 = At<f32>(loc34, 0x30);
                [[gnu::nodebug]] f32 t10 = r1.f1 * v19;
                [[gnu::nodebug]] f32 t11 = __builtin_elementwise_fma(v18, r1.f0, t10);
                f32 v20 = At<f32>(loc34, 0x34);
                f32 v21 = At<f32>(loc34, 0x38);
                At<f32>(loc34, 0x8) = v21;
                f32 t12 = __builtin_elementwise_fma(v20, r1.f2, t11);
                f32 m0;
                f32 m1;
                f32 m2;
                if (v11 != 0) {
                    new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                    f32 v22 = At<f32>(loc34, 0x90);
                    f32 v23 = At<f32>(loc34, 0xA0);
                    At<f32>(loc34, 0x0) = v22;
                    At<f32>(loc34, 0x4) = v23;
                    f32 v24 = At<f32>(loc34, 0xB0);
                    At<f32>(loc34, 0x8) = v24;
                    m0 = v22;
                    m1 = v23;
                    m2 = v24;
                } else {
                    m0 = v13;
                    m1 = v17;
                    m2 = v21;
                }
                f32 t13 = t6 + m0;
                f32 t14 = t9 + m1;
                f32 t15 = t12 + m2;
                At<f32>(loc34, 0x84) = t13;
                At<f32>(loc34, 0x88) = t14;
                At<f32>(loc34, 0x8C) = t15;
                new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                u64 v25 = At<u64>(a2, 0x8);
                u64 v26 = self->mUnk20;
                Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                At<u8>(loc34, 0xC4) = 0x1;
                At<void*>(loc34, 0x84) = G_71017F3AB0;
                At<u64>(loc34, 0x8C) = v26;
                At<void*>(loc34, 0x3C) = G_71017BF900;
                At<u64>(loc34, 0x44) = v7;
                At<u8>(loc34, 0x7C) = 0x0;
                u64 v27 = At<u64>((void*)v25, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x28);
                u64 r6 = ((u64 (*)(u64, void*, void*, void*))v28)(v25, a1, (loc34 + 0x84), (loc34 + 0x3C));
                u32 t16 = (u32)((u32)r6 ^ 0x1u);
                m11 = t16;
            } else {
                m11 = 0x0;
            }
            m134 = m11;
        } else {
            u64 t17 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v29 = At<u64>((void*)t19, 0x0);
            u32 m124;
            if (v29 == 0) {
                u64 t20 = (u64)(a1) + 0x6F0268ull;
                u64 v30 = At<u64>((void*)t20, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x20);
                u32 m23;
                if (v31 != 0) {
                    Floats3f r7 = Fn_710028C430(self, a1, 0x1, 0.0f);
                    new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                    f32 v32 = At<f32>(loc34, 0xC);
                    f32 v33 = At<f32>(loc34, 0x10);
                    f32 t21 = r7.f1 * v33;
                    u64 v34 = self->mUnk30;
                    u32 v35 = (u32)At<u8>((void*)v34, 0x173);
                    f32 t22 = __builtin_elementwise_fma(v32, r7.f0, t21);
                    f32 v36 = At<f32>(loc34, 0x14);
                    f32 v37 = At<f32>(loc34, 0x18);
                    f32 t23 = __builtin_elementwise_fma(v36, r7.f2, t22);
                    f32 v38 = At<f32>(loc34, 0x1C);
                    f32 v39 = At<f32>(loc34, 0x20);
                    f32 t24 = r7.f1 * v39;
                    f32 t25 = __builtin_elementwise_fma(v38, r7.f0, t24);
                    f32 v40 = At<f32>(loc34, 0x24);
                    f32 v41 = At<f32>(loc34, 0x28);
                    At<f32>(loc34, 0x0) = v37;
                    At<f32>(loc34, 0x4) = v41;
                    f32 t26 = __builtin_elementwise_fma(v40, r7.f2, t25);
                    f32 v42 = At<f32>(loc34, 0x2C);
                    f32 v43 = At<f32>(loc34, 0x30);
                    [[gnu::nodebug]] f32 t27 = r7.f1 * v43;
                    [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(v42, r7.f0, t27);
                    f32 v44 = At<f32>(loc34, 0x34);
                    f32 v45 = At<f32>(loc34, 0x38);
                    At<f32>(loc34, 0x8) = v45;
                    f32 t29 = __builtin_elementwise_fma(v44, r7.f2, t28);
                    f32 m12;
                    f32 m13;
                    f32 m14;
                    if (v35 != 0) {
                        new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                        f32 v46 = At<f32>(loc34, 0x90);
                        f32 v47 = At<f32>(loc34, 0xA0);
                        At<f32>(loc34, 0x0) = v46;
                        At<f32>(loc34, 0x4) = v47;
                        f32 v48 = At<f32>(loc34, 0xB0);
                        At<f32>(loc34, 0x8) = v48;
                        m12 = v46;
                        m13 = v47;
                        m14 = v48;
                    } else {
                        m12 = v37;
                        m13 = v41;
                        m14 = v45;
                    }
                    f32 t30 = t23 + m12;
                    f32 t31 = t26 + m13;
                    f32 t32 = t29 + m14;
                    At<f32>(loc34, 0x84) = t30;
                    At<f32>(loc34, 0x88) = t31;
                    At<f32>(loc34, 0x8C) = t32;
                    new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                    u64 v49 = At<u64>(a2, 0x8);
                    u64 v50 = self->mUnk20;
                    Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                    At<u8>(loc34, 0xC4) = 0x1;
                    At<void*>(loc34, 0x84) = G_71017F3AB0;
                    At<u64>(loc34, 0x8C) = v50;
                    At<void*>(loc34, 0x3C) = G_71017BF900;
                    At<u64>(loc34, 0x44) = v31;
                    At<u8>(loc34, 0x7C) = 0x0;
                    u64 v51 = At<u64>((void*)v49, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x28);
                    u64 r12 = ((u64 (*)(u64, void*, void*, void*))v52)(v49, a1, (loc34 + 0x84), (loc34 + 0x3C));
                    u32 t33 = (u32)((u32)r12 ^ 0x1u);
                    m23 = t33;
                } else {
                    m23 = 0x0;
                }
                m124 = m23;
            } else {
                u32 v53 = At<u32>((void*)v29, 0x18);
                u32 m114;
                if (v53 != v5) {
                    u64 t34 = (u64)(a1) + 0x6F0268ull;
                    u64 v54 = At<u64>((void*)t34, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x20);
                    u32 m35;
                    if (v55 != 0) {
                        Floats3f r13 = Fn_710028C430(self, a1, 0x1, 0.0f);
                        new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                        f32 v56 = At<f32>(loc34, 0xC);
                        f32 v57 = At<f32>(loc34, 0x10);
                        f32 t35 = r13.f1 * v57;
                        u64 v58 = self->mUnk30;
                        u32 v59 = (u32)At<u8>((void*)v58, 0x173);
                        f32 t36 = __builtin_elementwise_fma(v56, r13.f0, t35);
                        f32 v60 = At<f32>(loc34, 0x14);
                        f32 v61 = At<f32>(loc34, 0x18);
                        f32 t37 = __builtin_elementwise_fma(v60, r13.f2, t36);
                        f32 v62 = At<f32>(loc34, 0x1C);
                        f32 v63 = At<f32>(loc34, 0x20);
                        f32 t38 = r13.f1 * v63;
                        f32 t39 = __builtin_elementwise_fma(v62, r13.f0, t38);
                        f32 v64 = At<f32>(loc34, 0x24);
                        f32 v65 = At<f32>(loc34, 0x28);
                        At<f32>(loc34, 0x0) = v61;
                        At<f32>(loc34, 0x4) = v65;
                        f32 t40 = __builtin_elementwise_fma(v64, r13.f2, t39);
                        f32 v66 = At<f32>(loc34, 0x2C);
                        f32 v67 = At<f32>(loc34, 0x30);
                        [[gnu::nodebug]] f32 t41 = r13.f1 * v67;
                        [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(v66, r13.f0, t41);
                        f32 v68 = At<f32>(loc34, 0x34);
                        f32 v69 = At<f32>(loc34, 0x38);
                        At<f32>(loc34, 0x8) = v69;
                        f32 t43 = __builtin_elementwise_fma(v68, r13.f2, t42);
                        f32 m24;
                        f32 m25;
                        f32 m26;
                        if (v59 != 0) {
                            new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                            f32 v70 = At<f32>(loc34, 0x90);
                            f32 v71 = At<f32>(loc34, 0xA0);
                            At<f32>(loc34, 0x0) = v70;
                            At<f32>(loc34, 0x4) = v71;
                            f32 v72 = At<f32>(loc34, 0xB0);
                            At<f32>(loc34, 0x8) = v72;
                            m24 = v70;
                            m25 = v71;
                            m26 = v72;
                        } else {
                            m24 = v61;
                            m25 = v65;
                            m26 = v69;
                        }
                        f32 t44 = t37 + m24;
                        f32 t45 = t40 + m25;
                        f32 t46 = t43 + m26;
                        At<f32>(loc34, 0x84) = t44;
                        At<f32>(loc34, 0x88) = t45;
                        At<f32>(loc34, 0x8C) = t46;
                        new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                        u64 v73 = At<u64>(a2, 0x8);
                        u64 v74 = self->mUnk20;
                        Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                        At<u8>(loc34, 0xC4) = 0x1;
                        At<void*>(loc34, 0x84) = G_71017F3AB0;
                        At<u64>(loc34, 0x8C) = v74;
                        At<void*>(loc34, 0x3C) = G_71017BF900;
                        At<u64>(loc34, 0x44) = v55;
                        At<u8>(loc34, 0x7C) = 0x0;
                        u64 v75 = At<u64>((void*)v73, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x28);
                        u64 r18 = ((u64 (*)(u64, void*, void*, void*))v76)(v73, a1, (loc34 + 0x84), (loc34 + 0x3C));
                        u32 t47 = (u32)((u32)r18 ^ 0x1u);
                        m35 = t47;
                    } else {
                        m35 = 0x0;
                    }
                    m114 = m35;
                } else {
                    u32 v77 = (u32)At<u8>((void*)v29, 0x1C);
                    u32 t48 = (u32)(v77 & 0x6u);
                    u32 m104;
                    if (t48 != 0x2u) {
                        u64 t49 = (u64)(a1) + 0x6F0268ull;
                        u64 v78 = At<u64>((void*)t49, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x20);
                        u32 m47;
                        if (v79 != 0) {
                            Floats3f r19 = Fn_710028C430(self, a1, 0x1, 0.0f);
                            new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                            f32 v80 = At<f32>(loc34, 0xC);
                            f32 v81 = At<f32>(loc34, 0x10);
                            f32 t50 = r19.f1 * v81;
                            u64 v82 = self->mUnk30;
                            u32 v83 = (u32)At<u8>((void*)v82, 0x173);
                            f32 t51 = __builtin_elementwise_fma(v80, r19.f0, t50);
                            f32 v84 = At<f32>(loc34, 0x14);
                            f32 v85 = At<f32>(loc34, 0x18);
                            f32 t52 = __builtin_elementwise_fma(v84, r19.f2, t51);
                            f32 v86 = At<f32>(loc34, 0x1C);
                            f32 v87 = At<f32>(loc34, 0x20);
                            f32 t53 = r19.f1 * v87;
                            f32 t54 = __builtin_elementwise_fma(v86, r19.f0, t53);
                            f32 v88 = At<f32>(loc34, 0x24);
                            f32 v89 = At<f32>(loc34, 0x28);
                            At<f32>(loc34, 0x0) = v85;
                            At<f32>(loc34, 0x4) = v89;
                            f32 t55 = __builtin_elementwise_fma(v88, r19.f2, t54);
                            f32 v90 = At<f32>(loc34, 0x2C);
                            f32 v91 = At<f32>(loc34, 0x30);
                            [[gnu::nodebug]] f32 t56 = r19.f1 * v91;
                            [[gnu::nodebug]] f32 t57 = __builtin_elementwise_fma(v90, r19.f0, t56);
                            f32 v92 = At<f32>(loc34, 0x34);
                            f32 v93 = At<f32>(loc34, 0x38);
                            At<f32>(loc34, 0x8) = v93;
                            f32 t58 = __builtin_elementwise_fma(v92, r19.f2, t57);
                            f32 m36;
                            f32 m37;
                            f32 m38;
                            if (v83 != 0) {
                                new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                                f32 v94 = At<f32>(loc34, 0x90);
                                f32 v95 = At<f32>(loc34, 0xA0);
                                At<f32>(loc34, 0x0) = v94;
                                At<f32>(loc34, 0x4) = v95;
                                f32 v96 = At<f32>(loc34, 0xB0);
                                At<f32>(loc34, 0x8) = v96;
                                m36 = v94;
                                m37 = v95;
                                m38 = v96;
                            } else {
                                m36 = v85;
                                m37 = v89;
                                m38 = v93;
                            }
                            f32 t59 = t52 + m36;
                            f32 t60 = t55 + m37;
                            f32 t61 = t58 + m38;
                            At<f32>(loc34, 0x84) = t59;
                            At<f32>(loc34, 0x88) = t60;
                            At<f32>(loc34, 0x8C) = t61;
                            new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                            u64 v97 = At<u64>(a2, 0x8);
                            u64 v98 = self->mUnk20;
                            Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                            At<u8>(loc34, 0xC4) = 0x1;
                            At<void*>(loc34, 0x84) = G_71017F3AB0;
                            At<u64>(loc34, 0x8C) = v98;
                            At<void*>(loc34, 0x3C) = G_71017BF900;
                            At<u64>(loc34, 0x44) = v79;
                            At<u8>(loc34, 0x7C) = 0x0;
                            u64 v99 = At<u64>((void*)v97, 0x0);
                            u64 v100 = At<u64>((void*)v99, 0x28);
                            u64 r24 = ((u64 (*)(u64, void*, void*, void*))v100)(v97, a1, (loc34 + 0x84), (loc34 + 0x3C));
                            u32 t62 = (u32)((u32)r24 ^ 0x1u);
                            m47 = t62;
                        } else {
                            m47 = 0x0;
                        }
                        m104 = m47;
                    } else {
                        u64 v101 = At<u64>((void*)v29, 0x20);
                        u32 m94;
                        if (v101 == 0) {
                            u64 t63 = (u64)(a1) + 0x6F0268ull;
                            u64 v102 = At<u64>((void*)t63, 0x0);
                            u64 v103 = At<u64>((void*)v102, 0x20);
                            u32 m59;
                            if (v103 != 0) {
                                Floats3f r25 = Fn_710028C430(self, a1, 0x1, 0.0f);
                                new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                                f32 v104 = At<f32>(loc34, 0xC);
                                f32 v105 = At<f32>(loc34, 0x10);
                                f32 t64 = r25.f1 * v105;
                                u64 v106 = self->mUnk30;
                                u32 v107 = (u32)At<u8>((void*)v106, 0x173);
                                f32 t65 = __builtin_elementwise_fma(v104, r25.f0, t64);
                                f32 v108 = At<f32>(loc34, 0x14);
                                f32 v109 = At<f32>(loc34, 0x18);
                                f32 t66 = __builtin_elementwise_fma(v108, r25.f2, t65);
                                f32 v110 = At<f32>(loc34, 0x1C);
                                f32 v111 = At<f32>(loc34, 0x20);
                                f32 t67 = r25.f1 * v111;
                                f32 t68 = __builtin_elementwise_fma(v110, r25.f0, t67);
                                f32 v112 = At<f32>(loc34, 0x24);
                                f32 v113 = At<f32>(loc34, 0x28);
                                At<f32>(loc34, 0x0) = v109;
                                At<f32>(loc34, 0x4) = v113;
                                f32 t69 = __builtin_elementwise_fma(v112, r25.f2, t68);
                                f32 v114 = At<f32>(loc34, 0x2C);
                                f32 v115 = At<f32>(loc34, 0x30);
                                [[gnu::nodebug]] f32 t70 = r25.f1 * v115;
                                [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(v114, r25.f0, t70);
                                f32 v116 = At<f32>(loc34, 0x34);
                                f32 v117 = At<f32>(loc34, 0x38);
                                At<f32>(loc34, 0x8) = v117;
                                f32 t72 = __builtin_elementwise_fma(v116, r25.f2, t71);
                                f32 m48;
                                f32 m49;
                                f32 m50;
                                if (v107 != 0) {
                                    new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                                    f32 v118 = At<f32>(loc34, 0x90);
                                    f32 v119 = At<f32>(loc34, 0xA0);
                                    At<f32>(loc34, 0x0) = v118;
                                    At<f32>(loc34, 0x4) = v119;
                                    f32 v120 = At<f32>(loc34, 0xB0);
                                    At<f32>(loc34, 0x8) = v120;
                                    m48 = v118;
                                    m49 = v119;
                                    m50 = v120;
                                } else {
                                    m48 = v109;
                                    m49 = v113;
                                    m50 = v117;
                                }
                                f32 t73 = t66 + m48;
                                f32 t74 = t69 + m49;
                                f32 t75 = t72 + m50;
                                At<f32>(loc34, 0x84) = t73;
                                At<f32>(loc34, 0x88) = t74;
                                At<f32>(loc34, 0x8C) = t75;
                                new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                                u64 v121 = At<u64>(a2, 0x8);
                                u64 v122 = self->mUnk20;
                                Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                                At<u8>(loc34, 0xC4) = 0x1;
                                At<void*>(loc34, 0x84) = G_71017F3AB0;
                                At<u64>(loc34, 0x8C) = v122;
                                At<void*>(loc34, 0x3C) = G_71017BF900;
                                At<u64>(loc34, 0x44) = v103;
                                At<u8>(loc34, 0x7C) = 0x0;
                                u64 v123 = At<u64>((void*)v121, 0x0);
                                u64 v124 = At<u64>((void*)v123, 0x28);
                                u64 r30 = ((u64 (*)(u64, void*, void*, void*))v124)(v121, a1, (loc34 + 0x84), (loc34 + 0x3C));
                                u32 t76 = (u32)((u32)r30 ^ 0x1u);
                                m59 = t76;
                            } else {
                                m59 = 0x0;
                            }
                            m94 = m59;
                        } else {
                            u32 v125 = (u32)At<u8>((void*)v101, 0x1C);
                            u32 t77 = (u32)(v125 & 0xF8u);
                            u32 m84;
                            if (t77 != 0xD8u) {
                                u64 t78 = (u64)(a1) + 0x6F0268ull;
                                u64 v126 = At<u64>((void*)t78, 0x0);
                                u64 v127 = At<u64>((void*)v126, 0x20);
                                u32 m71;
                                if (v127 != 0) {
                                    Floats3f r31 = Fn_710028C430(self, a1, 0x1, 0.0f);
                                    new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                                    f32 v128 = At<f32>(loc34, 0xC);
                                    f32 v129 = At<f32>(loc34, 0x10);
                                    f32 t79 = r31.f1 * v129;
                                    u64 v130 = self->mUnk30;
                                    u32 v131 = (u32)At<u8>((void*)v130, 0x173);
                                    f32 t80 = __builtin_elementwise_fma(v128, r31.f0, t79);
                                    f32 v132 = At<f32>(loc34, 0x14);
                                    f32 v133 = At<f32>(loc34, 0x18);
                                    f32 t81 = __builtin_elementwise_fma(v132, r31.f2, t80);
                                    f32 v134 = At<f32>(loc34, 0x1C);
                                    f32 v135 = At<f32>(loc34, 0x20);
                                    f32 t82 = r31.f1 * v135;
                                    f32 t83 = __builtin_elementwise_fma(v134, r31.f0, t82);
                                    f32 v136 = At<f32>(loc34, 0x24);
                                    f32 v137 = At<f32>(loc34, 0x28);
                                    At<f32>(loc34, 0x0) = v133;
                                    At<f32>(loc34, 0x4) = v137;
                                    f32 t84 = __builtin_elementwise_fma(v136, r31.f2, t83);
                                    f32 v138 = At<f32>(loc34, 0x2C);
                                    f32 v139 = At<f32>(loc34, 0x30);
                                    [[gnu::nodebug]] f32 t85 = r31.f1 * v139;
                                    [[gnu::nodebug]] f32 t86 = __builtin_elementwise_fma(v138, r31.f0, t85);
                                    f32 v140 = At<f32>(loc34, 0x34);
                                    f32 v141 = At<f32>(loc34, 0x38);
                                    At<f32>(loc34, 0x8) = v141;
                                    f32 t87 = __builtin_elementwise_fma(v140, r31.f2, t86);
                                    f32 m60;
                                    f32 m61;
                                    f32 m62;
                                    if (v131 != 0) {
                                        new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                                        f32 v142 = At<f32>(loc34, 0x90);
                                        f32 v143 = At<f32>(loc34, 0xA0);
                                        At<f32>(loc34, 0x0) = v142;
                                        At<f32>(loc34, 0x4) = v143;
                                        f32 v144 = At<f32>(loc34, 0xB0);
                                        At<f32>(loc34, 0x8) = v144;
                                        m60 = v142;
                                        m61 = v143;
                                        m62 = v144;
                                    } else {
                                        m60 = v133;
                                        m61 = v137;
                                        m62 = v141;
                                    }
                                    f32 t88 = t81 + m60;
                                    f32 t89 = t84 + m61;
                                    f32 t90 = t87 + m62;
                                    At<f32>(loc34, 0x84) = t88;
                                    At<f32>(loc34, 0x88) = t89;
                                    At<f32>(loc34, 0x8C) = t90;
                                    new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                                    u64 v145 = At<u64>(a2, 0x8);
                                    u64 v146 = self->mUnk20;
                                    Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                                    At<u8>(loc34, 0xC4) = 0x1;
                                    At<void*>(loc34, 0x84) = G_71017F3AB0;
                                    At<u64>(loc34, 0x8C) = v146;
                                    At<void*>(loc34, 0x3C) = G_71017BF900;
                                    At<u64>(loc34, 0x44) = v127;
                                    At<u8>(loc34, 0x7C) = 0x0;
                                    u64 v147 = At<u64>((void*)v145, 0x0);
                                    u64 v148 = At<u64>((void*)v147, 0x28);
                                    u64 r36 = ((u64 (*)(u64, void*, void*, void*))v148)(v145, a1, (loc34 + 0x84), (loc34 + 0x3C));
                                    u32 t91 = (u32)((u32)r36 ^ 0x1u);
                                    m71 = t91;
                                } else {
                                    m71 = 0x0;
                                }
                                m84 = m71;
                            } else {
                                Floats3f r37 = Fn_710028C430(self, a1, 0x1, 0.0f);
                                new ((loc34 + 0xC)) Result(Fn_710028CBFC(self, a1));
                                f32 v149 = At<f32>(loc34, 0xC);
                                f32 v150 = At<f32>(loc34, 0x10);
                                f32 t92 = r37.f1 * v150;
                                u64 v151 = self->mUnk30;
                                u32 v152 = (u32)At<u8>((void*)v151, 0x173);
                                f32 t93 = __builtin_elementwise_fma(v149, r37.f0, t92);
                                f32 v153 = At<f32>(loc34, 0x14);
                                f32 v154 = At<f32>(loc34, 0x18);
                                f32 t94 = __builtin_elementwise_fma(v153, r37.f2, t93);
                                f32 v155 = At<f32>(loc34, 0x1C);
                                f32 v156 = At<f32>(loc34, 0x20);
                                f32 t95 = r37.f1 * v156;
                                f32 t96 = __builtin_elementwise_fma(v155, r37.f0, t95);
                                f32 v157 = At<f32>(loc34, 0x24);
                                f32 v158 = At<f32>(loc34, 0x28);
                                At<f32>(loc34, 0x0) = v154;
                                At<f32>(loc34, 0x4) = v158;
                                f32 t97 = __builtin_elementwise_fma(v157, r37.f2, t96);
                                f32 v159 = At<f32>(loc34, 0x2C);
                                f32 v160 = At<f32>(loc34, 0x30);
                                [[gnu::nodebug]] f32 t98 = r37.f1 * v160;
                                [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(v159, r37.f0, t98);
                                f32 v161 = At<f32>(loc34, 0x34);
                                f32 v162 = At<f32>(loc34, 0x38);
                                At<f32>(loc34, 0x8) = v162;
                                f32 t100 = __builtin_elementwise_fma(v161, r37.f2, t99);
                                f32 m72;
                                f32 m73;
                                f32 m74;
                                if (v152 != 0) {
                                    new ((loc34 + 0x84)) Result(Fn_710055147C(self, a1));
                                    f32 v163 = At<f32>(loc34, 0x90);
                                    f32 v164 = At<f32>(loc34, 0xA0);
                                    At<f32>(loc34, 0x0) = v163;
                                    At<f32>(loc34, 0x4) = v164;
                                    f32 v165 = At<f32>(loc34, 0xB0);
                                    At<f32>(loc34, 0x8) = v165;
                                    m72 = v163;
                                    m73 = v164;
                                    m74 = v165;
                                } else {
                                    m72 = v154;
                                    m73 = v158;
                                    m74 = v162;
                                }
                                f32 t101 = t94 + m72;
                                f32 t102 = t97 + m73;
                                f32 t103 = t100 + m74;
                                At<f32>(loc34, 0x84) = t101;
                                At<f32>(loc34, 0x88) = t102;
                                At<f32>(loc34, 0x8C) = t103;
                                new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc34 + 0x0), (loc34 + 0x84), G_71013BFA88, 1.9073486328125e-06f));
                                u64 v166 = At<u64>(a2, 0x8);
                                u64 v167 = self->mUnk20;
                                Fn_memcpy((loc34 + 0x94), (loc4 + 0x0), 0x30);
                                At<u8>(loc34, 0xC4) = 0x1;
                                At<void*>(loc34, 0x84) = G_71017F3AB0;
                                At<u64>(loc34, 0x8C) = v167;
                                At<void*>(loc34, 0x3C) = G_71017BF900;
                                At<u64>(loc34, 0x44) = v101;
                                At<u8>(loc34, 0x7C) = 0x0;
                                u64 v168 = At<u64>((void*)v166, 0x0);
                                u64 v169 = At<u64>((void*)v168, 0x28);
                                u64 r42 = ((u64 (*)(u64, void*, void*, void*))v169)(v166, a1, (loc34 + 0x84), (loc34 + 0x3C));
                                u32 t104 = (u32)((u32)r42 ^ 0x1u);
                                m84 = t104;
                            }
                            m94 = m84;
                        }
                        m104 = m94;
                    }
                    m114 = m104;
                }
                m124 = m114;
            }
            m134 = m124;
        }
        m141 = (u64)m134;
    } else {
        m141 = v0;
    }
    u32 t105 = (u32)((u32)m141 & 0x1u);
    return t105;
}
