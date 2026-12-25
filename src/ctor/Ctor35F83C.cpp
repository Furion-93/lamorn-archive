// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
Pair2 Fn_71000AD748(void*, void*, u64) __asm__("Fn_71000AD748");
Pair2 Fn_71003070E4(void*, void*, u64) __asm__("Fn_71003070E4");
u64 Fn_7100307390(void*, void*, u64) __asm__("Fn_7100307390");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init3600EC(void*, u64, u64) __asm__("_Z10Init3600ECP9Obj3600EC");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj35F83C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x1A];
    u64 mUnk50;  // 0x50
    u8 mPad58[0xA0];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    u32 mUnk10C;  // 0x10C
    u8 mPad110[0x4];
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    u8 mPad120[0x180];
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x4];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xD30];
    f32 mUnkFE0;  // 0xFE0
    f32 mUnkFE4;  // 0xFE4
    f32 mUnkFE8;  // 0xFE8
    f32 mUnkFEC;  // 0xFEC
    f32 mUnkFF0;  // 0xFF0
    f32 mUnkFF4;  // 0xFF4
    u8 mPadFF8[0xB8];
    u64 mUnk10B0;  // 0x10B0
    u64 mUnk10B8;  // 0x10B8
    u64 mUnk10C0;  // 0x10C0
    u64 mUnk10C8;  // 0x10C8
    u64 mUnk10D0;  // 0x10D0
    u64 mUnk10D8;  // 0x10D8
    u8 mPad10E0[0x30];
    u64 mUnk1110;  // 0x1110
    u64 mUnk1118;  // 0x1118
    u8 mPad1120[0x18];
    f32 mUnk1138;  // 0x1138
    u8 mPad113C[0x10];
    f32 mUnk114C;  // 0x114C
    u8 mPad1150[0x1C];
    f32 mUnk116C;  // 0x116C
    u32 mUnk1170;  // 0x1170
    u8 mPad1174[0x1C];
    u32 mUnk1190;  // 0x1190
};

u64 Init35F83C(Obj35F83C* self, u8* a1);

// 0x710035F83C
u64 Init35F83C(Obj35F83C* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(v1 & 0x1u);
    u32 v2 = (u32)At<u8>((void*)v0, 0x3F);
    u64 m33;
    u64 m34;
    if (v2 != t0) {
        u32 t1 = (u32)(v1 & 0xFEu);
        u32 t2 = (u32)(t1 | v2);
        self->mUnk35 = (u8)t2;
        u32 v3 = (u32)At<u8>((void*)v0, 0x3F);
        u32 m14;
        u64 m12;
        u64 m13;
        if (v3 == 0) {
            u64 v4 = (u64)(s16)self->mUnk32;
            void* m4;
            if ((u64)(v4 + 0x1ull) == 0) {
                m4 = a1;
            } else {
                u64 v5 = At<u64>(a1, 0x38);
                u64 t3 = (u64)&((Stride<16>*)(v5))[v4];
                u64 v6 = At<u64>((void*)t3, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x0);
                if (!(v7 != (u64)(u64)self)) {
                    u64 v8 = self->mUnk10;
                    At<u64>((void*)v6, 0x0) = v8;
                }
                u64 v9 = At<u64>((void*)v6, 0x8);
                if (v9 == (u64)(u64)self) {
                    u64 v10 = self->mUnk08;
                    At<u64>((void*)v6, 0x8) = v10;
                }
                u64 v11 = At<u64>((void*)v6, 0x10);
                At<void*>((void*)v6, 0x10) = (u8*)v11 - 0x1;
                u64 v12 = self->mUnk08;
                if (!(v12 == 0)) {
                    u64 v13 = self->mUnk10;
                    At<u64>((void*)v12, 0x10) = v13;
                }
                u64 v14 = self->mUnk10;
                if (!(v14 == 0)) {
                    u64 v15 = self->mUnk08;
                    At<u64>((void*)v14, 0x8) = v15;
                }
                self->mUnk08 = 0x0;
                self->mUnk10 = 0x0;
                self->mUnk32 = 0xFFFF;
                m4 = a1;
            }
            m14 = 0xFFFF;
            m12 = (u64)(u64)self;
            m13 = (u64)(u64)m4;
        } else {
            u32 v16 = (u32)At<u16>((void*)v0, 0x3C);
            Pair2 p0 = Fn_71000AD748(a1, self, (u64)v16);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v17 = (u32)self->mUnk35;
            u32 t4 = (u32)(v17 & 0xFFFFFFF9u);
            self->mUnk35 = (u8)t4;
            u32 v18 = (u32)At<u16>((void*)v0, 0x3C);
            m14 = v18;
            m12 = r0;
            m13 = y0;
        }
        self->mUnk30 = (u16)m14;
        m33 = m12;
        m34 = m13;
    } else {
        u64 m26;
        u64 m27;
        if (t0 == 0) {
            m26 = (u64)(u64)self;
            m27 = (u64)(u64)a1;
        } else {
            u32 v19 = (u32)self->mUnk30;
            u32 v20 = (u32)At<u16>((void*)v0, 0x3C);
            u64 m19;
            u64 m20;
            if (v19 != v20) {
                Pair2 p1 = Fn_71000AD748(a1, self, (u64)v20);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v21 = (u32)At<u16>((void*)v0, 0x3C);
                self->mUnk30 = (u16)v21;
                m19 = r1;
                m20 = y1;
            } else {
                m19 = (u64)(u64)self;
                m20 = (u64)(u64)a1;
            }
            m26 = m19;
            m27 = m20;
        }
        m33 = m26;
        m34 = m27;
    }
    u32 v22 = (u32)At<u8>((void*)v0, 0x40);
    self->mUnk34 = (u8)v22;
    u32 v23 = (u32)self->mUnk35;
    u32 t5 = (u32)(v23 & 0xFFFFFFF7u);
    u32 v24 = At<u32>((void*)v0, 0x38);
    self->mUnk2C = v24;
    u32 v25 = (u32)At<u8>((void*)v0, 0x41);
    u32 t6 = (u32)(t5 | (v25 << 3));
    self->mUnk35 = (u8)t6;
    if (((v23 >> 0) & 1) == 0) {
        return m33;
    } else {
        u64 v26 = self->mUnk18;
        u64 t7 = (u64)((u64)(u64)self + 0x1138ull);
        u32 v27 = (u32)At<u16>((void*)v26, 0x42);
        u64 m54;
        if (v27 != 0) {
            u32 m38;
            u64 m37;
            u64 m36;
            if (((v27 >> 0) & 1) != 0) {
                Pair2 p2 = Fn_71003070E4((u8*)self + 0x40, (u8*)v26 + 0x50, JUNK_X(2));
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v28 = At<u64>((void*)v26, 0x60);
                self->mUnk50 = v28;
                self->mUnk1190 = 0x4;
                u32 v29 = (u32)At<u16>((void*)v26, 0x42);
                u32 t8 = (u32)(v29 & 0xFFFEu);
                At<u16>((void*)v26, 0x42) = (u16)t8;
                m38 = t8;
                m37 = y2;
                m36 = r2;
            } else {
                m38 = v27;
                m37 = m34;
                m36 = m33;
            }
            u32 m39;
            if (((m38 >> 1) & 1) != 0) {
                u32 v30 = At<u32>((void*)v26, 0x68);
                At<u32>(self, 0x138) = v30;
                self->mUnk1190 = 0x4;
                u32 v31 = (u32)At<u16>((void*)v26, 0x42);
                u32 t9 = (u32)(v31 & 0xFFFFFFFDu);
                At<u16>((void*)v26, 0x42) = (u16)t9;
                m39 = t9;
            } else {
                m39 = m38;
            }
            u32 m42;
            u64 m40;
            if (((m39 >> 2) & 1) == 0) {
                m42 = m39;
                m40 = m36;
            } else {
                u64 v32 = At<u64>((void*)v26, 0x6C);
                u64 v33 = At<u64>((void*)v26, 0x74);
                self->mUnk1118 = v33;
                self->mUnk1110 = v32;
                u64 r3 = Fn_Init3600EC(self, m37, JUNK_X(2));
                u32 v34 = (u32)At<u16>((void*)v26, 0x42);
                u32 t10 = (u32)(v34 & 0xFFFFFFFBu);
                At<u16>((void*)v26, 0x42) = (u16)t10;
                m42 = t10;
                m40 = r3;
            }
            u32 m45;
            u64 m43;
            if (((m42 >> 3) & 1) != 0) {
                u64 r4 = Fn_memcpy((u64)((u64)self + 0x98), (u8*)v26 + 0x7C, 0x60);
                self->mUnk1190 = 0x4;
                u32 v35 = (u32)At<u16>((void*)v26, 0x42);
                u32 t11 = (u32)(v35 & 0xFFFFFFF7u);
                At<u16>((void*)v26, 0x42) = (u16)t11;
                m45 = t11;
                m43 = r4;
            } else {
                m45 = m42;
                m43 = m40;
            }
            u32 m46;
            if (((m45 >> 4) & 1) != 0) {
                u32 v36 = At<u32>((void*)v26, 0xDC);
                self->mUnkF8 = v36;
                self->mUnk1190 = 0x4;
                u32 v37 = (u32)At<u16>((void*)v26, 0x42);
                u32 t12 = (u32)(v37 & 0xFFFFFFEFu);
                At<u16>((void*)v26, 0x42) = (u16)t12;
                m46 = t12;
            } else {
                m46 = m45;
            }
            u32 m47;
            if (((m46 >> 5) & 1) != 0) {
                u32 v38 = At<u32>((void*)v26, 0xE0);
                self->mUnkFC = v38;
                u32 v39 = At<u32>((void*)v26, 0xE4);
                self->mUnk100 = v39;
                u64 v40 = At<u64>((void*)v26, 0xE8);
                u32 v41 = At<u32>((void*)v26, 0xF0);
                At<u64>(self, 0x104) = v40;
                self->mUnk10C = v41;
                self->mUnk1190 = 0x4;
                u32 v42 = (u32)At<u16>((void*)v26, 0x42);
                u32 t13 = (u32)(v42 & 0xFFFFFFDFu);
                At<u16>((void*)v26, 0x42) = (u16)t13;
                m47 = t13;
            } else {
                m47 = m46;
            }
            u32 m48;
            if (((m47 >> 6) & 1) != 0) {
                f32 v43 = At<f32>((void*)v26, 0xF4);
                self->mUnk116C = v43;
                u32 v44 = (u32)At<u16>((void*)v26, 0x42);
                u32 t14 = (u32)(v44 & 0xFFFFFFBFu);
                At<u16>((void*)v26, 0x42) = (u16)t14;
                u32 v45 = (u32)At<u8>((void*)t7, 0x5C);
                u32 t15 = (u32)(v45 | 0x2u);
                At<u8>((void*)t7, 0x5C) = (u8)t15;
                u32 v46 = (u32)At<u16>((void*)v26, 0x42);
                m48 = v46;
            } else {
                m48 = m47;
            }
            u32 m51;
            u64 m49;
            if (((m48 >> 7) & 1) != 0) {
                u64 r5 = Fn_7100307390((u8*)self + 0x128, (u8*)v26 + 0xF8, JUNK_X(2));
                u32 v47 = (u32)At<u16>((void*)v26, 0x42);
                u32 t16 = (u32)(v47 & 0xFFFFFF7Fu);
                At<u16>((void*)v26, 0x42) = (u16)t16;
                u32 v48 = (u32)At<u8>((void*)t7, 0x5C);
                u32 t17 = (u32)(v48 | 0x2u);
                At<u8>((void*)t7, 0x5C) = (u8)t17;
                u32 v49 = (u32)At<u16>((void*)v26, 0x42);
                m51 = v49;
                m49 = r5;
            } else {
                m51 = m48;
                m49 = m43;
            }
            u32 m52;
            if (((m51 >> 8) & 1) != 0) {
                u32 v50 = At<u32>((void*)v26, 0x108);
                self->mUnk1170 = v50;
                u32 v51 = (u32)At<u16>((void*)v26, 0x42);
                u32 t18 = (u32)(v51 & 0xFFFFFEFFu);
                At<u16>((void*)v26, 0x42) = (u16)t18;
                u32 v52 = (u32)At<u8>((void*)t7, 0x5C);
                u32 t19 = (u32)(v52 | 0x6u);
                At<u8>((void*)t7, 0x5C) = (u8)t19;
                u32 v53 = (u32)At<u16>((void*)v26, 0x42);
                m52 = v53;
            } else {
                m52 = m51;
            }
            if (!(((m52 >> 9) & 1) == 0)) {
                f32 v54 = At<f32>((void*)v26, 0x114);
                self->mUnk114 = v54;
                f32 v55 = At<f32>((void*)v26, 0x118);
                self->mUnk118 = v55;
                f32 t20 = 1.0f / v55;
                self->mUnk11C = t20;
                u32 v56 = (u32)At<u16>((void*)v26, 0x42);
                u32 t21 = (u32)(v56 & 0xFFFFFDFFu);
                At<u16>((void*)v26, 0x42) = (u16)t21;
                u32 v57 = (u32)At<u8>((void*)t7, 0x5C);
                u32 t22 = (u32)(v57 | 0x2u);
                At<u8>((void*)t7, 0x5C) = (u8)t22;
            }
            m54 = m49;
        } else {
            m54 = m33;
        }
        u32 v58 = (u32)At<u8>((void*)t7, 0x5C);
        u32 m63;
        if (((v58 >> 0) & 1) != 0) {
            u32 v59 = self->mUnk1190;
            u32 v60 = (u32)At<u8>(self, 0x13B);
            u64 m61;
            if (((v60 >> 2) & 1) == 0) {
                u64 m57;
                if (v59 == 0x3u) {
                    f32 v61 = self->mUnkFEC;
                    f32 v62 = self->mUnkFE0;
                    f32 t23 = v61 - v62;
                    f32 v63 = self->mUnkFF0;
                    f32 v64 = self->mUnkFE4;
                    f32 v65 = self->mUnkFE8;
                    f32 t24 = v63 - v64;
                    f32 v66 = self->mUnkFF4;
                    f32 t25 = v66 - v65;
                    f32 t26 = t23 - t24;
                    f32 t27 = (t26 >= 0.0f) ? t24 : t23;
                    f32 t28 = t27 - t25;
                    f32 t29 = (t28 >= 0.0f) ? t25 : t27;
                    u64 t30 = (u64)((t29 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                    m57 = t30;
                } else {
                    m57 = (u64)(u64)G_71013C2E88;
                }
                m61 = m57;
            } else {
                u64 m59;
                if ((s32)v59 <= (s32)0x2u) {
                    m59 = (u64)(u64)G_71013C2E88;
                } else {
                    f32 v67 = self->mUnkFEC;
                    f32 v68 = self->mUnkFE0;
                    f32 t31 = v67 - v68;
                    f32 v69 = self->mUnkFF0;
                    f32 v70 = self->mUnkFE4;
                    f32 v71 = self->mUnkFE8;
                    f32 t32 = v69 - v70;
                    f32 v72 = self->mUnkFF4;
                    f32 t33 = v72 - v71;
                    f32 t34 = t31 - t32;
                    f32 t35 = (t34 >= 0.0f) ? t32 : t31;
                    f32 t36 = t35 - t33;
                    f32 t37 = (t36 >= 0.0f) ? t33 : t35;
                    u64 t38 = (u64)((t37 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                    m59 = t38;
                }
                m61 = m59;
            }
            u32 v73 = At<u32>((void*)m61, 0x8);
            u64 t39 = (u64)((u64)v73 | 0x3F80000000000000ull);
            f64 v74 = At<f64>((void*)m61, 0x0);
            f64 v75 = At<f64>((void*)m61, 0xC);
            u32 v76 = At<u32>((void*)m61, 0x14);
            u64 t40 = (u64)((u64)v76 | 0x3F80000000000000ull);
            f64 t41 = __builtin_bit_cast(f64, t39);
            f64 t42 = __builtin_bit_cast(f64, t40);
            v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0))), 1));
            v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0))), 1));
            u64 v77 = At<u64>((void*)t7, 0x0);
            u64 v78 = At<u64>((void*)t7, 0x8);
            u64 v79 = At<u64>((void*)t7, 0x10);
            u64 v80 = At<u64>((void*)t7, 0x18);
            v4f t45 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), t43);
            v4f t46 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), t44);
            v4f t47 = vmulq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))));
            v4f t48 = vmulq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))));
            v4f t49 = vminq_f32(t45, t46);
            v4f t50 = vmaxq_f32(t45, t46);
            v4f t51 = vextq_f32(t49, t49, 2);
            v4f t52 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t49)), vdup_n_f32(0));
            v4f t53 = vextq_f32(t50, t50, 2);
            v4f t54 = vcombine_f32(vget_low_f32(vaddq_f32(t53, t50)), vdup_n_f32(0));
            v4f t55 = vminq_f32(t47, t48);
            v4f t56 = vcombine_f32(vpadd_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t57 = vmaxq_f32(t47, t48);
            v4f t58 = vextq_f32(t55, t55, 2);
            v4f t59 = vcombine_f32(vpadd_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t55)), vdup_n_f32(0));
            v4f t61 = vextq_f32(t57, t57, 2);
            v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t57)), vdup_n_f32(0));
            u64 v81 = At<u64>((void*)t7, 0x20);
            u64 v82 = At<u64>((void*)t7, 0x28);
            v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
            v4f t64 = vmulq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))));
            v4f t65 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
            v4f t66 = vmulq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))));
            v4f t67 = vcombine_f32(vzip1_f32(vget_low_f32(t56), vget_low_f32(t63)), vdup_n_f32(0));
            v4f t68 = vminq_f32(t64, t66);
            v4f t69 = vcombine_f32(vzip1_f32(vget_low_f32(t59), vget_low_f32(t65)), vdup_n_f32(0));
            v4f t70 = vmaxq_f32(t64, t66);
            At<f64>((void*)v26, 0x140) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
            At<f64>((void*)v26, 0x14C) = vgetq_lane_f64(vreinterpretq_f64_f32(t69), 0);
            u32 v83 = (u32)At<u16>((void*)v26, 0x42);
            v4f t71 = vextq_f32(t68, t68, 2);
            u32 t72 = (u32)(v83 | 0x2000u);
            v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t68)), vdup_n_f32(0));
            v4f t74 = vextq_f32(t70, t70, 2);
            At<u16>((void*)v26, 0x42) = (u16)t72;
            v4f t75 = vcombine_f32(vget_low_f32(vaddq_f32(t74, t70)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
            At<f32>((void*)v26, 0x148) = vgetq_lane_f32(t76, 0);
            At<f32>((void*)v26, 0x154) = vgetq_lane_f32(t77, 0);
            u32 v84 = (u32)At<u8>((void*)t7, 0x5C);
            u32 t78 = (u32)(v84 & 0xFEu);
            At<u8>((void*)t7, 0x5C) = (u8)t78;
            m63 = t78;
        } else {
            m63 = v58;
        }
        u64 m106;
        u64 m104;
        if (((m63 >> 2) & 1) != 0) {
            u32 v85 = self->mUnk1190;
            u64 m102;
            u64 m100;
            if (v85 == 0x3u) {
                u32 v86 = self->mUnk2A0;
                At<u32>((void*)v26, 0x10C) = v86;
                u64 v87 = (u64)(s32)At<u32>((void*)v26, 0x120);
                u32 m80;
                u64 m79;
                u64 m77;
                if (v87 != (u64)v86) {
                    At<u64>(frame, 0x8) = t7;
                    u64 m74;
                    if (v87 >= (u64)v86) {
                        m74 = m54;
                    } else {
                        u64 v88 = (u64)(s32)At<u32>((void*)v26, 0x124);
                        u64 m71;
                        u64 m70;
                        u64 m68;
                        if (v88 < (u64)v86) {
                            u64 t79 = (u64)((u64)v86 << 2);
                            u64 r6 = Fn__ZnamPKcPv(t79, G_71013B3A56, 0x0);
                            u64 v89 = (u64)(s32)At<u32>((void*)v26, 0x120);
                            u64 v90 = At<u64>((void*)v26, 0x128);
                            u64 m66;
                            if ((u32)v89 == 0) {
                                m66 = v90;
                            } else {
                                u64 t80 = (u64)(v89 << 2);
                                u64 l0 = v90;
                                u64 l1 = t80;
                                u64 l2 = r6;
                                for (;;) {
                                    u32 v91 = At<u32>((void*)l0, 0x0);
                                    u64 t81 = (u64)(l1 - 0x4ull);
                                    At<u32>((void*)l2, 0x0) = v91;
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t81;
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v92 = At<u64>((void*)v26, 0x128);
                                m66 = v92;
                            }
                            u64 r7 = Fn_Free(m66);
                            u64 v93 = (u64)(s32)At<u32>((void*)v26, 0x120);
                            At<u64>((void*)v26, 0x128) = r6;
                            At<u32>((void*)v26, 0x124) = v86;
                            m71 = v93;
                            m70 = r6;
                            m68 = r7;
                        } else {
                            u64 v94 = At<u64>((void*)v26, 0x128);
                            m71 = v87;
                            m70 = v94;
                            m68 = m54;
                        }
                        u64 t82 = (u64)((u64)v86 - m71);
                        u64 m72;
                        if ((s64)(u64)v86 <= (s64)m71) {
                            m72 = m68;
                        } else {
                            u64 t83 = (u64)&((f32*)(m70))[m71];
                            u64 t84 = (u64)(t82 << 2);
                            u64 r8 = Fn_memset(t83, 0x0, t84);
                            m72 = r8;
                        }
                        m74 = m72;
                    }
                    At<u32>((void*)v26, 0x120) = v86;
                    u32 v95 = At<u32>((void*)v26, 0x10C);
                    u64 v96 = At<u64>(frame, 0x8);
                    m80 = v95;
                    m79 = v96;
                    m77 = m74;
                } else {
                    m80 = v86;
                    m79 = t7;
                    m77 = m54;
                }
                u64 v97 = (u64)(s32)At<u32>((void*)v26, 0x130);
                u32 m97;
                u64 m96;
                u64 m94;
                if ((u64)m80 != v97) {
                    At<u64>(frame, 0x8) = m79;
                    u64 m91;
                    if ((u64)m80 <= v97) {
                        m91 = m77;
                    } else {
                        u64 v98 = (u64)(s32)At<u32>((void*)v26, 0x134);
                        u64 m88;
                        u64 m87;
                        u64 m85;
                        if ((u64)m80 > v98) {
                            u64 t85 = (u64)((u64)m80 << 2);
                            u64 r9 = Fn__ZnamPKcPv(t85, G_71013B3A56, 0x0);
                            u64 v99 = (u64)(s32)At<u32>((void*)v26, 0x130);
                            u64 v100 = At<u64>((void*)v26, 0x138);
                            u64 m83;
                            if ((u32)v99 == 0) {
                                m83 = v100;
                            } else {
                                u64 t86 = (u64)(v99 << 2);
                                u64 l3 = v100;
                                u64 l4 = t86;
                                u64 l5 = r9;
                                for (;;) {
                                    u32 v101 = At<u32>((void*)l3, 0x0);
                                    u64 t87 = (u64)(l4 - 0x4ull);
                                    At<u32>((void*)l5, 0x0) = v101;
                                    if (l4 != 0x4ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = t87;
                                        u64 nl5 = (u64)((u64)l5 + 0x4);
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v102 = At<u64>((void*)v26, 0x138);
                                m83 = v102;
                            }
                            u64 r10 = Fn_Free(m83);
                            u64 v103 = (u64)(s32)At<u32>((void*)v26, 0x130);
                            At<u64>((void*)v26, 0x138) = r9;
                            At<u32>((void*)v26, 0x134) = m80;
                            m88 = v103;
                            m87 = r9;
                            m85 = r10;
                        } else {
                            u64 v104 = At<u64>((void*)v26, 0x138);
                            m88 = v97;
                            m87 = v104;
                            m85 = m77;
                        }
                        u64 t88 = (u64)((u64)m80 - m88);
                        u64 m89;
                        if ((s64)(u64)m80 <= (s64)m88) {
                            m89 = m85;
                        } else {
                            u64 t89 = (u64)&((f32*)(m87))[m88];
                            u64 t90 = (u64)(t88 << 2);
                            u64 r11 = Fn_memset(t89, 0x0, t90);
                            m89 = r11;
                        }
                        m91 = m89;
                    }
                    At<u32>((void*)v26, 0x130) = m80;
                    u32 v105 = At<u32>((void*)v26, 0x10C);
                    u64 v106 = At<u64>(frame, 0x8);
                    m97 = v105;
                    m96 = v106;
                    m94 = m91;
                } else {
                    m97 = m80;
                    m96 = m79;
                    m94 = m77;
                }
                if (!(m97 == 0)) {
                    u64 l6 = 0x0;
                    u64 l7 = 0x0;
                    for (;;) {
                        u64 v107 = self->mUnk2A8;
                        u64 t91 = (u64)(v107 + l6);
                        u64 v108 = At<u64>((void*)v26, 0x128);
                        u32 v109 = At<u32>((void*)t91, 0x4);
                        u64 t92 = (u64)&((f32*)(v108))[l7];
                        At<u32>((void*)t92, 0x0) = v109;
                        u64 v110 = self->mUnk2A8;
                        u64 v111 = At<u64>((void*)v26, 0x138);
                        u64 t93 = (u64)(v110 + l6);
                        u32 v112 = At<u32>((void*)t93, 0x1C);
                        u64 t94 = (u64)&((f32*)(v111))[l7];
                        At<u32>((void*)t94, 0x0) = v112;
                        u32 v113 = At<u32>((void*)v26, 0x10C);
                        if ((u64)((u64)l7 + 0x1) < (u64)v113) {
                            u64 nl6 = (u64)((u64)l6 + 0x20);
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v114 = (u32)At<u16>((void*)v26, 0x42);
                u32 t95 = (u32)(v114 | 0x1C00u);
                At<u16>((void*)v26, 0x42) = (u16)t95;
                u32 v115 = (u32)At<u8>((void*)m96, 0x5C);
                u32 t96 = (u32)(v115 & 0xFFFFFFFBu);
                At<u8>((void*)m96, 0x5C) = (u8)t96;
                m102 = m96;
                m100 = m94;
            } else {
                u32 v116 = (u32)At<u16>((void*)v26, 0x42);
                At<u32>((void*)v26, 0x10C) = 0x0;
                At<u32>((void*)v26, 0x120) = 0x0;
                u32 t97 = (u32)(v116 | 0x1C00u);
                At<u32>((void*)v26, 0x130) = 0x0;
                At<u16>((void*)v26, 0x42) = (u16)t97;
                m102 = t7;
                m100 = m54;
            }
            m106 = m102;
            m104 = m100;
        } else {
            m106 = t7;
            m104 = m54;
        }
        u32 v117 = At<u32>(self, 0x138);
        if (((v117 >> 21) & 1) == 0) {
            u64 t98 = (u64)((u64)(u64)self + 0x10B0ull);
            return Fn_memcpy(t98, (u8*)v26 + 0x8, 0x30);
        } else {
            if (((v117 >> 22) & 1) != 0) {
                f32 v118 = At<f32>((void*)v26, 0x14);
                f32 v119 = self->mUnk1138;
                f32 v120 = At<f32>((void*)v26, 0x24);
                f32 v121 = self->mUnk114C;
                u32 m111;
                if (((v117 >> 3) & 1) == 0) {
                    m111 = 0x0;
                } else {
                    u32 v122 = self->mUnk1190;
                    u64 m110;
                    if (((v117 >> 26) & 1) == 0) {
                        u64 m108;
                        if (v122 == 0x3u) {
                            f32 v123 = self->mUnkFEC;
                            f32 v124 = self->mUnkFE0;
                            f32 t99 = v123 - v124;
                            f32 v125 = self->mUnkFF0;
                            f32 v126 = self->mUnkFE4;
                            f32 v127 = self->mUnkFE8;
                            f32 t100 = v125 - v126;
                            f32 v128 = self->mUnkFF4;
                            f32 t101 = v128 - v127;
                            f32 t102 = t99 - t100;
                            f32 t103 = (t102 >= 0.0f) ? t100 : t99;
                            f32 t104 = t103 - t101;
                            f32 t105 = (t104 >= 0.0f) ? t101 : t103;
                            u64 t106 = (u64)((t105 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                            m108 = t106;
                        } else {
                            m108 = (u64)(u64)G_71013C2E88;
                        }
                        m110 = m108;
                    } else {
                        u64 m109;
                        if ((s32)v122 <= (s32)0x2u) {
                            m109 = (u64)(u64)G_71013C2E88;
                        } else {
                            f32 v129 = self->mUnkFEC;
                            f32 v130 = self->mUnkFE0;
                            f32 t107 = v129 - v130;
                            f32 v131 = self->mUnkFF0;
                            f32 v132 = self->mUnkFE4;
                            f32 v133 = self->mUnkFE8;
                            f32 t108 = v131 - v132;
                            f32 v134 = self->mUnkFF4;
                            f32 t109 = v134 - v133;
                            f32 t110 = t107 - t108;
                            f32 t111 = (t110 >= 0.0f) ? t108 : t107;
                            f32 t112 = t111 - t109;
                            f32 t113 = (t112 >= 0.0f) ? t109 : t111;
                            u64 t114 = (u64)((t113 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                            m109 = t114;
                        }
                        m110 = m109;
                    }
                    f32 v135 = At<f32>((void*)m110, 0xC);
                    f32 v136 = At<f32>((void*)m110, 0x0);
                    f32 t115 = v135 - v136;
                    f32 t116 = t115 + 0.5f;
                    u32 t117 = (u32)(__builtin_floorf(t116) != __builtin_floorf(t116) ? 0 : __builtin_floorf(t116) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t116) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t116));
                    u32 t118 = (u32)(t117 & 0x1u);
                    m111 = t118;
                }
                f32 t119 = v118 / v119;
                f32 t120 = v120 / v121;
                f32 m126;
                if (((v117 >> 7) & 1) != 0) {
                    u32 v137 = self->mUnk1190;
                    u64 m123;
                    if (((v117 >> 26) & 1) == 0) {
                        u64 m115;
                        if (v137 == 0x3u) {
                            f32 v138 = self->mUnkFEC;
                            f32 v139 = self->mUnkFE0;
                            f32 t121 = v138 - v139;
                            f32 v140 = self->mUnkFF0;
                            f32 v141 = self->mUnkFE4;
                            f32 v142 = self->mUnkFE8;
                            f32 t122 = v140 - v141;
                            f32 v143 = self->mUnkFF4;
                            f32 t123 = v143 - v142;
                            f32 t124 = t121 - t122;
                            f32 t125 = (t124 >= 0.0f) ? t122 : t121;
                            f32 t126 = t125 - t123;
                            f32 t127 = (t126 >= 0.0f) ? t123 : t125;
                            u64 t128 = (u64)((t127 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                            m115 = t128;
                        } else {
                            m115 = (u64)(u64)G_71013C2E88;
                        }
                        m123 = m115;
                    } else {
                        u64 m119;
                        if ((s32)v137 <= (s32)0x2u) {
                            m119 = (u64)(u64)G_71013C2E88;
                        } else {
                            f32 v144 = self->mUnkFEC;
                            f32 v145 = self->mUnkFE0;
                            f32 t129 = v144 - v145;
                            f32 v146 = self->mUnkFF0;
                            f32 v147 = self->mUnkFE4;
                            f32 v148 = self->mUnkFE8;
                            f32 t130 = v146 - v147;
                            f32 v149 = self->mUnkFF4;
                            f32 t131 = v149 - v148;
                            f32 t132 = t129 - t130;
                            f32 t133 = (t132 >= 0.0f) ? t130 : t129;
                            f32 t134 = t133 - t131;
                            f32 t135 = (t134 >= 0.0f) ? t131 : t133;
                            u64 t136 = (u64)((t135 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                            m119 = t136;
                        }
                        m123 = m119;
                    }
                    f32 v150 = At<f32>((void*)m123, 0x10);
                    f32 v151 = At<f32>((void*)m123, 0x4);
                    f32 t137 = v150 - v151;
                    f32 t138 = t119 + 0.5f;
                    f32 t139 = t137 + 0.5f;
                    f32 t140 = __builtin_floorf(t138);
                    u32 t141 = (u32)(__builtin_floorf(t139) != __builtin_floorf(t139) ? 0 : __builtin_floorf(t139) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t139) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t139));
                    f32 t142 = __builtin_floorf(t119);
                    f32 t143 = t142 + 0.5f;
                    f32 t144 = (m111 != 0x0u) ? t143 : t140;
                    f32 t145 = v119 * t144;
                    At<f32>((void*)v26, 0x14) = t145;
                    f32 m124;
                    if (((t141 >> 0) & 1) == 0) {
                        f32 t146 = t120 + 0.5f;
                        f32 t147 = __builtin_floorf(t146);
                        m124 = t147;
                    } else {
                        f32 t148 = __builtin_floorf(t120);
                        f32 t149 = t148 + 0.5f;
                        m124 = t149;
                    }
                    m126 = m124;
                } else {
                    f32 t150 = __builtin_floorf(t119);
                    f32 t151 = t119 + 0.5f;
                    f32 t152 = t150 + 0.5f;
                    f32 t153 = __builtin_floorf(t151);
                    f32 t154 = (m111 != 0x0u) ? t152 : t153;
                    f32 t155 = v119 * t154;
                    At<f32>((void*)v26, 0x14) = t155;
                    f32 t156 = t120 + 0.5f;
                    f32 t157 = __builtin_floorf(t156);
                    m126 = t157;
                }
                f32 v152 = self->mUnk114C;
                f32 t158 = m126 * v152;
                At<f32>((void*)v26, 0x24) = t158;
            }
            u64 v153 = At<u64>((void*)m106, 0x0);
            u64 v154 = At<u64>((void*)m106, 0x8);
            u64 v155 = At<u64>((void*)m106, 0x10);
            u64 v156 = At<u64>((void*)m106, 0x18);
            u64 v157 = At<u64>((void*)v26, 0x8);
            u64 v158 = At<u64>((void*)v26, 0x10);
            u64 v159 = At<u64>((void*)v26, 0x18);
            u64 v160 = At<u64>((void*)v26, 0x20);
            u64 v161 = At<u64>((void*)v26, 0x28);
            u64 v162 = At<u64>((void*)v26, 0x30);
            v4f t159 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v157), vcreate_u64(v158))), 0);
            v4f t160 = vfmaq_laneq_f32(t159, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v157), vcreate_u64(v158))), 1);
            v4f t161 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v159), vcreate_u64(v160))), 0);
            v4f t162 = vfmaq_laneq_f32(t161, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v159), vcreate_u64(v160))), 1);
            v4f t163 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 0);
            v4f t164 = vfmaq_laneq_f32(t163, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 1);
            v4f t165 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v157), vcreate_u64(v158))), 3);
            v4f t166 = vsetq_lane_f32(vgetq_lane_f32(t165, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t167 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v159), vcreate_u64(v160))), 3);
            v4f t168 = vsetq_lane_f32(vgetq_lane_f32(t167, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t169 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 3);
            v4f t170 = vsetq_lane_f32(vgetq_lane_f32(t169, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v163 = At<u64>((void*)m106, 0x20);
            u64 v164 = At<u64>((void*)m106, 0x28);
            v4f t171 = vfmaq_laneq_f32(t160, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v163), vcreate_u64(v164))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v157), vcreate_u64(v158))), 2);
            v4f t172 = vfmaq_laneq_f32(t162, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v163), vcreate_u64(v164))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v159), vcreate_u64(v160))), 2);
            v4f t173 = vfmaq_laneq_f32(t164, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v163), vcreate_u64(v164))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 2);
            v4f t174 = vaddq_f32(t166, t171);
            v4f t175 = vaddq_f32(t168, t172);
            self->mUnk10B0 = vgetq_lane_u64(vreinterpretq_u64_f32(t174), 0);
            self->mUnk10B8 = vgetq_lane_u64(vreinterpretq_u64_f32(t174), 1);
            v4f t176 = vaddq_f32(t170, t173);
            self->mUnk10C0 = vgetq_lane_u64(vreinterpretq_u64_f32(t175), 0);
            self->mUnk10C8 = vgetq_lane_u64(vreinterpretq_u64_f32(t175), 1);
            self->mUnk10D0 = vgetq_lane_u64(vreinterpretq_u64_f32(t176), 0);
            self->mUnk10D8 = vgetq_lane_u64(vreinterpretq_u64_f32(t176), 1);
            return m104;
        }
    }
}
