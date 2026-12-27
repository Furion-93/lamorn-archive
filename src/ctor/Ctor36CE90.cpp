// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gTickToSeconds[] __asm__("g_710182A050") __attribute__((aligned(8)));
u64 UnpackStep(void*, u64) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj36CE90 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

void Get36CE90(Obj36CE90* self, u64 a1);

// 0x710036CE90
void Get36CE90(Obj36CE90* self, u64 a1) {  // hot 1000000
    u64 r0 = GetSystemTick();
    u32 v0 = self->mUnk38;
    if (v0 != 0) {
        if ((u64)((u64)a1 & 0xFF00000000ull) != 0) {
            f32 t0 = __builtin_bit_cast(f32, (u32)a1);  // warm 1
            for (;;) {  // warm 1
                u64 r1 = GetSystemTick();  // warm 1
                f32 v1 = At<f32>(gTickToSeconds, 0);  // warm 1
                f32 t2 = (f32)(s64)(r1 - r0);  // warm 1
                if (!((v1 * t2) < t0)) {  // warm 1
                    break;
                }
                UnpackStep(self, 0x1000);  // cold
                u32 v2 = self->mUnk38;  // cold
                if (v2 != 0) {  // cold
                    continue;
                }
                break;
            }
        } else {
            for (;;) {
                UnpackStep(self, 0x1000);
                u32 v3 = self->mUnk38;
                if (v3 != 0) {
                    continue;
                }
                break;
            }
        }
    }
}
