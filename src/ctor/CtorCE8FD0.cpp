// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 Vtable_7101821880[] __asm__("g_7101821880");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjCE8FD0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitCE8FD0(ObjCE8FD0* self);

// 0x7100CE8FD0
u64 InitCE8FD0(ObjCE8FD0* self) {
    u64 m2;
    if ((u64)self == 0) {
        u64 r0 = AllocTagged(0x220, kAllocTag, 0);
        m2 = r0;
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = v0 + v1;
        u64 t3 = (t0 + 7) & 0xFFFFFFFFFFFFFFF8ull;
        self->mUnk18 = (t3 + (v1 - t0)) + 0x220ull;
        m2 = t3;
    }
    At<void*>((void*)m2, 0) = Vtable_7101821880;
    RawMemset((u8*)m2 + 0x8, 0, 0xF8);
    At<u32>((void*)m2, 0x184) = 0;
    At<void*>((void*)m2, 0xF0) = (u8*)m2 + 0xBC;
    u64 v2 = At<u64>(kNoRef, 0);
    u64 v3 = At<u64>(G_71013CB29C, 0);
    u64 v4 = At<u64>(kNoRef, 0);
    At<u32>((void*)m2, 0x187) = 0;
    At<void*>((void*)m2, 0xA8) = (u8*)m2 + 0x14;
    At<u64>((void*)m2, 0xE0) = 0;
    At<u64>((void*)m2, 0xE8) = 0;
    At<u16>((void*)m2, 0x1B8) = 0;
    At<u8>((void*)m2, 0x1BA) = 0;
    At<u16>((void*)m2, 0x1E8) = 0;
    At<u8>((void*)m2, 0x1EA) = 0;
    At<u64>((void*)m2, 0x200) = 0;
    At<u64>((void*)m2, 0x208) = 0;
    At<u64>((void*)m2, 0x130) = v2;
    At<u64>((void*)m2, 0x138) = v3;
    At<u32>((void*)m2, 0x140) = At<u32>(G_71013CB29C, 0x8);
    At<u64>((void*)m2, 0x144) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)m2, 0x14C) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)m2, 0x100) = 0;
    At<u64>((void*)m2, 0x108) = 0;
    At<u64>((void*)m2, 0x110) = 0;
    At<u64>((void*)m2, 0x118) = 0;
    At<void*>((void*)m2, 0x158) = kEmptyText;
    At<u64>((void*)m2, 0x160) = 0;
    u64 v6 = At<u64>(G_71013CB29C, 0);
    At<u32>((void*)m2, 0x180) = At<u32>(G_71013CB29C, 0x8);
    At<u64>((void*)m2, 0x178) = v6;
    At<u16>((void*)m2, 0x18B) = 1;
    At<u8>((void*)m2, 0x218) = 1;
    At<u64>((void*)m2, 0x1B0) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0x1E0) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0x210) = 0x101003F000000;
    At<u64>((void*)m2, 0x120) = 0;
    At<u64>((void*)m2, 0x128) = 0;
    At<u64>((void*)m2, 0x168) = 0;
    At<u64>((void*)m2, 0x170) = v4;
    At<u64>((void*)m2, 0x190) = 0;
    At<u64>((void*)m2, 0x198) = 0;
    At<u64>((void*)m2, 0x1A0) = 0;
    At<u64>((void*)m2, 0x1A8) = 0;
    At<u64>((void*)m2, 0x1D0) = 0;
    At<u64>((void*)m2, 0x1D8) = 0;
    At<u64>((void*)m2, 0x1C0) = 0;
    At<u64>((void*)m2, 0x1C8) = 0;
    At<u64>((void*)m2, 0x1F0) = 0;
    At<u64>((void*)m2, 0x1F8) = 0;
    return m2;
}
