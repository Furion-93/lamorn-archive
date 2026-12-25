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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_7100030DE0(void*, void*, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(void*, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(void*, void*) __asm__("Fn_71000316D0");
Floats3f Fn_PointRef03CD70_WorldPos(void*, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
void Fn_cosf(f32) __asm__("cosf");
void Fn_sinf(f32) __asm__("sinf");

struct Obj38E750 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Floats3f Fn_710038E750(Obj38E750* self, u8* a1) __asm__("Fn_710038E750");

// 0x710038E750
Floats3f Fn_710038E750(Obj38E750* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    f32 m68;
    f32 m69;
    f32 m67;
    if ((s32)(u32)r0 <= (s32)0x6C7E0ADu) {
        f32 m45;
        f32 m46;
        f32 m44;
        if ((u32)r0 != 0xCEF3FCF1u) {
            f32 m7;
            f32 m8;
            f32 m6;
            if ((u32)r0 != 0x80DA4F71u) {
                f32 m1;
                f32 m2;
                f32 m0;
                if ((u32)r0 != 0xF80976BDu) {
                    f32 v2 = At<f32>(a1, 0xC);
                    f32 v3 = At<f32>(a1, 0x1C);
                    f32 v4 = At<f32>(a1, 0x2C);
                    m1 = v2;
                    m2 = v3;
                    m0 = v4;
                } else {
                    Floats3f r1 = Fn_PointRef03CD70_WorldPos(self, a1);
                    m1 = r1.f0;
                    m2 = r1.f1;
                    m0 = r1.f2;
                }
                m7 = m1;
                m8 = m2;
                m6 = m0;
            } else {
                new ((frame + 0x10)) Result(Fn_7100030DE0(self, a1, JUNK_S(0)));
                f32 v5 = At<f32>(frame, 0x10);
                f32 v6 = At<f32>(frame, 0x14);
                f32 v7 = At<f32>(frame, 0x18);
                f32 v8 = At<f32>(frame, 0x1C);
                f32 t0 = v5 + v8;
                f32 v9 = At<f32>(frame, 0x20);
                f32 v10 = At<f32>(frame, 0x24);
                f32 t1 = v6 + v9;
                f32 t2 = v7 + v10;
                f32 t3 = t0 * 0.5f;
                f32 t4 = t1 * 0.5f;
                f32 t5 = t2 * 0.5f;
                m7 = t3;
                m8 = t4;
                m6 = t5;
            }
            m45 = m7;
            m46 = m8;
            m44 = m6;
        } else {
            f32 v11 = At<f32>(a1, 0x30);
            f32 v12 = At<f32>(a1, 0x34);
            f32 v13 = At<f32>(a1, 0x38);
            f32 v14 = self->mUnk18;
            f32 v15 = self->mUnk1C;
            f32 t6 = v12 * v15;
            f32 v16 = self->mUnk20;
            u64 v17 = self->mUnk08;
            f32 t7 = v11 * v14;
            f32 t8 = v13 * v16;
            f32 v18 = At<f32>(a1, 0xC);
            f32 m20;
            f32 m16;
            f32 m21;
            if (v17 == 0) {
                f32 v19 = At<f32>(a1, 0x0);
                f32 v20 = At<f32>(a1, 0x4);
                f32 t9 = t6 * v20;
                f32 v21 = At<f32>(a1, 0x8);
                f32 v22 = At<f32>(a1, 0x18);
                f32 t10 = __builtin_elementwise_fma(v19, t7, t9);
                f32 t11 = __builtin_elementwise_fma(v21, t8, t10);
                f32 v23 = At<f32>(a1, 0x10);
                f32 v24 = At<f32>(a1, 0x14);
                f32 t12 = t6 * v24;
                f32 v25 = At<f32>(a1, 0x20);
                f32 v26 = At<f32>(a1, 0x24);
                f32 t13 = __builtin_elementwise_fma(v23, t7, t12);
                f32 t14 = t6 * v26;
                f32 t15 = __builtin_elementwise_fma(v22, t8, t13);
                f32 v27 = At<f32>(a1, 0x28);
                f32 t16 = __builtin_elementwise_fma(v25, t7, t14);
                f32 t17 = v18 + t11;
                f32 t18 = __builtin_elementwise_fma(v27, t8, t16);
                m20 = t18;
                m16 = t15;
                m21 = t17;
            } else {
                u32 v28 = (u32)At<u8>((void*)v17, 0x2C);
                f32 m14;
                f32 m10;
                f32 m15;
                if (v28 != 0) {
                    f32 v29 = At<f32>(a1, 0x0);
                    f32 v30 = At<f32>(a1, 0x4);
                    f32 t19 = t6 * v30;
                    f32 v31 = At<f32>(a1, 0x8);
                    f32 v32 = At<f32>(a1, 0x18);
                    f32 t20 = __builtin_elementwise_fma(v29, t7, t19);
                    f32 t21 = __builtin_elementwise_fma(v31, t8, t20);
                    f32 v33 = At<f32>(a1, 0x10);
                    f32 v34 = At<f32>(a1, 0x14);
                    f32 t22 = t6 * v34;
                    f32 v35 = At<f32>(a1, 0x20);
                    f32 v36 = At<f32>(a1, 0x24);
                    f32 t23 = __builtin_elementwise_fma(v33, t7, t22);
                    f32 t24 = t6 * v36;
                    f32 t25 = __builtin_elementwise_fma(v32, t8, t23);
                    f32 v37 = At<f32>(a1, 0x28);
                    f32 t26 = __builtin_elementwise_fma(v35, t7, t24);
                    f32 t27 = v18 + t21;
                    f32 t28 = __builtin_elementwise_fma(v37, t8, t26);
                    m14 = t28;
                    m10 = t25;
                    m15 = t27;
                } else {
                    f32 t29 = t7 + v18;
                    m14 = t8;
                    m10 = t6;
                    m15 = t29;
                }
                m20 = m14;
                m16 = m10;
                m21 = m15;
            }
            f32 v38 = self->mUnk24;
            f32 v39 = self->mUnk28;
            f32 v40 = G_71013BEF24;
            f32 t30 = v38 * v40;
            f32 t31 = v39 * v40;
            f32 v41 = At<f32>(a1, 0x1C);
            f32 v42 = At<f32>(a1, 0x2C);
            f32 v43 = self->mUnk2C;
            f32 t32 = __builtin_fabsf(t30);
            f32 m27;
            if (t32 == __builtin_bit_cast(f32, 0x7F800000u)) {
                At<f32>(frame, 0xC) = m20;
                Fn_cosf(t30);
                Fn_sinf(t30);
                f32 v44 = At<f32>(frame, 0xC);
                m27 = v44;
            } else {
                m27 = m20;
            }
            f32 t33 = __builtin_fabsf(t31);
            f32 t34 = v43 * v40;
            f32 m35;
            if (t33 == __builtin_bit_cast(f32, 0x7F800000u)) {
                Fn_cosf(t31);
                Fn_sinf(t31);
                m35 = m27;
            } else {
                m35 = m27;
            }
            f32 t35 = __builtin_fabsf(t34);
            f32 t36 = v42 + m35;
            f32 t37 = v41 + m16;
            if (!(!(t35 == __builtin_bit_cast(f32, 0x7F800000u)))) {
                Fn_cosf(t34);
                Fn_sinf(t34);
            }
            m45 = m21;
            m46 = t37;
            m44 = t36;
        }
        m68 = m45;
        m69 = m46;
        m67 = m44;
    } else {
        f32 m64;
        f32 m65;
        f32 m63;
        if ((u32)r0 != 0x6EDE23E6u) {
            f32 m53;
            f32 m54;
            f32 m52;
            if ((u32)r0 != 0x32FA4C2Du) {
                f32 m49;
                f32 m50;
                f32 m48;
                if ((u32)r0 != 0x6C7E0AEu) {
                    f32 v45 = At<f32>(a1, 0xC);
                    f32 v46 = At<f32>(a1, 0x1C);
                    f32 v47 = At<f32>(a1, 0x2C);
                    m49 = v45;
                    m50 = v46;
                    m48 = v47;
                } else {
                    new ((frame + 0x10)) Result(Fn_7100031550(self, a1));
                    f32 v48 = At<f32>(frame, 0x10);
                    f32 v49 = At<f32>(frame, 0x14);
                    f32 v50 = At<f32>(frame, 0x18);
                    m49 = v48;
                    m50 = v49;
                    m48 = v50;
                }
                m53 = m49;
                m54 = m50;
                m52 = m48;
            } else {
                new ((frame + 0x10)) Result(Fn_71000316D0(self, a1));
                f32 v51 = At<f32>(frame, 0x10);
                f32 v52 = At<f32>(frame, 0x14);
                f32 v53 = At<f32>(frame, 0x18);
                f32 v54 = At<f32>(frame, 0x1C);
                f32 t38 = v51 + v54;
                f32 v55 = At<f32>(frame, 0x20);
                f32 v56 = At<f32>(frame, 0x24);
                f32 t39 = v52 + v55;
                f32 t40 = v53 + v56;
                f32 t41 = t38 * 0.5f;
                f32 t42 = t39 * 0.5f;
                f32 t43 = t40 * 0.5f;
                m53 = t41;
                m54 = t42;
                m52 = t43;
            }
            m64 = m53;
            m65 = m54;
            m63 = m52;
        } else {
            f32 v57 = self->mUnk18;
            f32 v58 = self->mUnk1C;
            u64 v59 = self->mUnk08;
            f32 v60 = At<f32>(a1, 0x2C);
            f32 v61 = At<f32>(a1, 0x30);
            f32 t44 = v61 * v57;
            f32 v62 = At<f32>(a1, 0x34);
            f32 v63 = At<f32>(a1, 0x38);
            f32 t45 = v58 * v62;
            f32 v64 = self->mUnk20;
            f32 v65 = At<f32>(a1, 0x1C);
            f32 t46 = v64 * v63;
            f32 v66 = At<f32>(a1, 0xC);
            f32 m60;
            f32 m61;
            f32 m59;
            if (v59 != 0) {
                u32 v67 = (u32)At<u8>((void*)v59, 0x18);
                f32 m57;
                f32 m58;
                f32 m56;
                if (v67 == 0) {
                    m57 = t46;
                    m58 = t45;
                    m56 = t44;
                } else {
                    f32 v68 = At<f32>(a1, 0x0);
                    f32 v69 = At<f32>(a1, 0x4);
                    f32 t47 = t45 * v69;
                    f32 t48 = __builtin_elementwise_fma(v68, t44, t47);
                    f32 v70 = At<f32>(a1, 0x10);
                    f32 v71 = At<f32>(a1, 0x14);
                    f32 v72 = At<f32>(a1, 0x18);
                    f32 t49 = t45 * v71;
                    f32 t50 = __builtin_elementwise_fma(v70, t44, t49);
                    f32 v73 = At<f32>(a1, 0x20);
                    f32 v74 = At<f32>(a1, 0x24);
                    f32 v75 = At<f32>(a1, 0x28);
                    f32 t51 = t45 * v74;
                    f32 v76 = At<f32>(a1, 0x8);
                    f32 t52 = __builtin_elementwise_fma(v72, t46, t50);
                    f32 t53 = __builtin_elementwise_fma(v73, t44, t51);
                    f32 t54 = __builtin_elementwise_fma(v76, t46, t48);
                    f32 t55 = __builtin_elementwise_fma(v75, t46, t53);
                    m57 = t55;
                    m58 = t52;
                    m56 = t54;
                }
                m60 = m57;
                m61 = m58;
                m59 = m56;
            } else {
                f32 v77 = At<f32>(a1, 0x0);
                f32 v78 = At<f32>(a1, 0x4);
                f32 t56 = t45 * v78;
                f32 t57 = __builtin_elementwise_fma(v77, t44, t56);
                f32 v79 = At<f32>(a1, 0x10);
                f32 v80 = At<f32>(a1, 0x14);
                f32 v81 = At<f32>(a1, 0x18);
                f32 t58 = t45 * v80;
                f32 t59 = __builtin_elementwise_fma(v79, t44, t58);
                f32 v82 = At<f32>(a1, 0x20);
                f32 v83 = At<f32>(a1, 0x24);
                f32 v84 = At<f32>(a1, 0x28);
                f32 t60 = t45 * v83;
                f32 v85 = At<f32>(a1, 0x8);
                f32 t61 = __builtin_elementwise_fma(v81, t46, t59);
                f32 t62 = __builtin_elementwise_fma(v82, t44, t60);
                f32 t63 = __builtin_elementwise_fma(v85, t46, t57);
                f32 t64 = __builtin_elementwise_fma(v84, t46, t62);
                m60 = t64;
                m61 = t61;
                m59 = t63;
            }
            f32 t65 = v60 + m60;
            f32 t66 = v65 + m61;
            f32 t67 = v66 + m59;
            m64 = t67;
            m65 = t66;
            m63 = t65;
        }
        m68 = m64;
        m69 = m65;
        m67 = m63;
    }
    return {m68, m69, m67};
}
