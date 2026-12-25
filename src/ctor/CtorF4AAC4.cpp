// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71018820F0[] __asm__("g_71018820F0");
Pair2 Fn_71001DFF90(u64, u64, void*) __asm__("Fn_71001DFF90");
Result Fn_DecomposeTransform(void*, u64, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34") NOCAPTURE;
Pair2 Fn_GetBEA890(u64, u64, void*, void*, void*) __asm__("_Z9GetBEA890P9ObjBEA890PhS1_S1_m") NOCAPTURE;
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjF4AAC4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct RetF4AAC4 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
};

RetF4AAC4 InitF4AAC4(ObjF4AAC4* self, u8* a1);

// 0x7100F4AAC4
RetF4AAC4 InitF4AAC4(ObjF4AAC4* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    RetF4AAC4 ret;
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x20);
    f32 v2 = At<f32>((void*)v1, 0x168);
    f32 v3 = At<f32>((void*)v1, 0x16C);
    v4f t0 = vsetq_lane_f32(v3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
    f32 v4 = At<f32>((void*)v1, 0x170);
    v4f t1 = vsetq_lane_f32(v4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
    u64 v5 = At<u64>((void*)v1, 0x138);
    u64 v6 = At<u64>((void*)v1, 0x140);
    u64 v7 = At<u64>((void*)v1, 0x148);
    u64 v8 = At<u64>((void*)v1, 0x150);
    u64 v9 = At<u64>((void*)v1, 0x158);
    u64 v10 = At<u64>((void*)v1, 0x160);
    v4f t2 = vmulq_laneq_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0);
    v4f t3 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 3);
    v4f t4 = vfmaq_laneq_f32(t2, t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 1);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(t3, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 3);
    v4f t7 = vfmaq_laneq_f32(t4, t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 2);
    v4f t8 = vmulq_laneq_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 1);
    v4f t10 = vmulq_laneq_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0);
    v4f t11 = vfmaq_laneq_f32(t10, t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 1);
    v4f t12 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 3);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(t12, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t14 = vfmaq_laneq_f32(t9, t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 2);
    v4f t15 = vfmaq_laneq_f32(t11, t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 2);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t17 = vaddq_f32(t5, t7);
    v4f t18 = vaddq_f32(t13, t14);
    v4f t19 = vaddq_f32(t16, t15);
    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
    u64 v11 = At<u64>((void*)v0, 0x20);
    u64 v12 = At<u64>((void*)v11, 0x38);
    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
    At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
    At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
    f32 v13 = At<f32>((void*)v12, 0x38);
    f32 v14 = At<f32>((void*)v12, 0x30);
    f32 v15 = At<f32>((void*)v12, 0x34);
    f32 v16 = At<f32>((void*)v12, 0x0);
    f32 v17 = At<f32>((void*)v12, 0x4);
    f32 t20 = v15 * v17;
    f32 v18 = At<f32>((void*)v12, 0x10);
    f32 v19 = At<f32>((void*)v12, 0x14);
    f32 t21 = v15 * v19;
    f32 v20 = At<f32>((void*)v12, 0x20);
    f32 v21 = At<f32>((void*)v12, 0x24);
    f32 t22 = v15 * v21;
    f32 v22 = At<f32>((void*)v12, 0x8);
    f32 v23 = At<f32>((void*)v12, 0xC);
    f32 t23 = v14 * v16;
    f32 v24 = At<f32>((void*)v12, 0x18);
    f32 v25 = At<f32>((void*)v12, 0x1C);
    f32 t24 = v14 * v18;
    f32 t25 = v13 * v22;
    f32 t26 = v14 * v20;
    At<f32>(frame, 0x0) = t23;
    At<f32>(frame, 0x4) = t20;
    f32 v26 = At<f32>((void*)v12, 0x28);
    f32 v27 = At<f32>((void*)v12, 0x2C);
    At<f32>(frame, 0x10) = t24;
    At<f32>(frame, 0x14) = t21;
    f32 t27 = v13 * v24;
    u32 v28 = At<u32>(a1, 0x3C);
    At<f32>(frame, 0x8) = t25;
    At<f32>(frame, 0xC) = v23;
    At<f32>(frame, 0x20) = t26;
    At<f32>(frame, 0x24) = t22;
    f32 t28 = v13 * v26;
    At<f32>(frame, 0x18) = t27;
    At<f32>(frame, 0x1C) = v25;
    At<f32>(frame, 0x28) = t28;
    At<f32>(frame, 0x2C) = v27;
    u64 m32;
    if (v28 > 0x6u) {
        m32 = v0;
    } else {
        u64 m30;
        switch (v28) {
        case 1:
        case 2:
            {
                u64 v29 = self->mUnk08;
                u64 t29 = (u64)((u8*)v29) + 0x6F0298ull;
                u64 v30 = At<u64>((void*)t29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                u64 v32 = At<u64>((void*)v31, 0x188);
                void* m2;
                if (v32 != 0) {
                    m2 = (u8*)v32 + 0x18;  // cold
                } else {
                    u64 v33 = At<u64>((void*)v31, 0x190);
                    void* m0;
                    if (v33 != 0) {
                        m0 = (u8*)v33 + 0x18;  // cold
                    } else {
                        m0 = (u8*)v31 + 0x8;
                    }
                    m2 = m0;
                }
                u32 v34 = At<u32>((void*)m2, 0x0);
                u64 t30 = (u64)((u64)v34 & 0x1FFFFull);
                u64 t31 = (u64)&((Stride<16>*)(v29))[t30];
                u64 t32 = (u64)((u8*)t31) + 0x570160ull;
                u64 v35 = At<u64>((void*)t32, 0x0);
                f32 v36 = At<f32>((void*)v35, 0x168);
                f32 v37 = At<f32>((void*)v35, 0x16C);
                v4f t33 = vsetq_lane_f32(v37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                f32 v38 = At<f32>((void*)v35, 0x170);
                v4f t34 = vsetq_lane_f32(v38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                u64 v39 = At<u64>((void*)v35, 0x158);
                u64 v40 = At<u64>((void*)v35, 0x160);
                u64 v41 = At<u64>((void*)v35, 0x138);
                u64 v42 = At<u64>((void*)v35, 0x140);
                u64 v43 = At<u64>((void*)v35, 0x148);
                u64 v44 = At<u64>((void*)v35, 0x150);
                v4f t35 = vmulq_laneq_f32(vsetq_lane_f32(v36, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 0);
                v4f t36 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 3);
                v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 3);
                v4f t38 = vmulq_laneq_f32(vsetq_lane_f32(v36, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
                v4f t39 = vmulq_laneq_f32(vsetq_lane_f32(v36, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
                v4f t40 = vfmaq_laneq_f32(t38, t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 1);
                v4f t41 = vfmaq_laneq_f32(t35, t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 1);
                v4f t42 = vfmaq_laneq_f32(t39, t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 1);
                v4f t43 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 3);
                v4f t44 = vsetq_lane_f32(vgetq_lane_f32(t43, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t45 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t46 = vfmaq_laneq_f32(t40, t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 2);
                v4f t47 = vfmaq_laneq_f32(t41, t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 2);
                v4f t48 = vfmaq_laneq_f32(t42, t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 2);
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(t36, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t50 = vaddq_f32(t44, t46);
                v4f t51 = vaddq_f32(t49, t47);
                v4f t52 = vaddq_f32(t45, t48);
                u64 v45 = At<u64>((void*)v35, 0x38);
                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t50), 0);
                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t50), 1);
                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 0);
                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 1);
                f32 v46 = At<f32>((void*)v45, 0x38);
                At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0);
                At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 1);
                f32 v47 = At<f32>((void*)v45, 0x30);
                f32 v48 = At<f32>((void*)v45, 0x34);
                f32 v49 = At<f32>((void*)v45, 0x0);
                f32 v50 = At<f32>((void*)v45, 0x4);
                f32 t53 = v48 * v50;
                f32 v51 = At<f32>((void*)v45, 0x10);
                f32 v52 = At<f32>((void*)v45, 0x14);
                f32 t54 = v48 * v52;
                f32 v53 = At<f32>((void*)v45, 0x8);
                f32 v54 = At<f32>((void*)v45, 0xC);
                f32 t55 = v47 * v49;
                f32 t56 = v46 * v53;
                f32 t57 = v47 * v51;
                f32 v55 = At<f32>((void*)v45, 0x20);
                f32 v56 = At<f32>((void*)v45, 0x24);
                f32 t58 = v47 * v55;
                f32 v57 = At<f32>((void*)v45, 0x18);
                f32 v58 = At<f32>((void*)v45, 0x1C);
                f32 t59 = v48 * v56;
                At<f32>(frame, 0x0) = t55;
                At<f32>(frame, 0x4) = t53;
                At<f32>(frame, 0x8) = t56;
                At<f32>(frame, 0xC) = v54;
                At<f32>(frame, 0x10) = t57;
                At<f32>(frame, 0x14) = t54;
                f32 t60 = v46 * v57;
                f32 v59 = At<f32>((void*)v45, 0x28);
                f32 v60 = At<f32>((void*)v45, 0x2C);
                At<f32>(frame, 0x20) = t58;
                At<f32>(frame, 0x24) = t59;
                At<f32>(frame, 0x18) = t60;
                At<f32>(frame, 0x1C) = v58;
                f32 t61 = v46 * v59;
                At<f32>(frame, 0x28) = t61;
                At<f32>(frame, 0x2C) = v60;
                m30 = v0;
            }
            break;
        case 0:
            {
                u64 v61 = self->mUnk08;
                Pair2 p0 = Fn_71001DFF90(v61, v0, a1);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if (!(r0 == 0)) {
                    f32 v62 = At<f32>((void*)r0, 0x168);
                    f32 v63 = At<f32>((void*)r0, 0x16C);
                    v4f t62 = vsetq_lane_f32(v63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                    f32 v64 = At<f32>((void*)r0, 0x170);
                    v4f t63 = vsetq_lane_f32(v64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                    u64 v65 = At<u64>((void*)r0, 0x158);
                    u64 v66 = At<u64>((void*)r0, 0x160);
                    u64 v67 = At<u64>((void*)r0, 0x138);
                    u64 v68 = At<u64>((void*)r0, 0x140);
                    u64 v69 = At<u64>((void*)r0, 0x148);
                    u64 v70 = At<u64>((void*)r0, 0x150);
                    v4f t64 = vmulq_laneq_f32(vsetq_lane_f32(v62, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
                    v4f t65 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 3);
                    u64 v71 = At<u64>((void*)r0, 0x38);
                    v4f t66 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 3);
                    v4f t67 = vfmaq_laneq_f32(t64, t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 1);
                    v4f t68 = vmulq_laneq_f32(vsetq_lane_f32(v62, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 0);
                    v4f t69 = vfmaq_laneq_f32(t68, t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 1);
                    v4f t70 = vmulq_laneq_f32(vsetq_lane_f32(v62, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 0);
                    v4f t71 = vfmaq_laneq_f32(t70, t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 1);
                    v4f t72 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 3);
                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(t72, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(t66, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t75 = vfmaq_laneq_f32(t69, t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 2);
                    v4f t76 = vfmaq_laneq_f32(t67, t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 2);
                    v4f t77 = vfmaq_laneq_f32(t71, t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 2);
                    v4f t78 = vsetq_lane_f32(vgetq_lane_f32(t65, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t79 = vaddq_f32(t73, t75);
                    v4f t80 = vaddq_f32(t78, t76);
                    v4f t81 = vaddq_f32(t74, t77);
                    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 0);
                    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 1);
                    At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0);
                    At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t80), 1);
                    f32 v72 = At<f32>((void*)v71, 0x38);
                    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 0);
                    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 1);
                    f32 v73 = At<f32>((void*)v71, 0x30);
                    f32 v74 = At<f32>((void*)v71, 0x34);
                    f32 v75 = At<f32>((void*)v71, 0x0);
                    f32 v76 = At<f32>((void*)v71, 0x4);
                    f32 t82 = v74 * v76;
                    f32 v77 = At<f32>((void*)v71, 0x10);
                    f32 v78 = At<f32>((void*)v71, 0x14);
                    f32 t83 = v74 * v78;
                    f32 v79 = At<f32>((void*)v71, 0x8);
                    f32 v80 = At<f32>((void*)v71, 0xC);
                    f32 t84 = v73 * v75;
                    f32 t85 = v72 * v79;
                    f32 t86 = v73 * v77;
                    f32 v81 = At<f32>((void*)v71, 0x20);
                    f32 v82 = At<f32>((void*)v71, 0x24);
                    f32 t87 = v73 * v81;
                    f32 v83 = At<f32>((void*)v71, 0x18);
                    f32 v84 = At<f32>((void*)v71, 0x1C);
                    f32 t88 = v74 * v82;
                    At<f32>(frame, 0x0) = t84;
                    At<f32>(frame, 0x4) = t82;
                    At<f32>(frame, 0x8) = t85;
                    At<f32>(frame, 0xC) = v80;
                    At<f32>(frame, 0x10) = t86;
                    At<f32>(frame, 0x14) = t83;
                    f32 t89 = v72 * v83;
                    f32 v85 = At<f32>((void*)v71, 0x28);
                    f32 v86 = At<f32>((void*)v71, 0x2C);
                    At<f32>(frame, 0x20) = t87;
                    At<f32>(frame, 0x24) = t88;
                    At<f32>(frame, 0x18) = t89;
                    At<f32>(frame, 0x1C) = v84;
                    f32 t90 = v72 * v85;
                    At<f32>(frame, 0x28) = t90;
                    At<f32>(frame, 0x2C) = v86;
                }
                m30 = y0;
            }
            break;
        case 3:
            {
                Fn_memcpy((frame + 0x30), (u64)(u64)G_71018820F0, 0x30);
                u64 v87 = self->mUnk08;
                u64 t91 = (u64)((u8*)v87) + 0x6F0298ull;
                u64 v88 = At<u64>((void*)t91, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x8);
                u64 v90 = At<u64>((void*)v89, 0x1A8);
                u64 v91 = At<u64>((void*)v90, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x18);
                u64 r2 = ((u64 (*)(u64))v92)(v90);
                Pair2 p3 = Fn_memcpy((frame + 0x0), r2, 0x30);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m30 = y3;
            }
            break;
        case 4:
            {
                u64 v93 = self->mUnk08;
                u64 t92 = (u64)((u8*)v93) + 0x6F0268ull;
                u64 v94 = At<u64>((void*)t92, 0x0);
                u64 v95 = At<u64>((void*)v94, 0x20);
                if (!(v95 == 0)) {
                    f32 v96 = At<f32>((void*)v95, 0x168);
                    f32 v97 = At<f32>((void*)v95, 0x16C);
                    v4f t93 = vsetq_lane_f32(v97, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                    f32 v98 = At<f32>((void*)v95, 0x170);
                    v4f t94 = vsetq_lane_f32(v98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                    u64 v99 = At<u64>((void*)v95, 0x158);
                    u64 v100 = At<u64>((void*)v95, 0x160);
                    u64 v101 = At<u64>((void*)v95, 0x138);
                    u64 v102 = At<u64>((void*)v95, 0x140);
                    u64 v103 = At<u64>((void*)v95, 0x148);
                    u64 v104 = At<u64>((void*)v95, 0x150);
                    v4f t95 = vmulq_laneq_f32(vsetq_lane_f32(v96, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), 0);
                    v4f t96 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), 3);
                    v4f t97 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 3);
                    v4f t98 = vmulq_laneq_f32(vsetq_lane_f32(v96, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 0);
                    v4f t99 = vmulq_laneq_f32(vsetq_lane_f32(v96, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 0);
                    v4f t100 = vfmaq_laneq_f32(t98, t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 1);
                    v4f t101 = vfmaq_laneq_f32(t95, t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), 1);
                    v4f t102 = vfmaq_laneq_f32(t99, t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 1);
                    v4f t103 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 3);
                    v4f t104 = vsetq_lane_f32(vgetq_lane_f32(t103, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t105 = vsetq_lane_f32(vgetq_lane_f32(t97, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t106 = vfmaq_laneq_f32(t100, t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 2);
                    v4f t107 = vfmaq_laneq_f32(t101, t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), 2);
                    v4f t108 = vfmaq_laneq_f32(t102, t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 2);
                    v4f t109 = vsetq_lane_f32(vgetq_lane_f32(t96, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t110 = vaddq_f32(t104, t106);
                    v4f t111 = vaddq_f32(t109, t107);
                    v4f t112 = vaddq_f32(t105, t108);
                    u64 v105 = At<u64>((void*)v95, 0x38);
                    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0);
                    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 1);
                    At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t111), 0);
                    At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t111), 1);
                    f32 v106 = At<f32>((void*)v105, 0x38);
                    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 0);
                    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 1);
                    f32 v107 = At<f32>((void*)v105, 0x30);
                    f32 v108 = At<f32>((void*)v105, 0x34);
                    f32 v109 = At<f32>((void*)v105, 0x0);
                    f32 v110 = At<f32>((void*)v105, 0x4);
                    f32 t113 = v108 * v110;
                    f32 v111 = At<f32>((void*)v105, 0x10);
                    f32 v112 = At<f32>((void*)v105, 0x14);
                    f32 t114 = v108 * v112;
                    f32 v113 = At<f32>((void*)v105, 0x8);
                    f32 v114 = At<f32>((void*)v105, 0xC);
                    f32 t115 = v107 * v109;
                    f32 t116 = v106 * v113;
                    f32 t117 = v107 * v111;
                    f32 v115 = At<f32>((void*)v105, 0x20);
                    f32 v116 = At<f32>((void*)v105, 0x24);
                    f32 t118 = v107 * v115;
                    f32 v117 = At<f32>((void*)v105, 0x18);
                    f32 v118 = At<f32>((void*)v105, 0x1C);
                    f32 t119 = v108 * v116;
                    At<f32>(frame, 0x0) = t115;
                    At<f32>(frame, 0x4) = t113;
                    At<f32>(frame, 0x8) = t116;
                    At<f32>(frame, 0xC) = v114;
                    At<f32>(frame, 0x10) = t117;
                    At<f32>(frame, 0x14) = t114;
                    f32 t120 = v106 * v117;
                    f32 v119 = At<f32>((void*)v105, 0x28);
                    f32 v120 = At<f32>((void*)v105, 0x2C);
                    At<f32>(frame, 0x20) = t118;
                    At<f32>(frame, 0x24) = t119;
                    At<f32>(frame, 0x18) = t120;
                    At<f32>(frame, 0x1C) = v118;
                    f32 t121 = v106 * v119;
                    At<f32>(frame, 0x28) = t121;
                    At<f32>(frame, 0x2C) = v120;
                }
                m30 = v0;
            }
            break;
        case 5:
            {
                u64 v121 = self->mUnk08;
                Pair2 p4 = Fn_71001DFF90(v121, v0, a1);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m22;
                if (r4 == 0) {
                    m22 = y4;
                } else {
                    u64 v122 = self->mUnk08;
                    Pair2 p5 = Fn_GetBEA890(v122, r4, (u8*)a1 + 0x18, (frame + 0x30), (frame + 0x0));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m22 = y5;
                }
                m30 = m22;
            }
            break;
        case 6:
            {
                u64 v123 = self->mUnk08;
                u64 t122 = (u64)((u8*)v123) + 0x6F0268ull;
                u64 v124 = At<u64>((void*)t122, 0x0);
                u64 v125 = At<u64>((void*)v124, 0x20);
                u64 m28;
                if (v125 == 0) {
                    m28 = v125;
                } else {
                    Pair2 p6 = Fn_GetBEA890(v123, v125, (u8*)a1 + 0x18, (frame + 0x30), (frame + 0x0));
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m28 = y6;
                }
                m30 = m28;
            }
            break;
        }
        m32 = m30;
    }
    u32 v126 = At<u32>(a1, 0x40);
    new (&ret) Result(Fn_DecomposeTransform((frame + 0x30), m32, 0.0f, 0.0f, 0.0f, 0.0f));
    new ((u8*)&ret + 0x28) Result(Fn_DecomposeTransform((frame + 0x0), 0x0, 0.0f, 0.0f, 0.0f, 0.0f));
    u64 v127 = At<u64>(a1, 0x30);
    ret.mUnk50 = v127;
    u32 v128 = At<u32>(a1, 0x38);
    ret.mUnk58 = v128;
    ret.mUnk5C = v126;
    return ret;
}
