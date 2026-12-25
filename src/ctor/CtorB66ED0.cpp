// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
u64 Fn_710006EA90(void*, u64) __asm__("Fn_710006EA90");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjB66ED0 {
    u8 mPad0[0x5A8];
    u8 mUnk5A8;  // 0x5A8
    u8 mPad5A9[0x7];
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x4];
    u32 mUnk5B8;  // 0x5B8
    u8 mPad5BC[0x26C];
    u64 mUnk828;  // 0x828
    u32 mUnk830;  // 0x830
};

void InitB66ED0(ObjB66ED0* self, u64 a1, u8* a2);

// 0x7100B66ED0
void InitB66ED0(ObjB66ED0* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x114];
    u64 m4;
    if ((u64)a1 == 0) {
        m4 = (u64)(u64)self;
    } else {
        Fn_710013003C(self, a1);
        At<u8>(locC, 0x34) = 0x0;
        At<u16>(locC, 0x4) = 0x2;
        At<u16>(locC, 0x35) = 0xFFFF;
        At<u64>(locC, 0x38) = 0x1FFFFFFFF;
        At<u64>(locC, 0x14) = 0x0;
        At<u64>(locC, 0x1C) = 0x0;
        At<u64>(locC, 0x8) = 0x400000001;
        At<u32>(locC, 0x10) = 0x1;
        At<u8>(locC, 0x37) = 0x0;
        At<u64>(locC, 0x40) = 0x0;
        At<u64>(locC, 0x48) = 0x1;
        At<u64>(locC, 0x50) = 0x100000000;
        At<u32>(locC, 0x58) = 0x0;
        At<u64>(locC, 0x24) = 0x0;
        At<u64>(locC, 0x2C) = 0x0;
        u64 v0 = (u64)Got_71018238A0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v0, 0x8);
        At<u32>(locC, 0x6C) = 0xFFFFFFFF;
        At<u32>(locC, 0xA4) = 0x0;
        At<u32>(locC, 0xE8) = 0x1;
        At<u64>(locC, 0x5C) = v1;
        At<u64>(locC, 0x64) = v2;
        u32 v3 = At<u32>(G_7101825398, 0);
        At<u32>(locC, 0x104) = v3;
        At<u16>(locC, 0xA0) = 0xFF0F;
        At<u64>(locC, 0xFC) = 0x3F800000;
        u32 v4 = At<u32>(G_710182EFB0, 0);
        At<u32>(locC, 0x108) = v4;
        At<u64>(locC, 0x10C) = 0x3F80000000000000;
        At<u32>(locC, 0x0) = 0x40;
        u64 v5 = At<u64>(a2, 0x0);
        u64 v6 = At<u64>(a2, 0x8);
        At<u64>(locC, 0xEC) = v5;
        At<u64>(locC, 0xF4) = v6;
        Fn_RenderDrawContext_ApplyStates(self, (locC + 0x0));
        u64 r2 = Fn_710006EA90(self, 0x7);
        self->mUnk828 = 0x0;
        self->mUnk830 = 0xFFFFFFFF;
        self->mUnk5B0 = 0x0;
        self->mUnk5B8 = 0x0;
        self->mUnk5A8 = 0x1;
        m4 = r2;
    }

}
