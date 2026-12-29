// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct ObjCC3728 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100CC3728(ObjCC3728* self, u64 a1) __asm__("Fn_7100CC3728");

// 0x7100CC3728
u32 Fn_7100CC3728(ObjCC3728* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    f32 value;
    u32 result;
    f32 value2;
    At<u32>(loc10, 8) = 0;
    At<u64>(loc10, 0) = 0;
    u64 found = FindParamEntity7BE030(self->mUnk20, a1);
    if (found != 0) {
        value = At<f32>(found, 0x598);
        At<u32>(loc10, 4) = 0;
        At<f32>(loc10, 0) = value;
        value2 = At<f32>(found, 0x5A0);
        At<f32>(loc10, 8) = value2;
    } else {
        value2 = 0.0f;
        value = 0.0f;
    }
    f32 made = value * value;
    f32 inner = value2 * value2 + made;
    if (inner > 0.0) {
        float32x2_t made2 = vdup_n_f32(1.0f);  // warm 10
        float32x2_t made3 = vset_lane_f32(inner, made2, 0);  // warm 10
        float32x2_t held = At<float32x2_t>(kRsqrtMin, 0);  // warm 10
        float32x2_t made4 = vmax_f32(made3, held);  // warm 10
        float32x2_t made5 = vrsqrte_f32(made4);  // warm 10
        float32x2_t made6 = vmul_f32(made5, made5);  // warm 10
        float32x2_t made7 = vrsqrts_f32(made4, made6);  // warm 10
        float32x2_t made8 = vmul_f32(made5, made7);  // warm 10
        float32x2_t made9 = vmul_f32(made8, made8);  // warm 10
        float32x2_t made10 = vrsqrts_f32(made4, made9);  // warm 10
        float32x2_t made11 = vmul_f32(made8, made10);  // warm 10
        f32 made12 = inner * vget_lane_f32(made11, 0);  // warm 10
        f32 made13 = 0.25f;  // warm 10
        if (made12 >= made13) {  // warm 10
            u64 field20 = self->mUnk20;
            u8* inner2 = loc10;
            asm volatile("" : "+r"(inner2));
            u8* inner3 = loc4;
            asm volatile("" : "+r"(inner3));
            At<u32>(loc4, 4) = 0;
            u64 value38 = At<u64>(field20, 0x38);
            At<f32>(loc4, 0) = At<f32>(value38, 8);
            At<f32>(loc4, 8) = At<f32>(value38, 0x28);
            f32 made14 = Fn_AngleBetween(inner2, inner3);
            f32 made15 = made14 * At<f32>(kRadToDeg, 0);
            f32 made16 = __builtin_bit_cast(f32, 0x43070000);
            if (made15 <= made16) {
                f32 made17 = __builtin_bit_cast(f32, 0x411C0000);  // count 200
                if (made12 >= made17) {  // count 200
                    result = 5;  // warm 10
                    asm volatile("" : : : "memory");  // warm 10
                } else {
                    result = 4;  // cold
                    asm volatile("" : "+r"(result));  // cold
                }
            } else {
                result = 6;  // warm 1
                asm volatile("" : : : "memory");  // warm 1
            }
        } else {
            result = 2;
        }
    } else {
        result = 2;  // cold
        asm volatile("" : : : "memory");  // cold
    }
    return result;
}
