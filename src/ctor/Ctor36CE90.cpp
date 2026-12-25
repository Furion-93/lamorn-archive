// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
u64 Fn_UnpackStep(void*, u64) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj36CE90 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
};

void Get36CE90(Obj36CE90* self, u64 a1);

// 0x710036CE90
void Get36CE90(Obj36CE90* self, u64 a1) {
    u64 r0 = Fn_nn_os();
    u32 v0 = self->mUnk38;
    if (!(v0 == 0)) {
        if ((u64)((u64)a1 & 0xFF00000000ull) != 0) {
            f32 t0 = __builtin_bit_cast(f32, (u32)a1);  // warm 1
            u64 l0 = r0;  // warm 1
            for (;;) {  // warm 1
                u64 r1 = Fn_nn_os();  // warm 1
                u64 t1 = (u64)(r1 - l0);  // warm 1
                f32 v1 = At<f32>(G_710182A050, 0);  // warm 1
                f32 t2 = (f32)(s64)t1;  // warm 1
                f32 t3 = v1 * t2;  // warm 1
                if (!(t3 < t0)) {  // warm 1
                    break;
                } else {
                    Fn_UnpackStep(self, 0x1000);  // cold
                    u32 v2 = self->mUnk38;  // cold
                    if (v2 != 0) {  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            for (;;) {
                Fn_UnpackStep(self, 0x1000);
                u32 v3 = self->mUnk38;
                if (v3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
