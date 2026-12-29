// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009D88F0(void*, u64, void*, void*, void*, void*) __asm__("Fn_71009D88F0");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9D8880 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71009D8880(Obj9D8880* self, u64 a1) __asm__("Fn_71009D8880");

// 0x71009D8880
u64 Fn_71009D8880(Obj9D8880* self, u64 a1) {
    alignas(4) u8 loc3C[0x34];
    alignas(8) u8 loc8[0x34];
    u64 field20 = self->mUnk20;
    u8* at90 = (u8*)self + 0x90;
    u64 value38 = At<u64>(field20, 0x38);
    asm("" : "+r"(value38));
    u64 inner = field20 + 24;
    asm volatile("" : "+r"(inner));
    asm volatile("" : : : "memory");
    At<u8>(loc3C, 0x30) = 1;
    RawMemcpy(loc3C, value38, 0x30);
    At<u8>(loc8, 0x30) = 0;
    u64 made = Fn_71009D88F0(at90, a1, (void*)inner, (void*)inner, loc3C, loc8);
    return made;
}
