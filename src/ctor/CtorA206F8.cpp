// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100A208C0(void*, u64, void*) __asm__("Fn_7100A208C0") NOCAPTURE;
u64 Fn_7100A20C18(void*, u64) __asm__("Fn_7100A20C18");
void Fn_7100A21278(void*, u32, u32) __asm__("Fn_7100A21278");

struct ObjA206F8;

u64 Fn_7100A206F8(ObjA206F8* self, u32 a1) __asm__("Fn_7100A206F8");

// 0x7100A206F8
u64 Fn_7100A206F8(ObjA206F8* self, u32 a1) {
    alignas(16) u8 frame[0x40];
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x38) = 0;  // cold
    At<s64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0;
    At<u64>(frame, 0) = 0;  // warm 100
    At<u64>(frame, 0x18) = 0;  // cold
    At<s64>(frame, 0x8) = 0;
    Fn_7100A208C0(self, (u64)(u32)a1, frame);
    Fn_7100A21278((u8*)self + 0x10, 0, (u64)(u32)a1);
    return Fn_7100A20C18(Opaque((u8*)self + 0x38), (s64)(u32)a1);  // warm 100
}
