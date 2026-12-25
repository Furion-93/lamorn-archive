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

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017DB4F8[] __asm__("g_71017DB4F8");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_710008307C(void*, u64, u32, void*, f32, f32, f32, f32) __asm__("Fn_710008307C");
Floats3f Fn_71000BDAF0(void*, void*) __asm__("Fn_71000BDAF0");
f32 Fn_71000BE514(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71000BE514");
void Fn_71000BE580(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71000BE580");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
u64 Fn_CEntityComponent_SendState(void*, u32, void*, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats3f Fn_Get11399C(void*) __asm__("_Z9Get11399CP9Obj11399C");
Result Fn_InitBDB50(u32, u32, u32, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z9InitBDB50P8ObjBDB50jjPhS1_S1_f");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjBD17C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x10];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x18];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x12];
    u8 mUnk186;  // 0x186
};

u64 InitBD17C(ObjBD17C* self, u8* a1, f32 f0);

// 0x71000BD17C
u64 InitBD17C(ObjBD17C* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x40];
    alignas(16) u8 loc40[0x240];
    u64 v0 = self->mUnk130;
    u64 m417;
    if (v0 != 0) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x70);
        u64 m381;
        if ((f0 <= 1.1920928955078125e-07f) ? v2 != 0x0u : 0) {
            m381 = v0;
        } else {
            f32 v3 = self->mUnk170;
            At<void*>(loc40, 0xD0) = G_71017DB4F8;
            At<void*>(loc40, 0xD8) = self;
            At<f32>(loc40, 0xE4) = f0;
            At<f32>(loc40, 0xE0) = v3;
            u64 v4 = At<u64>((void*)v0, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x18);
            u64 r0 = ((u64 (*)(u64, void*, void*, f32, f32))v5)(v0, a1, (loc40 + 0xD0), f0, v3);
            u32 v6 = self->mUnk148;
            u64 m351;
            if (v6 == 0) {
                m351 = r0;
            } else {
                At<void*>(loc0, 0x38) = (u8*)self + 0x18C;
                u64 v7 = self->mUnk150;
                At<void*>(loc40, 0x1A8) = (u8*)a1 + 0x38;
                u64 m328;
                u64 l0 = v7;
                u64 l1 = (u64)v6;
                u64 l2 = v7;
                for (;;) {
                    u32 v8 = At<u32>((void*)l0, 0x0);
                    u64 m318;
                    u64 m319;
                    u64 m307;
                    if ((u32)(v8 + 0x1u) == 0) {
                        m318 = l1;
                        m319 = l2;
                        m307 = 0x0;
                    } else {
                        u64 t0 = (u64)((u64)v8 & 0x1FFFFull);
                        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                        u64 v9 = At<u64>((void*)t2, 0x0);
                        u64 m297;
                        u64 m298;
                        u64 m286;
                        if (v9 == 0) {
                            m297 = l1;
                            m298 = l2;
                            m286 = 0x0;
                        } else {
                            u32 v10 = At<u32>((void*)v9, 0x18);
                            u64 m276;
                            u64 m277;
                            u64 m265;
                            if (v10 != v8) {
                                m276 = l1;
                                m277 = l2;
                                m265 = 0x0;
                            } else {
                                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                                u32 t3 = (u32)(v11 & 0x6u);
                                u64 m255;
                                u64 m256;
                                u64 m244;
                                if (t3 != 0x2u) {
                                    m255 = l1;
                                    m256 = l2;
                                    m244 = 0x0;
                                } else {
                                    u64 v12 = At<u64>((void*)v9, 0x20);
                                    u64 m234;
                                    u64 m235;
                                    u64 m224;
                                    if (v12 == 0) {
                                        m234 = l1;
                                        m235 = l2;
                                        m224 = 0x0;
                                    } else {
                                        Floats4f r1 = Fn_memcpy((loc40 + 0xA0), (u64)((u64)l0 + 0x4), 0x30);
                                        u64 v13 = self->mUnk30;
                                        u32 v14 = (u32)At<u8>((void*)v13, 0x79);
                                        u64 m6;
                                        if (v14 != 0) {
                                            Fn_71000BE580((loc40 + 0xF0), a1, v12, r1.f0, r1.f1, r1.f2, r1.f3);
                                            new ((loc40 + 0x70)) Result(Fn_71003C6BA0((loc40 + 0xF0)));
                                            u64 v15 = self->mUnk30;
                                            m6 = v15;
                                        } else {
                                            u64 v16 = At<u64>((void*)v12, 0x38);
                                            Fn_memcpy((loc40 + 0x70), v16, 0x30);
                                            m6 = v13;
                                        }
                                        u32 v17 = (u32)At<u8>((void*)m6, 0x72);
                                        v4f m7;
                                        f32 m11;
                                        f32 m12;
                                        v4f m8;
                                        f32 m13;
                                        f32 m14;
                                        v4f m10;
                                        f32 m15;
                                        f32 m9;
                                        if (v17 != 0) {
                                            u64 v18 = At<u64>(loc0, 0x38);
                                            u64 v19 = At<u64>(loc40, 0xA0);
                                            u64 v20 = At<u64>(loc40, 0xA8);
                                            u64 v21 = At<u64>(loc40, 0xB0);
                                            u64 v22 = At<u64>(loc40, 0xB8);
                                            u64 v23 = At<u64>(loc40, 0x70);
                                            u64 v24 = At<u64>(loc40, 0x78);
                                            u64 v25 = At<u64>(loc40, 0x80);
                                            u64 v26 = At<u64>(loc40, 0x88);
                                            u64 v27 = At<u64>(loc40, 0xC0);
                                            u64 v28 = At<u64>(loc40, 0xC8);
                                            u64 v29 = At<u64>(loc40, 0x90);
                                            u64 v30 = At<u64>(loc40, 0x98);
                                            u64 v31 = At<u64>((void*)v18, 0x50);
                                            u64 v32 = At<u64>((void*)v18, 0x58);
                                            u64 v33 = At<u64>((void*)v18, 0x30);
                                            u64 v34 = At<u64>((void*)v18, 0x38);
                                            u64 v35 = At<u64>((void*)v18, 0x40);
                                            u64 v36 = At<u64>((void*)v18, 0x48);
                                            v4f t4 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                                            v4f t5 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);
                                            v4f t6 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
                                            v4f t7 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
                                            v4f t8 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
                                            v4f t9 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 1);
                                            v4f t10 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 3);
                                            v4f t11 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 2);
                                            v4f t12 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 2);
                                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(t10, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t14 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 3);
                                            v4f t15 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
                                            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t14, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 3);
                                            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t19 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
                                            v4f t20 = vfmaq_laneq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
                                            v4f t21 = vfmaq_laneq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
                                            v4f t22 = vaddq_f32(t13, t15);
                                            v4f t23 = vaddq_f32(t16, t11);
                                            v4f t24 = vaddq_f32(t18, t12);
                                            At<u64>(loc40, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0);
                                            At<u64>(loc40, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 1);
                                            At<u64>(loc40, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
                                            At<u64>(loc40, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
                                            At<u64>(loc40, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
                                            At<u64>(loc40, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
                                            v4f t25 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
                                            v4f t26 = vfmaq_laneq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 1);
                                            v4f t27 = vaddq_f32(t13, t21);
                                            v4f t28 = vfmaq_laneq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 2);
                                            v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                                            v4f t30 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);
                                            v4f t31 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 2);
                                            f32 t32 = vgetq_lane_f32(t27, 2);
                                            v4f t33 = vaddq_f32(t18, t28);
                                            v4f t34 = vaddq_f32(t16, t31);
                                            f32 t35 = vgetq_lane_f32(t27, 1);
                                            f32 t36 = vgetq_lane_f32(t33, 1);
                                            f32 t37 = vgetq_lane_f32(t33, 2);
                                            At<u64>(loc40, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
                                            At<u64>(loc40, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
                                            f32 t38 = vgetq_lane_f32(t34, 1);
                                            f32 t39 = vgetq_lane_f32(t34, 2);
                                            At<u64>(loc40, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);
                                            At<u64>(loc40, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);
                                            At<u64>(loc40, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
                                            At<u64>(loc40, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
                                            m7 = t27;
                                            m11 = t35;
                                            m12 = t32;
                                            m8 = t34;
                                            m13 = t38;
                                            m14 = t39;
                                            m10 = t33;
                                            m15 = t36;
                                            m9 = t37;
                                        } else {
                                            f32 v37 = At<f32>(loc40, 0x70);
                                            f32 v38 = At<f32>(loc40, 0x74);
                                            f32 v39 = At<f32>(loc40, 0x78);
                                            f32 v40 = At<f32>(loc40, 0x80);
                                            f32 v41 = At<f32>(loc40, 0x84);
                                            f32 v42 = At<f32>(loc40, 0x88);
                                            f32 v43 = At<f32>(loc40, 0x90);
                                            f32 v44 = At<f32>(loc40, 0x94);
                                            f32 v45 = At<f32>(loc40, 0x98);
                                            m7 = vsetq_lane_f32(v37, vdupq_n_f32(0), 0);
                                            m11 = v38;
                                            m12 = v39;
                                            m8 = vsetq_lane_f32(v40, vdupq_n_f32(0), 0);
                                            m13 = v41;
                                            m14 = v42;
                                            m10 = vsetq_lane_f32(v43, vdupq_n_f32(0), 0);
                                            m15 = v44;
                                            m9 = v45;
                                        }
                                        At<u32>(loc40, 0x68) = 0x0;
                                        At<u64>(loc40, 0x60) = 0x0;
                                        At<f32>(loc40, 0x16C) = vgetq_lane_f32(m7, 0);
                                        At<f32>(loc40, 0x170) = m11;
                                        At<f32>(loc40, 0x174) = m12;
                                        At<f32>(loc40, 0x178) = vgetq_lane_f32(m8, 0);
                                        At<f32>(loc40, 0x17C) = m13;
                                        At<f32>(loc40, 0x180) = m14;
                                        At<f32>(loc40, 0x184) = vgetq_lane_f32(m10, 0);
                                        At<f32>(loc40, 0x188) = m15;
                                        At<f32>(loc40, 0x18C) = m9;
                                        Fn_memcpy((loc40 + 0x148), (u64)(u64)(loc40 + 0x16C), 0x24);
                                        Floats3f r6 = Fn_Get11399C((loc40 + 0x148));
                                        u64 v46 = self->mUnk130;
                                        At<f32>(loc40, 0x60) = r6.f0;
                                        At<f32>(loc40, 0x64) = r6.f1;
                                        At<f32>(loc40, 0x68) = r6.f2;
                                        u32 v47 = (u32)self->mUnk186;
                                        u64 v48 = At<u64>((void*)v46, 0x0);
                                        u32 t40 = (u32)((v47 == 0x0u) ? 1 : 0);
                                        u64 v49 = At<u64>((void*)v48, 0x20);
                                        ((void (*)(u64, void*, void*, void*, void*, u32, void*))v49)(v46, a1, (loc40 + 0xD0), (loc40 + 0xA0), (loc40 + 0x70), (u64)t40, (loc40 + 0x60));
                                        u64 v50 = self->mUnk30;
                                        f32 v51 = At<f32>(loc40, 0xC8);
                                        At<f32>(loc40, 0x140) = v51;
                                        u32 v52 = (u32)At<u8>((void*)v50, 0x70);
                                        u32 v53 = (u32)At<u8>((void*)v50, 0x6F);
                                        u32 v54 = (u32)At<u8>((void*)v50, 0x72);
                                        u64 v55 = At<u64>(loc40, 0xA0);
                                        At<u64>(loc40, 0x120) = v55;
                                        u64 v56 = At<u64>(loc40, 0xC0);
                                        f32 v57 = At<f32>(loc40, 0xA8);
                                        f32 v58 = At<f32>(loc40, 0xB8);
                                        At<f32>(loc40, 0x128) = v57;
                                        At<f32>(loc40, 0x134) = v58;
                                        At<u64>(loc40, 0x138) = v56;
                                        u64 v59 = At<u64>(loc40, 0xD0);
                                        u64 v60 = At<u64>(loc40, 0xB0);
                                        At<u64>(loc40, 0x12C) = v60;
                                        u64 v61 = At<u64>((void*)v59, 0x18);
                                        Floats4f r8 = ((Floats4f (*)(void*, f32, f32, f32))v61)((loc40 + 0xD0), v57, v58, v51);
                                        new ((loc40 + 0xF0)) Result(Fn_InitBDB50((u64)v52, (u64)v53, (u64)v54, (loc40 + 0x120), (loc40 + 0x16C), (loc40 + 0x60), r8.f0, r8.f1, r8.f2, r8.f3));
                                        Floats4f r10 = Fn_memcpy((loc40 + 0x148), (u64)(u64)(loc40 + 0xF0), 0x24);
                                        f32 v62 = At<f32>(loc40, 0x7C);
                                        f32 v63 = At<f32>(loc40, 0x8C);
                                        f32 v64 = At<f32>(loc40, 0x150);
                                        At<f32>(loc40, 0xF8) = v64;
                                        At<f32>(loc40, 0xFC) = v62;
                                        f32 v65 = At<f32>(loc40, 0x15C);
                                        u64 v66 = At<u64>(loc40, 0x148);
                                        At<f32>(loc40, 0x108) = v65;
                                        At<f32>(loc40, 0x10C) = v63;
                                        f32 v67 = At<f32>(loc40, 0x160);
                                        f32 v68 = At<f32>(loc40, 0x164);
                                        At<u64>(loc40, 0xF0) = v66;
                                        At<f32>(loc40, 0x110) = v67;
                                        At<f32>(loc40, 0x114) = v68;
                                        u64 v69 = At<u64>(loc40, 0x154);
                                        f32 v70 = At<f32>(loc40, 0x9C);
                                        f32 v71 = At<f32>(loc40, 0x168);
                                        At<u64>(loc40, 0x100) = v69;
                                        u64 v72 = self->mUnk120;
                                        At<f32>(loc40, 0x118) = v71;
                                        At<f32>(loc40, 0x11C) = v70;
                                        f32 m17;
                                        f32 m18;
                                        f32 m22;
                                        f32 m19;
                                        f32 m20;
                                        f32 m21;
                                        if (v72 != 0) {
                                            m17 = v71;
                                            m18 = v68;
                                            m22 = r10.f2;
                                            m19 = v63;
                                            m20 = v62;
                                            m21 = v70;
                                        } else {
                                            f32 v73 = At<f32>((void*)l0, 0x40);
                                            f32 v74 = At<f32>((void*)l0, 0x44);
                                            f32 t41 = v63 - v74;
                                            f32 v75 = At<f32>((void*)l0, 0x48);
                                            f32 t42 = v62 - v73;
                                            f32 t43 = v70 - v75;
                                            At<f32>(loc40, 0x10C) = t41;
                                            At<f32>(loc40, 0xFC) = t42;
                                            At<f32>(loc40, 0x11C) = t43;
                                            m17 = v73;
                                            m18 = v74;
                                            m22 = v75;
                                            m19 = t41;
                                            m20 = t42;
                                            m21 = t43;
                                        }
                                        u64 v76 = self->mUnk30;
                                        u64 v77 = At<u64>(loc40, 0x1A8);
                                        u64 v78 = At<u64>((void*)v76, 0x38);
                                        u32 v79 = At<u32>((void*)v76, 0x40);
                                        At<u32>(loc40, 0x128) = v79;
                                        At<u64>(loc40, 0x120) = v78;
                                        At<void*>(loc40, 0xE8) = G_7101809EB8;
                                        u64 r11 = Fn_710008307C(self, v77, 0x1633F5BF, (loc40 + 0xE8), m17, m18, m22, r10.f3);
                                        f32 m33;
                                        f32 m32;
                                        f32 m31;
                                        if ((u32)((u32)r11 + 0x1u) == 0) {
                                            goto tail0;
                                        }
                                        {
                                            u32 t44 = (u32)((u32)r11 & 0x1FFFFu);
                                            u64 t45 = (u64)(((u64)t44 & 0xFFFFFFFF) << 4);
                                            u64 t46 = (u64)((u8*)a1 + 0x570160) + t45;
                                            u64 v80 = At<u64>((void*)t46, 0x0);
                                            if (v80 == 0) {
                                                goto tail0;
                                            }
                                            u32 v81 = At<u32>((void*)v80, 0x18);
                                            if (v81 != (u32)r11) {
                                                goto tail0;
                                            }
                                            u32 v82 = (u32)At<u8>((void*)v80, 0x1C);
                                            u32 t47 = (u32)(v82 & 0x6u);
                                            if (t47 != 0x2u) {
                                                goto tail0;
                                            }
                                            u64 v83 = At<u64>((void*)v80, 0x0);
                                            u64 v84 = At<u64>((void*)v83, 0x10);
                                            u64 r12 = ((u64 (*)(u64))v84)(v80);
                                            if (!((u32)r12 == 0x749749F1u)) {
                                                goto tail0;
                                            }
                                            u64 v85 = At<u64>((void*)v80, 0x38);
                                            f32 v86 = At<f32>(loc40, 0x120);
                                            f32 v87 = At<f32>(loc40, 0x124);
                                            f32 v88 = At<f32>((void*)v85, 0x3C);
                                            f32 v89 = At<f32>((void*)v85, 0x40);
                                            f32 t48 = v89 - m19;
                                            f32 t49 = v88 - m20;
                                            f32 t50 = t48 + v87;
                                            f32 v90 = At<f32>(loc40, 0x128);
                                            f32 t51 = v86 + t49;
                                            f32 v91 = At<f32>((void*)v85, 0x44);
                                            f32 t52 = v91 - m21;
                                            At<f32>(loc40, 0x120) = t51;
                                            At<f32>(loc40, 0x124) = t50;
                                            f32 t53 = t52 + v90;
                                            At<f32>(loc40, 0x128) = t53;
                                            m33 = t51;
                                            m32 = t50;
                                            m31 = t53;
                                            goto tail2;
                                        }
                                        tail0:;
                                        {
                                            f32 v92 = At<f32>(loc40, 0x120);
                                            f32 v93 = At<f32>(loc40, 0x124);
                                            f32 v94 = At<f32>(loc40, 0x128);
                                            m33 = v92;
                                            m32 = v93;
                                            m31 = v94;
                                        }
                                        tail2:;
                                        f32 m39;
                                        f32 m40;
                                        f32 m41;
                                        f32 m45;
                                        f32 m44;
                                        if (!(m33 == 0.0f)) {
                                            goto tail3;
                                        }
                                        {
                                            if (!(m32 == 0.0f)) {
                                                goto tail3;
                                            }
                                            if (!(m31 == 0.0f)) {
                                                goto tail3;
                                            }
                                            m39 = m31;
                                            m40 = m32;
                                            m41 = 0.0f;
                                            m45 = 0.0f;
                                            m44 = 0.0f;
                                            goto tail5;
                                        }
                                        tail3:;
                                        {
                                            Floats3f r13 = Fn_71000BDAF0((loc40 + 0x148), (loc40 + 0x120));
                                            f32 t54 = m20 + r13.f0;
                                            At<f32>(loc40, 0xFC) = t54;
                                            f32 t55 = m19 + r13.f1;
                                            f32 t56 = m21 + r13.f2;
                                            At<f32>(loc40, 0x10C) = t55;
                                            At<f32>(loc40, 0x11C) = t56;
                                            m39 = t56;
                                            m40 = t55;
                                            m41 = r13.f0;
                                            m45 = r13.f1;
                                            m44 = r13.f2;
                                        }
                                        tail5:;
                                        u64 v95 = self->mUnk120;
                                        f32 m49;
                                        f32 m50;
                                        f32 m53;
                                        u64 m54;
                                        if (v95 != 0) {
                                            u64 v96 = At<u64>((void*)v95, 0x0);
                                            u64 v97 = At<u64>((void*)v96, 0x30);
                                            Floats3f r14 = ((Floats3f (*)(u64, void*, void*, void*, f32, f32, f32, f32))v97)(v95, a1, (loc40 + 0xD0), (loc40 + 0xF0), m39, m40, JUNK_S(2), JUNK_S(3));
                                            u64 xj14_0 = JUNK_X(0);
                                            f32 v98 = At<f32>(loc40, 0xFC);
                                            f32 t57 = v98 + r14.f0;
                                            f32 v99 = At<f32>(loc40, 0x10C);
                                            f32 t58 = r14.f1 + v99;
                                            At<f32>(loc40, 0xFC) = t57;
                                            f32 v100 = At<f32>(loc40, 0x11C);
                                            At<f32>(loc40, 0x10C) = t58;
                                            f32 t59 = r14.f2 + v100;
                                            At<f32>(loc40, 0x11C) = t59;
                                            m49 = t59;
                                            m50 = t58;
                                            m53 = v99;
                                            m54 = xj14_0;
                                        } else {
                                            m49 = m39;
                                            m50 = m40;
                                            m53 = 0.0f;
                                            m54 = v95;
                                        }
                                        At<f32>((void*)l0, 0x40) = m41;
                                        u64 v101 = At<u64>(loc40, 0x110);
                                        u64 v102 = At<u64>(loc40, 0x118);
                                        At<f32>((void*)l0, 0x44) = m45;
                                        u64 v103 = At<u64>(loc40, 0xF0);
                                        u64 v104 = At<u64>(loc40, 0xF8);
                                        u64 v105 = At<u64>(loc40, 0x100);
                                        u64 v106 = At<u64>(loc40, 0x108);
                                        At<f32>((void*)l0, 0x48) = m44;
                                        u64 v107 = self->mUnk30;
                                        u32 v108 = (u32)At<u8>((void*)v107, 0x72);
                                        v4f m60;
                                        v4f m59;
                                        v4f m64;
                                        v4f m57;
                                        v4f m58;
                                        v4f m63;
                                        if (v108 != 0) {
                                            u64 v109 = At<u64>(loc0, 0x38);
                                            u64 v110 = At<u64>((void*)v109, 0x0);
                                            u64 v111 = At<u64>((void*)v109, 0x8);
                                            u64 v112 = At<u64>((void*)v109, 0x10);
                                            u64 v113 = At<u64>((void*)v109, 0x18);
                                            v4f t60 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 0);
                                            v4f t61 = vfmaq_laneq_f32(t60, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 1);
                                            v4f t62 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), 0);
                                            v4f t63 = vfmaq_laneq_f32(t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), 1);
                                            v4f t64 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), 3);
                                            v4f t65 = vfmaq_laneq_f32(t61, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 2);
                                            v4f t66 = vfmaq_laneq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), 2);
                                            v4f t67 = vsetq_lane_f32(vgetq_lane_f32(t64, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            u64 v114 = At<u64>((void*)v109, 0x20);
                                            u64 v115 = At<u64>((void*)v109, 0x28);
                                            v4f t68 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
                                            v4f t69 = vfmaq_laneq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 1);
                                            v4f t70 = vfmaq_laneq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 2);
                                            v4f t71 = vaddq_f32(t67, t66);
                                            v4f t72 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 3);
                                            v4f t73 = vsetq_lane_f32(vgetq_lane_f32(t72, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t74 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 3);
                                            v4f t75 = vsetq_lane_f32(vgetq_lane_f32(t74, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t76 = vaddq_f32(t73, t65);
                                            v4f t77 = vaddq_f32(t75, t70);
                                            m60 = t76;
                                            m59 = t77;
                                            m64 = t71;
                                            m57 = t71;
                                            m58 = t73;
                                            m63 = t66;
                                        } else {
                                            m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106)));
                                            m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
                                            m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104)));
                                            m57 = vsetq_lane_f32(m49, vdupq_n_f32(0), 0);
                                            m58 = vsetq_lane_f32(m50, vdupq_n_f32(0), 0);
                                            m63 = vsetq_lane_f32(m53, vdupq_n_f32(0), 0);
                                        }
                                        u32 v116 = (u32)At<u8>((void*)v107, 0x79);
                                        if (v116 != 0) {
                                            u64 v117 = At<u64>((void*)v12, 0xD0);
                                            u64 v118 = (u64)(s32)At<u32>((void*)v12, 0xC8);
                                            u64 m68;
                                            u64 m78;
                                            if ((u32)v118 == 0) {
                                                m68 = v117;
                                                goto tail6;
                                            }
                                            {
                                                u64 t78 = (u64)(v118 << 2);
                                                u64 l3 = v117;
                                                u64 l4 = t78;
                                                for (;;) {
                                                    u32 v119 = At<u32>((void*)l3, 0x0);
                                                    if (v119 == 0xDF31EC16u) {
                                                        m68 = l3;
                                                        goto tail6;
                                                    } else {
                                                        u64 t79 = (u64)(l4 - 0x4ull);
                                                        if (l4 != 0x4ull) {
                                                            u64 nl3 = (u64)((u64)l3 + 0x4);
                                                            u64 nl4 = t79;
                                                            l3 = nl3;
                                                            l4 = nl4;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m78 = (u64)(u64)G_71013CE3C0;
                                                goto tail7;
                                            }
                                            tail6:;
                                            {
                                                u64 t80 = (u64)(v117 + (v118 << 2));
                                                u64 m72;
                                                if ((u8*)m68 == (u8*)t80) {
                                                    m72 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v120 = At<u64>((void*)v12, 0xB0);
                                                    u64 t81 = (u64)(m68 - v117);
                                                    u64 t82 = (u64)(v120 + t81);
                                                    m72 = t82;
                                                }
                                                m78 = m72;
                                            }
                                            tail7:;
                                            u32 v121 = At<u32>((void*)m78, 0x0);
                                            if (!((u32)(v121 + 0x1u) == 0)) {
                                                u64 t83 = (u64)((u64)v121 & 0x1FFFFull);
                                                u64 t85 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t83];
                                                u64 v122 = At<u64>((void*)t85, 0x0);
                                                if (!(v122 == 0)) {
                                                    u32 v123 = At<u32>((void*)v122, 0x18);
                                                    if (!(v123 != v121)) {
                                                        u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
                                                        u32 t86 = (u32)(v124 & 0x6u);
                                                        if (!(t86 != 0x2u)) {
                                                            u64 v125 = At<u64>((void*)v122, 0x148);
                                                            if (!(v125 == 0)) {
                                                                u64 v126 = At<u64>((void*)v125, 0x0);
                                                                u64 v127 = At<u64>((void*)v126, 0x150);
                                                                At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m60), 0);
                                                                At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m60), 1);
                                                                At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m59), 0);
                                                                At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m59), 1);
                                                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m64), 0);
                                                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m64), 1);
                                                                u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v127)(v125, vgetq_lane_f32(m57, 0), vgetq_lane_f32(m58, 0), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m63, 0), JUNK_S(5), JUNK_S(6), vgetq_lane_f32(m64, 0));
                                                                u64 v128 = At<u64>(loc0, 0x0);
                                                                u64 v129 = At<u64>(loc0, 0x8);
                                                                u64 v130 = At<u64>(loc0, 0x10);
                                                                u64 v131 = At<u64>(loc0, 0x18);
                                                                u64 v132 = At<u64>(loc0, 0x20);
                                                                u64 v133 = At<u64>(loc0, 0x28);
                                                                if (!(r15 == 0)) {
                                                                    u32 v134 = (u32)At<u8>((void*)r15, 0x30);
                                                                    At<u64>((void*)r15, 0x0) = v128;
                                                                    At<u64>((void*)r15, 0x8) = v129;
                                                                    At<u64>((void*)r15, 0x10) = v130;
                                                                    At<u64>((void*)r15, 0x18) = v131;
                                                                    At<u64>((void*)r15, 0x20) = v132;
                                                                    At<u64>((void*)r15, 0x28) = v133;
                                                                    if (!(v134 != 0)) {
                                                                        At<u8>((void*)r15, 0x30) = 0x1;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 v135 = At<u64>((void*)v12, 0x38);
                                            f32 v136 = At<f32>((void*)v135, 0x0);
                                            f32 t87 = __builtin_fabsf(vgetq_lane_f32(m64, 0) - v136);
                                            if (!(t87 < 1.1920928955078125e-07f)) {
                                                goto tail8;
                                            }
                                            {
                                                f32 t88 = vgetq_lane_f32(m64, 1);
                                                f32 v137 = At<f32>((void*)v135, 0x4);
                                                f32 t89 = __builtin_fabsf(t88 - v137);
                                                if (!(t89 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t90 = vgetq_lane_f32(m64, 2);
                                                f32 v138 = At<f32>((void*)v135, 0x8);
                                                f32 t91 = __builtin_fabsf(t90 - v138);
                                                if (!(t91 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t92 = vgetq_lane_f32(m64, 3);
                                                f32 v139 = At<f32>((void*)v135, 0xC);
                                                f32 t93 = __builtin_fabsf(t92 - v139);
                                                if (!(t93 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 v140 = At<f32>((void*)v135, 0x10);
                                                f32 t94 = __builtin_fabsf(vgetq_lane_f32(m60, 0) - v140);
                                                if (!(t94 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t95 = vgetq_lane_f32(m60, 1);
                                                f32 v141 = At<f32>((void*)v135, 0x14);
                                                f32 t96 = __builtin_fabsf(t95 - v141);
                                                if (!(t96 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t97 = vgetq_lane_f32(m60, 2);
                                                f32 v142 = At<f32>((void*)v135, 0x18);
                                                f32 t98 = __builtin_fabsf(t97 - v142);
                                                if (!(t98 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t99 = vgetq_lane_f32(m60, 3);
                                                f32 v143 = At<f32>((void*)v135, 0x1C);
                                                f32 t100 = __builtin_fabsf(t99 - v143);
                                                if (!(t100 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 v144 = At<f32>((void*)v135, 0x20);
                                                f32 t101 = __builtin_fabsf(vgetq_lane_f32(m59, 0) - v144);
                                                if (!(t101 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t102 = vgetq_lane_f32(m59, 1);
                                                f32 v145 = At<f32>((void*)v135, 0x24);
                                                f32 t103 = __builtin_fabsf(t102 - v145);
                                                if (!(t103 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t104 = vgetq_lane_f32(m59, 2);
                                                f32 v146 = At<f32>((void*)v135, 0x28);
                                                f32 t105 = __builtin_fabsf(t104 - v146);
                                                if (!(t105 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                f32 t106 = vgetq_lane_f32(m59, 3);
                                                f32 v147 = At<f32>((void*)v135, 0x2C);
                                                f32 t107 = __builtin_fabsf(t106 - v147);
                                                if (!(t107 < 1.1920928955078125e-07f)) {
                                                    goto tail8;
                                                }
                                                goto tail19;
                                            }
                                            tail8:;
                                            {
                                                v4f t108 = vuzp2q_f32(m64, m60);
                                                At<u64>((void*)v135, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m64), 0);
                                                At<u64>((void*)v135, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m64), 1);
                                                At<u64>((void*)v135, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m60), 0);
                                                At<u64>((void*)v135, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m60), 1);
                                                v4f t109 = vuzp2q_f32(t108, m64);
                                                At<u64>((void*)v135, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m59), 0);
                                                At<u64>((void*)v135, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m59), 1);
                                                u64 v148 = At<u64>((void*)v12, 0x38);
                                                At<f64>((void*)v148, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
                                                At<f32>((void*)v148, 0x44) = vgetq_lane_f32(m59, 3);
                                                u64 v149 = At<u64>((void*)v12, 0x178);
                                                if (v149 != 0) {
                                                    v4f l5 = t109;
                                                    u64 l6 = m54;
                                                    u64 l7 = v149;
                                                    for (;;) {
                                                        u64 v150 = At<u64>((void*)l7, 0x18);
                                                        u64 v151 = At<u64>((void*)l7, 0x20);
                                                        u64 v152 = At<u64>((void*)l7, 0x28);
                                                        u64 t110 = (u64)(v150 + (u64)((s64)v152 >> 1));
                                                        u64 m144;
                                                        if ((((u32)v152 >> 0) & 1) == 0) {
                                                            m144 = v151;
                                                        } else {
                                                            u64 v153 = At<u64>((void*)t110, 0x0);
                                                            u64 t111 = (u64)((u8*)v153) + v151;
                                                            u64 v154 = At<u64>((void*)t111, 0x0);
                                                            m144 = v154;
                                                        }
                                                        u64 v155 = At<u64>((void*)l7, 0x10);
                                                        u64 r16 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m144)(t110, v12, vgetq_lane_f32(l5, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                        if (v155 == 0) {
                                                            break;
                                                        } else {
                                                            v4f nl5 = vsetq_lane_f32(r16, vdupq_n_f32(0), 0);
                                                            u64 nl6 = r16;
                                                            u64 nl7 = v155;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        }
                                                    }
                                                }
                                            }
                                            tail19:;
                                        }
                                        Fn_memcpy((loc40 + 0x30), (u64)(u64)(loc40 + 0xA0), 0x30);
                                        Floats4f r18 = Fn_memcpy((loc40 + 0x0), (u64)(u64)(loc40 + 0x70), 0x30);
                                        u64 xj18_0 = JUNK_X(0);
                                        u64 v156 = self->mUnk10;
                                        u64 v157 = (u64)(s32)At<u32>((void*)v156, 0x30);
                                        u64 m210;
                                        if ((u32)v157 == 0) {
                                            m210 = xj18_0;
                                        } else {
                                            u64 v158 = At<u64>((void*)v156, 0x38);
                                            u64 t112 = (u64)(v157 << 6);
                                            u64 m200;
                                            u64 l8 = v158;
                                            u64 l9 = t112;
                                            for (;;) {
                                                u32 v159 = At<u32>((void*)l8, 0x0);
                                                if (v159 == 0xF1A3434Fu) {
                                                    u64 v160 = self->mUnk130;
                                                    f32 r19 = Fn_71000BE514(v160, a1, (loc40 + 0xD0), r18.f0, r18.f1, r18.f2, r18.f3);
                                                    u64 xj19_0 = JUNK_X(0);
                                                    f32 m189;
                                                    f32 m190;
                                                    u64 m193;
                                                    if (!(r19 > 0.0f)) {
                                                        f32 v161 = At<f32>(loc40, 0x8);
                                                        f32 v162 = At<f32>(loc40, 0x18);
                                                        f32 v163 = At<f32>(loc40, 0x10);
                                                        f32 v164 = At<f32>(loc40, 0x14);
                                                        At<f32>(loc40, 0xF8) = v161;
                                                        At<f32>(loc40, 0xFC) = v163;
                                                        f32 v165 = At<f32>(loc40, 0x20);
                                                        f32 v166 = At<f32>(loc40, 0x24);
                                                        u64 v167 = At<u64>(loc40, 0x0);
                                                        At<u64>(loc40, 0xF0) = v167;
                                                        At<f32>(loc40, 0x100) = v164;
                                                        At<f32>(loc40, 0x104) = v162;
                                                        At<f32>(loc40, 0x108) = v165;
                                                        At<f32>(loc40, 0x10C) = v166;
                                                        f32 v168 = At<f32>(loc40, 0x28);
                                                        At<f32>(loc40, 0x110) = v168;
                                                        Floats3f r20 = Fn_Get11399C((loc40 + 0xF0));
                                                        u64 v169 = self->mUnk130;
                                                        At<f32>(loc40, 0x16C) = r20.f0;
                                                        At<f32>(loc40, 0x170) = r20.f1;
                                                        At<f32>(loc40, 0x174) = r20.f2;
                                                        u64 v170 = At<u64>((void*)v169, 0x0);
                                                        u64 v171 = At<u64>((void*)v170, 0x20);
                                                        u64 r21 = ((u64 (*)(u64, void*, void*, void*, void*, u32, void*))v171)(v169, a1, (loc40 + 0xD0), (loc40 + 0x30), (loc40 + 0x0), 0x2, (loc40 + 0x16C));
                                                        f32 v172 = At<f32>(loc40, 0x16C);
                                                        f32 v173 = At<f32>(loc40, 0x170);
                                                        f32 v174 = At<f32>(loc40, 0x60);
                                                        f32 v175 = At<f32>(loc40, 0x64);
                                                        f32 t113 = v173 - v175;
                                                        f32 v176 = At<f32>(loc40, 0x68);
                                                        f32 t114 = v172 - v174;
                                                        f32 v177 = At<f32>(loc40, 0x174);
                                                        f32 t115 = v177 - v176;
                                                        f32 t116 = t114 * t114;
                                                        f32 t117 = __builtin_elementwise_fma(t113, t113, t116);
                                                        f32 t118 = __builtin_elementwise_fma(t115, t115, t117);
                                                        f32 m184;
                                                        if (!(t118 > 0.0f)) {
                                                            m184 = 0.0f;
                                                        } else {
                                                            v4f t119 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                            f64 v178 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t119, 0);
                                                            v4f t121 = vcombine_f32(vget_low_f32(vmaxq_f32(t120, vreinterpretq_f32_f64(vsetq_lane_f64(v178, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
                                                            v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                                            v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                                                            v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                                                            v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                                                            v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
                                                            v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                                                            f32 t129 = t118 * vgetq_lane_f32(t128, 0);
                                                            m184 = t129;
                                                        }
                                                        f32 t130 = __builtin_fabsf(m184);
                                                        f32 v179 = At<f32>(G_71013BEEAC, 0);
                                                        if (!(t130 < v179)) {
                                                            At<u8>((void*)l0, 0x4D) = 0x1;
                                                            m200 = r21;
                                                            break;
                                                        } else {
                                                            m189 = t130;
                                                            m190 = v179;
                                                            m193 = r21;
                                                            goto tail20;
                                                        }
                                                    } else {
                                                        f32 v180 = self->mUnk170;
                                                        if (v180 >= r19) {
                                                            m189 = r19;
                                                            m190 = v180;
                                                            m193 = xj19_0;
                                                            goto tail20;
                                                        } else {
                                                            At<u8>((void*)l0, 0x4D) = 0x1;
                                                            m200 = xj19_0;
                                                            break;
                                                        }
                                                    }
                                                    tail20:;
                                                    {
                                                        u32 v181 = (u32)At<u8>((void*)l0, 0x4D);
                                                        if (v181 == 0) {
                                                            m200 = m193;
                                                            break;
                                                        } else {
                                                            At<u8>((void*)l0, 0x4D) = 0x0;
                                                            u64 r22 = Fn_CEntityComponent_SendState(self, 0xF1A3434F, a1, m189, m190);
                                                            m200 = r22;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 t131 = (u64)(l9 - 0x40ull);
                                                    if (l9 != 0x40ull) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x40);
                                                        u64 nl9 = t131;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        m200 = xj18_0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m210 = m200;
                                        }
                                        u64 v182 = self->mUnk150;
                                        u32 v183 = self->mUnk148;
                                        m234 = (u64)v183;
                                        m235 = v182;
                                        m224 = m210;
                                    }
                                    m255 = m234;
                                    m256 = m235;
                                    m244 = m224;
                                }
                                m276 = m255;
                                m277 = m256;
                                m265 = m244;
                            }
                            m297 = m276;
                            m298 = m277;
                            m286 = m265;
                        }
                        m318 = m297;
                        m319 = m298;
                        m307 = m286;
                    }
                    u64 t132 = (u64)(m319 + (u64)(s64)(s32)(u32)m318 * (u64)(s64)(s32)0x50u);
                    if ((u8*)((u64)l0 + 0x50) != (u8*)t132) {
                        u64 nl0 = (u64)((u64)l0 + 0x50);
                        u64 nl1 = m318;
                        u64 nl2 = m319;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m328 = m307;
                        break;
                    }
                }
                m351 = m328;
            }
            m381 = m351;
        }
        m417 = m381;
    } else {
        m417 = v0;
    }
    return m417;
}
