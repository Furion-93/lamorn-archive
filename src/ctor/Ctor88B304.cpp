// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");

struct Obj88B304 {
    u8 mPad00[0xE0];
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
        m23 = 0;  // cold
    } else {
        u64 m15;
        u64 m7 = (u64)ent0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 v6 = At<u64>(a1, 0x6F02B8);
    u32 m85;
    if (v6 == 0) {
        u64 v7 = (u64)(s32)self->mUnk100;  // cold
        u8* v8 = (u8*)self->mUnkF8;  // cold
        f32 v9 = self->mUnk444;  // cold
        u8* t5 = (u8*)((u64)&((Elem10*)(v8))[v7]);  // cold
        u64 v10 = At<u64>(t5, 0);  // cold
        f32 r1 = ((f32 (*)(u64, void*))VtableEntry(v10, 0x60))(v10, a1);  // cold
        m85 = (u32)(v9 >= r1);  // cold
    } else {
        u32 v13 = At<u32>(m31, 0x140);
        u32 m84;
        if ((u32)(v13 + 1) == 0) {
            u64 v14 = (u64)(s32)self->mUnk100;  // cold
            u8* v15 = (u8*)self->mUnkF8;  // cold
            f32 v16 = self->mUnk444;  // cold
            u8* t7 = (u8*)((u64)&((Elem10*)(v15))[v14]);  // cold
            u64 v17 = At<u64>(t7, 0);  // cold
            f32 r2 = ((f32 (*)(u64, void*))VtableEntry(v17, 0x60))(v17, a1);  // cold
            m84 = (u32)(v16 >= r2);  // cold
        } else {
            u8* t9 = (u8*)((u64)&((u64*)(v6))[((u64)v13 & 0x7FFull)]);
            u8* v20 = At<u8*>(t9, 0x10);
            u32 m83;
            if (v20 == 0) {
                u64 v21 = (u64)(s32)self->mUnk100;  // cold
                u8* v22 = (u8*)self->mUnkF8;  // cold
                f32 v23 = self->mUnk444;  // cold
                u8* t11 = (u8*)((u64)&((Elem10*)(v22))[v21]);  // cold
                u64 v24 = At<u64>(t11, 0);  // cold
                f32 r3 = ((f32 (*)(u64, void*))VtableEntry(v24, 0x60))(v24, a1);  // cold
                m83 = (u32)(v23 >= r3);  // cold
            } else {
                u32 v27 = At<u32>(v20, 0);
                u32 m82;
                if (v27 != v13) {
                    u64 v28 = (u64)(s32)self->mUnk100;  // cold
                    u8* v29 = (u8*)self->mUnkF8;  // cold
                    f32 v30 = self->mUnk444;  // cold
                    u8* t13 = (u8*)((u64)&((Elem10*)(v29))[v28]);  // cold
                    u64 v31 = At<u64>(t13, 0);  // cold
                    f32 r4 = ((f32 (*)(u64, void*))VtableEntry(v31, 0x60))(v31, a1);  // cold
                    m82 = (u32)(v30 >= r4);  // cold
                } else {
                    f32 v34 = At<f32>(v20, 0x84);
                    f32 v35 = At<f32>(v20, 0x88);
                    f32 v36 = At<f32>(kNearlyEqualEps, 0);
                    f32 t14 = __builtin_fabsf(v34);
                    f32 v37 = At<f32>(v20, 0x8C);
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
                                f32 v38 = At<f32>(v20, 0x78);
                                f32 v39 = At<f32>(v20, 0x7C);
                                f32 v40 = At<f32>(v20, 0x80);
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
                    At<f32>(loc8, 0) = m42;
                    At<f32>(loc8, 0x4) = m43;
                    u64 r5 = NearlyEqual2D(loc8, G_71013C2F00, v36);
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
                            EnsureRecords(a1);  // cold
                            m46 = At<u64>(a1, 0x6F02B8);  // cold
                        } else {
                            m46 = v41;
                        }
                        f64 v43 = At<f64>(v20, 0x28);
                        f64 v44 = At<f64>(v20, 0x30);
                        f64 v45 = At<f64>(v20, 0x38);
                        f64 v46 = At<f64>(v20, 0x120);
                        f64 v47 = At<f64>(v20, 0x128);
                        f64 t17 = v44 - v47;
                        f64 v48 = At<f64>(v20, 0x50);
                        f64 t18 = At<f64>(v20, 0x58) - v47;
                        f64 v50 = At<f64>(v20, 0x60);
                        f64 t19 = v43 - v46;
                        f64 t20 = v48 - v46;
                        f64 v51 = At<f64>(v20, 0x130);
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
                        v4f t32 = vsetq_lane_f32(At<f32>(m46, 0), t28, 0);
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
                    f32 t39 = __builtin_elementwise_fma(m48, m48, m47 * m47);
                    u8* v54 = (u8*)self->mUnkF8;
                    f32 t41 = __builtin_elementwise_fma(m49, m49, t39);
                    u8* t42 = (u8*)((u64)&((Elem10*)(v54))[v53]);
                    u64 v55 = At<u64>(t42, 0);
                    f32 r7 = ((f32 (*)(u64, void*, f32))VtableEntry(v55, 0x60))(v55, a1, t39);
                    [[gnu::nodebug]] f32 t43 = r7 * r7;
                    m82 = (u32)(t41 >= t43);
                }
                m83 = (u32)(m82 != 0);
            }
            m84 = (u32)(m83 != 0);
        }
        m85 = (u32)(m84 != 0);
    }
    return m85 != 0;
}
