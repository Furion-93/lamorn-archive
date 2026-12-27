// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_710124914C(u64, void*) __asm__("Fn_710124914C");
void Fn_7101249208(u64, void*) __asm__("Fn_7101249208");
f32 Fn_710124AEC4(u64) __asm__("Fn_710124AEC4");
u64 Fn_710124AECC(u64, void*, f32) __asm__("Fn_710124AECC");
Result Fn_7101295EB0(void*, u64) __asm__("Fn_7101295EB0");
u64 ParamCastEntityB32BF0(u64, void*) __asm__("_Z21ParamCastEntityB32BF0PK8ParamSetP11EntityWorld");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj1295C60 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

struct Arg1_1295C60 {
    u8 mPad00[0x6F0288];
    u64 mUnk6F0288;  // 0x6F0288
};

void Fn_7101295C60(Obj1295C60* self, Arg1_1295C60* a1, f32 f0) __asm__("Fn_7101295C60");

// 0x7101295C60
[[gnu::cold]] void Fn_7101295C60(Obj1295C60* self, Arg1_1295C60* a1, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x4B0];
    u64 v0 = (u64)(s32)self->mUnkE0;
    if (!((u32)v0 == 0)) {
        u64 v1 = self->mUnkE8;
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(loc0, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        v4f l0 = t0;
        u64 l1 = (u64)self;
        u32* l2 = (u32*)v1;
        u32* e2 = l2 + v0;
        for (; l2 != e2; ++l2) {
            u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)*l2);
            u64 m10;
            if (r0 == 0) {
                m10 = 0;
            } else {
                u64 v3 = At<u64>(r0, 0x20);
                if (v3 == 0) {
                    m10 = r0;
                } else {
                    u64 r1 = Fn_710124914C(v3, a1);
                    if (r1 == 0) {
                        m10 = 0;
                    } else {
                        f32 v4 = At<f32>(r1, 0x90);
                        f32 r2 = Fn_710124AEC4(r1);
                        f32 v6 = At<f32>((u8*)self->mUnk30, 0x378);
                        f32 m0;
                        if (!(v6 > 0.0f)) {
                            m0 = r2 - v4;
                        } else {
                            u64 v7 = At<u64>(loc0, 0);
                            u64 v8 = At<u64>(loc0, 0x8);
                            v4f lane = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
                            v4f t3 = vsetq_lane_f32(vgetq_lane_f32(lane, 0),
                                                    vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0);
                            v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t5 = r2 * vgetq_lane_f32(t4, 0);
                            m0 = t5 * f0;
                        }
                        f32 t7 = v4 + m0;
                        f32 r3 = Fn_710124AEC4(r1);
                        if (!(!(t7 <= r3))) {
                            new (loc10) Result(Fn_7101295EB0(self, a1->mUnk6F0288));
                            if (At<u8>(loc10, 0x4A8) != 0) {
                                u32 v11 = At<u16>(v3, 0x8C);
                                if (!(((v11 >> 7) & 1) == 0)) {
                                    u64 r5 = ParamCastEntityB32BF0(v3, a1);
                                    if (r5 != 0) {
                                        Fn_7101249208(r5, loc10);
                                    }
                                }
                                if (At<u8>(loc10, 0x4A8) != 0) {
                                    asm("");  // cold
                                    DestroyObject301C94(loc10);  // cold
                                }
                            }
                        }
                        u64 r8 = Fn_710124AECC(r1, a1, t7);
                        m10 = r8;
                    }
                }
            }
            l1 = m10;
        }
    }
}
