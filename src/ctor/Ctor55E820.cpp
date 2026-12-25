// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u64 G_7101823A90 __asm__("g_7101823A90");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_71018745E8 __asm__("g_71018745E8");
extern u64 G_7101874E00 __asm__("g_7101874E00");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_7100803DBC(void*, u64, void*) __asm__("Fn_7100803DBC");
u64 Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
u64 Fn_Init55EC48(void*, u64, u64, void*) __asm__("_Z10Init55EC48P9Obj55EC48jjPh");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj55E820 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
};

void Fn_710055E820(Obj55E820* self, u32 a1) __asm__("Fn_710055E820");

// 0x710055E820
void Fn_710055E820(Obj55E820* self, u32 a1) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 locA4[0x4C];
    alignas(16) u8 loc10[0x94];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    if (v1 == 0) {
        u64 v2 = At<u64>((void*)v0, 0x10);
        if (v2 != 0) {
            goto tail0;  // cold
        } else {
            u64 v3 = self->mUnkC0;  // cold
            if (v3 == 0) {  // cold
                goto tail1;  // cold
            } else {
                self->mUnkC0 = 0x0;  // cold
                Fn_71001F3B80(v3);
                return;  // cold
            }
        }
        tail1:;
        {
            return;  // cold
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        u64 v4 = self->mUnk20;
        u32 v5 = At<u32>((void*)v0, 0x28);
        v4f m6;
        f32 m8;
        f32 m7;
        if (v5 == 0) {
            goto tail4;  // cold
        }
        {
            u64 v6 = At<u64>((void*)v0, 0x30);
            u64 v7 = At<u64>((void*)v6, 0x0);
            if (v7 == 0) {
                goto tail4;  // cold
            }
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 r1 = ((u64 (*)(u64))v9)(v7);
            if ((u32)r1 != 0xF80976BDu) {
                goto tail4;  // cold
            }
            u64 v10 = At<u64>((void*)v6, 0x0);
            if (v10 == 0) {
                goto tail4;  // cold
            }
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x28);
            new ((loc10 + 0x0)) Result(((Result (*)(u64, u64))v12)(v10, v6));
            u64 v13 = At<u64>(loc10, 0x8);
            if (v13 == 0) {
                goto tail4;  // cold
            }
            u64 v14 = At<u64>((void*)v4, 0x38);
            f32 v15 = At<f32>((void*)v14, 0x38);
            f32 v16 = At<f32>((void*)v14, 0x30);
            f32 v17 = At<f32>((void*)v14, 0x34);
            f32 v18 = At<f32>((void*)v14, 0x8);
            f32 v19 = At<f32>((void*)v14, 0x0);
            f32 v20 = At<f32>((void*)v14, 0x4);
            f32 t0 = v17 * v20;
            f32 v21 = At<f32>((void*)v14, 0x10);
            f32 v22 = At<f32>((void*)v14, 0x14);
            f32 v23 = At<f32>((void*)v14, 0x20);
            f32 v24 = At<f32>((void*)v14, 0x24);
            f32 t1 = v17 * v22;
            f32 t2 = v17 * v24;
            f32 t3 = v16 * v19;
            f32 t4 = v16 * v21;
            f32 t5 = v16 * v23;
            f32 t6 = v15 * v18;
            f32 v25 = At<f32>((void*)v14, 0x18);
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
            f32 v26 = At<f32>((void*)v14, 0x28);
            f32 t8 = v15 * v25;
            f32 t9 = v15 * v26;
            v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), t7, 2);
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t10, 3);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 v27 = At<f32>((void*)v14, 0xC);
            v4f t14 = vsetq_lane_f32(v27, t11, 2);
            u64 v28 = At<u64>((void*)v13, 0x8);
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f64 v29 = At<f64>((void*)v28, 0x8);
            f32 v30 = At<f32>((void*)v14, 0x1C);
            v4f t16 = vsetq_lane_f32(v30, t13, 2);
            u32 v31 = At<u32>((void*)v28, 0x10);
            f32 v32 = At<f32>((void*)v14, 0x2C);
            v4f t17 = vsetq_lane_f32(v32, t14, 3);
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t15, 2);
            v4f t19 = vzip1q_f32(t12, t18);
            v4f t20 = vzip2q_f32(t12, t18);
            v4f t21 = vzip1q_f32(t17, t16);
            v4f t22 = vzip2q_f32(t17, t16);
            v4f t23 = vmulq_laneq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 0);
            v4f t24 = vfmaq_laneq_f32(t23, t20, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
            f64 t25 = __builtin_bit_cast(f64, (u64)v31);
            u32 v33 = (u32)At<u8>(loc10, 0x0);
            v4f t26 = vfmaq_laneq_f32(t24, t21, vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0)), 0);
            v4f t27 = vaddq_f32(t22, t26);
            v4f m2;
            if (v33 != 0) {
                u64 v34 = At<u64>((void*)v13, 0x0);  // cold
                u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);  // cold
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);  // cold
                ((void (*)(u64, f32, f64, f64, f32, f32, f32, f32, f32))v35)(v13, vgetq_lane_f32(t27, 0), t25, v29, vgetq_lane_f32(t21, 0), vgetq_lane_f32(t26, 0), vgetq_lane_f32(t17, 0), t4, t1);  // cold
                u64 v36 = At<u64>(loc0, 0x0);  // cold
                u64 v37 = At<u64>(loc0, 0x8);  // cold
                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));  // cold
            } else {
                m2 = t27;
            }
            f32 t28 = vgetq_lane_f32(m2, 2);
            f32 t29 = vgetq_lane_f32(m2, 1);
            m6 = m2;
            m8 = t29;
            m7 = t28;
            goto tail8;
        }
        tail4:;
        {
            u64 v38 = At<u64>((void*)v4, 0x38);
            f32 v39 = At<f32>((void*)v38, 0x3C);
            f32 v40 = At<f32>((void*)v38, 0x40);
            f32 v41 = At<f32>((void*)v38, 0x44);
            m6 = vsetq_lane_f32(v39, vdupq_n_f32(0), 0);
            m8 = v40;
            m7 = v41;
        }
        tail8:;
        u64 v42 = self->mUnk30;
        u64 v43 = self->mUnk20;
        u32 v44 = At<u32>((void*)v42, 0x28);
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m6), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m6), 1);
        if ((s32)v44 < (s32)0x2u) {
            goto tail9;  // cold
        }
        {
            u64 v45 = At<u64>((void*)v42, 0x30);
            u64 v46 = At<u64>((void*)v45, 0x10);
            if (v46 == 0) {
                goto tail9;  // cold
            }
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x10);
            u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v48)(v46, vgetq_lane_f32(m6, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            if ((u32)r4 != 0xCEF3FCF1u) {
                goto tail9;  // cold
            }
            u64 v49 = At<u64>((void*)v45, 0x10);
            if (v49 == 0) {
                goto tail9;  // cold
            }
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x28);
            new ((locA4 + 0x3C)) Result(((Result (*)(u64, void*))v51)(v49, (u8*)v45 + 0x10));
            u64 v52 = At<u64>(locA4, 0x44);
            if (v52 == 0) {
                goto tail9;  // cold
            }
            u64 v53 = At<u64>((void*)v43, 0x38);
            Fn_memcpy((loc10 + 0x0), v53, 0x30);
            u32 v54 = At<u32>((void*)v53, 0x38);
            u64 v55 = At<u64>((void*)v53, 0x30);
            At<u64>(loc10, 0x3C) = 0x0;
            At<u32>(loc10, 0x44) = 0x0;
            At<u32>(loc10, 0x38) = v54;
            At<u64>(loc10, 0x30) = v55;
            new ((locA4 + 0x0)) Result(Fn_7100031880(v52, (loc10 + 0x0)));
            u32 v56 = (u32)At<u8>(locA4, 0x3C);
            if (v56 != 0) {
                u64 v57 = At<u64>(locA4, 0x44);  // cold
                if (!(v57 == 0)) {  // cold
                    u64 v58 = At<u64>((void*)v57, 0x0);  // cold
                    u64 v59 = At<u64>((void*)v58, 0x8);  // cold
                    ((void (*)(u64))v59)(v57);  // cold
                }
            }
            goto tail13;
        }
        tail9:;
        {
            u64 v60 = At<u64>((void*)v43, 0x38);
            f32 v61 = At<f32>((void*)v60, 0x30);
            f32 v62 = At<f32>((void*)v60, 0x34);
            f32 v63 = At<f32>((void*)v60, 0x38);
            f32 t30 = v62 * 0.5f;
            f32 t31 = v61 * 0.5f;
            At<f32>(loc10, 0x0) = t31;
            At<f32>(loc10, 0x4) = t30;
            f32 t32 = v63 * 0.5f;
            At<f32>(loc10, 0x8) = t32;
            Fn_7100803DBC((locA4 + 0x0), v60, (loc10 + 0x0));
        }
        tail13:;
        u64 v64 = G_7101874E00;
        u64 v65 = At<u64>((void*)v64, 0x0);
        u64 v66 = At<u64>((void*)v65, 0x80);
        u64 r10 = ((u64 (*)(u64))v66)(v64);
        u64 v67 = At<u64>((void*)v4, 0x90);
        u64 v68 = G_7101823A90;
        At<u32>(loc10, 0x8) = (u32)r10;
        u64 v69 = At<u64>(loc0, 0x0);
        f32 v71 = At<f32>((void*)v0, 0x7C);
        f32 v72 = At<f32>((void*)v0, 0x84);
        f32 v73 = At<f32>((void*)v0, 0x88);
        f32 v74 = At<f32>((void*)v0, 0x8C);
        u32 v75 = At<u32>((void*)v0, 0x80);
        u64 v76 = At<u64>((void*)v67, 0x10);
        u64 v77 = At<u64>((void*)v67, 0x18);
        At<u64>(loc10, 0xC) = v76;
        At<u64>(loc10, 0x14) = v77;
        u32 v78 = (u32)At<u8>((void*)v0, 0x94);
        At<void*>(loc10, 0x0) = (u8*)v68 + 0x10;
        u64 v79 = At<u64>((void*)v0, 0x8);
        u64 v80 = At<u64>((void*)v0, 0x10);
        At<u32>(loc10, 0x2C) = (u32)v69;
        At<f32>(loc10, 0x30) = m8;
        At<f32>(loc10, 0x34) = m7;
        At<u64>(loc10, 0x1C) = v79;
        At<u64>(loc10, 0x24) = v80;
        Fn_memcpy((loc10 + 0x38), (u64)(u64)(locA4 + 0x0), 0x3C);
        u64 v81 = self->mUnk20;
        u32 t33 = (u32)((u32)a1 & 0x1u);
        At<f32>(loc10, 0x74) = v71;
        At<u32>(loc10, 0x78) = v75;
        At<f32>(loc10, 0x7C) = v74;
        At<f32>(loc10, 0x80) = v72;
        u64 v82 = At<u64>((void*)v81, 0x90);
        At<f32>(loc10, 0x84) = v73;
        At<u8>(loc10, 0x88) = (u8)v78;
        u64 r12 = Fn_Init55EC48((u8*)v82 + 0x90, (u64)t33, 0xA, (loc10 + 0x0));
        u64 v83 = self->mUnkC0;
        if (!(v83 == r12)) {
            self->mUnkC0 = r12;
            if (!(v83 == 0)) {
                u64 v84 = At<u64>((void*)v83, 0x28);
                if (!(v84 == 0)) {
                    Fn_71001558A4(v84, v83);
                    ReleaseRefAtWarm100((u8*)v83 + 0x30);
                    At<u64>((void*)v83, 0x28) = 0x0;
                    At<void*>((void*)v83, 0x30) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v89 = G_71018745E8;
                if (v89 == 0) {
                    u64 v90 = At<u64>((void*)v83, 0x0);  // cold
                    u64 v91 = At<u64>((void*)v90, 0x8);  // cold
                    ((u64 (*)(u64))v91)(v83);  // cold
                } else {
                    u64 v92 = At<u64>((void*)v89, 0x8);
                    Fn_DeferredReleaseList_Add(v92, v83);
                }
            }
        }
        return;
    }
}
