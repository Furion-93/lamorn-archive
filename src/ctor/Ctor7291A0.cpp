// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017D2210[] __asm__("g_71017D2210");
void Fn_71007292AC(u64) __asm__("Fn_71007292AC");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj7291A0 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

u64 Init7291A0(Obj7291A0* self);

// 0x71007291A0
u64 Init7291A0(Obj7291A0* self) {
    u8* v0 = (u8*)self->mUnk00;
    u8* m2;
    if (v0 == 0) {
        u8* r0 = (u8*)(AllocTagged(0x100, kAllocTag, 0));  // cold
        m2 = r0;  // cold
    } else {
        u8* v1 = (u8*)(At<u64>(v0, 0x8));
        u8* v2 = (u8*)(At<u64>(v0, 0x18));
        u64 t0 = (u64)(v1 + (u64)v2);
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;
        At<u64>(v0, 0x18) = (((u64)((u8*)(t3) + (u64)(((u64)v2 - t0))))) + 0x100ull;
        m2 = (u8*)(t3);
    }
    At<void*>((void*)m2, 0) = Vtable_71017BDA60;
    At<u8>((void*)m2, 0x8) = (u8)((u32)self->mUnk40);
    At<u64>((void*)m2, 0x10) = self->mUnk48;
    self->mUnk40 = 0;
    u32 v5 = (u32)At<u8>((void*)m2, 0x1C);
    u32 v6 = self->mUnk18;
    u32 t6 = (u32)(v5 & 0xF8u);
    At<u32>((void*)m2, 0x18) = v6;
    At<u8>((void*)m2, 0x1C) = (u8)t6;
    u32 v7 = (u32)self->mUnk3C;
    At<u64>((void*)m2, 0x20) = 0;
    u32 t7 = (u32)(0xD0u | (v7 << 3));
    At<u8>((void*)m2, 0x1C) = (u8)t7;
    At<u8>((void*)m2, 0x28) = (u8)((u32)self->mUnk50);
    At<u64>((void*)m2, 0x30) = self->mUnk58;
    self->mUnk50 = 0;
    At<void*>((void*)m2, 0) = Vtable_71017D2210;
    At<u32>((void*)m2, 0x48) = 0;
    At<u8>((void*)m2, 0x4C) = 0;
    At<u32>((void*)m2, 0x50) = 0;
    At<u64>((void*)m2, 0x40) = FloatPair(0.0f, -1.0f);
    At<u64>((void*)m2, 0x68) = 0;
    At<u64>((void*)m2, 0x70) = 0;
    At<void*>((void*)m2, 0x78) = (u8*)(m2 + 0x58);
    At<u8>((void*)m2, 0x98) = 0;
    At<u64>((void*)m2, 0x38) = 0;
    RawMemset((u8*)(m2 + 0xA0), 0, 0x48);
    Fn_71007292AC((u64)m2);
    return (u64)m2;
}
