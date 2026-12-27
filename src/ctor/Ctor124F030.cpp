// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710124F150(void*, u64) __asm__("Fn_710124F150");
void Get124F360(void*, u64, u64) __asm__("_Z10Get124F360P10Obj124F360Phm");
void Init124F1D0(void*, u64, void*) __asm__("_Z11Init124F1D0P10Obj124F1D0mPh");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj124F030 {
    u8 mPad00[0x1C];
    f32 mUnk1C;  // 0x1C
};

void Fn_710124F030(Obj124F030* self, u64 a1, u64 a2) __asm__("Fn_710124F030");

// 0x710124F030
[[gnu::cold]] void Fn_710124F030(Obj124F030* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x2C];
    if (!((u64)self == (u64)a1)) {
        Fn_710124F150(self, a1);
        u64 t0 = (u64)a1 - (u64)self;
        u64 t2 = ((s64)t0 >> 2) * 0x2E8BA2E8BA2E8BA3ull;
        if (a1 != a2) {
            u64 l0 = a1;
            do {
                if (At<f32>(l0, 0x1C) < self->mUnk1C) {
                    RawMemcpy((u64)loc4, l0, 0x2C);
                    RawMemcpy(l0, (u64)self, 0x2B);
                    RawMemcpy((u64)self, (u64)loc4, 0x2B);
                    Init124F1D0(self, t2, self);
                }
                l0 = l0 + 0x2C;
                asm("" : "+r"(l0));
            } while (l0 != a2);
        }
        if ((s64)t0 >= 0x2D) {
            u64 l2 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64) >> 3;
            u64 l1 = a1;
            for (;;) {
                Get124F360(self, l1, l2);
                u64 n = l2;
                l2 = l2 - 1;
                asm("" : "+r"(l2));
                l1 = l1 - 0x2C;
                asm("" : "+r"(l1));
                if (n <= 2)
                    break;
            }
        }
    }
}
