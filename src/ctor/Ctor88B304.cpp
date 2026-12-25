// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");

struct Obj88B304 {
    u8 mPad0[0xE0];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x14];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x340];
    f32 mUnk444;  // 0x444
};

u32 Fn_710088B304(Obj88B304* self, u8* a1) __asm__("Fn_710088B304");

// 0x710088B304
u32 Fn_710088B304(Obj88B304* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnkE0;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (!ent0) {
        m23 = 0x0;  // cold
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
    u64 v6 = At<u64>(a1, 0x6F02B8);
    u32 m85;
    if (v6 == 0) {
        u64 v7 = (u64)(s32)self->mUnk100;  // cold
        u64 v8 = self->mUnkF8;  // cold
        f32 v9 = self->mUnk444;  // cold
        u64 t5 = (u64)&((Elem10*)((u8*)v8))[v7];  // cold
        u64 v10 = At<u64>((void*)t5, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x60);  // cold
        f32 r1 = ((f32 (*)(u64, void*))v12)(v10, a1);  // cold
        m85 = (u32)(v9 >= r1);  // cold
    } else {
        u32 v13 = At<u32>((void*)m31, 0x140);
        u32 m84;
        if ((u32)(v13 + 0x1u) == 0) {
            u64 v14 = (u64)(s32)self->mUnk100;  // cold
            u64 v15 = self->mUnkF8;  // cold
            f32 v16 = self->mUnk444;  // cold
            u64 t7 = (u64)&((Elem10*)((u8*)v15))[v14];  // cold
            u64 v17 = At<u64>((void*)t7, 0x0);  // cold
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x60);  // cold
            f32 r2 = ((f32 (*)(u64, void*))v19)(v17, a1);  // cold
            m84 = (u32)(v16 >= r2);  // cold
        } else {
            u64 t8 = (u64)((u64)v13 & 0x7FFull);
            u64 t9 = (u64)&((u64*)(v6))[t8];
            u64 v20 = At<u64>((void*)t9, 0x10);
            u32 m83;
            if (v20 == 0) {
                u64 v21 = (u64)(s32)self->mUnk100;  // cold
                u64 v22 = self->mUnkF8;  // cold
                f32 v23 = self->mUnk444;  // cold
                u64 t11 = (u64)&((Elem10*)((u8*)v22))[v21];  // cold
                u64 v24 = At<u64>((void*)t11, 0x0);  // cold
                u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                u64 v26 = At<u64>((void*)v25, 0x60);  // cold
                f32 r3 = ((f32 (*)(u64, void*))v26)(v24, a1);  // cold
                m83 = (u32)(v23 >= r3);  // cold
            } else {
                u32 v27 = At<u32>((void*)v20, 0x0);
                u32 m82;
                if (v27 != v13) {
                    u64 v28 = (u64)(s32)self->mUnk100;  // cold
                    u64 v29 = self->mUnkF8;  // cold
                    f32 v30 = self->mUnk444;  // cold
                    u64 t13 = (u64)&((Elem10*)((u8*)v29))[v28];  // cold
                    u64 v31 = At<u64>((void*)t13, 0x0);  // cold
                    u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                    u64 v33 = At<u64>((void*)v32, 0x60);  // cold
                    f32 r4 = ((f32 (*)(u64, void*))v33)(v31, a1);  // cold
                    m82 = (u32)(v30 >= r4);  // cold
                } else {
                    f32 v34 = At<f32>((void*)v20, 0x84);
                    f32 v35 = At<f32>((void*)v20, 0x88);
                    f32 v36 = At<f32>(G_71013BEE0C, 0);
                    f32 t14 = __builtin_fabsf(v34);
                    f32 v37 = At<f32>((void*)v20, 0x8C);
                    f32 m42;
                    f32 m43;
                    f32 m41;
                    if (!(t14 < v36)) {
                        m42 = v34;
                        m43 = v37;
                        m41 = v35;
                    } else {
                        f32 t15 = __builtin_fabsf(v35);
                        f32 m38;
                        f32 m39;
                        f32 m37;
                        if (!(t15 < v36)) {
                            m38 = v34;
                            m39 = v37;
                            m37 = v35;
                        } else {
                            f32 t16 = __builtin_fabsf(v37);
                            f32 m34;
                            f32 m35;
                            f32 m33;
                            if (!(t16 < v36)) {
                                m34 = v34;
                                m35 = v37;
                                m33 = v35;
                            } else {
                                f32 v38 = At<f32>((void*)v20, 0x78);
                                f32 v39 = At<f32>((void*)v20, 0x7C);
                                f32 v40 = At<f32>((void*)v20, 0x80);
                                m34 = v38;
                                m35 = v40;
                                m33 = v39;
                            }
                            m38 = m34;
                            m39 = m35;
                            m37 = m33;
                        }
                        m42 = m38;
                        m43 = m39;
                        m41 = m37;
                    }
                    At<f32>(loc8, 0x0) = m42;
                    At<f32>(loc8, 0x4) = m43;
                    u64 r5 = Fn_NearlyEqual2D((loc8 + 0x0), G_71013C2F00, v36);
                    f32 m47;
                    f32 m48;
                    f32 m49;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m47 = m41;
                        m48 = m42;
                        m49 = m43;
                    } else {
                        u64 v41 = At<u64>(a1, 0x6F02B8);
                        u64 m46;
                        if (v41 == 0) {
                            Fn_710017316C(a1);  // cold
                            u64 v42 = At<u64>(a1, 0x6F02B8);  // cold
                            m46 = v42;  // cold
                        } else {
                            m46 = v41;
                        }
                        f64 v43 = At<f64>((void*)v20, 0x28);
                        f64 v44 = At<f64>((void*)v20, 0x30);
                        f64 v45 = At<f64>((void*)v20, 0x38);
                        f64 v46 = At<f64>((void*)v20, 0x120);
                        f64 v47 = At<f64>((void*)v20, 0x128);
                        f64 t17 = v44 - v47;
                        f64 v48 = At<f64>((void*)v20, 0x50);
                        f64 v49 = At<f64>((void*)v20, 0x58);
                        f64 t18 = v49 - v47;
                        f64 v50 = At<f64>((void*)v20, 0x60);
                        f64 t19 = v43 - v46;
                        f64 t20 = v48 - v46;
                        f64 v51 = At<f64>((void*)v20, 0x130);
                        f32 t21 = (f32)t17;
                        f32 t22 = (f32)t18;
                        f64 t23 = v45 - v51;
                        f64 t24 = v50 - v51;
                        f32 t25 = (f32)t19;
                        f32 t26 = (f32)t20;
                        f32 t27 = t21 - t22;
                        v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 t29 = (f32)t23;
                        f32 t30 = (f32)t24;
                        f32 t31 = t25 - t26;
                        f32 v52 = At<f32>((void*)m46, 0x0);
                        v4f t32 = vsetq_lane_f32(v52, t28, 0);
                        f32 t33 = t29 - t30;
                        v4f t34 = vcombine_f32(vget_low_f32(vrecpeq_f32(t32)), vdup_n_f32(0));
                        f32 t35 = t31 * vgetq_lane_f32(t34, 0);
                        f32 t36 = t27 * vgetq_lane_f32(t34, 0);
                        f32 t37 = t33 * vgetq_lane_f32(t34, 0);
                        m47 = t36;
                        m48 = t35;
                        m49 = t37;
                    }
                    u64 v53 = (u64)(s32)self->mUnk100;
                    f32 t38 = m47 * m47;
                    f32 t39 = __builtin_elementwise_fma(m48, m48, t38);
                    u64 v54 = self->mUnkF8;
                    f32 t41 = __builtin_elementwise_fma(m49, m49, t39);
                    u64 t42 = (u64)&((Elem10*)((u8*)v54))[v53];
                    u64 v55 = At<u64>((void*)t42, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x60);
                    f32 r7 = ((f32 (*)(u64, void*, f32))v57)(v55, a1, t39);
                    [[gnu::nodebug]] f32 t43 = r7 * r7;
                    m82 = (u32)(t41 >= t43);
                }
                m83 = (u32)(m82 != 0);
            }
            m84 = (u32)(m83 != 0);
        }
        m85 = (u32)(m84 != 0);
    }
    u32 t44 = (u32)((m85 != 0) ? 1 : 0);
    return t44;
}
