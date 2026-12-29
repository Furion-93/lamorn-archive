// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(8)));
void Dispatch(void*, u64, void*) __asm__("Fn_71008183F4");
void Fn_7100A64974(void*, u64) __asm__("Fn_7100A64974");
void ConstructRecord5F88A0(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct ObjA648E8;

void Fn_7100A648E8(ObjA648E8* self, u64 a1) __asm__("Fn_7100A648E8");

// 0x7100A648E8
void Fn_7100A648E8(ObjA648E8* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    At<u32>(loc8, 0) = 0xD;
    u8* same = (u8*)kNoRef;
    u8* inner = (loc8) + 0x10;
    At<u64>(loc8, 8) = (u64)same;
    ConstructRecord5F88A0(inner);
    Dispatch(self, a1, loc8);
    asm volatile("" : : : "memory");
    u32 constant = 0xFFFFFFFE;
    asm volatile("" : "+r"(constant));
    u64 first = At<u64>(same, 0);
    At<u32>(loc8, 0) = constant;
    At<u64>(loc8, 4) = first;
    At<u64>(loc8, 0xC) = At<u64>(same, 8);
    At<u32>(loc8, 0x14) = At<u32>(same, 0x10);
    ((void (*)(void*, u64, void*))Fn_7100A64974)(self, a1, loc8);
}
