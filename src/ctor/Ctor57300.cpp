// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
void Fn_7100128CD4(void*, void*) __asm__("Fn_7100128CD4");
Result Fn_710015A42C(void*, u32) __asm__("Fn_710015A42C");
void Fn_Init1EBB18(void*, u32, void*) __asm__("_Z10Init1EBB18P9Obj1EBB18mm");
Pair2 Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
void Fn_OptionalRecordBuilder_End(void*, u64) __asm__("_ZN21OptionalRecordBuilder3EndEv");
void Fn_OptionalRecordVector_Reserve(void*, u32) __asm__("_ZN20OptionalRecordVector7ReserveEm");
void Fn_SlotCallables_InvokeAll(void*) __asm__("_ZN13SlotCallables9InvokeAllEv");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj57300 {
    u8 mData[1];
};

void Fn_7100057300(Obj57300* self, u8* a1, u64 a2) __asm__("Fn_7100057300");

// 0x7100057300
void Fn_7100057300(Obj57300* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x190];
    Fn_memset((frame + 0x78), 0x0, 0x104);
    At<u64>(frame, 0x17C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x184) = 0xFFFFFFFFFFFFFFFF;
    Fn_OptionalRecordVector_Reserve((frame + 0x80), 0x4);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    v4f t0 = vdupq_n_f32(-1.0f);
    u64 v4 = At<u64>(a1, 0x20);
    u64 v5 = At<u64>(a1, 0x28);
    v4f t1 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t2 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t3 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t4 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    v4f t5 = vzip1q_f32(t3, t1);
    v4f t6 = vzip2q_f32(t3, t1);
    v4f t7 = vzip1q_f32(t4, t2);
    v4f t8 = vzip2q_f32(t4, t2);
    v4f t9 = vnegq_f32(t5);
    v4f t10 = vfmaq_f32(t9, t0, t6);
    v4f t11 = vfmaq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t7);
    v4f t12 = vaddq_f32(t8, t11);
    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
    At<f32>(frame, 0x18) = vgetq_lane_f32(t12, 2);
    Pair2 p2 = Fn_OptionalRecordBuilder_Begin((frame + 0x78), (frame + 0x10));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    v4f m12;
    if ((((u32)a2 >> 0) & 1) != 0) {
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x3F800000;
        Fn_Init1EBB18((frame + 0x78), 0x0, (frame + 0x10));
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>(frame, 0x8);
        m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7)));
    } else {
        u32 v8 = At<u32>(frame, 0x7C);
        u32 m6;
        if (((v8 >> 5) & 1) != 0) {
            Fn_OptionalRecordBuilder_End((frame + 0x78), y2);
            u32 v9 = At<u32>(frame, 0x7C);
            m6 = v9;
        } else {
            m6 = v8;
        }
        u32 t13 = (u32)(m6 | 0x20u);
        u64 v10 = At<u64>(frame, 0x0);
        u64 v11 = At<u64>(frame, 0x8);
        At<u32>(frame, 0x180) = 0x1D;
        At<u32>(frame, 0x7C) = t13;
        u32 v12 = (u32)At<u8>(frame, 0xD4);
        At<u64>(frame, 0xC4) = 0x0;
        At<u64>(frame, 0xCC) = 0x0;
        if (!(v12 != 0)) {
            At<u8>(frame, 0xD4) = 0x1;
        }
        m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)));
    }
    u64 v13 = At<u64>(a1, 0x0);
    u64 v14 = At<u64>(a1, 0x8);
    u64 v15 = At<u64>(a1, 0x10);
    u64 v16 = At<u64>(a1, 0x18);
    u64 v17 = At<u64>(a1, 0x20);
    u64 v18 = At<u64>(a1, 0x28);
    v4f t14 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t15 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t16 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
    v4f t17 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
    v4f t18 = vzip1q_f32(t16, t14);
    v4f t19 = vzip2q_f32(t16, t14);
    v4f t20 = vzip1q_f32(t17, t15);
    v4f t21 = vzip2q_f32(t17, t15);
    v4f t22 = vfmaq_f32(t18, m12, t19);
    v4f t23 = vfmaq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t20);
    v4f t24 = vaddq_f32(t21, t23);
    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);
    At<f32>(frame, 0x18) = vgetq_lane_f32(t24, 2);
    Pair2 p5 = Fn_OptionalRecordBuilder_Begin((frame + 0x78), (frame + 0x10));
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    if ((((u32)a2 >> 0) & 1) != 0) {
        At<u64>(frame, 0x10) = 0x3F800000;
        At<u64>(frame, 0x18) = 0x3F800000;
        Fn_Init1EBB18((frame + 0x78), 0x0, (frame + 0x10));
    } else {
        u32 v19 = At<u32>(frame, 0x7C);
        u32 m21;
        if (((v19 >> 5) & 1) != 0) {
            Fn_OptionalRecordBuilder_End((frame + 0x78), y5);
            u32 v20 = At<u32>(frame, 0x7C);
            m21 = v20;
        } else {
            m21 = v19;
        }
        u32 t25 = (u32)(m21 | 0x20u);
        At<u32>(frame, 0x180) = 0x1D;
        At<u32>(frame, 0x7C) = t25;
        u32 v21 = (u32)At<u8>(frame, 0xD4);
        At<u64>(frame, 0xC4) = 0x3F800000;
        At<u64>(frame, 0xCC) = 0x0;
        if (!(v21 != 0)) {
            At<u8>(frame, 0xD4) = 0x1;
        }
    }
    u64 v22 = At<u64>(a1, 0x0);
    u64 v23 = At<u64>(a1, 0x8);
    u64 v24 = At<u64>(a1, 0x10);
    u64 v25 = At<u64>(a1, 0x18);
    u64 v26 = At<u64>(a1, 0x20);
    u64 v27 = At<u64>(a1, 0x28);
    v4f t26 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t27 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t28 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));
    v4f t29 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));
    v4f t30 = vzip1q_f32(t28, t26);
    v4f t31 = vzip2q_f32(t28, t26);
    v4f t32 = vzip1q_f32(t29, t27);
    v4f t33 = vzip2q_f32(t29, t27);
    v4f t34 = vsubq_f32(t31, t30);
    v4f t35 = vfmaq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t32);
    v4f t36 = vaddq_f32(t33, t35);
    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
    At<f32>(frame, 0x18) = vgetq_lane_f32(t36, 2);
    Pair2 p8 = Fn_OptionalRecordBuilder_Begin((frame + 0x78), (frame + 0x10));
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    if ((((u32)a2 >> 0) & 1) != 0) {
        At<u64>(frame, 0x10) = 0x3F80000000000000;
        At<u64>(frame, 0x18) = 0x3F800000;
        Fn_Init1EBB18((frame + 0x78), 0x0, (frame + 0x10));
    } else {
        u32 v28 = At<u32>(frame, 0x7C);
        u32 m35;
        if (((v28 >> 5) & 1) != 0) {
            Fn_OptionalRecordBuilder_End((frame + 0x78), y8);
            u32 v29 = At<u32>(frame, 0x7C);
            m35 = v29;
        } else {
            m35 = v28;
        }
        u32 t37 = (u32)(m35 | 0x20u);
        At<u32>(frame, 0x180) = 0x1D;
        At<u32>(frame, 0x7C) = t37;
        u32 v30 = (u32)At<u8>(frame, 0xD4);
        At<u64>(frame, 0xC4) = 0x3F80000000000000;
        At<u64>(frame, 0xCC) = 0x0;
        if (!(v30 != 0)) {
            At<u8>(frame, 0xD4) = 0x1;
        }
    }
    u64 v31 = At<u64>(a1, 0x0);
    u64 v32 = At<u64>(a1, 0x8);
    u64 v33 = At<u64>(a1, 0x10);
    u64 v34 = At<u64>(a1, 0x18);
    u64 v35 = At<u64>(a1, 0x20);
    u64 v36 = At<u64>(a1, 0x28);
    v4f t38 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t39 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t40 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))));
    v4f t41 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))));
    v4f t42 = vzip1q_f32(t40, t38);
    v4f t43 = vzip2q_f32(t40, t38);
    v4f t44 = vzip1q_f32(t41, t39);
    v4f t45 = vzip2q_f32(t41, t39);
    v4f t46 = vaddq_f32(t43, t42);
    v4f t47 = vfmaq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t44);
    v4f t48 = vaddq_f32(t45, t47);
    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
    At<f32>(frame, 0x18) = vgetq_lane_f32(t48, 2);
    Pair2 p11 = Fn_OptionalRecordBuilder_Begin((frame + 0x78), (frame + 0x10));
    u64 r11 = p11.x;
    u64 y11 = p11.y;
    if ((((u32)a2 >> 0) & 1) != 0) {
        At<u64>(frame, 0x10) = 0x3F8000003F800000;
        At<u64>(frame, 0x18) = 0x3F800000;
        Fn_Init1EBB18((frame + 0x78), 0x0, (frame + 0x10));
    } else {
        u32 v37 = At<u32>(frame, 0x7C);
        u32 m49;
        if (((v37 >> 5) & 1) != 0) {
            Fn_OptionalRecordBuilder_End((frame + 0x78), y11);
            u32 v38 = At<u32>(frame, 0x7C);
            m49 = v38;
        } else {
            m49 = v37;
        }
        u32 t49 = (u32)(m49 | 0x20u);
        At<u32>(frame, 0x180) = 0x1D;
        At<u32>(frame, 0x7C) = t49;
        u32 v39 = (u32)At<u8>(frame, 0xD4);
        At<u64>(frame, 0xC4) = 0x3F8000003F800000;
        At<u64>(frame, 0xCC) = 0x0;
        if (!(v39 != 0)) {
            At<u8>(frame, 0xD4) = 0x1;
        }
    }
    new ((frame + 0x10)) Result(Fn_710015A42C((frame + 0x78), 0x0));
    if (!((u64)(u64)((frame + 0x10)) == (u64)(u64)self)) {
        u32 v40 = (u32)At<u8>(frame, 0x70);
        if (v40 == 0) {
            Fn_SlotCallables_InvokeAll(self);
        } else {
            Fn_7100128CD4(self, (frame + 0x10));
        }
    }
    u32 v41 = (u32)At<u8>(frame, 0x70);
    if (!(v41 == 0)) {
        u32 v42 = At<u32>(frame, 0x10);
        if (!((s32)v42 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(frame + 0x18);
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(frame + 0x18);
            for (;;) {
                u64 v43 = At<u64>((void*)l2, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x0);
                ((void (*)(u64))v44)(l0);
                u64 v45 = (u64)(s32)At<u32>(frame, 0x10);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v45) {
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v46 = At<u64>(frame, 0x170);
    if (v46 != 0) {
        u64 v47 = At<u64>(G_710182C358, 0);
        u64 v48 = At<u64>(G_710182C348, 0);
        u64 t50 = (u64)(v46 - v48);
        u64 t51 = (u64)(t50 >> 17);
        u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
        u64 t53 = (u64)((u8*)v47) + t52;
        u64 v49 = At<u64>((void*)t53, 0x0);
        u64 v50 = At<u64>(G_710182C368, 0);
        u64 t54 = (u64)((v49 == 0x0ull) ? v50 : v49);
        if (!(t54 == 0)) {
            u64 v51 = At<u64>((void*)t54, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x30);
            ((void (*)(u64, u64))v52)(t54, v46);
        }
    }
    u64 v53 = At<u64>(frame, 0x88);
    if (v53 != 0) {
        u64 v54 = At<u64>(G_710182C358, 0);
        u64 v55 = At<u64>(G_710182C348, 0);
        u64 t55 = (u64)(v53 - v55);
        u64 t56 = (u64)(t55 >> 17);
        u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
        u64 t58 = (u64)((u8*)v54) + t57;
        u64 v56 = At<u64>((void*)t58, 0x0);
        u64 v57 = At<u64>(G_710182C368, 0);
        u64 t59 = (u64)((v56 == 0x0ull) ? v57 : v56);
        if (!(t59 == 0)) {
            u64 v58 = At<u64>((void*)t59, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x30);
            ((void (*)(u64, u64))v59)(t59, v53);
        }
    }
}
