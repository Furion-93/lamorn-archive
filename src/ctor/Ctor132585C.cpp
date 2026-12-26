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
    alignas(16) u8 frame[0x40];
    Fn_memcpy(frame + 0x10, At<u64>(a2, 0x38), 0x30);
    f32 r1 = Fn_710060A848(a2);
    At<f32>(frame, 0xC) = r1;
    AimSetup(self, a1, frame + 0x10, frame + 0xC, a4);
    return Fn_7100795034(self, a1, a2, a4, 0.0f);
}
