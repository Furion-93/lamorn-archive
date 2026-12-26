// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F8F704[] __asm__("g_7100F8F704");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017CD620[] __asm__("g_71017CD620");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBC5780 {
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

u64 InitBC5780(ObjBC5780* self);

// 0x7100BC5780
u64 InitBC5780(ObjBC5780* self) {
    u8* v0 = (u8*)self->mUnk00;
    u64 m2;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x100, kAllocTag, 0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v1 = At<u64>(v0, 0x8);
        u64 v2 = At<u64>(v0, 0x18);
        u64 t0 = v1 + v2;
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;
        At<u64>(v0, 0x18) = (t3 + (v2 - t0)) + 0x100ull;
        m2 = t3;
    }
    At<void*>((void*)m2, 0) = Vtable_71017BDA60;
    At<u8>((void*)m2, 0x8) = (u8)((u32)self->mUnk40);
    At<u64>((void*)m2, 0x10) = self->mUnk48;
    self->mUnk40 = 0;
    At<u32>((void*)m2, 0x18) = self->mUnk18;
    u32 t6 = (u32)(((u32)At<u8>((void*)m2, 0x1C)) & 0xF8u);
    At<u8>((void*)m2, 0x1C) = (u8)t6;
    u32 v7 = (u32)self->mUnk3C;
    At<u64>((void*)m2, 0x20) = 0;
    u32 t7 = (u32)(0xD0u | (v7 << 3));
    At<u8>((void*)m2, 0x1C) = (u8)t7;
    At<u8>((void*)m2, 0x28) = (u8)((u32)self->mUnk50);
    At<u64>((void*)m2, 0x30) = self->mUnk58;
    self->mUnk50 = 0;
    At<u64>((void*)m2, 0x40) = 0;
    At<u64>((void*)m2, 0x48) = 0;
    At<u64>((void*)m2, 0x50) = 0;
    At<u64>((void*)m2, 0x58) = 0;
    u8* v10 = At<u8*>((void*)m2, 0x30);
    At<void*>((void*)m2, 0) = Vtable_71017CD620;
    At<u64>((void*)m2, 0x60) = 0;
    At<u64>((void*)m2, 0x68) = m2;
    At<u64>((void*)m2, 0x80) = 0;
    At<u64>((void*)m2, 0x88) = 0;
    At<void*>((void*)m2, 0x70) = G_7100F8F704;
    At<u64>((void*)m2, 0x78) = 0;
    u64 v11 = At<u64>(v10, 0x700);
    if (v11 == 0) {
        At<u8>((void*)m2, 0x90) = 0;  // warm 1
        At<u64>((void*)m2, 0x98) = 0;  // warm 1
    } else {
        u64 v13 = (u64)VtableEntry(v11, 0x28);
        new ((u8*)m2 + 0x90) Result(((Result (*)(u64, void*))v13)(v11, v10 + 0x700));
    }
    At<u64>((void*)m2, 0xB0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m2, 0xB8) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m2, 0xA0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m2, 0xA8) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m2, 0xC0) = 0;
    At<u64>((void*)m2, 0xC8) = 0xFFFFFFFE00000000;
    return m2;
}
