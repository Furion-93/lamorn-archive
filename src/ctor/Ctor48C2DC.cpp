// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710048C360(u64, void*, u64, void*, u64) __asm__("Fn_710048C360");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj48C2DC;

void Init48C2DC(Obj48C2DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6);

// 0x710048C2DC
void Init48C2DC(Obj48C2DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x30];
    RawMemcpy(frame, At<u64>(At<u64>(a2, 0x20), 0x38), 0x2C);
    f32 v2 = At<f32>(a3, 0);
    At<f32>(frame, 0x1C) = At<f32>(a3, 0x4);
    At<f32>(frame, 0xC) = v2;
    At<f32>(frame, 0x2C) = At<f32>(a3, 0x8);
    Fn_710048C360(a1, a2, a6, frame, a4);
}
