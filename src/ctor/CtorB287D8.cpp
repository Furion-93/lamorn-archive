// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE984 __asm__("g_71013BE984");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71017D1DD8[] __asm__("g_71017D1DD8");
extern u8 G_71017D1E00[] __asm__("g_71017D1E00");
void Fn_7100067A8C(u64, void*, u64, f32) __asm__("Fn_7100067A8C");
f32 Fn_71000F0E7C(void*, void*, void*, u64) __asm__("Fn_71000F0E7C");
void Fn_7100276D50(u64, void*, f32) __asm__("Fn_7100276D50");
u32 Fn_7100350D28(u64) __asm__("Fn_7100350D28");
u32 Fn_71007B978C(void*) __asm__("Fn_71007B978C");
u64 Fn_71007C6E9C(u64, void*) __asm__("Fn_71007C6E9C");
u64 Fn_7100B290F4(u64) __asm__("Fn_7100B290F4");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Get69F04(u64, void*, void*) __asm__("_Z8Get69F04P8Obj69F04mmf");
u32 Fn_Get7B9784(void*) __asm__("_Z9Get7B9784P9Obj7B9784");
u32 Fn_KeyValueLists703620_Lookup(u64, void*, u64) __asm__("_ZNK19KeyValueLists7036206LookupEPvj");
Floats3f Fn_Track6915E0_Duration(void*) __asm__("_ZNK11Track6915E08DurationEv");
void Fn_VisitItems350D58(u64, void*, void*) __asm__("_Z16VisitItems350D58P14ItemList350D58PvP13Visitor350D58");

struct ObjB287D8 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 f32 mUnk80;  // 0x80
 u8 mPad84[0x8];
 f32 mUnk8C;  // 0x8C
 f32 mUnk90;  // 0x90
 f32 mUnk94;  // 0x94
 u8 mUnk98;  // 0x98
 u8 mUnk99;  // 0x99
 u8 mPad9A[0x6];
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0x4];
 u64 mUnkA8;  // 0xA8
 u32 mUnkB0;  // 0xB0
 u8 mPadB4[0x4];
 u64 mUnkB8;  // 0xB8
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 u64 mUnkC8;  // 0xC8
 u8 mUnkD0;  // 0xD0
};

void InitB287D8(ObjB287D8* self, u8* a1, f64 f0, f32 f1, f32 f2);

// 0x7100B287D8
void InitB287D8(ObjB287D8* self, u8* a1, f64 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0xA0];
    f32 v0 = At<f32>(self, 0x84);
    u32 v1 = (u32)self->mUnkD0;
    At<f64>(frame, 0x0) = f0;
    void* m151;
    if (v1 != 0) {
        u64 v2 = self->mUnk30;
        u32 v3 = (u32)At<u8>((void*)v2, 0x140);
        if (v3 != 0) {
            f32 v4 = At<f32>((void*)v2, 0x130);
            [[gnu::nodebug]] f32 t0 = 0.0f * v4;
            At<f32>(self, 0x84) = t0;
        } else {
            u32 v5 = (u32)At<u8>((void*)v2, 0x141);
            if (v5 == 0) {
                f32 v6 = At<f32>(self, 0x84);
                At<u32>(self, 0x88) = 0x0;
                [[gnu::nodebug]] f32 t1 = 0.0f * v6;
                void* m0;
                if (t1 >= 0.0f) {
                    m0 = (u8*)v2 + 0x38;
                } else {
                    m0 = (u8*)v2 + 0x68;
                }
                f32 r0 = Fn_EvaluateCurveAt(m0, 0x0, 0.0f);
                f32 v7 = At<f32>(self, 0x84);
                u64 v8 = At<u64>(frame, 0x0);
                u64 v9 = At<u64>(frame, 0x8);
                [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(r0, __builtin_bit_cast(f32, (u32)v8), v7);
                At<f32>(self, 0x84) = t2;
            } else {
                [[gnu::nodebug]] f32 t3 = 0.0f * 0.0f;
                [[gnu::nodebug]] f32 t4 = 0.0f * 0.0f;
                f32 t5 = t3 + t4;
                f32 v10 = G_71013BE984;
                if (!(t5 < v10)) {
                    f32 v11 = At<f32>(self, 0x84);
                    At<u32>(self, 0x88) = 0x0;
                    [[gnu::nodebug]] f32 t6 = 0.0f * v11;
                    void* m1;
                    if (t6 >= 0.0f) {
                        m1 = (u8*)v2 + 0x38;
                    } else {
                        m1 = (u8*)v2 + 0x68;
                    }
                    f32 r1 = Fn_EvaluateCurveAt(m1, 0x0, 0.0f);
                    f32 v12 = At<f32>(self, 0x84);
                    u64 v13 = At<u64>(frame, 0x0);
                    u64 v14 = At<u64>(frame, 0x8);
                    [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(r1, __builtin_bit_cast(f32, (u32)v13), v12);
                    At<f32>(self, 0x84) = t7;
                } else {
                    f32 v15 = self->mUnk90;
                    if (!(v15 <= 0.0f)) {
                        u32 v16 = (u32)At<u8>((void*)v2, 0x144);
                        if (v16 == 0) {
                            f32 v17 = At<f32>(self, 0x88);
                            f32 r2 = Fn_EvaluateCurveAt((u8*)v2 + 0xC8, 0x0, v17);
                            u64 v18 = self->mUnk30;
                            f32 v19 = At<f32>(self, 0x88);
                            u32 v20 = (u32)At<u8>((void*)v18, 0x143);
                            [[gnu::nodebug]] f32 m6;
                            if (v20 == 0) {
                                [[gnu::nodebug]] f32 m3;
                                [[gnu::nodebug]] f32 m2;
                                if (!(v19 == 0.0f)) {
                                    f32 v21 = self->mUnk8C;
                                    f32 v22 = self->mUnk80;
                                    m3 = v21;
                                    m2 = v22;
                                } else {
                                    f32 v23 = self->mUnk80;
                                    self->mUnk8C = v23;
                                    m3 = v23;
                                    m2 = v23;
                                }
                                u32 v24 = (u32)At<u8>((void*)v18, 0x142);
                                f32 t8 = (v24 == 0x0u) ? m3 : m2;
                                [[gnu::nodebug]] f32 t9 = r2 * t8;
                                u64 v25 = At<u64>(frame, 0x0);
                                u64 v26 = At<u64>(frame, 0x8);
                                f32 t10 = t9 - m2;
                                v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0), t11, 0);
                                f32 v27 = At<f32>((void*)v18, 0x138);
                                v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t14 = t10 * vgetq_lane_f32(t13, 0);
                                f32 v28 = At<f32>(self, 0x84);
                                f32 t15 = t14 - v28;
                                [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(t15, v27, v28);
                                m6 = t16;
                            } else {
                                if (!(!(v19 == 0.0f))) {
                                    f32 v29 = At<f32>(self, 0x84);
                                    self->mUnk8C = v29;
                                }
                                u32 v30 = (u32)At<u8>((void*)v18, 0x142);
                                [[gnu::nodebug]] f32 m5;
                                if (v30 == 0) {
                                    f32 v31 = self->mUnk8C;
                                    m5 = v31;
                                } else {
                                    f32 v32 = At<f32>(self, 0x84);
                                    m5 = v32;
                                }
                                [[gnu::nodebug]] f32 t17 = r2 * m5;
                                m6 = t17;
                            }
                            u64 v33 = At<u64>(frame, 0x0);
                            u64 v34 = At<u64>(frame, 0x8);
                            f32 t18 = v19 + __builtin_bit_cast(f32, (u32)v33);
                            At<f32>(self, 0x84) = m6;
                            At<f32>(self, 0x88) = t18;
                        } else {
                            At<u32>(self, 0x88) = 0x0;
                        }
                    } else {
                        f32 v35 = self->mUnk94;
                        if (!(v35 <= 0.0f)) {
                            u32 v36 = (u32)At<u8>((void*)v2, 0x144);
                            if (v36 == 0) {
                                f32 v37 = At<f32>(self, 0x88);
                                f32 r3 = Fn_EvaluateCurveAt((u8*)v2 + 0xC8, 0x0, v37);
                                u64 v38 = self->mUnk30;
                                f32 v39 = At<f32>(self, 0x88);
                                u32 v40 = (u32)At<u8>((void*)v38, 0x143);
                                [[gnu::nodebug]] f32 m22;
                                if (v40 == 0) {
                                    [[gnu::nodebug]] f32 m19;
                                    [[gnu::nodebug]] f32 m18;
                                    if (!(v39 == 0.0f)) {
                                        f32 v41 = self->mUnk8C;
                                        f32 v42 = self->mUnk80;
                                        m19 = v41;
                                        m18 = v42;
                                    } else {
                                        f32 v43 = self->mUnk80;
                                        self->mUnk8C = v43;
                                        m19 = v43;
                                        m18 = v43;
                                    }
                                    u32 v44 = (u32)At<u8>((void*)v38, 0x142);
                                    f32 t19 = (v44 == 0x0u) ? m19 : m18;
                                    [[gnu::nodebug]] f32 t20 = r3 * t19;
                                    u64 v45 = At<u64>(frame, 0x0);
                                    u64 v46 = At<u64>(frame, 0x8);
                                    f32 t21 = t20 - m18;
                                    v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 0), t22, 0);
                                    f32 v47 = At<f32>((void*)v38, 0x138);
                                    v4f t24 = vcombine_f32(vrecpe_f32(vget_low_f32(t23)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t25 = t21 * vgetq_lane_f32(t24, 0);
                                    f32 v48 = At<f32>(self, 0x84);
                                    f32 t26 = t25 - v48;
                                    [[gnu::nodebug]] f32 t27 = __builtin_elementwise_fma(t26, v47, v48);
                                    m22 = t27;
                                } else {
                                    if (!(!(v39 == 0.0f))) {
                                        f32 v49 = At<f32>(self, 0x84);
                                        self->mUnk8C = v49;
                                    }
                                    u32 v50 = (u32)At<u8>((void*)v38, 0x142);
                                    [[gnu::nodebug]] f32 m21;
                                    if (v50 == 0) {
                                        f32 v51 = self->mUnk8C;
                                        m21 = v51;
                                    } else {
                                        f32 v52 = At<f32>(self, 0x84);
                                        m21 = v52;
                                    }
                                    [[gnu::nodebug]] f32 t28 = r3 * m21;
                                    m22 = t28;
                                }
                                u64 v53 = At<u64>(frame, 0x0);
                                u64 v54 = At<u64>(frame, 0x8);
                                f32 t29 = v39 + __builtin_bit_cast(f32, (u32)v53);
                                At<f32>(self, 0x84) = m22;
                                At<f32>(self, 0x88) = t29;
                            } else {
                                At<u32>(self, 0x88) = 0x0;
                            }
                        } else {
                            f32 v55 = At<f32>(self, 0x88);
                            f32 r4 = Fn_EvaluateCurveAt((u8*)v2 + 0xC8, 0x0, v55);
                            u64 v56 = self->mUnk30;
                            f32 v57 = At<f32>(self, 0x88);
                            u32 v58 = (u32)At<u8>((void*)v56, 0x143);
                            [[gnu::nodebug]] f32 m38;
                            if (v58 == 0) {
                                [[gnu::nodebug]] f32 m35;
                                [[gnu::nodebug]] f32 m34;
                                if (!(v57 == 0.0f)) {
                                    f32 v59 = self->mUnk8C;
                                    f32 v60 = self->mUnk80;
                                    m35 = v59;
                                    m34 = v60;
                                } else {
                                    f32 v61 = self->mUnk80;
                                    self->mUnk8C = v61;
                                    m35 = v61;
                                    m34 = v61;
                                }
                                u32 v62 = (u32)At<u8>((void*)v56, 0x142);
                                f32 t30 = (v62 == 0x0u) ? m35 : m34;
                                [[gnu::nodebug]] f32 t31 = r4 * t30;
                                u64 v63 = At<u64>(frame, 0x0);
                                u64 v64 = At<u64>(frame, 0x8);
                                f32 t32 = t31 - m34;
                                v4f t33 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0), t33, 0);
                                f32 v65 = At<f32>((void*)v56, 0x138);
                                v4f t35 = vcombine_f32(vrecpe_f32(vget_low_f32(t34)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t36 = t32 * vgetq_lane_f32(t35, 0);
                                f32 v66 = At<f32>(self, 0x84);
                                f32 t37 = t36 - v66;
                                [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(t37, v65, v66);
                                m38 = t38;
                            } else {
                                if (!(!(v57 == 0.0f))) {
                                    f32 v67 = At<f32>(self, 0x84);
                                    self->mUnk8C = v67;
                                }
                                u32 v68 = (u32)At<u8>((void*)v56, 0x142);
                                [[gnu::nodebug]] f32 m37;
                                if (v68 == 0) {
                                    f32 v69 = self->mUnk8C;
                                    m37 = v69;
                                } else {
                                    f32 v70 = At<f32>(self, 0x84);
                                    m37 = v70;
                                }
                                [[gnu::nodebug]] f32 t39 = r4 * m37;
                                m38 = t39;
                            }
                            u64 v71 = At<u64>(frame, 0x0);
                            u64 v72 = At<u64>(frame, 0x8);
                            f32 t40 = v57 + __builtin_bit_cast(f32, (u32)v71);
                            At<f32>(self, 0x84) = m38;
                            At<f32>(self, 0x88) = t40;
                        }
                    }
                }
            }
        }
        m151 = a1;
    } else {
        u64 v73 = self->mUnk30;
        f32 r5 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v73 + 0xF8, (u8*)a1 + 0x6F0480, 0x0);
        u64 v74 = self->mUnk30;
        Floats3f r6 = ((Floats3f (*)(void*, void*, void*, u32))Fn_71000F0E7C)((u8*)a1 + 0x6F0310, (u8*)v74 + 0x10C, (u8*)a1 + 0x6F0480, 0x0);
        u64 v75 = self->mUnk30;
        u32 v76 = (u32)At<u8>((void*)v75, 0x140);
        if (v76 == 0) {
            u32 v77 = (u32)At<u8>((void*)v75, 0x141);
            if (v77 == 0) {
                f32 v78 = At<f32>(self, 0x84);
                At<u32>(self, 0x88) = 0x0;
                [[gnu::nodebug]] f32 t41 = r5 * v78;
                void* m72;
                if (t41 >= 0.0f) {
                    m72 = (u8*)v75 + 0x38;
                } else {
                    m72 = (u8*)v75 + 0x68;
                }
                f32 r7 = Fn_EvaluateCurveAt(m72, 0x0, r5);
                f32 v79 = At<f32>(self, 0x84);
                u64 v80 = At<u64>(frame, 0x0);
                u64 v81 = At<u64>(frame, 0x8);
                [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(r7, __builtin_bit_cast(f32, (u32)v80), v79);
                At<f32>(self, 0x84) = t42;
            } else {
                [[gnu::nodebug]] f32 t43 = r5 * r5;
                [[gnu::nodebug]] f32 t44 = r6.f0 * r6.f0;
                f32 t45 = t43 + t44;
                f32 v82 = G_71013BE984;
                if (!(t45 < v82)) {
                    f32 v83 = At<f32>(self, 0x84);
                    At<u32>(self, 0x88) = 0x0;
                    [[gnu::nodebug]] f32 t46 = r5 * v83;
                    void* m73;
                    if (t46 >= 0.0f) {
                        m73 = (u8*)v75 + 0x38;
                    } else {
                        m73 = (u8*)v75 + 0x68;
                    }
                    f32 r8 = Fn_EvaluateCurveAt(m73, 0x0, r5);
                    f32 v84 = At<f32>(self, 0x84);
                    u64 v85 = At<u64>(frame, 0x0);
                    u64 v86 = At<u64>(frame, 0x8);
                    [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(r8, __builtin_bit_cast(f32, (u32)v85), v84);
                    At<f32>(self, 0x84) = t47;
                } else {
                    f32 v87 = self->mUnk90;
                    if (!(v87 <= 0.0f)) {
                        u32 v88 = (u32)At<u8>((void*)v75, 0x144);
                        if (v88 == 0) {
                            f32 v89 = At<f32>(self, 0x88);
                            f32 r9 = Fn_EvaluateCurveAt((u8*)v75 + 0xC8, 0x0, v89);
                            u64 v90 = self->mUnk30;
                            f32 v91 = At<f32>(self, 0x88);
                            u32 v92 = (u32)At<u8>((void*)v90, 0x143);
                            [[gnu::nodebug]] f32 m78;
                            if (v92 == 0) {
                                [[gnu::nodebug]] f32 m75;
                                [[gnu::nodebug]] f32 m74;
                                if (!(v91 == 0.0f)) {
                                    f32 v93 = self->mUnk8C;
                                    f32 v94 = self->mUnk80;
                                    m75 = v93;
                                    m74 = v94;
                                } else {
                                    f32 v95 = self->mUnk80;
                                    self->mUnk8C = v95;
                                    m75 = v95;
                                    m74 = v95;
                                }
                                u32 v96 = (u32)At<u8>((void*)v90, 0x142);
                                f32 t48 = (v96 == 0x0u) ? m75 : m74;
                                [[gnu::nodebug]] f32 t49 = r9 * t48;
                                u64 v97 = At<u64>(frame, 0x0);
                                u64 v98 = At<u64>(frame, 0x8);
                                f32 t50 = t49 - m74;
                                v4f t51 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 0), t51, 0);
                                f32 v99 = At<f32>((void*)v90, 0x138);
                                v4f t53 = vcombine_f32(vrecpe_f32(vget_low_f32(t52)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t54 = t50 * vgetq_lane_f32(t53, 0);
                                f32 v100 = At<f32>(self, 0x84);
                                f32 t55 = t54 - v100;
                                [[gnu::nodebug]] f32 t56 = __builtin_elementwise_fma(t55, v99, v100);
                                m78 = t56;
                            } else {
                                if (!(!(v91 == 0.0f))) {
                                    f32 v101 = At<f32>(self, 0x84);
                                    self->mUnk8C = v101;
                                }
                                u32 v102 = (u32)At<u8>((void*)v90, 0x142);
                                [[gnu::nodebug]] f32 m77;
                                if (v102 == 0) {
                                    f32 v103 = self->mUnk8C;
                                    m77 = v103;
                                } else {
                                    f32 v104 = At<f32>(self, 0x84);
                                    m77 = v104;
                                }
                                [[gnu::nodebug]] f32 t57 = r9 * m77;
                                m78 = t57;
                            }
                            u64 v105 = At<u64>(frame, 0x0);
                            u64 v106 = At<u64>(frame, 0x8);
                            f32 t58 = v91 + __builtin_bit_cast(f32, (u32)v105);
                            At<f32>(self, 0x84) = m78;
                            At<f32>(self, 0x88) = t58;
                        } else {
                            At<u32>(self, 0x88) = 0x0;
                        }
                    } else {
                        f32 v107 = self->mUnk94;
                        if (!(v107 <= 0.0f)) {
                            u32 v108 = (u32)At<u8>((void*)v75, 0x144);
                            if (v108 == 0) {
                                f32 v109 = At<f32>(self, 0x88);
                                f32 r10 = Fn_EvaluateCurveAt((u8*)v75 + 0xC8, 0x0, v109);
                                u64 v110 = self->mUnk30;
                                f32 v111 = At<f32>(self, 0x88);
                                u32 v112 = (u32)At<u8>((void*)v110, 0x143);
                                [[gnu::nodebug]] f32 m94;
                                if (v112 == 0) {
                                    [[gnu::nodebug]] f32 m91;
                                    [[gnu::nodebug]] f32 m90;
                                    if (!(v111 == 0.0f)) {
                                        f32 v113 = self->mUnk8C;
                                        f32 v114 = self->mUnk80;
                                        m91 = v113;
                                        m90 = v114;
                                    } else {
                                        f32 v115 = self->mUnk80;
                                        self->mUnk8C = v115;
                                        m91 = v115;
                                        m90 = v115;
                                    }
                                    u32 v116 = (u32)At<u8>((void*)v110, 0x142);
                                    f32 t59 = (v116 == 0x0u) ? m91 : m90;
                                    [[gnu::nodebug]] f32 t60 = r10 * t59;
                                    u64 v117 = At<u64>(frame, 0x0);
                                    u64 v118 = At<u64>(frame, 0x8);
                                    f32 t61 = t60 - m90;
                                    v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 0), t62, 0);
                                    f32 v119 = At<f32>((void*)v110, 0x138);
                                    v4f t64 = vcombine_f32(vrecpe_f32(vget_low_f32(t63)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t65 = t61 * vgetq_lane_f32(t64, 0);
                                    f32 v120 = At<f32>(self, 0x84);
                                    f32 t66 = t65 - v120;
                                    [[gnu::nodebug]] f32 t67 = __builtin_elementwise_fma(t66, v119, v120);
                                    m94 = t67;
                                } else {
                                    if (!(!(v111 == 0.0f))) {
                                        f32 v121 = At<f32>(self, 0x84);
                                        self->mUnk8C = v121;
                                    }
                                    u32 v122 = (u32)At<u8>((void*)v110, 0x142);
                                    [[gnu::nodebug]] f32 m93;
                                    if (v122 == 0) {
                                        f32 v123 = self->mUnk8C;
                                        m93 = v123;
                                    } else {
                                        f32 v124 = At<f32>(self, 0x84);
                                        m93 = v124;
                                    }
                                    [[gnu::nodebug]] f32 t68 = r10 * m93;
                                    m94 = t68;
                                }
                                u64 v125 = At<u64>(frame, 0x0);
                                u64 v126 = At<u64>(frame, 0x8);
                                f32 t69 = v111 + __builtin_bit_cast(f32, (u32)v125);
                                At<f32>(self, 0x84) = m94;
                                At<f32>(self, 0x88) = t69;
                            } else {
                                At<u32>(self, 0x88) = 0x0;
                            }
                        } else {
                            f32 v127 = At<f32>(self, 0x88);
                            f32 r11 = Fn_EvaluateCurveAt((u8*)v75 + 0xC8, 0x0, v127);
                            u64 v128 = self->mUnk30;
                            f32 v129 = At<f32>(self, 0x88);
                            u32 v130 = (u32)At<u8>((void*)v128, 0x143);
                            [[gnu::nodebug]] f32 m110;
                            if (v130 == 0) {
                                [[gnu::nodebug]] f32 m107;
                                [[gnu::nodebug]] f32 m106;
                                if (!(v129 == 0.0f)) {
                                    f32 v131 = self->mUnk8C;
                                    f32 v132 = self->mUnk80;
                                    m107 = v131;
                                    m106 = v132;
                                } else {
                                    f32 v133 = self->mUnk80;
                                    self->mUnk8C = v133;
                                    m107 = v133;
                                    m106 = v133;
                                }
                                u32 v134 = (u32)At<u8>((void*)v128, 0x142);
                                f32 t70 = (v134 == 0x0u) ? m107 : m106;
                                [[gnu::nodebug]] f32 t71 = r11 * t70;
                                u64 v135 = At<u64>(frame, 0x0);
                                u64 v136 = At<u64>(frame, 0x8);
                                f32 t72 = t71 - m106;
                                v4f t73 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0), t73, 0);
                                f32 v137 = At<f32>((void*)v128, 0x138);
                                v4f t75 = vcombine_f32(vrecpe_f32(vget_low_f32(t74)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t76 = t72 * vgetq_lane_f32(t75, 0);
                                f32 v138 = At<f32>(self, 0x84);
                                f32 t77 = t76 - v138;
                                [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(t77, v137, v138);
                                m110 = t78;
                            } else {
                                if (!(!(v129 == 0.0f))) {
                                    f32 v139 = At<f32>(self, 0x84);
                                    self->mUnk8C = v139;
                                }
                                u32 v140 = (u32)At<u8>((void*)v128, 0x142);
                                [[gnu::nodebug]] f32 m109;
                                if (v140 == 0) {
                                    f32 v141 = self->mUnk8C;
                                    m109 = v141;
                                } else {
                                    f32 v142 = At<f32>(self, 0x84);
                                    m109 = v142;
                                }
                                f32 t79 = r11 * m109;
                                m110 = t79;
                            }
                            u64 v143 = At<u64>(frame, 0x0);
                            u64 v144 = At<u64>(frame, 0x8);
                            f32 t80 = v129 + __builtin_bit_cast(f32, (u32)v143);
                            At<f32>(self, 0x84) = m110;
                            At<f32>(self, 0x88) = t80;
                        }
                    }
                }
            }
        } else {
            f32 m139;
            if (!(r5 >= 0.0f)) {
                f32 v145 = At<f32>((void*)v75, 0x134);
                f32 t81 = __builtin_fabsf(v145);
                m139 = t81;
            } else {
                f32 v146 = At<f32>((void*)v75, 0x130);
                m139 = v146;
            }
            f32 t82 = r5 * m139;
            At<f32>(self, 0x84) = t82;
        }
        m151 = a1;
    }
    f32 v147 = self->mUnk90;
    if (v147 > 0.0f) {
        u64 v148 = self->mUnk30;
        Floats3f r12 = Fn_Track6915E0_Duration((u8*)v148 + 0x98);
        f32 v149 = self->mUnk90;
        f32 t83 = r12.f0 - v149;
        f32 r13 = Fn_EvaluateCurveAt((u8*)v148 + 0x98, 0x0, t83);
        f32 v150 = At<f32>(self, 0x84);
        u64 v151 = At<u64>(frame, 0x0);
        u64 v152 = At<u64>(frame, 0x8);
        f32 t84 = __builtin_elementwise_fma(r13, __builtin_bit_cast(f32, (u32)v151), v150);
        At<f32>(self, 0x84) = t84;
        f32 v153 = self->mUnk90;
        f32 t85 = v153 - __builtin_bit_cast(f32, (u32)v151);
        self->mUnk90 = t85;
    }
    f32 v154 = self->mUnk94;
    f32 m157;
    if (v154 > 0.0f) {
        u64 v155 = self->mUnk30;
        Floats3f r14 = Fn_Track6915E0_Duration((u8*)v155 + 0x98);
        f32 v156 = self->mUnk94;
        f32 t86 = r14.f0 - v156;
        f32 r15 = Fn_EvaluateCurveAt((u8*)v155 + 0x98, 0x0, t86);
        f32 v157 = At<f32>(self, 0x84);
        u64 v158 = At<u64>(frame, 0x0);
        u64 v159 = At<u64>(frame, 0x8);
        f32 t87 = __builtin_elementwise_fma(-(r15), __builtin_bit_cast(f32, (u32)v158), v157);
        f32 v160 = self->mUnk94;
        f32 t88 = v160 - __builtin_bit_cast(f32, (u32)v158);
        At<f32>(self, 0x84) = t87;
        self->mUnk94 = t88;
        m157 = t87;
    } else {
        f32 v161 = At<f32>(self, 0x84);
        m157 = v161;
    }
    u32 v162 = (u32)self->mUnk99;
    f32 m162;
    if (v162 == 0) {
        m162 = m157;
    } else {
        u64 v163 = self->mUnk30;
        f32 v164 = At<f32>((void*)v163, 0x130);
        f32 t89 = v164 - m157;
        f32 t90 = (t89 >= 0.0f) ? m157 : v164;
        At<f32>(self, 0x84) = t90;
        m162 = t90;
    }
    u32 v165 = (u32)self->mUnk98;
    f32 m165;
    if (v165 == 0) {
        m165 = m162;
    } else {
        u64 v166 = self->mUnk30;
        f32 v167 = At<f32>((void*)v166, 0x134);
        f32 t91 = v167 - m162;
        f32 t92 = (t91 >= 0.0f) ? v167 : m162;
        At<f32>(self, 0x84) = t92;
        m165 = t92;
    }
    f32 t93 = __builtin_fabsf(v0);
    f32 t94 = __builtin_fabsf(m165);
    f32 v168 = G_71013BEEAC;
    if ((t93 < v168) || (!(t94 < v168))) {
        if (!(!(t93 < v168))) {
            if (!(t94 < v168)) {
                Fn_CEntityComponent_SendState(self, 0xFB5FB0EE, m151);
            }
        }
    } else {
        Fn_CEntityComponent_SendState(self, 0x2BBE919F, m151);
        At<u32>(self, 0x84) = 0x0;
    }
    u64 v169 = self->mUnk30;
    u32 v170 = (u32)At<u8>((void*)v169, 0x145);
    v4f m223;
    if (v170 != 0) {
        u32 v171 = (u32)At<u8>((void*)v169, 0x13C);
        v4f m220;
        if (v171 == 0) {
            m220 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            u32 v172 = (u32)At<u8>((void*)v169, 0x13D);
            v4f m217;
            if (v172 != 0) {
                m217 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
            } else {
                u32 v173 = self->mUnkA0;
                v4f m214;
                if (v173 != 0x1u) {
                    m214 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                } else {
                    u64 v174 = self->mUnkA8;
                    u32 v175 = At<u32>((void*)v174, 0x0);
                    v4f m211;
                    if ((u32)(v175 + 0x1u) == 0) {
                        m211 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                    } else {
                        u64 t95 = (u64)((u64)v175 & 0x1FFFFull);
                        u64 t96 = (u64)((u64)(u64)m151 + (t95 << 4));
                        u64 t97 = (u64)((u8*)t96) + 0x570160ull;
                        u64 v176 = At<u64>((void*)t97, 0x0);
                        v4f m208;
                        if (v176 == 0) {
                            m208 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                        } else {
                            u32 v177 = At<u32>((void*)v176, 0x18);
                            v4f m205;
                            if (v177 != v175) {
                                m205 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                            } else {
                                u32 v178 = (u32)At<u8>((void*)v176, 0x1C);
                                u32 t98 = (u32)(v178 & 0x6u);
                                v4f m202;
                                if (t98 != 0x2u) {
                                    m202 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                                } else {
                                    u64 v179 = At<u64>((void*)v176, 0x0);
                                    u64 v180 = At<u64>((void*)v179, 0x10);
                                    u32 r19 = ((u32 (*)(u64, f32, f32, f32, f32))v180)(v176, JUNK_S(0), JUNK_S(1), 1.0f, JUNK_S(3));
                                    v4f m199;
                                    if (r19 != 0x2C4F2D31u) {
                                        m199 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                                    } else {
                                        u64 r20 = Fn_71007C6E9C(v176, m151);
                                        v4f m198;
                                        if (r20 == 0) {
                                            m198 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                                        } else {
                                            v4f t99 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 v181 = At<f32>((void*)r20, 0x168);
                                            v4f t100 = vsetq_lane_f32(v181, t99, 0);
                                            v4f t101 = vcombine_f32(vrecpe_f32(vget_low_f32(t100)), vdup_n_f32(0));
                                            m198 = t101;
                                        }
                                        m199 = m198;
                                    }
                                    m202 = m199;
                                }
                                m205 = m202;
                            }
                            m208 = m205;
                        }
                        m211 = m208;
                    }
                    m214 = m211;
                }
                m217 = m214;
            }
            m220 = m217;
        }
        m223 = m220;
    } else {
        m223 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
    }
    f32 v182 = self->mUnk80;
    f32 v183 = At<f32>(self, 0x84);
    f32 t102 = vgetq_lane_f32(m223, 0) * v183;
    u64 v184 = At<u64>(frame, 0x0);
    u64 v185 = At<u64>(frame, 0x8);
    u64 v186 = self->mUnk30;
    f32 t103 = __builtin_elementwise_fma(t102, __builtin_bit_cast(f32, (u32)v184), v182);
    self->mUnk80 = t103;
    u32 v187 = At<u32>((void*)v186, 0x18);
    f32 m227;
    f32 m226;
    if (v187 == 0) {
        m227 = 0.0f;
        m226 = 0.0f;
    } else {
        u64 v188 = At<u64>((void*)v186, 0x20);
        u32 t104 = (u32)(v187 - 0x1u);
        u64 t105 = (u64)((u64)(s64)(s32)t104 * (u64)(s64)(s32)0x1Cu);
        f32 v189 = At<f32>((void*)v188, 0x0);
        u64 t106 = (u64)((u8*)v188) + t105;
        f32 v190 = At<f32>((void*)t106, 0x0);
        m227 = v189;
        m226 = v190;
    }
    f32 m234;
    if (t103 < m227) {
        u32 r21 = Fn_Get7B9784((u8*)v186 + 0x8);
        f32 m229;
        if (r21 == 0) {
            f32 v191 = At<f32>(self, 0x84);
            self->mUnk80 = m227;
            if (!(!(v191 < 0.0f))) {
                At<u32>(self, 0x84) = 0x0;
            }
            m229 = m227;
        } else {
            f32 t107 = m226 - m227;
            f32 v192 = self->mUnk80;
            f32 t108 = t107 + v192;
            self->mUnk80 = t108;
            m229 = t108;
        }
        m234 = m229;
    } else {
        f32 m231;
        if (t103 > m226) {
            At<f32>(frame, 0x0) = m226;
            u32 r22 = Fn_71007B978C((u8*)v186 + 0x8);
            f32 m230;
            if (r22 == 0) {
                f32 v193 = At<f32>(frame, 0x0);
                self->mUnk80 = v193;
                f32 v194 = At<f32>(self, 0x84);
                if (!(!(v194 > 0.0f))) {
                    At<u32>(self, 0x84) = 0x0;
                }
                f32 v195 = At<f32>(frame, 0x0);
                m230 = v195;
            } else {
                f32 v196 = At<f32>(frame, 0x0);
                f32 t109 = v196 - m227;
                f32 v197 = self->mUnk80;
                f32 t110 = v197 - t109;
                self->mUnk80 = t110;
                m230 = t110;
            }
            m231 = m230;
        } else {
            m231 = t103;
        }
        m234 = m231;
    }
    f32 r23 = Fn_EvaluateCurveRaw((u8*)v186 + 0x8, 0x0, m234);
    u32 v198 = (u32)(s8)At<u8>((void*)v186, 0x32);
    f32 m259;
    if (v198 == 0x1u) {
        f32 v199 = At<f32>((void*)v186, 0x28);
        f32 v200 = At<f32>((void*)v186, 0x2C);
        f32 t111 = v199 - r23;
        f32 t112 = (t111 >= 0.0f) ? v199 : r23;
        f32 t113 = t112 - v200;
        f32 t114 = (t113 >= 0.0f) ? v200 : t112;
        m259 = t114;
    } else {
        f32 m253;
        if (v198 == 0x2u) {
            f32 v201 = At<f32>((void*)v186, 0x28);
            f32 v202 = At<f32>((void*)v186, 0x2C);
            f32 t115 = v202 - v201;
            f32 m247;
            if (!(t115 > 0.0f)) {
                m247 = v201;
            } else {
                f32 t116 = v202 + 1.1920928955078125e-07f;
                f32 m242;
                if (r23 > t116) {
                    f32 t117 = r23 - v202;
                    f32 t118 = t117 / t115;
                    u32 t119 = (u32)(t118 != t118 ? 0 : t118 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t118 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t118);
                    u32 t120 = (u32)(t119 + 0x1u);
                    f32 t121 = (f32)(s32)t120;
                    f32 t122 = __builtin_elementwise_fma(-(t115), t121, r23);
                    m242 = t122;
                } else {
                    f32 t123 = v201 + -1.1920928955078125e-07f;
                    f32 m238;
                    if (!(r23 < t123)) {
                        m238 = r23;
                    } else {
                        f32 t124 = r23 - v201;
                        f32 t125 = t124 / t115;
                        u32 t126 = (u32)(t125 != t125 ? 0 : t125 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t125 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t125);
                        u32 t127 = (u32)(((s32)(t126 - 0x0u) < 0) ? -t126 : t126);
                        u32 t128 = (u32)(t127 + 0x1u);
                        f32 t129 = (f32)(s32)t128;
                        f32 t130 = __builtin_elementwise_fma(t115, t129, r23);
                        m238 = t130;
                    }
                    m242 = m238;
                }
                m247 = m242;
            }
            m253 = m247;
        } else {
            m253 = r23;
        }
        m259 = m253;
    }
    u64 v203 = self->mUnk30;
    u32 v204 = (u32)At<u8>((void*)v203, 0x13C);
    u64 m269;
    if (v204 == 0) {
        m269 = v203;
    } else {
        u32 v205 = self->mUnkA0;
        u64 m266;
        if (v205 == 0) {
            m266 = v203;
        } else {
            u64 v206 = self->mUnkA8;
            u64 l0 = v206;
            for (;;) {
                u32 v207 = At<u32>((void*)l0, 0x0);
                if (!((u32)(v207 + 0x1u) == 0)) {
                    u64 t131 = (u64)((u64)v207 & 0x1FFFFull);
                    u64 t133 = (u64)&((Elem10*)((u8*)m151 + 0x570160))[t131];
                    u64 v208 = At<u64>((void*)t133, 0x0);
                    if (!(v208 == 0)) {
                        u32 v209 = At<u32>((void*)v208, 0x18);
                        if (!(v209 != v207)) {
                            u32 v210 = (u32)At<u8>((void*)v208, 0x1C);
                            u32 t134 = (u32)(v210 & 0x6u);
                            if (!(t134 != 0x2u)) {
                                u64 v211 = At<u64>((void*)v208, 0x0);
                                u64 v212 = At<u64>((void*)v211, 0x10);
                                u32 r24 = ((u32 (*)(u64, f32, f32, f32, f32))v212)(v208, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                if (!(r24 != 0x2C4F2D31u)) {
                                    f32 v213 = At<f32>((void*)v208, 0x178);
                                    f32 v214 = At<f32>((void*)v208, 0x170);
                                    f32 t135 = m259 * v213;
                                    Fn_7100067A8C(v208, m151, 0x1, t135);
                                    f32 v215 = At<f32>((void*)v208, 0x170);
                                    f32 t136 = __builtin_fabsf(v214 - v215);
                                    if (!(t136 < v168)) {
                                        u32 t137 = (u32)((v214 < v215) ? 1 : 0);
                                        At<u8>((void*)v208, 0x186) = (u8)t137;
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v216 = self->mUnkA8;
                u64 v217 = (u64)(s32)self->mUnkA0;
                u64 t138 = (u64)(v216 + (v217 << 2));
                if ((u64)((u64)l0 + 0x4) != t138) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                } else {
                    break;
                }
            }
            u64 v218 = self->mUnk30;
            m266 = v218;
        }
        m269 = m266;
    }
    u32 v219 = (u32)At<u8>((void*)m269, 0x13D);
    u64 m286;
    if (v219 != 0) {
        f32 v220 = At<f32>((void*)m269, 0x120);
        At<void*>(frame, 0x0) = (u8*)self + 0x30;
        At<u32>(frame, 0x2C) = 0x0;
        f32 v221 = At<f32>((void*)m269, 0x124);
        u64 v222 = (u64)(s32)self->mUnkB0;
        f32 t139 = v221 - v220;
        f32 t140 = __builtin_elementwise_fma(t139, m259, v220);
        At<f32>(frame, 0x28) = t140;
        if (!((u32)v222 == 0)) {
            u64 v223 = self->mUnkB8;
            u64 t141 = (u64)(v222 << 2);
            f32 l1 = t140;
            u64 l2 = t141;
            u64 l3 = v223;
            for (;;) {
                u32 v224 = At<u32>((void*)l3, 0x0);
                if (!((u32)(v224 + 0x1u) == 0)) {
                    u64 t142 = (u64)((u64)v224 & 0x1FFFFull);
                    u64 t144 = (u64)&((Elem10*)((u8*)m151 + 0x570160))[t142];
                    u64 v225 = At<u64>((void*)t144, 0x0);
                    if (!(v225 == 0)) {
                        u32 v226 = At<u32>((void*)v225, 0x18);
                        if (!(v226 != v224)) {
                            u32 v227 = (u32)At<u8>((void*)v225, 0x1C);
                            u32 t145 = (u32)(v227 & 0x6u);
                            if (!(t145 != 0x2u)) {
                                u64 v228 = At<u64>((void*)v225, 0x20);
                                if (!(v228 == 0)) {
                                    u32 r26 = Fn_KeyValueLists703620_Lookup(v228, (u8*)m151 + 0x38, 0x1FB9AF22);
                                    u64 m277;
                                    if ((u32)(r26 + 0x1u) == 0) {
                                        m277 = 0x0;
                                    } else {
                                        u32 t146 = (u32)(r26 & 0x1FFFFu);
                                        u64 t147 = (u64)(((u64)t146 & 0xFFFFFFFF) << 4);
                                        u64 t148 = (u64)((u8*)m151 + 0x570160) + t147;
                                        u64 v229 = At<u64>((void*)t148, 0x0);
                                        u64 m274;
                                        if (v229 == 0) {
                                            m274 = 0x0;
                                        } else {
                                            u32 v230 = At<u32>((void*)v229, 0x18);
                                            u64 m272;
                                            if (v230 != r26) {
                                                m272 = 0x0;
                                            } else {
                                                u32 v231 = (u32)At<u8>((void*)v229, 0x1C);
                                                u32 t149 = (u32)(v231 & 0x6u);
                                                u64 m271;
                                                if (t149 != 0x2u) {
                                                    m271 = 0x0;
                                                } else {
                                                    m271 = v229;
                                                }
                                                m272 = m271;
                                            }
                                            m274 = m272;
                                        }
                                        m277 = m274;
                                    }
                                    u64 r27 = Fn_7100B290F4(m277);
                                    if (!(r27 == 0)) {
                                        Fn_Get69F04(r27, m151, (frame + 0x28));
                                    }
                                    u32 r29 = Fn_7100350D28(v228);
                                    if (!(((r29 >> 0) & 1) == 0)) {
                                        u64 v232 = At<u64>(frame, 0x28);
                                        At<void*>(frame, 0x18) = G_71017D1DD8;
                                        At<u64>(frame, 0x20) = v232;
                                        Fn_VisitItems350D58(v228, m151, (frame + 0x18));
                                    }
                                }
                            }
                        }
                    }
                }
                u64 t150 = (u64)(l2 - 0x4ull);
                if (l2 != 0x4ull) {
                    u64 nl2 = t150;
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v233 = At<u64>(frame, 0x0);
        u64 v234 = At<u64>((void*)v233, 0x0);
        m286 = v234;
    } else {
        m286 = m269;
    }
    u32 v235 = (u32)At<u8>((void*)m286, 0x13E);
    if (v235 != 0) {
        f32 v236 = At<f32>((void*)m286, 0x128);
        f32 v237 = At<f32>((void*)m286, 0x12C);
        f32 t151 = v237 - v236;
        u64 v238 = (u64)(s32)self->mUnkC0;
        f32 t152 = __builtin_elementwise_fma(t151, m259, v236);
        f32 t153 = 0.0f - t152;
        f32 t154 = (t153 >= 0.0f) ? 0.0f : t152;
        f32 t155 = t154 + -1.0f;
        f32 t156 = (t155 >= 0.0f) ? 1.0f : t154;
        if (!((u32)v238 == 0)) {
            u64 v239 = self->mUnkC8;
            u64 t157 = (u64)(v238 << 2);
            f32 l4 = t154;
            u64 l5 = v239;
            u64 l6 = t157;
            for (;;) {
                u32 v240 = At<u32>((void*)l5, 0x0);
                if (!((u32)(v240 + 0x1u) == 0)) {
                    u64 t158 = (u64)((u64)v240 & 0x1FFFFull);
                    u64 t160 = (u64)&((Elem10*)((u8*)m151 + 0x570160))[t158];
                    u64 v241 = At<u64>((void*)t160, 0x0);
                    if (!(v241 == 0)) {
                        u32 v242 = At<u32>((void*)v241, 0x18);
                        if (!(v242 != v240)) {
                            u32 v243 = (u32)At<u8>((void*)v241, 0x1C);
                            u32 t161 = (u32)(v243 & 0x6u);
                            if (!(t161 != 0x2u)) {
                                u64 v244 = At<u64>((void*)v241, 0x20);
                                if (!(v244 == 0)) {
                                    u32 r31 = Fn_KeyValueLists703620_Lookup(v244, (u8*)m151 + 0x38, 0x1FB9AF22);
                                    u64 m293;
                                    if ((u32)(r31 + 0x1u) == 0) {
                                        m293 = 0x0;
                                    } else {
                                        u32 t162 = (u32)(r31 & 0x1FFFFu);
                                        u64 t163 = (u64)(((u64)t162 & 0xFFFFFFFF) << 4);
                                        u64 t164 = (u64)((u8*)m151 + 0x570160) + t163;
                                        u64 v245 = At<u64>((void*)t164, 0x0);
                                        u64 m290;
                                        if (v245 == 0) {
                                            m290 = 0x0;
                                        } else {
                                            u32 v246 = At<u32>((void*)v245, 0x18);
                                            u64 m288;
                                            if (v246 != r31) {
                                                m288 = 0x0;
                                            } else {
                                                u32 v247 = (u32)At<u8>((void*)v245, 0x1C);
                                                u32 t165 = (u32)(v247 & 0x6u);
                                                u64 m287;
                                                if (t165 != 0x2u) {
                                                    m287 = 0x0;
                                                } else {
                                                    m287 = v245;
                                                }
                                                m288 = m287;
                                            }
                                            m290 = m288;
                                        }
                                        m293 = m290;
                                    }
                                    u64 r32 = Fn_7100B290F4(m293);
                                    if (!(r32 == 0)) {
                                        Fn_7100276D50(r32, m151, t156);
                                    }
                                    u32 r34 = Fn_7100350D28(v244);
                                    if (!(((r34 >> 0) & 1) == 0)) {
                                        At<void*>(frame, 0x18) = G_71017D1E00;
                                        At<f32>(frame, 0x20) = t156;
                                        Fn_VisitItems350D58(v244, m151, (frame + 0x18));
                                    }
                                }
                            }
                        }
                    }
                }
                u64 t166 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t166;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
