// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern const f32 G_71013BEE50 __asm__("g_71013BEE50");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
Result Fn_710028D010(u64, void*) __asm__("Fn_710028D010");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj23CD28 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x534];
    u32 mUnk56C;  // 0x56C
};

u32 Fn_710023CD28(Obj23CD28* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_710023CD28");

// 0x710023CD28
u32 Fn_710023CD28(Obj23CD28* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 frame[0x160];
    u32 v0 = (u32)At<u8>(a3, 0x30);
    void* m34;
    u32 m35;
    if (v0 != 0) {
        m34 = self;  // cold
        m35 = 0x1;  // cold
    } else {
        u32 v1 = self->mUnk56C;
        u64 v2 = self->mUnk20;
        u64 m26;
        if ((u32)(v1 + 0x1u) == 0) {
            m26 = v2;
            goto tail0;
        }
        {
            u32 v3 = At<u32>((void*)v2, 0xF8);
            if (v3 == 0) {
                goto tail1;
            }
            {
                u64 v4 = At<u64>((void*)v2, 0x120);
                u64 v5 = At<u64>((void*)v4, 0x0);
                if (v5 == 0) {
                    goto tail1;
                } else {
                    goto tail2;
                }
                tail2:;
                {
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x90);
                    u64 r0 = ((u64 (*)(u64))v7)(v5);
                    if (r0 == 0) {
                        u64 v8 = self->mUnk20;
                        m26 = v8;
                        goto tail0;
                    }
                    u32 v9 = self->mUnk56C;
                    new ((frame + 0xA8)) Result(Fn_NodeMatrixA7714(r0, (u64)v9));
                }
                goto tail4;
            }
            tail1:;
            {
                u64 v10 = At<u64>((void*)v2, 0xD0);
                u64 v11 = (u64)(s32)At<u32>((void*)v2, 0xC8);
                u64 m4;
                u64 m9;
                if ((u32)v11 == 0) {
                    m4 = v10;
                    goto tail5;
                }
                {
                    u64 t0 = (u64)(v11 << 2);
                    u64 l0 = v10;
                    u64 l1 = t0;
                    for (;;) {
                        u32 v12 = At<u32>((void*)l0, 0x0);
                        if (v12 == 0xDF31EC16u) {
                            m4 = l0;
                            goto tail5;
                        } else {
                            u64 t1 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m9 = (u64)(u64)G_71013CE3C0;
                    goto tail6;
                }
                tail5:;
                {
                    u64 t2 = (u64)&((f32*)(v10))[v11];
                    u64 m5;
                    if (m4 != t2) {
                        u64 v13 = At<u64>((void*)v2, 0xB0);
                        u64 t3 = (u64)(m4 - v10);
                        u64 t4 = (u64)(v13 + t3);
                        m5 = t4;
                    } else {
                        m5 = (u64)(u64)G_71013CE3C0;
                    }
                    m9 = m5;
                }
                tail6:;
                u32 v14 = At<u32>((void*)m9, 0x0);
                if ((u32)(v14 + 0x1u) == 0) {
                    goto tail7;
                }
                {
                    EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v14, 0xDF31EC16u);
                    if (!ent0) {
                        goto tail7;
                    } else {
                        u64 v15 = (u64)ent0;
                        u64 v20 = At<u64>((void*)v15, 0x148);
                        if (!(v20 != 0)) {
                            goto tail7;
                        }
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x90);
                        u64 r3 = ((u64 (*)(u64))v22)(v20);
                        if (r3 == 0) {
                            goto tail7;
                        }
                        u32 v23 = self->mUnk56C;
                        new ((frame + 0xA8)) Result(Fn_NodeMatrixA7714(r3, (u64)v23));
                        goto tail13;
                    }
                }
                tail7:;
                {
                    u64 v24 = self->mUnk20;
                    m26 = v24;
                    goto tail0;
                }
                tail13:;
            }
            tail4:;
            goto tail14;
        }
        tail0:;
        {
            u64 v25 = At<u64>((void*)m26, 0x38);
            u64 v26 = self->mUnk30;
            u64 v27 = At<u64>((void*)v25, 0x20);
            u64 v28 = At<u64>((void*)v25, 0x28);
            u32 v29 = At<u32>((void*)v25, 0x8);
            u64 v30 = At<u64>((void*)v25, 0x0);
            u64 v31 = At<u64>((void*)v25, 0x8);
            u64 v32 = At<u64>((void*)v25, 0x10);
            u64 v33 = At<u64>((void*)v25, 0x18);
            v4f t9 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t10 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))));
            v4f t12 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))));
            v4f t13 = vzip1q_f32(t11, t9);
            v4f t14 = vzip2q_f32(t11, t9);
            f64 v34 = At<f64>((void*)v26, 0x30);
            u32 v35 = At<u32>((void*)v26, 0x38);
            v4f t15 = vzip1q_f32(t12, t10);
            v4f t16 = vzip2q_f32(t12, t10);
            v4f t17 = vmulq_laneq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)), 0);
            v4f t18 = vfmaq_laneq_f32(t17, t14, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)), 1);
            f64 t19 = __builtin_bit_cast(f64, (u64)v35);
            u64 v36 = At<u64>((void*)v25, 0x0);
            At<u32>(frame, 0xB0) = v29;
            u32 v37 = At<u32>((void*)v25, 0x18);
            At<u64>(frame, 0xA8) = v36;
            u64 v38 = At<u64>((void*)v25, 0x10);
            At<u32>(frame, 0xC0) = v37;
            v4f t20 = vfmaq_laneq_f32(t18, t15, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
            At<u64>(frame, 0xB8) = v38;
            u64 v39 = At<u64>((void*)v25, 0x20);
            u32 v40 = At<u32>((void*)v25, 0x28);
            At<u32>(frame, 0xD0) = v40;
            At<u64>(frame, 0xC8) = v39;
            v4f t21 = vaddq_f32(t16, t20);
            At<f32>(frame, 0xB4) = vgetq_lane_f32(t21, 0);
            At<f32>(frame, 0xC4) = vgetq_lane_f32(t21, 1);
            At<f32>(frame, 0xD4) = vgetq_lane_f32(t21, 2);
        }
        tail14:;
        u32 v41 = (u32)At<u8>(a3, 0x30);
        Fn_memcpy(a3, (frame + 0xA8), 0x30);
        u32 m27;
        if (v41 != 0) {
            m27 = v41;
        } else {
            At<u8>(a3, 0x30) = 0x1;
            m27 = 0x1;
        }
        m34 = self;
        m35 = m27;
    }
    u64 v42 = At<u64>((void*)m34, 0x88);
    u64 v43 = At<u64>((void*)m34, 0x20);
    Fn_memcpy((frame + 0xB8), a3, 0x30);
    At<u8>(frame, 0xE8) = (u8)m35;
    At<void*>(frame, 0xA8) = G_71017F3AB0;
    At<u64>(frame, 0xB0) = v43;
    At<void*>(frame, 0x60) = G_71017BF900;
    At<u64>(frame, 0x68) = (u64)(u64)a2;
    At<u8>(frame, 0xA0) = 0x0;
    u64 v44 = At<u64>((void*)v42, 0x0);
    u64 v45 = At<u64>((void*)v44, 0x28);
    u64 r7 = ((u64 (*)(u64, u64, void*, void*))v45)(v42, a1, (frame + 0xA8), (frame + 0x60));
    u64 m45;
    if ((((u32)r7 >> 0) & 1) == 0) {
        new ((frame + 0x2C)) Result(Fn_710028D010(a1, a2));
        u32 v46 = (u32)At<u8>(frame, 0x5C);
        u64 m40;
        if (v46 != 0) {
            f32 v47 = At<f32>(frame, 0x38);
            f32 v48 = G_71013BEE50;
            f32 t22 = v47 + 0.0f;
            u64 v49 = At<u64>(a2, 0x38);
            u64 v50 = At<u64>((void*)v49, 0x0);
            f32 v51 = At<f32>(frame, 0x48);
            f32 v52 = At<f32>(frame, 0x58);
            f32 t23 = v52 + 0.0f;
            f32 t24 = v51 + v48;
            u64 v53 = At<u64>((void*)m34, 0x88);
            At<u64>(frame, 0x20) = v50;
            u64 v54 = At<u64>((void*)v49, 0x10);
            u64 v55 = At<u64>((void*)m34, 0x20);
            u32 v56 = At<u32>((void*)v49, 0x8);
            At<u32>(frame, 0x28) = v56;
            At<u64>(frame, 0x10) = v54;
            u32 v57 = At<u32>((void*)v49, 0x18);
            u32 v58 = (u32)At<u8>(a3, 0x30);
            At<u32>(frame, 0x18) = v57;
            u64 v59 = At<u64>((void*)v49, 0x20);
            u32 v60 = At<u32>((void*)v49, 0x28);
            At<u32>(frame, 0x8) = v60;
            At<u64>(frame, 0x0) = v59;
            if (!(v58 == 0)) {
                Fn_memcpy((frame + 0xB8), a3, 0x30);
            }
            u64 v61 = At<u64>(frame, 0x0);
            At<u8>(frame, 0xE8) = (u8)v58;
            At<u8>(frame, 0xA0) = 0x1;
            u64 v62 = At<u64>(frame, 0x20);
            At<void*>(frame, 0xA8) = G_71017F3AB0;
            At<u64>(frame, 0xB0) = v55;
            At<f32>(frame, 0x7C) = t22;
            At<f32>(frame, 0x8C) = t24;
            At<u64>(frame, 0x90) = v61;
            At<f32>(frame, 0x9C) = t23;
            At<u64>(frame, 0x70) = v62;
            u32 v63 = At<u32>(frame, 0x28);
            At<u32>(frame, 0x78) = v63;
            u64 v64 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x80) = v64;
            u32 v65 = At<u32>(frame, 0x18);
            At<void*>(frame, 0x60) = G_71017BF900;
            At<void*>(frame, 0x68) = a2;
            At<u32>(frame, 0x88) = v65;
            u32 v66 = At<u32>(frame, 0x8);
            At<u32>(frame, 0x98) = v66;
            u64 v67 = At<u64>((void*)v53, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x28);
            u64 r10 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32))v68)(v53, a1, (frame + 0xA8), (frame + 0x60), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            m40 = r10;
        } else {
            m40 = 0x0;
        }
        m45 = m40;
    } else {
        m45 = 0x1;
    }
    u32 t25 = (u32)((u32)m45 & 0x1u);
    return t25;
}
