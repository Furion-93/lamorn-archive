// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710041F8B0[] __asm__("g_710041F8B0");
extern u8 G_710135C2CC[] __asm__("g_710135C2CC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_7101820C88[] __asm__("g_7101820C88");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjCE8BA0 {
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

u64 InitCE8BA0(ObjCE8BA0* self);

// 0x7100CE8BA0
u64 InitCE8BA0(ObjCE8BA0* self) {
    u8* v0 = (u8*)self->mUnk00;
    u64 m1;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x1C0, kAllocTag, 0);  // cold
        m1 = r0;  // cold
    } else {
        u64 v1 = At<u64>(v0, 0x8);
        u64 v2 = At<u64>(v0, 0x18);
        u64 t0 = v1 + v2;
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;
        At<u64>(v0, 0x18) = (t3 + (v2 - t0)) + 0x1C0ull;
        m1 = t3;
    }
    At<void*>((void*)m1, 0) = Vtable_71017BDA60;
    At<u8>((void*)m1, 0x8) = (u8)((u32)self->mUnk40);
    At<u64>((void*)m1, 0x10) = self->mUnk48;
    self->mUnk40 = 0;
    u32 v5 = (u32)At<u8>((void*)m1, 0x1C);
    u32 v6 = self->mUnk18;
    u32 t6 = (u32)(v5 & 0xF8u);
    At<u32>((void*)m1, 0x18) = v6;
    At<u8>((void*)m1, 0x1C) = (u8)t6;
    u32 v7 = (u32)self->mUnk3C;
    At<u64>((void*)m1, 0x20) = 0;
    u32 t7 = (u32)(0xD0u | (v7 << 3));
    At<u8>((void*)m1, 0x1C) = (u8)t7;
    At<u8>((void*)m1, 0x28) = (u8)((u32)self->mUnk50);
    At<u64>((void*)m1, 0x30) = self->mUnk58;
    self->mUnk50 = 0;
    At<void*>((void*)m1, 0) = Vtable_7101820C88;
    At<void*>((void*)m1, 0x70) = G_710135C2CC;
    At<u64>((void*)m1, 0x78) = 0;
    At<void*>((void*)m1, 0xB0) = G_710041F8B0;
    At<u64>((void*)m1, 0xB8) = 0;
    At<u64>((void*)m1, 0x40) = 0;
    At<u64>((void*)m1, 0x48) = 0;
    At<u64>((void*)m1, 0xE4) = 0;
    At<u64>((void*)m1, 0x50) = 0;
    At<u64>((void*)m1, 0x58) = 0;
    At<u32>((void*)m1, 0xEC) = 0;
    At<u64>((void*)m1, 0x60) = 0;
    At<u64>((void*)m1, 0x68) = m1;
    At<u64>((void*)m1, 0xF0) = 0;
    At<u64>((void*)m1, 0x80) = 0;
    At<u64>((void*)m1, 0x88) = 0;
    At<u32>((void*)m1, 0xF8) = 0;
    At<u64>((void*)m1, 0x90) = 0;
    At<u64>((void*)m1, 0x98) = 0;
    At<u32>((void*)m1, 0xE0) = 0x800000;
    At<u64>((void*)m1, 0xA0) = 0;
    At<u64>((void*)m1, 0xA8) = m1;
    At<u8>((void*)m1, 0xFC) = 1;
    At<u64>((void*)m1, 0xC0) = 0;
    At<u64>((void*)m1, 0xC8) = 0;
    At<u64>((void*)m1, 0xD0) = 0;
    At<u64>((void*)m1, 0xD8) = 0;
    At<u64>((void*)m1, 0x100) = 0;
    At<u64>((void*)m1, 0x108) = 0;
    At<u64>((void*)m1, 0x110) = 0xFFFFFFFF;
    At<u64>((void*)m1, 0x118) = 0xFFFFFFFFFFFFFFFF;
    RawMemset((u8*)m1 + 0x148, 0, 0x48);
    At<u64>((void*)m1, 0x120) = 0;
    At<u64>((void*)m1, 0x128) = 0;
    At<u64>((void*)m1, 0x130) = 0;
    At<u64>((void*)m1, 0x138) = 0;
    u64 r2 = AllocGameMemory(0x34, 1, 0xF, 0);
    At<u64>((void*)r2, 0) = 0;
    At<u64>((void*)r2, 0x8) = 0;
    At<u32>((void*)r2, 0x30) = 0;
    At<u64>((void*)r2, 0x10) = 0;
    At<u64>((void*)r2, 0x18) = 0;
    At<u64>((void*)r2, 0x20) = 0;
    At<u64>((void*)r2, 0x28) = 0;
    At<u64>((void*)m1, 0x190) = r2;
    __atomic_add_fetch((u32*)((u8*)r2 + 0x30), 1, __ATOMIC_ACQ_REL);
    At<void*>(At<u8*>((void*)m1, 0x190), 0x20) = (u8*)m1 + 0x128;
    At<u64>((void*)m1, 0x198) = 0;
    At<u64>((void*)m1, 0x1A0) = 0;
    return m1;
}
