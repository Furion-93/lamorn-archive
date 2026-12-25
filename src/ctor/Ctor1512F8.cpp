// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

u64 Fn_7100151460(void*, u64, f32) __asm__("Fn_7100151460");
u64 Fn_71001527CC(void*, u64, u64) __asm__("Fn_71001527CC");
Result Fn_7100152C68(void*, u64, void*, void*) __asm__("Fn_7100152C68");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj1512F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x14C];
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x8C];
    u8 mUnk218;  // 0x218
    u8 mPad219[0x7];
    u32 mUnk220;  // 0x220
    f32 mUnk224;  // 0x224
};

u64 Init1512F8(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj1512F8* self, u64 a1);

// 0x71001512F8
u64 Init1512F8(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj1512F8* self, u64 a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x54);
    u64 m84;
    u64 m75;
    f32 m67;
    f32 m68;
    f32 m69;
    f32 m70;
    f32 m71;
    f32 m72;
    f32 m73;
    f32 m74;
    if (v1 == 0) {
        m84 = v0;
        m75 = (u64)(u64)self;
        m67 = f0;
        m68 = f1;
        m69 = f2;
        m70 = f3;
        m71 = f4;
        m72 = f5;
        m73 = f6;
        m74 = f7;
    } else {
        f32 v2 = self->mUnk224;
        f32 t0 = v2 - f0;
        u32 v3 = (u32)self->mUnk218;
        self->mUnk224 = t0;
        f32 m48;
        u64 m65;
        u64 m56;
        f32 m50;
        f32 m51;
        f32 m52;
        f32 m53;
        f32 m54;
        f32 m55;
        if (v3 != 0) {
            m48 = t0;
            m65 = v0;
            m56 = (u64)(u64)self;
            m50 = f2;
            m51 = f3;
            m52 = f4;
            m53 = f5;
            m54 = f6;
            m55 = f7;
        } else {
            f32 m29;
            u64 m46;
            u64 m37;
            f32 m31;
            f32 m32;
            f32 m33;
            f32 m34;
            f32 m35;
            f32 m36;
            if (t0 <= 0.0f) {
                u32 v4 = self->mUnk184;
                u32 v5 = self->mUnk188;
                f32 m20;
                u64 m27;
                u64 m24;
                f32 m22;
                f32 m23;
                f32 l0 = t0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = (u64)v5;
                u64 l3 = v0;
                u64 l4 = (u64)v4;
                for (;;) {
                    if ((s32)(u32)l4 >= (s32)(u32)l2) {
                        m20 = l0;
                        m27 = l3;
                        m24 = l1;
                        m22 = JUNK_S(2);
                        m23 = JUNK_S(3);
                        break;
                    } else {
                        u32 v6 = At<u32>((void*)l3, 0x50);
                        if (v6 == 0) {
                            goto tail0;
                        } else {
                            u32 v7 = self->mUnk220;
                            if ((s32)v7 >= (s32)v6) {
                                m20 = l0;
                                m27 = l3;
                                m24 = l1;
                                m22 = JUNK_S(2);
                                m23 = JUNK_S(3);
                                break;
                            } else {
                                goto tail0;
                            }
                        }
                        tail0:;
                        {
                            u32 v8 = At<u32>((void*)l3, 0x54);
                            v4f m11;
                            u64 m15;
                            f32 m13;
                            f32 m14;
                            if (v8 != 0x1u) {
                                f32 m1;
                                u64 m5;
                                f32 m3;
                                f32 m4;
                                if (v8 != 0x2u) {
                                    m1 = 1.0f;
                                    m5 = l1;
                                    m3 = JUNK_S(2);
                                    m4 = JUNK_S(3);
                                } else {
                                    At<u64>(loc0, 0x0) = 0x0;
                                    At<u64>(loc0, 0x8) = 0x0;
                                    new ((loc10 + 0x0)) Result(Fn_7100152C68(self, a1, (u8*)l3 + 0x8, (loc0 + 0x0)));
                                    u64 v9 = At<u64>(loc10, 0x8);
                                    Fn_Free(v9);
                                    u64 v10 = self->mUnk20;
                                    u64 v11 = At<u64>((void*)v10, 0x90);
                                    u64 v12 = self->mUnk30;
                                    f32 v13 = At<f32>((void*)v12, 0x10);
                                    f32 v14 = At<f32>((void*)v12, 0x14);
                                    Floats4f r2 = Fn_RandomRangeF(v11, v13, v14);
                                    u64 xj2_0 = JUNK_X(0);
                                    m1 = r2.f0;
                                    m5 = xj2_0;
                                    m3 = r2.f2;
                                    m4 = r2.f3;
                                }
                                m11 = vsetq_lane_f32(m1, vdupq_n_f32(0), 0);
                                m15 = m5;
                                m13 = m3;
                                m14 = m4;
                            } else {
                                u64 r3 = Fn_71001527CC(self, a1, 0x0);
                                u64 v15 = self->mUnk30;
                                f32 v16 = At<f32>((void*)v15, 0x58);
                                v4f m10;
                                if (!(v16 > 0.0f)) {
                                    m10 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                                } else {
                                    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), t1, 0);
                                    v4f t3 = vcombine_f32(vget_low_f32(vrecpeq_f32(t2)), vdup_n_f32(0));
                                    m10 = t3;
                                }
                                m11 = m10;
                                m15 = r3;
                                m13 = v16;
                                m14 = JUNK_S(3);
                            }
                            f32 v17 = self->mUnk224;
                            f32 t4 = vgetq_lane_f32(m11, 0) + v17;
                            self->mUnk224 = t4;
                            if (!(t4 <= 0.0f)) {
                                u64 v18 = self->mUnk30;
                                m20 = t4;
                                m27 = v18;
                                m24 = m15;
                                m22 = m13;
                                m23 = m14;
                                break;
                            } else {
                                u32 v19 = self->mUnk184;
                                u32 v20 = self->mUnk188;
                                u64 v21 = self->mUnk30;
                                f32 nl0 = t4;
                                u64 nl1 = m15;
                                u64 nl2 = (u64)v20;
                                u64 nl3 = v21;
                                u64 nl4 = (u64)v19;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        }
                    }
                }
                m29 = m20;
                m46 = m27;
                m37 = m24;
                m31 = m22;
                m32 = m23;
                m33 = JUNK_S(4);
                m34 = JUNK_S(5);
                m35 = JUNK_S(6);
                m36 = JUNK_S(7);
            } else {
                m29 = t0;
                m46 = v0;
                m37 = (u64)(u64)self;
                m31 = f2;
                m32 = f3;
                m33 = f4;
                m34 = f5;
                m35 = f6;
                m36 = f7;
            }
            m48 = m29;
            m65 = m46;
            m56 = m37;
            m50 = m31;
            m51 = m32;
            m52 = m33;
            m53 = m34;
            m54 = m35;
            m55 = m36;
        }
        f32 t5 = (m48 >= 0.0f) ? m48 : 0.0f;
        self->mUnk224 = t5;
        m84 = m65;
        m75 = m56;
        m67 = t5;
        m68 = 0.0f;
        m69 = m50;
        m70 = m51;
        m71 = m52;
        m72 = m53;
        m73 = m54;
        m74 = m55;
    }
    u32 v22 = (u32)At<u8>((void*)m84, 0x72);
    if (v22 != 0) {
        return m75;
    } else {
        return Fn_7100151460(self, a1, f0);
    }
}
