// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only s2..s4 at InvertMatrix34 differ (no float arguments: the original leaves the caller's values there).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_7101823938[] __asm__("g_7101823938") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71018268FC[] __asm__("g_71018268FC");
extern f32 G_7101826910 __asm__("g_7101826910");
extern ENGINE_API u8 G_7101826914[] __asm__("g_7101826914");
extern u8 G_7101831E84[] __asm__("g_7101831E84") __attribute__((aligned(4)));
u64 Fn_7100588578(u64) __asm__("Fn_7100588578");
u64 Fn_71008496AC(void*, u64) __asm__("Fn_71008496AC");
u64 Fn_7100DB3C24(u64, void*, u64, f32, f32) __asm__("Fn_7100DB3C24");
u64 Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
u64 Fn_GetB84670(u64, u64) __asm__("_Z9GetB84670P9ObjB84670mf");
Floats2f Fn_Init1544D4(void*, void*, void*) __asm__("_Z10Init1544D4P9Obj1544D4PhS1_");
void Fn_InitB61778(void*, void*) __asm__("_Z10InitB61778P9ObjB61778m");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj101E9FC {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xB];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x4];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x4];
    f32 mUnk6C;  // 0x6C
    u8 mPad70[0xC];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x44];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x8];
    f32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    f32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u8 mPad120[0x40];
    u64 mUnk160;  // 0x160
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x8];
    f32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    f32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u8 mPad190[0x40];
    u64 mUnk1D0;  // 0x1D0
    f32 mUnk1D8;  // 0x1D8
    f32 mUnk1DC;  // 0x1DC
    u64 mUnk1E0;  // 0x1E0
    u32 mUnk1E8;  // 0x1E8
    f32 mUnk1EC;  // 0x1EC
    f32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x4C];
    f32 mUnk244;  // 0x244
    f32 mUnk248;  // 0x248
    f32 mUnk24C;  // 0x24C
    f32 mUnk250;  // 0x250
    f32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    u32 mUnk260;  // 0x260
    u8 mUnk264;  // 0x264
    u8 mUnk265;  // 0x265
    u8 mUnk266;  // 0x266
    u8 mPad267[0x5];
    u32 mUnk26C;  // 0x26C
};

u64 Init101E9FC(Obj101E9FC* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x710101E9FC
u64 Init101E9FC(Obj101E9FC* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 loc30[0x80];
    alignas(16) u8 loc0[0x30];
    new ((loc30 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x84));
    u32 v0 = (u32)At<u8>(G_7101831E84, 0);
    if (v0 == 0) {
        At<u32>(self, 0x240) = 0x0;
        At<u64>(self, 0x238) = 0x0;
    } else {
        u64 v1 = At<u64>(loc30, 0x0);
        u64 v2 = At<u64>(loc30, 0x8);
        u64 v3 = At<u64>(loc30, 0x10);
        u64 v4 = At<u64>(loc30, 0x18);
        u64 v5 = At<u64>(loc30, 0x20);
        u64 v6 = At<u64>(loc30, 0x28);
        u32 v7 = At<u32>(a2, 0x5A0);
        v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
        v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
        v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t4 = vzip1q_f32(t0, t2);
        v4f t5 = vzip2q_f32(t0, t2);
        v4f t6 = vzip1q_f32(t1, t3);
        v4f t7 = vzip2q_f32(t1, t3);
        f64 v8 = At<f64>(a2, 0x598);
        v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)), 0);
        v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)), 1);
        f64 t10 = __builtin_bit_cast(f64, (u64)v7);
        v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
        v4f t12 = vaddq_f32(t7, t11);
        At<f64>(self, 0x238) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
        At<f32>(self, 0x240) = vgetq_lane_f32(t12, 2);
    }
    u64 v9 = self->mUnkF0;
    self->mUnk160 = v9;
    f32 v10 = self->mUnkF8;
    u64 v11 = At<u64>(self, 0xFC);
    self->mUnk168 = v10;
    f32 v12 = self->mUnk104;
    At<u64>(self, 0x16C) = v11;
    self->mUnk174 = v12;
    u64 v13 = self->mUnk108;
    u64 v14 = self->mUnk110;
    f32 v15 = self->mUnk118;
    self->mUnk178 = v13;
    self->mUnk180 = v14;
    u64 v16 = (u64)(s32)self->mUnk11C;
    self->mUnk188 = v15;
    u32 m4;
    if ((u32)v16 == 0) {
        m4 = 0x0;  // cold
    } else {
        u64 t13 = (u64)((u64)((u64)self + 0x120) + (v16 << 2));
        f32 l0 = v15;
        u64 l1 = (u64)((u64)self + 0x120);
        for (;;) {
            f32 v17 = At<f32>((void*)l1, 0x0);
            At<f32>((void*)l1, 0x70) = v17;
            if ((u64)((u64)l1 + 0x4) != t13) {
                f32 nl0 = v17;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u32 v18 = self->mUnk11C;
        m4 = v18;
    }
    u64 v19 = At<u64>(G_7101823938, 0);
    u64 v20 = self->mUnk58;
    self->mUnk18C = m4;
    self->mUnk1E8 = 0x2A0;
    f32 v21 = self->mUnk6C;
    self->mUnk260 = 0x0;
    self->mUnk1EC = v21;
    f32 v22 = self->mUnk7C;
    f32 v23 = self->mUnk80;
    f32 t14 = -(v23);
    f32 t15 = -(v22);
    self->mUnk1DC = t14;
    self->mUnk1D8 = t15;
    f32 v24 = At<f32>((void*)v19, 0x0);
    f32 v25 = At<f32>(G_71018268FC, 0);
    u64 v26 = At<u64>(self, 0x74);
    self->mUnk1D0 = v20;
    self->mUnk1E0 = v26;
    u32 v27 = self->mUnk64;
    self->mUnk1F0 = v24;
    f32 v28 = At<f32>(G_71018268FC, 0x4);
    self->mUnk258 = v25;
    self->mUnk1F4 = v27;
    u64 v29 = self->mUnk40;
    self->mUnk25C = v28;
    if (!(v29 == 0)) {
        u64 v30 = At<u64>((void*)v29, 0x0);
        f32 m6;
        if (v30 == 0) {
            m6 = 0.0f;  // warm 1
        } else {
            f32 v31 = At<f32>((void*)v30, 0x28);
            m6 = v31;
        }
        self->mUnk244 = m6;
        u64 v32 = At<u64>((void*)v29, 0x0);
        f32 m7;
        if (v32 == 0) {
            m7 = 1.0f;
        } else {
            f32 v33 = At<f32>((void*)v32, 0x2C);
            m7 = v33;
        }
        self->mUnk248 = m7;
        f32 v34 = At<f32>((void*)v29, 0x38);
        f32 v35 = At<f32>((void*)v29, 0x3C);
        f32 t16 = v34 - v35;
        self->mUnk24C = t16;
        f32 v36 = At<f32>((void*)v29, 0x3C);
        f32 t17 = 1.0f - v36;
        f32 t18 = 1.0f / v36;
        f32 t19 = (t17 >= 0.0f) ? 1.0f : t18;
        self->mUnk250 = t19;
    }
    f32 v37 = self->mUnk168;
    f32 t20 = v37 * 100.0f;
    u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);
    self->mUnk264 = (u8)t21;
    At<u32>(self, 0x267) = 0x1010101;
    f32 v38 = G_7101826910;
    self->mUnk254 = v38;
    f32 t22 = v38 * 100.0f;
    u32 t23 = (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22);
    self->mUnk265 = (u8)t23;
    u64 v39 = self->mUnkE8;
    self->mUnk26C = 0x0;
    u32 v40 = At<u32>(G_7101826914, 0);
    self->mUnk266 = (u8)v40;
    u32 v41 = (u32)self->mUnk34;
    u64 v42 = At<u64>((void*)v39, 0x8);
    u32 v43 = At<u32>((void*)v39, 0x594);
    At<u32>((void*)v42, 0x374) = v41;
    u64 v44 = (u64)(s32)At<u32>((void*)v42, 0x3B0);
    At<u32>((void*)v42, 0x364) = v43;
    if (!((u32)v44 == 0)) {
        u64 v45 = At<u64>((void*)v42, 0x3B8);
        u64 t24 = (u64)&((Stride<16>*)(v45))[v44];
        f32 l2 = t22;
        f32 l3 = 100.0f;
        u64 l4 = v45;
        for (;;) {
            u64 v46 = At<u64>((void*)l4, 0x8);
            u32 m12;
            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m12 = t26;
            if ((s32)m12 <= (s32)0x0u) {
                u64 v47 = At<u64>((void*)l4, 0x8);
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64, f32, f32, f32, f32, f32))v49)(v47, l2, l3, 0.0f, 0.0f, 0.0f);
            }
            if ((u64)((u64)l4 + 0x10) != t24) {
                l4 = (u64)((u64)l4 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
    At<u32>((void*)v42, 0x3B0) = 0x0;
    Floats2f r2 = Fn_Init1544D4((u8*)v42 + 0x8, (u8*)self + 0x58, (u8*)self + 0x160);
    f32 v50 = At<f32>((void*)v42, 0x4C);
    At<f32>((void*)v42, 0x3C0) = v50;
    u64 v51 = At<u64>((void*)v39, 0x20);
    u64 v52 = At<u64>((void*)v39, 0x8);
    u64 r3 = Fn_7100DB3C24(v51, (u8*)self + 0x160, v52, v50, r2.f1);
    u64 v53 = self->mUnk48;
    u64 m51;
    if (v53 == 0) {
        m51 = r3;
    } else {
        u64 v54 = self->mUnk40;
        if (!(v54 == 0)) {
            u32 v55 = (u32)At<u8>((void*)v54, 0x30);
            if (v55 == 0) {
                u64 v56 = At<u64>((void*)v54, 0x18);  // warm 1
                u64 v57 = (u64)(s32)At<u32>((void*)v54, 0x10);  // warm 1
                u64 r4 = Fn_GetB84670(v56, v57);  // warm 1
                if (!((((u32)r4 >> 0) & 1) == 0)) {  // warm 1
                    u32 v58 = At<u32>((void*)v54, 0x20);  // warm 1
                    u32 v59 = At<u32>((void*)v54, 0x34);  // warm 1
                    u32 m24;  // warm 1
                    u64 m22;  // warm 1
                    if (v58 == v59) {  // warm 1
                        m24 = v59;  // warm 1
                        m22 = r4;  // warm 1
                    } else {
                        u32 m21;  // warm 1
                        u64 m19;  // warm 1
                        if (v58 >= v59) {  // warm 1
                            m21 = v59;  // warm 1
                            m19 = r4;  // warm 1
                        } else {
                            u64 t29 = (u64)(s32)v59;  // warm 1
                            u64 r5 = Fn_71008496AC((u8*)v54 + 0x20, t29);  // warm 1
                            u32 v60 = At<u32>((void*)v54, 0x34);  // warm 1
                            m21 = v60;  // warm 1
                            m19 = r5;  // warm 1
                        }
                        At<u32>((void*)v54, 0x20) = v59;  // warm 1
                        m24 = m21;  // warm 1
                        m22 = m19;  // warm 1
                    }
                    if (!((s32)m24 < (s32)0x1u)) {  // warm 1
                        u64 l5 = m22;  // warm 1
                        u64 l6 = 0x0;  // warm 1
                        u64 l7 = 0x0;  // warm 1
                        for (;;) {  // warm 1
                            u64 v61 = At<u64>((void*)v54, 0x18);  // warm 1
                            u64 t30 = (u64)(v61 + l6);  // warm 1
                            u64 r6 = Fn_7100588578(t30);  // warm 1
                            u64 v62 = At<u64>((void*)r6, 0x8);  // warm 1
                            u64 v63 = At<u64>((void*)v54, 0x28);  // warm 1
                            u64 t31 = (u64)&((u64*)(v63))[l7];  // warm 1
                            At<u64>((void*)t31, 0x0) = v62;  // warm 1
                            u64 v64 = (u64)(s32)At<u32>((void*)v54, 0x34);  // warm 1
                            if ((s64)(u64)((u64)l7 + 0x1) < (s64)v64) {  // warm 1
                                u64 nl5 = r6;  // warm 1
                                u64 nl6 = (u64)((u64)l6 + 0x10);  // warm 1
                                u64 nl7 = (u64)((u64)l7 + 0x1);  // warm 1
                                l5 = nl5;  // warm 1
                                l6 = nl6;  // warm 1
                                l7 = nl7;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    At<u8>((void*)v54, 0x30) = 0x1;  // warm 1
                }
            }
        }
        Fn_InitB61778(a4, (u8*)self + 0x38);
        u64 v65 = self->mUnkC8;
        u64 v66 = self->mUnkD0;
        At<u8>(loc0, 0x20) = 0x0;
        At<u64>(loc0, 0x24) = 0x0;
        At<void*>(loc0, 0x0) = self;
        At<u64>(loc0, 0x8) = v65;
        u64 v67 = self->mUnkD8;
        At<u64>(loc0, 0x10) = v66;
        At<u64>(loc0, 0x18) = v67;
        u64 r8 = Fn_AddScratchRecord((u8*)a4 + 0x58, (loc0 + 0x0));
        m51 = r8;
    }
    return m51;
}
