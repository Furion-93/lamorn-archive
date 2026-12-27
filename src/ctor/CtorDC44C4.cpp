// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 kIdentity44[] __asm__("g_71013C2F14");
void ConstructRecord6CC158(void*) __asm__("_ZN12Record6CC158C1Ev");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDC44C4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x60];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x60];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0xF];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0xC4];
    u32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x60];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0x60];
    u8 mUnk28C;  // 0x28C
};

void InitDC44C4(ObjDC44C4* self);

// 0x7100DC44C4
[[gnu::cold]] void InitDC44C4(ObjDC44C4* self) {
    self->mUnk00 = 0;
    u64 v0 = At<u64>(kEmptyBoundsC, 0);
    u64 v1 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v2 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk64 = 0;
    self->mUnkC8 = 0;
    At<u64>(self, 0xCC) = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;  // warm 100
    self->mUnkE8 = v0;
    self->mUnkF0 = Opaque(v1);
    self->mUnkF8 = v2;
    auto rhs = 0x100;
    auto lhs = (u8*)self;
    ConstructRecord6CC158(Opaque(lhs + rhs));
    RawMemcpy((u8*)self + 0x124, kIdentity44, 0x40);
    asm volatile("" ::: "memory");
    RawMemcpy((u8*)self + 0x164, kIdentity, 0x30);
    RawMemcpy((u8*)self + 0x194, kIdentity, 0x30);
    self->mUnk1C4 = 0;
    self->mUnk228 = 0;  // cold
    asm volatile("" ::: "memory");
    self->mUnk28C = 0;
}
