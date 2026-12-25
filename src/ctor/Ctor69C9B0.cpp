// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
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
extern const f32 G_71013BED5C __asm__("g_71013BED5C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71001ED608(void*, void*, void*, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
Pair2 Fn_7100503840(u64, u32, f32) __asm__("Fn_7100503840");
u64 Fn_710069CD74(u64, void*, void*) __asm__("Fn_710069CD74");
Result Fn_MulRotation8ECFA8(void*, void*) __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj69C9B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x94];
    u32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    u8 mPad130[0x8];
    f32 mUnk138;  // 0x138
};

u64 Init69C9B0(Obj69C9B0* self, u8* a1, u8* a2, f32 f0);

// 0x710069C9B0
u64 Init69C9B0(Obj69C9B0* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk128;
    u64 m1;
    void* m2;
    u64 m0;
    if ((u32)(v0 + 0x1u) != 0) {
        f32 v1 = self->mUnk12C;
        u64 v2 = At<u64>(a2, 0x8);
        Pair2 p0 = Fn_7100503840(v2, (u64)v0, v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m1 = y0;
        m2 = a2;
        m0 = r0;
    } else {
        m1 = (u64)v0;
        m2 = a2;
        m0 = (u64)(u64)self;
    }
    u32 v3 = self->mUnk90;
    u64 m60;
    if ((u32)(v3 + 0x1u) == 0) {
        m60 = m0;
    } else {
        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 m56;
        if (v4 == 0) {
            m56 = m0;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 m52;
            if (v5 != v3) {
                m52 = m0;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t3 = (u32)(v6 & 0x6u);
                u64 m48;
                if (t3 != 0x2u) {
                    m48 = m0;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    u64 r1 = ((u64 (*)(u64, u64))v8)(v4, m1);
                    u64 m44;
                    if ((u32)r1 != 0xA60A6693u) {
                        m44 = r1;
                    } else {
                        u32 v9 = self->mUnk84;
                        u64 m18;
                        u64 m16;
                        if ((u32)(v9 + 0x1u) == 0) {
                            m18 = 0x0;
                            m16 = r1;
                        } else {
                            u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v10 = At<u64>((void*)t6, 0x0);
                            u64 m14;
                            u64 m12;
                            if (v10 == 0) {
                                m14 = 0x0;
                                m12 = r1;
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                u64 m10;
                                u64 m8;
                                if (v11 != v9) {
                                    m10 = 0x0;
                                    m8 = r1;
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t7 = (u32)(v12 & 0x6u);
                                    u64 m6;
                                    u64 m4;
                                    if (t7 != 0x2u) {
                                        m6 = 0x0;
                                        m4 = r1;
                                    } else {
                                        u64 v13 = At<u64>((void*)v10, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x10);
                                        u64 r2 = ((u64 (*)(u64))v14)(v10);
                                        u64 m3;
                                        if ((u32)r2 != 0x21C57D2Bu) {
                                            m3 = 0x0;
                                        } else {
                                            m3 = v10;
                                        }
                                        m6 = m3;
                                        m4 = r2;
                                    }
                                    m10 = m6;
                                    m8 = m4;
                                }
                                m14 = m10;
                                m12 = m8;
                            }
                            m18 = m14;
                            m16 = m12;
                        }
                        u64 t8 = (u64)(a1) + 0x6F02B8ull;
                        u64 v15 = At<u64>((void*)t8, 0x0);
                        u64 m26;
                        if (v15 == 0) {
                            u64 v16 = At<u64>((void*)m2, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x38);
                            u64 r3 = Fn_memcpy((frame + 0x70), v17, 0x30);
                            m26 = r3;
                        } else {
                            u32 v18 = At<u32>((void*)m18, 0x140);
                            u64 m24;
                            if ((u32)(v18 + 0x1u) == 0) {
                                u64 v19 = At<u64>((void*)m2, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x38);
                                u64 r4 = Fn_memcpy((frame + 0x70), v20, 0x30);
                                m24 = r4;
                            } else {
                                u64 t9 = (u64)((u64)v18 & 0x7FFull);
                                u64 t10 = (u64)&((u64*)(v15))[t9];
                                u64 v21 = At<u64>((void*)t10, 0x10);
                                u64 m22;
                                if (v21 == 0) {
                                    u64 v22 = At<u64>((void*)m2, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x38);
                                    u64 r5 = Fn_memcpy((frame + 0x70), v23, 0x30);
                                    m22 = r5;
                                } else {
                                    u32 v24 = At<u32>((void*)v21, 0x0);
                                    u64 m20;
                                    if (v24 != v18) {
                                        u64 v25 = At<u64>((void*)m2, 0x0);
                                        u64 v26 = At<u64>((void*)v25, 0x38);
                                        u64 r6 = Fn_memcpy((frame + 0x70), v26, 0x30);
                                        m20 = r6;
                                    } else {
                                        f32 v27 = At<f32>((void*)v21, 0x48);
                                        f32 v28 = At<f32>((void*)v21, 0x4C);
                                        f32 v29 = At<f32>((void*)v21, 0x40);
                                        f32 v30 = At<f32>((void*)v21, 0x44);
                                        f32 t11 = v30 + v30;
                                        f64 v31 = At<f64>((void*)v21, 0x28);
                                        f64 v32 = At<f64>((void*)v21, 0x30);
                                        f64 v33 = At<f64>((void*)v21, 0x38);
                                        f64 v34 = At<f64>((void*)v21, 0x120);
                                        f64 v35 = At<f64>((void*)v21, 0x128);
                                        f32 t12 = v28 + v28;
                                        f64 t13 = v32 - v35;
                                        f32 t14 = v27 + v27;
                                        f64 v36 = At<f64>((void*)v21, 0x130);
                                        f64 t15 = v31 - v34;
                                        f64 t16 = v33 - v36;
                                        f32 t17 = v30 * t11;
                                        f32 t18 = v29 * t11;
                                        f32 t19 = (f32)t13;
                                        f32 t20 = v27 * t14;
                                        f32 t21 = v29 * t14;
                                        f32 t22 = t11 * v27;
                                        f32 t23 = t11 * v28;
                                        f32 t24 = t14 * v28;
                                        f32 t25 = v29 * t12;
                                        f32 t26 = v28 * t12;
                                        f32 t27 = (f32)t15;
                                        f32 t28 = 1.0f - t17;
                                        f32 t29 = 1.0f - t20;
                                        f32 t30 = t23 + t21;
                                        f32 t31 = t24 - t18;
                                        f32 t32 = t23 - t21;
                                        f32 t33 = t18 + t24;
                                        At<f32>(frame, 0x90) = t32;
                                        At<f32>(frame, 0x94) = t33;
                                        f32 t34 = t22 - t25;
                                        f32 t35 = t22 + t25;
                                        f32 t36 = t29 - t26;
                                        f32 t37 = t28 - t26;
                                        f32 t38 = (f32)t16;
                                        At<f32>(frame, 0x78) = t30;
                                        At<f32>(frame, 0x7C) = t27;
                                        At<f32>(frame, 0x88) = t31;
                                        At<f32>(frame, 0x8C) = t19;
                                        At<f32>(frame, 0x80) = t35;
                                        At<f32>(frame, 0x84) = t37;
                                        f32 t39 = t28 - t20;
                                        At<f32>(frame, 0x70) = t36;
                                        At<f32>(frame, 0x74) = t34;
                                        At<f32>(frame, 0x98) = t39;
                                        At<f32>(frame, 0x9C) = t38;
                                        m20 = m16;
                                    }
                                    m22 = m20;
                                }
                                m24 = m22;
                            }
                            m26 = m24;
                        }
                        f32 v37 = self->mUnk138;
                        f32 t40 = __builtin_fabsf(v37);
                        f32 v38 = G_71013BEEAC;
                        u64 m41;
                        if (!(t40 < v38)) {
                            [[gnu::nodebug]] f32 t41 = v37 * f0;
                            f32 t42 = t41 * 0.5f;
                            f32 r7 = Fn_cosf(t42);
                            f32 r8 = Fn_sinf(t42);
                            f32 t43 = r8 * 0.0f;
                            At<f32>(frame, 0x60) = r7;
                            At<f32>(frame, 0x64) = t43;
                            At<f32>(frame, 0x68) = r8;
                            At<f32>(frame, 0x6C) = t43;
                            new ((frame + 0x0)) Result(Fn_QuatToMatrix((frame + 0x60)));
                            new ((frame + 0x30)) Result(Fn_MulRotation8ECFA8((frame + 0x70), (frame + 0x0)));
                            Fn_memcpy((frame + 0x70), (u64)(u64)(frame + 0x30), 0x30);
                            u64 r12 = Fn_7100216650(v4, a1, (frame + 0x70), 0x1, 0x0, 0x0);
                            m41 = r12;
                        } else {
                            u64 v39 = self->mUnk08;
                            u32 v40 = (u32)At<u8>((void*)v39, 0x19F);
                            u64 m38;
                            if (v40 != 0) {
                                f32 v41 = At<f32>((void*)m2, 0x11C);
                                f32 v42 = At<f32>((void*)m2, 0x120);
                                f32 v43 = At<f32>(frame, 0x7C);
                                f32 t44 = v41 - v43;
                                f32 v44 = At<f32>(frame, 0x8C);
                                f32 v45 = At<f32>((void*)m2, 0x124);
                                f32 v46 = At<f32>(frame, 0x9C);
                                f32 t45 = v42 - v44;
                                At<f32>(frame, 0x30) = t44;
                                At<f32>(frame, 0x34) = t45;
                                f32 t46 = v45 - v46;
                                At<f32>(frame, 0x38) = t46;
                                f32 r13 = Fn_Vec3Length((frame + 0x30));
                                f32 v47 = G_71013BED5C;
                                if (r13 > v47) {
                                    u64 v48 = self->mUnk08;
                                    f32 t47 = 1.0f / r13;
                                    f32 v49 = At<f32>((void*)v48, 0x194);
                                    f32 t48 = v49 * f0;
                                    f32 t49 = t48 - r13;
                                    f32 v50 = At<f32>(frame, 0x30);
                                    f32 v51 = At<f32>(frame, 0x34);
                                    f32 t50 = (t49 >= 0.0f) ? r13 : t48;
                                    f32 v52 = At<f32>(frame, 0x38);
                                    f32 t51 = t50 * v50;
                                    f32 t52 = t50 * v51;
                                    f32 t53 = t50 * v52;
                                    f32 t54 = t47 * t51;
                                    f32 t55 = t47 * t52;
                                    f32 t56 = t47 * t53;
                                    At<f32>(frame, 0x0) = t54;
                                    At<f32>(frame, 0x4) = t55;
                                    At<f32>(frame, 0x8) = t56;
                                } else {
                                    At<u32>(frame, 0x8) = 0x0;
                                    At<u64>(frame, 0x0) = 0x0;
                                }
                                u64 r14 = Fn_710069CD74(v4, a1, (frame + 0x0));
                                m38 = r14;
                            } else {
                                u32 v53 = (u32)At<u8>((void*)v39, 0x1A0);
                                u64 m36;
                                if (v53 != 0) {
                                    u64 v54 = At<u64>((void*)m2, 0x63C);
                                    At<u64>(frame, 0x30) = v54;
                                    u32 v55 = At<u32>((void*)m2, 0x644);
                                    f32 v56 = At<f32>(frame, 0x30);
                                    At<u32>(frame, 0x38) = v55;
                                    u64 m34;
                                    if (!(v56 == 0.0f)) {
                                        u64 r15 = Fn_71001ED608(m2, a1, (frame + 0x30), f0, f0);
                                        m34 = r15;
                                    } else {
                                        f32 v57 = At<f32>(frame, 0x34);
                                        u64 m32;
                                        if (!(v57 == 0.0f)) {
                                            u64 r16 = Fn_71001ED608(m2, a1, (frame + 0x30), f0, f0);
                                            m32 = r16;
                                        } else {
                                            f32 v58 = At<f32>(frame, 0x38);
                                            u64 m30;
                                            if (v58 == 0.0f) {
                                                m30 = m26;
                                            } else {
                                                u64 r17 = Fn_71001ED608(m2, a1, (frame + 0x30), f0, f0);
                                                m30 = r17;
                                            }
                                            m32 = m30;
                                        }
                                        m34 = m32;
                                    }
                                    m36 = m34;
                                } else {
                                    m36 = m26;
                                }
                                m38 = m36;
                            }
                            m41 = m38;
                        }
                        m44 = m41;
                    }
                    m48 = m44;
                }
                m52 = m48;
            }
            m56 = m52;
        }
        m60 = m56;
    }
    return m60;
}
