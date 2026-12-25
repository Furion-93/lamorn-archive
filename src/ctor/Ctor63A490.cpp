// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u32 G_7101826D70 __asm__("g_7101826D70");
Result Fn_710028CBFC(void*, u64) __asm__("Fn_710028CBFC");
Result Fn_710028D2B4(void*, u64, u64, f32) __asm__("Fn_710028D2B4");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj63A490 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x2C];
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    u8 mPad114[0x2C];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x38];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
};

struct Ret63A490 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret63A490 Fn_710063A490(Obj63A490* self, u64 a1, u64 a2) __asm__("Fn_710063A490");

// 0x710063A490
Ret63A490 Fn_710063A490(Obj63A490* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x134];
    Ret63A490 ret;
    u64 v0 = self->mUnk180;
    u64 v1 = self->mUnk188;
    u64 v2 = self->mUnk190;
    At<u8>(loc1C, 0x98) = 0x0;
    u64 m59;
    u64 m109;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);  // cold
        m59 = t0;  // cold
        goto tail0;  // cold
    }
    {
        u64 t1 = (u64)(v2 & 0x1ull);
        u64 t2 = (u64)(t1 | v1);
        u32 t3 = (u32)(((v2 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            m59 = t1;  // cold
            goto tail0;  // cold
        }
        u64 v3 = self->mUnk198;
        u64 m4;
        u64 m51;
        if ((t3 != 0x0u) ? v3 != 0x0ull : 1) {
            m59 = t1;  // cold
            goto tail0;  // cold
        }
        {
            new ((loc1C + 0x0)) Result(Fn_710028D2B4(self, a1, a2, 0.0f));
            u32 v4 = (u32)At<u8>(loc1C, 0x24);
            if (!(v4 == 0)) {
                u64 r1 = Fn_memcpy((loc1C + 0x74), (u64)(u64)(loc1C + 0x0), 0x24);
                m4 = r1;
                goto tail2;
            }
            ret.mUnk0C = 0x0;
            m51 = 0x0;
            goto tail3;
        }
        tail2:;
        {
            f32 v5 = At<f32>(loc1C, 0x74);
            f32 v6 = At<f32>(loc1C, 0x78);
            f32 v7 = At<f32>(loc1C, 0x7C);
            At<u8>(loc1C, 0x98) = 0x1;
            u64 v8 = self->mUnk140;
            f32 m33;
            f32 m32;
            f32 m27;
            u64 m34;
            if (v8 == 0) {
                m33 = v5;
                m32 = v6;
                m27 = v7;
                m34 = m4;
            } else {
                u32 v9 = self->mUnkD8;
                u64 m12;
                u64 m13;
                if (v9 == 0) {
                    u64 v10 = self->mUnk20;  // cold
                    u64 v11 = At<u64>((void*)v10, 0x38);  // cold
                    Fn_memcpy((loc1C + 0x44), v11, 0x30);  // cold
                    m12 = v8;  // cold
                    m13 = v10;  // cold
                } else {
                    new ((loc1C + 0x0)) Result(Fn_710028CBFC(self, a1));
                    f32 v12 = self->mUnk108;
                    f32 v13 = self->mUnk10C;
                    f32 v14 = At<f32>(loc1C, 0x0);
                    f32 v15 = At<f32>(loc1C, 0x4);
                    f32 v16 = At<f32>(loc1C, 0x10);
                    f32 v17 = At<f32>(loc1C, 0x14);
                    [[gnu::nodebug]] f32 t4 = v13 * v15;
                    f32 v18 = At<f32>(loc1C, 0x20);
                    f32 v19 = At<f32>(loc1C, 0x24);
                    f32 v20 = self->mUnk110;
                    f32 t5 = __builtin_elementwise_fma(v14, v12, t4);
                    [[gnu::nodebug]] f32 t6 = v13 * v17;
                    f32 t7 = __builtin_elementwise_fma(v16, v12, t6);
                    f32 v21 = At<f32>(loc1C, 0x8);
                    f32 v22 = At<f32>(loc1C, 0xC);
                    [[gnu::nodebug]] f32 t8 = v13 * v19;
                    f32 v23 = At<f32>(loc1C, 0x18);
                    f32 v24 = At<f32>(loc1C, 0x1C);
                    f32 t9 = __builtin_elementwise_fma(v18, v12, t8);
                    f32 v25 = At<f32>(loc1C, 0x28);
                    f32 v26 = At<f32>(loc1C, 0x2C);
                    At<f32>(loc1C, 0xA8) = v22;
                    At<f32>(loc1C, 0xAC) = v24;
                    At<f32>(loc1C, 0xB0) = v26;
                    f32 t10 = __builtin_elementwise_fma(v21, v20, t5);
                    f32 t11 = __builtin_elementwise_fma(v23, v20, t7);
                    f32 t12 = __builtin_elementwise_fma(v25, v20, t9);
                    f32 t13 = v22 + t10;
                    f32 t14 = v24 + t11;
                    f32 t15 = v26 + t12;
                    At<f32>(loc1C, 0x9C) = t13;
                    At<f32>(loc1C, 0xA0) = t14;
                    At<f32>(loc1C, 0xA4) = t15;
                    new ((loc1C + 0x44)) Result(Fn_LookAt12CDEC((loc1C + 0xA8), (loc1C + 0x9C), G_71013BFA88, 1.9073486328125e-06f));
                    u64 v27 = self->mUnk140;
                    u64 v28 = self->mUnk20;
                    m12 = v27;
                    m13 = v28;
                }
                f32 v29 = At<f32>(loc1C, 0x50);
                f32 v30 = At<f32>(loc1C, 0x60);
                f32 v31 = At<f32>(loc1C, 0x70);
                At<u32>(loc1C, 0xA4) = 0x0;
                At<u64>(loc1C, 0x9C) = 0x0;
                At<u32>(loc1C, 0x3C) = 0x0;
                At<u64>(loc1C, 0x34) = 0x0;
                At<u8>(loc1C, 0x30) = 0x1;
                At<f32>(loc1C, 0xA8) = v29;
                At<f32>(loc1C, 0xAC) = v30;
                At<f32>(loc1C, 0xB0) = v31;
                Fn_memcpy((loc1C + 0x0), (u64)(u64)(loc1C + 0x44), 0x30);
                u64 v32 = At<u64>((void*)m12, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x88);
                u64 r6 = ((u64 (*)(u64, u64, u64, u64, void*, void*, void*, void*, void*, void*, void*))v33)(m12, a1, m13, a2, (loc1C + 0x74), (loc1C + 0x80), (loc1C + 0x8C), (loc1C + 0xA8), (loc1C + 0x0), (loc1C + 0x9C), (loc1C + 0x34));
                f32 m22;
                f32 m21;
                f32 m16;
                u64 m23;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m22 = v5;
                    m21 = v6;
                    m16 = v7;
                    m23 = r6;
                } else {
                    u64 v34 = self->mUnk30;
                    f32 v35 = At<f32>((void*)v34, 0x15C);
                    u32 v36 = G_7101826D70;
                    f32 t16 = 1.0f - v35;
                    f32 t17 = (v36 == 0x0u) ? 2.0f : 1.0f;
                    f32 r7 = Fn_powf(t16, t17);
                    u64 xj7_0 = JUNK_X(0);
                    f32 t18 = 1.0f - r7;
                    f32 v37 = At<f32>(loc1C, 0x34);
                    f32 v38 = At<f32>(loc1C, 0x38);
                    f32 t19 = 1.0f - t18;
                    f32 t20 = t18 * v37;
                    f32 t21 = t18 * v38;
                    f32 t22 = __builtin_elementwise_fma(v6, t19, t21);
                    f32 v39 = At<f32>(loc1C, 0x3C);
                    f32 t23 = __builtin_elementwise_fma(v5, t19, t20);
                    f32 t24 = t18 * v39;
                    f32 t25 = __builtin_elementwise_fma(v7, t19, t24);
                    m22 = t23;
                    m21 = t22;
                    m16 = t25;
                    m23 = xj7_0;
                }
                m33 = m22;
                m32 = m21;
                m27 = m16;
                m34 = m23;
            }
            ret.mUnk00 = m33;
            ret.mUnk04 = m32;
            ret.mUnk08 = m27;
            ret.mUnk0C = 0x1;
            m51 = m34;
        }
        tail3:;
        m109 = m51;
        goto tail4;
    }
    tail0:;
    {
        u64 t26 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m63;
        if (m59 == 0) {
            m63 = v1;
        } else {
            u64 v40 = At<u64>((void*)t26, 0x0);
            u64 t27 = (u64)((u8*)v40) + v1;
            u64 v41 = At<u64>((void*)t27, 0x0);
            m63 = v41;
        }
        new ((loc1C + 0x74)) Result(((Result (*)(u64, u64, void*, f32))m63)(t26, a1, self, 0.0f));
        f32 v42 = At<f32>(loc1C, 0x74);
        f32 v43 = At<f32>(loc1C, 0x78);
        f32 v44 = At<f32>(loc1C, 0x7C);
        At<u8>(loc1C, 0x98) = 0x1;
        u64 v45 = self->mUnk140;
        f32 m91;
        f32 m90;
        f32 m85;
        u64 m92;
        if (v45 == 0) {
            m91 = v42;
            m90 = v43;
            m85 = v44;
            m92 = 0x0;
        } else {
            u32 v46 = self->mUnkD8;
            u64 m70;
            u64 m71;
            if (v46 == 0) {
                u64 v47 = self->mUnk20;  // cold
                u64 v48 = At<u64>((void*)v47, 0x38);  // cold
                Fn_memcpy((loc1C + 0x44), v48, 0x30);  // cold
                m70 = v45;  // cold
                m71 = v47;  // cold
            } else {
                new ((loc1C + 0x0)) Result(Fn_710028CBFC(self, a1));
                f32 v49 = self->mUnk108;
                f32 v50 = self->mUnk10C;
                f32 v51 = At<f32>(loc1C, 0x0);
                f32 v52 = At<f32>(loc1C, 0x4);
                f32 v53 = At<f32>(loc1C, 0x10);
                f32 v54 = At<f32>(loc1C, 0x14);
                f32 t28 = v50 * v52;
                f32 v55 = At<f32>(loc1C, 0x20);
                f32 v56 = At<f32>(loc1C, 0x24);
                f32 v57 = self->mUnk110;
                f32 t29 = __builtin_elementwise_fma(v51, v49, t28);
                f32 t30 = v50 * v54;
                f32 t31 = __builtin_elementwise_fma(v53, v49, t30);
                f32 v58 = At<f32>(loc1C, 0x8);
                f32 v59 = At<f32>(loc1C, 0xC);
                f32 t32 = v50 * v56;
                f32 v60 = At<f32>(loc1C, 0x18);
                f32 v61 = At<f32>(loc1C, 0x1C);
                f32 t33 = __builtin_elementwise_fma(v55, v49, t32);
                f32 v62 = At<f32>(loc1C, 0x28);
                f32 v63 = At<f32>(loc1C, 0x2C);
                At<f32>(loc1C, 0xA8) = v59;
                At<f32>(loc1C, 0xAC) = v61;
                At<f32>(loc1C, 0xB0) = v63;
                f32 t34 = __builtin_elementwise_fma(v58, v57, t29);
                f32 t35 = __builtin_elementwise_fma(v60, v57, t31);
                f32 t36 = __builtin_elementwise_fma(v62, v57, t33);
                f32 t37 = v59 + t34;
                f32 t38 = v61 + t35;
                f32 t39 = v63 + t36;
                At<f32>(loc1C, 0x9C) = t37;
                At<f32>(loc1C, 0xA0) = t38;
                At<f32>(loc1C, 0xA4) = t39;
                new ((loc1C + 0x44)) Result(Fn_LookAt12CDEC((loc1C + 0xA8), (loc1C + 0x9C), G_71013BFA88, 1.9073486328125e-06f));
                u64 v64 = self->mUnk140;
                u64 v65 = self->mUnk20;
                m70 = v64;
                m71 = v65;
            }
            f32 v66 = At<f32>(loc1C, 0x50);
            f32 v67 = At<f32>(loc1C, 0x60);
            f32 v68 = At<f32>(loc1C, 0x70);
            At<u32>(loc1C, 0xA4) = 0x0;
            At<u64>(loc1C, 0x9C) = 0x0;
            At<u32>(loc1C, 0x3C) = 0x0;
            At<u64>(loc1C, 0x34) = 0x0;
            At<u8>(loc1C, 0x30) = 0x1;
            At<f32>(loc1C, 0xA8) = v66;
            At<f32>(loc1C, 0xAC) = v67;
            At<f32>(loc1C, 0xB0) = v68;
            Fn_memcpy((loc1C + 0x0), (u64)(u64)(loc1C + 0x44), 0x30);
            u64 v69 = At<u64>((void*)m70, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x88);
            u64 r13 = ((u64 (*)(u64, u64, u64, u64, void*, void*, void*, void*, void*, void*, void*))v70)(m70, a1, m71, a2, (loc1C + 0x74), (loc1C + 0x80), (loc1C + 0x8C), (loc1C + 0xA8), (loc1C + 0x0), (loc1C + 0x9C), (loc1C + 0x34));
            f32 m80;
            f32 m79;
            f32 m74;
            u64 m81;
            if ((((u32)r13 >> 0) & 1) == 0) {
                m80 = v42;
                m79 = v43;
                m74 = v44;
                m81 = r13;
            } else {
                u64 v71 = self->mUnk30;
                f32 v72 = At<f32>((void*)v71, 0x15C);
                u32 v73 = G_7101826D70;
                f32 t40 = 1.0f - v72;
                f32 t41 = (v73 == 0x0u) ? 2.0f : 1.0f;
                f32 r14 = Fn_powf(t40, t41);
                u64 xj14_0 = JUNK_X(0);
                f32 t42 = 1.0f - r14;
                f32 v74 = At<f32>(loc1C, 0x34);
                f32 v75 = At<f32>(loc1C, 0x38);
                f32 t43 = 1.0f - t42;
                f32 t44 = t42 * v74;
                f32 t45 = t42 * v75;
                f32 t46 = __builtin_elementwise_fma(v43, t43, t45);
                f32 v76 = At<f32>(loc1C, 0x3C);
                f32 t47 = __builtin_elementwise_fma(v42, t43, t44);
                f32 t48 = t42 * v76;
                f32 t49 = __builtin_elementwise_fma(v44, t43, t48);
                m80 = t47;
                m79 = t46;
                m74 = t49;
                m81 = xj14_0;
            }
            m91 = m80;
            m90 = m79;
            m85 = m74;
            m92 = m81;
        }
        ret.mUnk00 = m91;
        ret.mUnk04 = m90;
        ret.mUnk08 = m85;
        ret.mUnk0C = 0x1;
        m109 = m92;
    }
    tail4:;
    return ret;
}
