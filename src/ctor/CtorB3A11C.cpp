// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1B30(u64, u64, void*, u64, u64, u64, void*, void*) __asm__("Fn_71001E1B30") NOCAPTURE;
u64 Fn_710056B344(void*, void*) __asm__("Fn_710056B344");
u64 Fn_7100984260(u64, void*) __asm__("Fn_7100984260");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_") NOCAPTURE;
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv") NOCAPTURE;

struct ObjB3A11C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

f32 InitB3A11C(ObjB3A11C* self, u8* a1);

// 0x7100B3A11C
f32 InitB3A11C(ObjB3A11C* self, u8* a1) {
    // frame: entry sp - 0x90
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_7100984260(v0, a1);
    f32 m55;
    u64 m56;
    if (r0 == 0) {
        m55 = 90.0f;
        m56 = r0;
    } else {
        u64 r1 = Fn_710056B344((u8*)r0 + 0x68, a1);
        f32 m49;
        u64 m50;
        if (r1 == 0) {
            m49 = 90.0f;
            m50 = r1;
        } else {
            u64 r2 = Fn_710056B344((u8*)r0 + 0x1B4, a1);
            f32 m43;
            u64 m44;
            if (r2 == 0) {
                m43 = 90.0f;
                m44 = r2;
            } else {
                u32 v1 = At<u32>((void*)r1, 0x10);
                u32 m0;
                if (v1 != 0x1u) {
                    m0 = 0x0;
                } else {
                    u32 v2 = At<u32>((void*)r1, 0x14C);
                    u32 t0 = (u32)((v2 == 0x1u) ? 1 : 0);
                    m0 = t0;
                }
                u32 v3 = At<u32>((void*)r2, 0x10);
                f32 m36;
                u64 m37;
                if (v3 != 0x1u) {
                    u64 t1 = (u64)((m0 != 0x0u) ? r2 : r1);
                    At<u32>(frame, 0x3C) = 0x40A00000;
                    u64 v4 = At<u64>(a1, 0x6F02B8);
                    u64 m9;
                    if (v4 == 0) {
                        Fn_710017316C(a1);  // cold
                        u64 v5 = At<u64>(a1, 0x6F02B8);  // cold
                        m9 = v5;  // cold
                    } else {
                        m9 = v4;
                    }
                    u64 v6 = At<u64>((void*)t1, 0x168);
                    new ((frame + 0xC)) Result(Fn_Pose1B7C1C_GetMatrix(t1));
                    u64 v7 = At<u64>((void*)t1, 0x198);
                    u64 v8 = At<u64>((void*)t1, 0x1A8);
                    u64 r5 = Fn_71001E1B30(m9, v6, (frame + 0xC), v7, v8, 0xFFFFFFFF, G_71013BFA94, (frame + 0x3C));
                    f32 m13;
                    u64 m14;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m13 = 90.0f;
                        m14 = r5;
                    } else {
                        f64 v9 = At<f64>((void*)t1, 0x28);
                        f64 v10 = At<f64>((void*)t1, 0x30);
                        f64 v11 = At<f64>((void*)t1, 0x120);
                        f64 v12 = At<f64>((void*)t1, 0x128);
                        u64 t2 = (u64)((m0 != 0x0u) ? r1 : r2);
                        f64 v13 = At<f64>((void*)t2, 0x120);
                        f64 v14 = At<f64>((void*)t2, 0x128);
                        f64 t3 = v10 - v12;
                        f64 v15 = At<f64>((void*)t1, 0x130);
                        f64 t4 = v9 - v11;
                        f64 v16 = At<f64>((void*)t1, 0x38);
                        f32 t5 = (f32)t3;
                        f64 t6 = v16 - v15;
                        f32 v17 = At<f32>(frame, 0x3C);
                        f32 t7 = (f32)t4;
                        f32 t8 = (f32)t6;
                        f32 t9 = v17 * 0.0f;
                        f32 t10 = t5 - v17;
                        f32 t11 = t9 + t7;
                        f32 t12 = t9 + t8;
                        f64 v18 = At<f64>((void*)t2, 0x28);
                        f64 v19 = At<f64>((void*)t2, 0x30);
                        f64 t13 = v19 - v14;
                        f64 v20 = At<f64>((void*)t2, 0x130);
                        f64 t14 = v18 - v13;
                        f64 v21 = At<f64>((void*)t2, 0x38);
                        u64 v22 = self->mUnk20;
                        f32 t15 = (f32)t13;
                        u64 v23 = At<u64>((void*)v22, 0x38);
                        f64 t16 = v21 - v20;
                        f32 t17 = (f32)t14;
                        f32 t18 = t10 - t15;
                        f32 t19 = (f32)t16;
                        f32 t20 = t11 - t17;
                        f32 t21 = t12 - t19;
                        At<f32>(frame, 0xC) = t20;
                        At<f32>(frame, 0x10) = t18;
                        At<f32>(frame, 0x14) = t21;
                        f32 v24 = At<f32>((void*)v23, 0x8);
                        f32 m10;
                        f32 m11;
                        f32 m12;
                        if (0x0u == 0) {
                            f32 v25 = At<f32>((void*)v23, 0x18);  // cold
                            f32 t22 = -(v24);  // cold
                            f32 t23 = -(v25);  // cold
                            f32 v26 = At<f32>((void*)v23, 0x28);  // cold
                            f32 t24 = -(v26);  // cold
                            m10 = t22;  // cold
                            m11 = t23;  // cold
                            m12 = t24;  // cold
                        } else {
                            f32 v27 = At<f32>((void*)v23, 0x18);
                            f32 v28 = At<f32>((void*)v23, 0x28);
                            m10 = v24;
                            m11 = v27;
                            m12 = v28;
                        }
                        At<f32>(frame, 0x0) = m10;
                        At<f32>(frame, 0x4) = m11;
                        At<f32>(frame, 0x8) = m12;
                        f32 r6 = Fn_AngleBetween((frame + 0xC), (frame + 0x0));
                        f32 v29 = At<f32>(G_71013BEE04, 0);
                        [[gnu::nodebug]] f32 t25 = r6 * v29;
                        f32 t26 = t25 * 360.0f;
                        m13 = t26;
                        m14 = 0x0;
                    }
                    m36 = m13;
                    m37 = m14;
                } else {
                    u32 v30 = At<u32>((void*)r2, 0x14C);
                    u32 t27 = (u32)((v30 == 0x1u) ? 1 : 0);
                    u32 t28 = (u32)((v30 != 0x1u) ? 0x0u : m0);
                    u64 t29 = (u64)((m0 != 0x0u) ? r2 : r1);
                    f32 m31;
                    u64 m32;
                    if (((t28 >> 0) & 1) == 0) {
                        At<u32>(frame, 0x3C) = 0x40A00000;
                        u64 v31 = At<u64>(a1, 0x6F02B8);
                        u64 m23;
                        if (v31 == 0) {
                            Fn_710017316C(a1);  // cold
                            u64 v32 = At<u64>(a1, 0x6F02B8);  // cold
                            m23 = v32;  // cold
                        } else {
                            m23 = v31;
                        }
                        u64 v33 = At<u64>((void*)t29, 0x168);
                        new ((frame + 0xC)) Result(Fn_Pose1B7C1C_GetMatrix(t29));
                        u64 v34 = At<u64>((void*)t29, 0x198);
                        u64 v35 = At<u64>((void*)t29, 0x1A8);
                        u64 r9 = Fn_71001E1B30(m23, v33, (frame + 0xC), v34, v35, 0xFFFFFFFF, G_71013BFA94, (frame + 0x3C));
                        f32 m27;
                        u64 m28;
                        if ((((u32)r9 >> 0) & 1) == 0) {
                            m27 = 90.0f;
                            m28 = r9;
                        } else {
                            f64 v36 = At<f64>((void*)t29, 0x28);
                            f64 v37 = At<f64>((void*)t29, 0x30);
                            f64 v38 = At<f64>((void*)t29, 0x120);
                            f64 v39 = At<f64>((void*)t29, 0x128);
                            u64 t30 = (u64)((m0 != 0x0u) ? r1 : r2);
                            f64 v40 = At<f64>((void*)t30, 0x120);
                            f64 v41 = At<f64>((void*)t30, 0x128);
                            f64 t31 = v37 - v39;
                            f64 v42 = At<f64>((void*)t29, 0x130);
                            f64 t32 = v36 - v38;
                            f64 v43 = At<f64>((void*)t29, 0x38);
                            f32 t33 = (f32)t31;
                            f64 t34 = v43 - v42;
                            f32 v44 = At<f32>(frame, 0x3C);
                            f32 t35 = (f32)t32;
                            f32 t36 = (f32)t34;
                            f32 t37 = v44 * 0.0f;
                            f32 t38 = t33 - v44;
                            f32 t39 = t37 + t35;
                            f32 t40 = t37 + t36;
                            f64 v45 = At<f64>((void*)t30, 0x28);
                            f64 v46 = At<f64>((void*)t30, 0x30);
                            f64 t41 = v46 - v41;
                            f64 v47 = At<f64>((void*)t30, 0x130);
                            f64 t42 = v45 - v40;
                            f64 v48 = At<f64>((void*)t30, 0x38);
                            u64 v49 = self->mUnk20;
                            f32 t43 = (f32)t41;
                            u64 v50 = At<u64>((void*)v49, 0x38);
                            f64 t44 = v48 - v47;
                            f32 t45 = (f32)t42;
                            f32 t46 = t38 - t43;
                            f32 t47 = (f32)t44;
                            f32 t48 = t39 - t45;
                            f32 t49 = t40 - t47;
                            At<f32>(frame, 0xC) = t48;
                            At<f32>(frame, 0x10) = t46;
                            At<f32>(frame, 0x14) = t49;
                            f32 v51 = At<f32>((void*)v50, 0x8);
                            f32 m24;
                            f32 m25;
                            f32 m26;
                            if (t27 == 0) {
                                f32 v52 = At<f32>((void*)v50, 0x18);  // cold
                                f32 t50 = -(v51);  // cold
                                f32 t51 = -(v52);  // cold
                                f32 v53 = At<f32>((void*)v50, 0x28);  // cold
                                f32 t52 = -(v53);  // cold
                                m24 = t50;  // cold
                                m25 = t51;  // cold
                                m26 = t52;  // cold
                            } else {
                                f32 v54 = At<f32>((void*)v50, 0x18);
                                f32 v55 = At<f32>((void*)v50, 0x28);
                                m24 = v51;
                                m25 = v54;
                                m26 = v55;
                            }
                            At<f32>(frame, 0x0) = m24;
                            At<f32>(frame, 0x4) = m25;
                            At<f32>(frame, 0x8) = m26;
                            f32 r10 = Fn_AngleBetween((frame + 0xC), (frame + 0x0));
                            f32 v56 = At<f32>(G_71013BEE04, 0);
                            f32 t53 = r10 * v56;
                            f32 t54 = t53 * 360.0f;
                            m27 = t54;
                            m28 = 0x0;
                        }
                        m31 = m27;
                        m32 = m28;
                    } else {
                        m31 = 0.0f;
                        m32 = r2;
                    }
                    m36 = m31;
                    m37 = m32;
                }
                m43 = m36;
                m44 = m37;
            }
            m49 = m43;
            m50 = m44;
        }
        m55 = m49;
        m56 = m50;
    }
    return m55;
}
