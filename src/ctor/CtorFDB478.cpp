// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEB00 __asm__("g_71013BEB00");
u64 Fn_7100093150(u64, u64, void*, void*) __asm__("Fn_7100093150");
u64 Fn_71005E4D14(u64) __asm__("Fn_71005E4D14");
u64 Fn_71008CDDA0(void*, u64, void*) __asm__("Fn_71008CDDA0");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
u64 Fn_TypeQuery0D96D4_IsA(u64, void*, void*, u64, u64) __asm__("_ZN15TypeQuery0D96D43IsAEPK13GuidKey0D9714S2_");

struct ObjFDB478 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x44];
    f32 mUnk94;  // 0x94
    u8 mPad98[0x10];
    u32 mUnkA8;  // 0xA8
};

u64 InitFDB478(ObjFDB478* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x7100FDB478
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u64 InitFDB478(ObjFDB478* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        u64 v1 = self->mUnk48;  // cold
        if (v1 == 0) {  // cold
            return v1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);  // warm 1
            u64 v3 = At<u64>((void*)v2, 0x10);  // warm 1
            return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v3)(v1, (u8*)self + 0x40, 0x0, v3, a4, a5, a6, a7);  // warm 1
        }
    } else {
        u64 v4 = At<u64>(a1, 0x6F0260);
        u64 r1 = Fn_71005E4D14(v4);
        u64 v5 = At<u64>((void*)r1, 0x0);
        u64 v6 = At<u64>((void*)r1, 0x8);
        u64 v7 = At<u64>(a1, 0x6F0260);
        At<u64>(frame, 0x70) = v5;
        At<u64>(frame, 0x78) = v6;
        u64 r2 = Fn_TypeQuery0D96D4_IsA(v7, (u8*)self + 0x98, (frame + 0x70), JUNK_X(3), JUNK_X(4));
        u64 m52;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m52 = r2;
        } else {
            u32 v8 = self->mUnkA8;
            u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);
            f32 m47;
            u64 m48;
            if (r3 == 0) {
                m47 = 1.0f;
                m48 = r3;
            } else {
                u64 v9 = At<u64>((void*)r3, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x18);
                u64 r4 = ((u64 (*)(u64))v10)(r3);
                f32 m42;
                u64 m43;
                if ((u32)r4 != 0x146D1410u) {
                    m42 = 1.0f;
                    m43 = r4;
                } else {
                    u64 v11 = At<u64>(a1, 0x6F0298);
                    u64 r5 = Fn_HandleOwnerData4D3818(v11, a1);
                    f32 v12 = At<f32>((void*)r5, 0xC);
                    f32 v13 = At<f32>((void*)r5, 0x1C);
                    At<f32>(frame, 0x64) = v12;
                    At<f32>(frame, 0x68) = v13;
                    f32 v14 = At<f32>((void*)r5, 0x2C);
                    At<f32>(frame, 0x6C) = v14;
                    u64 v15 = At<u64>((void*)r3, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x68);
                    u64 r6 = ((u64 (*)(u64, void*, f32, f32, f32))v16)(r3, a1, v12, v13, v14);
                    u64 v17 = At<u64>((void*)r3, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x70);
                    new ((frame + 0x1C)) Result(((Result (*)(u64, void*))v18)(r3, a1)); u64 r7 = {};
                    f32 m34;
                    u64 m35;
                    if (r6 == 0) {
                        m34 = 1.0f;
                        m35 = r7;
                    } else {
                        u64 r8 = Fn_71008CDDA0((frame + 0x64), r6, (frame + 0x1C));
                        f32 m17;
                        f32 m15;
                        f32 m16;
                        u64 m18;
                        if ((((u32)r8 >> 0) & 1) == 0) {
                            At<u32>(frame, 0x18) = 0x0;  // warm 2
                            At<u64>(frame, 0x10) = 0x0;  // warm 2
                            u64 v19 = (u64)(s32)At<u32>((void*)r6, 0x0);  // warm 2
                            f32 m8;  // warm 2
                            f32 m6;  // warm 2
                            f32 m7;  // warm 2
                            u64 m10;  // warm 2
                            if ((u32)v19 == 0) {  // warm 2
                                u64 v20 = self->mUnk30;  // warm 2
                                f32 v21 = At<f32>((void*)v20, 0x10);  // warm 2
                                f32 v22 = At<f32>((void*)v20, 0x14);  // warm 2
                                f32 v23 = G_71013BEB00;  // warm 2
                                v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 2
                                v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 0), t1, 0);  // warm 2
                                v4f t3 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t2)), vdup_n_f32(0));  // warm 2
                                v4f t4 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t2, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 2
                                v4f t5 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t3)), vdup_n_f32(0));  // warm 2
                                v4f t6 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t2, t5)), vdup_n_f32(0));  // warm 2
                                v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t6)), vdup_n_f32(0));  // warm 2
                                v4f t8 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t7), vreinterpretq_u32_f32(t4)))), vdup_n_f32(0));  // warm 2
                                f32 t9 = v23 * vgetq_lane_f32(t8, 0);  // warm 2
                                m8 = t9;  // warm 2
                                m6 = v21;  // warm 2
                                m7 = v22;  // warm 2
                                m10 = r8;  // warm 2
                            } else {
                                u64 v24 = At<u64>((void*)r6, 0x30);  // warm 3
                                u64 t10 = (u64)(v19 << 4);  // warm 3
                                f32 v25 = G_71013BEB00;  // warm 3
                                f32 m1;  // warm 3
                                u64 m2;  // warm 3
                                f32 l0 = v25;  // warm 3
                                u64 l1 = v24;  // warm 3
                                u64 l2 = t10;  // warm 3
                                for (;;) {  // warm 3
                                    u64 v26 = At<u64>((void*)r3, 0x20);  // warm 3
                                    u64 v27 = At<u64>((void*)l1, 0x0);  // warm 3
                                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, l0);  // warm 3
                                    At<u64>(frame, 0x8) = 0x0;  // warm 3
                                    u64 r9 = Fn_7100093150(v26, v27, (frame + 0x64), (frame + 0x10));  // warm 3
                                    f32 m0;  // warm 3
                                    if ((((u32)r9 >> 0) & 1) == 0) {  // warm 3
                                        u64 v28 = At<u64>(frame, 0x0);  // warm 3
                                        u64 v29 = At<u64>(frame, 0x8);  // warm 3
                                        m0 = __builtin_bit_cast(f32, (u32)v28);  // warm 3
                                    } else {
                                        f32 v30 = At<f32>(frame, 0x64);  // warm 4
                                        f32 v31 = At<f32>(frame, 0x68);  // warm 4
                                        u64 v32 = At<u64>(frame, 0x0);  // warm 4
                                        u64 v33 = At<u64>(frame, 0x8);  // warm 4
                                        f32 v34 = At<f32>(frame, 0x10);  // warm 4
                                        f32 v35 = At<f32>(frame, 0x14);  // warm 4
                                        f32 t11 = v31 - v35;  // warm 4
                                        f32 v36 = At<f32>(frame, 0x18);  // warm 4
                                        f32 t12 = v30 - v34;  // warm 4
                                        f32 v37 = At<f32>(frame, 0x6C);  // warm 4
                                        f32 t13 = t11 * t11;  // warm 4
                                        f32 t14 = v37 - v36;  // warm 4
                                        f32 t15 = __builtin_elementwise_fma(t12, t12, t13);  // warm 4
                                        f32 t16 = __builtin_elementwise_fma(t14, t14, t15);  // warm 4
                                        f32 t17 = (t16 < __builtin_bit_cast(f32, (u32)v32)) ? t16 : __builtin_bit_cast(f32, (u32)v32);  // warm 4
                                        m0 = t17;  // warm 4
                                    }
                                    u64 t18 = (u64)(l2 - 0x10ull);  // warm 5
                                    if (l2 != 0x10ull) {  // warm 5
                                        f32 nl0 = m0;  // warm 5
                                        u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 5
                                        u64 nl2 = t18;  // warm 5
                                        l0 = nl0;  // warm 5
                                        l1 = nl1;  // warm 5
                                        l2 = nl2;  // warm 5
                                        continue;
                                    } else {
                                        m1 = m0;  // warm 6
                                        m2 = r9;  // warm 6
                                        break;
                                    }
                                }
                                u64 v38 = self->mUnk30;  // warm 7
                                f32 v39 = At<f32>((void*)v38, 0x10);  // warm 7
                                f32 v40 = At<f32>((void*)v38, 0x14);  // warm 7
                                f32 m5;  // warm 7
                                if (!(m1 > 0.0f)) {  // warm 7
                                    m5 = 0.0f;  // warm 7
                                } else {
                                    v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 8
                                    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1, vdupq_n_f32(0), 0), 0), t19, 0);  // warm 8
                                    v4f t21 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t20)), vdup_n_f32(0));  // warm 8
                                    v4f t22 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t20, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 8
                                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));  // warm 8
                                    v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t23)), vdup_n_f32(0));  // warm 8
                                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t24)), vdup_n_f32(0));  // warm 8
                                    v4f t26 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t25), vreinterpretq_u32_f32(t22)))), vdup_n_f32(0));  // warm 8
                                    f32 t27 = m1 * vgetq_lane_f32(t26, 0);  // warm 8
                                    m5 = t27;  // warm 8
                                }
                                m8 = m5;  // warm 9
                                m6 = v39;  // warm 9
                                m7 = v40;  // warm 9
                                m10 = m2;  // warm 9
                            }
                            m17 = m8;  // warm 10
                            m15 = m6;  // warm 10
                            m16 = m7;  // warm 10
                            m18 = m10;  // warm 10
                        } else {
                            u64 v41 = self->mUnk30;
                            f32 v42 = At<f32>((void*)v41, 0x10);
                            f32 v43 = At<f32>((void*)v41, 0x14);
                            m17 = 0.0f;
                            m15 = v42;
                            m16 = v43;
                            m18 = r8;
                        }
                        f32 m30;
                        if (m17 <= m15) {
                            m30 = 1.0f;
                        } else {
                            f32 m26;
                            if (!(m17 < m16)) {
                                m26 = 0.0f;
                            } else {
                                f32 t28 = m17 - m15;
                                f32 t29 = m16 - m15;
                                f32 t30 = t28 / t29;
                                f32 t31 = 1.0f - t30;
                                m26 = t31;
                            }
                            m30 = m26;
                        }
                        m34 = m30;
                        m35 = m18;
                    }
                    m42 = m34;
                    m43 = m35;
                }
                m47 = m42;
                m48 = m43;
            }
            u64 v44 = self->mUnk30;
            f32 v45 = At<f32>((void*)v44, 0x8);
            f32 t32 = m47 * v45;
            self->mUnk94 = t32;
            m52 = m48;
        }
        return m52;
    }
}
