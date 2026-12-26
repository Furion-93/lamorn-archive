// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");

struct Obj375040 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
};

struct Arg1_375040 {
    u64 mUnk00;  // 0x00
};

struct Arg2_375040 {
    u64 mUnk00;  // 0x00
};

void Fn_7100375040(Obj375040* self, Arg1_375040* a1, Arg2_375040* a2, f32 f0) __asm__("Fn_7100375040");

// 0x7100375040
void Fn_7100375040(Obj375040* self, Arg1_375040* a1, Arg2_375040* a2, f32 f0) {
    alignas(4) u8 loc1C[0x14];
    u64 v0 = a1->mUnk00;
    u64 v1 = a2->mUnk00;
    u64 m16;
    if (v1 != v0) {
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u32 v2 = At<u32>(l2, 0);
            At<u32>(loc1C, 0) = self->mUnk30 == 0 ? (u32)__builtin_bswap32(v2) : v2;
            f32 r0 = COutputStream_Write(self, loc1C, 4);
            u64 v4 = a2->mUnk00;
            if ((u64)((u8*)l2 + 0x4) == v4) {
                m5 = 0;
                break;
            }
            l0 = r0;
            l1 = 0;
            l2 = (u64)l2 + 0x4;
        }
        m16 = m5;
    } else {
        m16 = (u64)self;
    }
}
