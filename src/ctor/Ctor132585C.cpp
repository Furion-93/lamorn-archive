// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710060A848(void*) __asm__("Fn_710060A848");
u64 Fn_7100795034(void*, u64, void*, u64, f32) __asm__("Fn_7100795034");
void AimSetup(void*, u64, void*, void*, u64) __asm__("Fn_7100AB1C64") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj132585C;

u64 Init132585C(Obj132585C* self, u64 a1, u8* a2, u64 a3, u64 a4);

// 0x710132585C
u64 Init132585C(Obj132585C* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc0[0xC];
    Fn_memcpy(loc10, At<u64>(a2, 0x38), 0x30);
    f32 r1 = Fn_710060A848(a2);
    At<f32>(locC, 0x0) = r1;
    AimSetup(self, a1, loc10, locC, a4);
    return Fn_7100795034(self, a1, a2, a4, 0.0f);
}
