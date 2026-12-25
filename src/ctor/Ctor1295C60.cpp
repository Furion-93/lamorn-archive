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

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_710124914C(u64, void*) __asm__("Fn_710124914C");
void Fn_7101249208(u64, void*) __asm__("Fn_7101249208");
f32 Fn_710124AEC4(u64) __asm__("Fn_710124AEC4");
u64 Fn_710124AECC(u64, void*, f32) __asm__("Fn_710124AECC");
Result Fn_7101295EB0(void*, u64) __asm__("Fn_7101295EB0");
u64 Fn_ParamCastEntityB32BF0(u64, void*) __asm__("_Z21ParamCastEntityB32BF0PK8ParamSetP11EntityWorld");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj1295C60 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u64 Fn_7101295C60(Obj1295C60* self, u8* a1, f32 f0) __asm__("Fn_7101295C60");

// 0x7101295C60
u64 Fn_7101295C60(Obj1295C60* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x4B0];
    u64 v0 = (u64)(s32)self->mUnkE0;
    u64 m15;
    if ((u32)v0 == 0) {
        m15 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnkE8;
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 t1 = (u64)(v0 << 2);
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        u64 m12;
        v4f l0 = t0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t1;
        for (;;) {  // warm
            u32 v2 = At<u32>((void*)l2, 0x0);  // warm
            u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);  // warm
            u64 m10;  // warm
            if (r0 == 0) {  // warm
                m10 = r0;  // warm
            } else {
                u64 v3 = At<u64>((void*)r0, 0x20);  // warm
                u64 m8;  // warm
                if (v3 == 0) {  // warm
                    m8 = r0;  // warm
                } else {
                    u64 r1 = Fn_710124914C(v3, a1);  // warm
                    u64 m6;  // warm
                    if (r1 == 0) {  // warm
                        m6 = r1;  // warm
                    } else {
                        f32 v4 = At<f32>((void*)r1, 0x90);  // warm
                        f32 r2 = Fn_710124AEC4(0x0);  // warm
                        u64 v5 = self->mUnk30;  // warm
                        f32 v6 = At<f32>((void*)v5, 0x378);  // warm
                        f32 m0;  // warm
                        if (!(v6 > 0.0f)) {  // warm
                            f32 t2 = r2 - v4;  // warm
                            m0 = t2;  // warm
                        } else {
                            u64 v7 = At<u64>(loc0, 0x0);  // warm
                            u64 v8 = At<u64>(loc0, 0x8);  // warm
                            v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0);  // warm
                            v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));  // warm
                            [[gnu::nodebug]] f32 t5 = r2 * vgetq_lane_f32(t4, 0);  // warm
                            f32 t6 = t5 * f0;  // warm
                            m0 = t6;  // warm
                        }
                        f32 t7 = v4 + m0;  // warm
                        f32 r3 = Fn_710124AEC4(r1);  // warm
                        if (!(!(t7 <= r3))) {  // warm
                            u64 v9 = At<u64>(a1, 0x6F0288);  // warm
                            new ((loc10 + 0x0)) Result(Fn_7101295EB0(self, v9));  // warm
                            u32 v10 = (u32)At<u8>(loc10, 0x4A8);  // warm
                            if (!(v10 == 0)) {  // warm
                                u32 v11 = (u32)At<u16>((void*)v3, 0x8C);  // warm
                                if (!(((v11 >> 7) & 1) == 0)) {  // warm
                                    u64 r5 = Fn_ParamCastEntityB32BF0(v3, a1);  // warm
                                    if (!(r5 == 0)) {  // warm
                                        Fn_7101249208(r5, (loc10 + 0x0));  // warm
                                    }
                                }
                                u32 v12 = (u32)At<u8>(loc10, 0x4A8);  // warm
                                if (v12 != 0) {  // warm
                                    Fn_b5_Object301C94((loc10 + 0x0));  // warm
                                }
                            }
                        }
                        u64 r8 = Fn_710124AECC(r1, a1, t7);  // warm
                        m6 = r8;  // warm
                    }
                    m8 = m6;  // warm
                }
                m10 = m8;  // warm
            }
            u64 t8 = (u64)(l3 - 0x4ull);  // warm
            if (l3 != 0x4ull) {  // warm
                u64 nl1 = m10;  // cold
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // cold
                u64 nl3 = t8;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                m12 = m10;  // warm
                break;  // warm
            }
        }
        m15 = m12;
    }
    return m15;
}
