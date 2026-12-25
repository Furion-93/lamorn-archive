// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BECC0[] __asm__("g_71013BECC0") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_71001A0F24(void*, u64, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_7100432B38(u64, void*, u32) __asm__("Fn_7100432B38");
f32 Fn_710089E00C(void*) __asm__("Fn_710089E00C");
Floats4f Fn_710089E020() __asm__("Fn_710089E020");
void Fn_710089E080(void*, void*, void*, u64) __asm__("Fn_710089E080");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj89DCC4 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0x38];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x2B];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0xC];
    u8 mUnk130;  // 0x130
    u8 mPad131[0x3];
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
};

u64 Init89DCC4(Obj89DCC4* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x710089DCC4
u64 Init89DCC4(Obj89DCC4* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    u64 v0 = At<u64>(a2, 0x38);
    Fn_memcpy((u8*)self + 0x90, v0, 0x30);
    u64 v1 = At<u64>(a1, 0x6F0298);
    u64 v2 = At<u64>((void*)v1, 0x8);
    u32 v3 = At<u32>((void*)v2, 0x12C);
    u64 v4 = At<u64>((void*)v2, 0x124);
    self->mUnkC8 = v3;
    self->mUnkC0 = v4;
    u64 r1 = Fn_7100432B38((u64)(u64)a2, a1, 0x0);
    u32 m0;
    if (r1 == 0) {
        m0 = 0xFFFFFFFF;  // cold
    } else {
        u32 v5 = At<u32>((void*)r1, 0x18);
        m0 = v5;
    }
    self->mUnk40 = m0;
    At<u64>(self, 0xDC) = 0xBF800000;
    f32 r2 = Fn_710089E00C(a2);
    self->mUnkD0 = r2;
    f32 v6 = At<f32>(a2, 0x394);
    self->mUnk14C = 0x40000000;
    self->mUnkD4 = v6;
    self->mUnkD8 = v6;
    u64 v7 = At<u64>(a3, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x68);
    u64 r3 = ((u64 (*)(void*, f32))v8)(a3, v6);
    u64 m56;
    if ((u32)((u32)r3 + 0x1u) == 0) {
        m56 = r3;
    } else {
        u32 t0 = (u32)((u32)r3 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
        u64 v9 = At<u64>((void*)t2, 0x0);
        u64 m51;
        if (v9 == 0) {
            m51 = r3;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            u64 m46;
            if (v10 != (u32)r3) {
                m46 = r3;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t3 = (u32)(v11 & 0x6u);
                u64 m41;
                if (t3 != 0x2u) {
                    m41 = r3;
                } else {
                    u64 r4 = Fn_7100432B38(v9, a1, 0x0);
                    u32 m1;
                    if (r4 == 0) {
                        m1 = 0xFFFFFFFF;  // cold
                    } else {
                        u32 v12 = At<u32>((void*)r4, 0x18);
                        m1 = v12;
                    }
                    self->mUnk44 = m1;
                    u64 v13 = At<u64>((void*)v9, 0x38);
                    u64 v14 = At<u64>((void*)v13, 0x3C);
                    u32 v15 = At<u32>((void*)v13, 0x44);
                    self->mUnk120 = v15;
                    self->mUnk118 = v14;
                    u64 v16 = At<u64>(a1, 0x6F02E0);
                    f32 v17 = At<f32>((void*)v16, 0x4);
                    f32 v18 = At<f32>(G_71013BEEAC, 0);
                    f32 t4 = __builtin_fabsf(v17);
                    f32 m2;
                    f32 m4;
                    f32 m5;
                    if (!(t4 < v18)) {
                        v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                        u64 v19 = At<u64>(a1, 0x6F0298);  // cold
                        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t5, 0);  // cold
                        f32 v21 = At<f32>((void*)v20, 0x12C);  // cold
                        v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));  // cold
                        v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));  // cold
                        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));  // cold
                        f32 v22 = At<f32>((void*)v20, 0x128);  // cold
                        v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));  // cold
                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));  // cold
                        f32 v23 = At<f32>((void*)v20, 0x124);  // cold
                        f32 t12 = v23 * vgetq_lane_f32(t11, 0);  // cold
                        f32 t13 = v22 * vgetq_lane_f32(t11, 0);  // cold
                        f32 t14 = v21 * vgetq_lane_f32(t11, 0);  // cold
                        m2 = t12;  // cold
                        m4 = t13;  // cold
                        m5 = t14;  // cold
                    } else {
                        m2 = 0.0f;
                        m4 = 0.0f;
                        m5 = 0.0f;
                    }
                    self->mUnk134 = m2;
                    self->mUnk138 = m4;
                    self->mUnk13C = m5;
                    self->mUnk130 = 0x0;
                    u64 v24 = At<u64>((void*)v9, 0x38);
                    u64 v25 = At<u64>(a2, 0x38);
                    f32 v26 = At<f32>((void*)v24, 0x3C);
                    f32 v27 = At<f32>((void*)v24, 0x40);
                    f32 v28 = At<f32>((void*)v25, 0x3C);
                    f32 v29 = At<f32>((void*)v25, 0x40);
                    f32 t15 = v27 - v29;
                    f32 v30 = At<f32>((void*)v25, 0x44);
                    f32 t16 = v26 - v28;
                    f32 v31 = At<f32>((void*)v24, 0x44);
                    self->mUnk144 = t15;
                    self->mUnk140 = t16;
                    f32 t17 = v31 - v30;
                    self->mUnk148 = t17;
                    Fn_710089E080(self, a1, a2, v9);
                    u32 v32 = At<u32>(a4, 0x0);
                    u64 r6 = Fn_FindKind7AA90231(a1, (u64)v32);
                    u64 m36;
                    if (r6 == 0) {
                        m36 = r6;
                    } else {
                        u32 v33 = self->mUnk40;
                        u32 v34 = self->mUnk44;
                        u32 t18 = (u32)(((u32)(v34 + 0x1u) == 0) ? v33 : v34);
                        u64 m31;
                        if ((u32)(t18 + 0x1u) == 0) {
                            m31 = r6;
                        } else {
                            u32 t19 = (u32)(t18 & 0x1FFFFu);
                            u64 t20 = (u64)(((u64)t19 & 0xFFFFFFFF) << 4);
                            u64 t21 = (u64)((u8*)a1 + 0x570160) + t20;
                            u64 v35 = At<u64>((void*)t21, 0x0);
                            u64 m26;
                            if (v35 == 0) {
                                m26 = r6;
                            } else {
                                u32 v36 = At<u32>((void*)v35, 0x18);
                                u64 m21;
                                if (v36 != t18) {
                                    m21 = r6;
                                } else {
                                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                    u32 t22 = (u32)(v37 & 0x6u);
                                    u64 m16;
                                    if (t22 != 0x2u) {
                                        m16 = r6;
                                    } else {
                                        u64 v38 = At<u64>((void*)v35, 0x0);
                                        u64 v39 = At<u64>((void*)v38, 0x10);
                                        u64 r7 = ((u64 (*)(u64))v39)(v35);
                                        u64 m12;
                                        if ((u32)r7 != 0xF0240D23u) {
                                            m12 = r7;
                                        } else {
                                            u64 v40 = At<u64>((void*)r6, 0x0);
                                            u64 v41 = At<u64>((void*)v40, 0xC8);
                                            u64 r8 = ((u64 (*)(u64))v41)(r6);
                                            f32 r9 = Fn_71001A0F24((u8*)v35 + 0xC0, (u64)((u64)r8 + 0xC), 0x3F800000BF800000, 0x3F800000, 0.0f);
                                            u64 v42 = At<u64>((void*)r6, 0x0);
                                            u64 v43 = At<u64>((void*)v42, 0xC8);
                                            u64 r10 = ((u64 (*)(u64))v43)(r6);
                                            f32 r11 = Fn_71001A0F24((u8*)v35 + 0xC0, r10, 0x3F800000BF800000, 0x3F800000, r9);
                                            f32 t23 = __builtin_fabsf(r11 - r9);
                                            Floats4f r12 = Fn_710089E020();
                                            f32 t24 = r12.f0 * t23;
                                            f32 v44 = At<f32>(G_71013BECC0, 0);
                                            f32 t25 = v44 - t24;
                                            f32 t26 = (t25 >= 0.0f) ? v44 : t24;
                                            self->mUnk88 = r11;
                                            self->mUnk8C = t26;
                                            u64 v45 = At<u64>(a2, 0x38);
                                            f32 r13 = Fn_71001A0F24((u8*)v35 + 0xC0, (u64)((u64)v45 + 0x3C), 0x3F800000BF800000, 0x3F800000, 0.0f);
                                            self->mUnkCC = r13;
                                            f32 v46 = self->mUnk48;
                                            if (!(!(r11 > v46))) {
                                                f32 v47 = self->mUnk4C;
                                                if (r11 < v47) {
                                                    self->mUnkEC = 0x1;  // warm 1
                                                }
                                            }
                                            m12 = 0x0;
                                        }
                                        m16 = m12;
                                    }
                                    m21 = m16;
                                }
                                m26 = m21;
                            }
                            m31 = m26;
                        }
                        m36 = m31;
                    }
                    m41 = m36;
                }
                m46 = m41;
            }
            m51 = m46;
        }
        m56 = m51;
    }
    return m56;
}
