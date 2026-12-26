// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009D88F0(void*, u64, void*, void*, void*, void*) __asm__("Fn_71009D88F0");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9D8880 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_71009D8880(Obj9D8880* self, u64 a1) __asm__("Fn_71009D8880");

// 0x71009D8880
void Fn_71009D8880(Obj9D8880* self, u64 a1) {
    alignas(4) u8 loc3C[0x34];
    alignas(8) u8 loc8[0x34];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0x38);
    At<u8>(loc3C, 0x30) = 1;
    RawMemcpy(loc3C, v1, 0x30);
    At<u8>(loc8, 0x30) = 0;
    Fn_71009D88F0((u8*)self + 0x90, a1, v0 + 0x18, v0 + 0x18, loc3C, loc8);
}
