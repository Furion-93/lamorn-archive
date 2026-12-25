// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013C3CF8[] __asm__("g_71013C3CF8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101783300[] __asm__("g_7101783300");
extern u8 G_7101823AB8[] __asm__("g_7101823AB8") __attribute__((aligned(8)));
u64 Fn_7100B64914(void*, void*) __asm__("Fn_7100B64914");
void Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
Result Fn_Init5DA6B0(void*, void*) __asm__("_Z10Init5DA6B0P9Obj5DA6B0Ph");
u64 Fn_IsVisible(void*, u64, void*) __asm__("_Z9IsVisiblePK10CullObjectPK12CullFrustumsPK16CullBoundsSource");

struct ObjFD6748 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x1A];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x38];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x50];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x30];
    u8 mUnk198;  // 0x198
    u8 mUnk199;  // 0x199
    u8 mUnk19A;  // 0x19A
    u8 mPad19B[0x1];
    u32 mUnk19C;  // 0x19C
};

u64 InitFD6748(ObjFD6748* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100FD6748
u64 InitFD6748(ObjFD6748* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a3, 0x28);
    u64 r0 = Fn_IsVisible(self, v0, (u8*)self + 0x50);
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x4u : 0x0u);
    u32 t1 = (u32)(v1 & 0xFFFFFFFBu);
    u32 t2 = (u32)(t1 | t0);
    self->mUnk35 = (u8)t2;
    u64 m45;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m45 = r0;
    } else {
        u64 m13;
        u64 m11;
        if (((v1 >> 1) & 1) != 0) {
            m13 = (u64)(u64)G_7101783300;
            m11 = r0;
        } else {
            u32 t3 = (u32)(t2 | 0x2u);
            At<u8>(frame, 0x5C) = 0x0;
            self->mUnk35 = (u8)t3;
            At<void*>(frame, 0x40) = (u8*)self + 0x50;
            At<void*>(frame, 0x48) = (u8*)self + 0xB0;
            u64 v2 = (u64)(s32)self->mUnkE8;
            At<void*>(frame, 0x30) = (G_7101783300 + 0x10);
            At<u64>(frame, 0x38) = (u64)(u64)a1;
            u64 m10;
            u64 m8;
            if ((u32)v2 != 0) {
                u64 v3 = self->mUnkF0;  // warm 1
                u64 t4 = (u64)(v2 << 3);  // warm 1
                u64 m7;  // warm 1
                u64 m4;  // warm 1
                u64 l0 = v3;  // warm 1
                u64 l1 = t4;  // warm 1
                for (;;) {  // warm 1
                    u64 v4 = At<u64>((void*)l0, 0x0);  // warm 1
                    u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
                    u64 v6 = At<u64>((void*)v5, 0x48);  // warm 1
                    u64 r1 = ((u64 (*)(u64, void*, void*))v6)(v4, a1, (frame + 0x30));  // warm 1
                    u64 t5 = (u64)(l1 - 0x8ull);  // warm 1
                    u64 v7 = At<u64>(G_7101823AB8, 0);  // warm 1
                    if (l1 == 0x8ull) {  // warm 1
                        m7 = v7;  // warm 1
                        m4 = r1;  // warm 1
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x8);  // cold
                        u64 nl1 = t5;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    }
                }
                m10 = m7;  // cold
                m8 = m4;  // cold
            } else {
                m10 = (u64)(u64)G_7101783300;
                m8 = r0;
            }
            m13 = m10;
            m11 = m8;
        }
        u32 v8 = At<u32>(a4, 0x8);
        u32 t6 = (u32)(v8 | 0x9u);
        At<u32>(a4, 0x8) = t6;
        u32 v9 = self->mUnk19C;
        if (v9 != 0) {
            self->mUnk19C = 0x0;  // cold
            self->mUnk199 = 0x1;  // cold
            u32 v10 = At<u32>(a4, 0x8);  // cold
            u32 t7 = (u32)(v10 | 0x10u);  // cold
            At<u32>(a4, 0x8) = t7;  // cold
            u32 v11 = (u32)self->mUnk198;  // cold
            if (v11 != 0) {  // cold
                u32 v12 = (u32)self->mUnk90;  // cold
                if (!(v12 == 0)) {  // cold
                    u64 v13 = self->mUnkA8;  // cold
                    if (!(v13 == 0)) {  // cold
                        self->mUnk199 = 0x0;  // cold
                    }
                }
            }
        } else {
            u32 v14 = (u32)self->mUnk199;
            if (!(v14 == 0)) {
                u32 t8 = (u32)(t6 | 0x10u);
                At<u32>(a4, 0x8) = t8;
                u32 v15 = (u32)self->mUnk198;
                if (v15 != 0) {
                    u32 v16 = (u32)self->mUnk90;  // cold
                    if (!(v16 == 0)) {  // cold
                        u64 v17 = self->mUnkA8;  // cold
                        if (!(v17 == 0)) {  // cold
                            self->mUnk199 = 0x0;  // cold
                        }
                    }
                }
            }
        }
        At<u8>(frame, 0x5C) = 0x0;
        At<void*>(frame, 0x30) = (u8*)m13 + 0x10;
        At<u64>(frame, 0x38) = (u64)(u64)a1;
        u64 v18 = (u64)(s32)self->mUnkF8;
        At<void*>(frame, 0x40) = (u8*)self + 0x50;
        At<void*>(frame, 0x48) = (u8*)self + 0xB0;
        u64 m28;
        if ((u32)v18 != 0) {
            u64 v19 = self->mUnk100;  // cold
            u64 t9 = (u64)(v18 << 3);  // cold
            u64 m25;  // cold
            u64 l2 = m11;  // cold
            u64 l3 = v19;  // cold
            u64 l4 = t9;  // cold
            for (;;) {  // cold
                u64 v20 = At<u64>((void*)l3, 0x0);  // cold
                u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0x50);  // cold
                u64 r2 = ((u64 (*)(u64, void*, void*, void*))v22)(v20, a1, a3, (frame + 0x30));  // cold
                u64 t10 = (u64)(l4 - 0x8ull);  // cold
                if (l4 == 0x8ull) {  // cold
                    m25 = r2;  // cold
                    break;
                } else {
                    u64 nl2 = r2;  // cold
                    u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                    u64 nl4 = t10;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;
                }
            }
            m28 = m25;  // cold
        } else {
            m28 = m11;
        }
        u32 v23 = (u32)self->mUnk90;
        if (!(v23 == 0)) {
            u64 v24 = self->mUnkA8;
            if (!(v24 == 0)) {
                u64 v25 = At<u64>((void*)v24, 0x50);
                u32 v26 = (u32)At<u8>((void*)v25, 0x9);
                if (((v26 >> 1) & 1) != 0) {
                    u32 v27 = At<u32>(a4, 0x8);  // cold
                    u32 t11 = (u32)(v27 | 0x4u);  // cold
                    At<u32>(a4, 0x8) = t11;  // cold
                    if (!(((v26 >> 2) & 1) == 0)) {  // cold
                        u32 v28 = At<u32>(a4, 0x8);  // cold
                        u32 t12 = (u32)(v28 | 0x2u);  // cold
                        At<u32>(a4, 0x8) = t12;  // cold
                    }
                } else {
                    if (((v26 >> 2) & 1) != 0) {
                        u32 v29 = At<u32>(a4, 0x8);  // cold
                        u32 t13 = (u32)(v29 | 0x2u);  // cold
                        At<u32>(a4, 0x8) = t13;  // cold
                    }
                }
            }
        }
        u32 v30 = (u32)At<u8>(a3, 0x79);
        u64 m42;
        if (((v30 >> 0) & 1) != 0) {
            m42 = m28;
        } else {
            u64 v31 = self->mUnk50;
            u64 v32 = At<u64>((void*)v31, 0x10);
            u64 r3 = ((u64 (*)(void*))v32)((u8*)self + 0x50);
            f32 v33 = At<f32>((void*)r3, 0x0);
            f32 v34 = At<f32>((void*)r3, 0x4);
            f32 v35 = At<f32>((void*)r3, 0x8);
            f32 v36 = At<f32>((void*)r3, 0xC);
            f32 t14 = v36 - v33;
            f32 v37 = At<f32>((void*)r3, 0x10);
            f32 v38 = At<f32>((void*)r3, 0x14);
            f32 t15 = v37 - v34;
            f32 t16 = v38 - v35;
            f32 t17 = t14 - t15;
            f32 t18 = (t17 >= 0.0f) ? t15 : t14;
            f32 t19 = t18 - t16;
            f32 t20 = (t19 >= 0.0f) ? t16 : t18;
            if (t20 < 0.0f) {
                u64 v39 = At<u64>((void*)r3, 0x0);  // cold
                u64 v40 = At<u64>((void*)r3, 0x8);  // cold
                u64 v41 = At<u64>((void*)r3, 0x10);  // cold
                At<u64>(frame, 0x20) = v40;  // cold
                At<u64>(frame, 0x28) = v41;  // cold
                At<u64>(frame, 0x18) = v39;  // cold
            } else {
                v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 v42 = self->mUnk68;
                u64 v43 = self->mUnk70;
                v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v38, vdupq_n_f32(0), 0), 0), t21, 0);
                f64 v44 = At<f64>((void*)r3, 0x0);
                u64 v45 = self->mUnk78;
                u64 v46 = self->mUnk80;
                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v35, vdupq_n_f32(0), 0), 0), t21, 0);
                f64 v47 = At<f64>((void*)r3, 0xC);
                v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0))), 1));
                u64 v48 = self->mUnk58;
                u64 v49 = self->mUnk60;
                v4f t25 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0))), 1));
                v4f t26 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), t24);
                v4f t27 = vmulq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
                v4f t28 = vmulq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))));
                v4f t29 = vmulq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
                v4f t30 = vmulq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
                v4f t31 = vmulq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))));
                v4f t32 = vminq_f32(t29, t26);
                v4f t33 = vmaxq_f32(t29, t26);
                v4f t34 = vminq_f32(t30, t27);
                v4f t35 = vmaxq_f32(t30, t27);
                v4f t36 = vminq_f32(t31, t28);
                v4f t37 = vmaxq_f32(t31, t28);
                v4f t38 = vextq_f32(t32, t32, 2);
                v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t32)), vdup_n_f32(0));
                v4f t40 = vextq_f32(t33, t33, 2);
                v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t33)), vdup_n_f32(0));
                v4f t42 = vextq_f32(t34, t34, 2);
                v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t34)), vdup_n_f32(0));
                v4f t45 = vextq_f32(t35, t35, 2);
                v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t35)), vdup_n_f32(0));
                v4f t48 = vextq_f32(t36, t36, 2);
                v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t36)), vdup_n_f32(0));
                v4f t51 = vextq_f32(t37, t37, 2);
                v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t37)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vzip1_f32(vget_low_f32(t43), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vzip1_f32(vget_low_f32(t46), vget_low_f32(t52)), vdup_n_f32(0));
                At<f64>(frame, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                At<f32>(frame, 0x20) = vgetq_lane_f32(t55, 0);
                At<f64>(frame, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
                At<f32>(frame, 0x2C) = vgetq_lane_f32(t57, 0);
            }
            u64 v50 = At<u64>(frame, 0x18);
            u64 v51 = At<u64>(frame, 0x20);
            At<u8>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x54) = 0x0;
            At<void*>(frame, 0x30) = self;
            At<u64>(frame, 0x38) = v50;
            u64 v52 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x40) = v51;
            At<u64>(frame, 0x48) = v52;
            Fn_AddScratchRecord((u8*)a4 + 0xD8, (frame + 0x30));
            u32 v53 = (u32)self->mUnk19A;
            if (v53 == 0) {
                u64 v54 = At<u64>(a1, 0x108);
                new ((frame + 0x0)) Result(Fn_Init5DA6B0((frame + 0x18), (u8*)v54 + 0x18));
            } else {
                At<u64>(frame, 0x0) = 0xC97423F0C97423F0;
                At<u32>(frame, 0x8) = 0xC97423F0;
                u64 v55 = At<u64>(G_71013C3CF8, 0);
                u32 v56 = At<u32>(G_71013C3CF8, 0x8);
                At<u64>(frame, 0xC) = v55;
                At<u32>(frame, 0x14) = v56;
            }
            u64 v57 = At<u64>(frame, 0x10);
            At<u32>(frame, 0x30) = 0x20000;
            u64 v58 = At<u64>(frame, 0x0);
            u64 v59 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x44) = v57;
            At<u64>(frame, 0x34) = v58;
            At<u64>(frame, 0x3C) = v59;
            u64 v60 = self->mUnk158;
            u64 v61 = self->mUnk160;
            At<u64>(frame, 0x50) = v60;
            At<u64>(frame, 0x58) = v61;
            u64 r6 = Fn_7100B64914(a4, (frame + 0x30));
            m42 = r6;
        }
        m45 = m42;
    }
    return m45;
}
