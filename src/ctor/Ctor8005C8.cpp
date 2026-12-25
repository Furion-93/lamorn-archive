// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71001551D0(void*, u64) __asm__("Fn_71001551D0");
void Fn_71004C38C0(u64) __asm__("_Z13PlayFirstClipP17CharacterRenderer");
void Fn_71005E61E8(u64) __asm__("Fn_71005E61E8");
void Fn_71008006F0(void*) __asm__("Fn_71008006F0");
void Fn_7100800710(u64) __asm__("Fn_7100800710");
void Fn_7100916640(void*, u64) __asm__("Fn_7100916640");
void Fn_ClearSlots6ED910(u64) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");
void Fn_SetChainFlag(u64, u64) __asm__("_Z12SetChainFlagP14FlagChainOwnerb");

struct Obj8005C8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x228];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x80];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x54];
    u8 mUnk344;  // 0x344
    u8 mUnk345;  // 0x345
    u8 mPad346[0x5A];
    u8 mUnk3A0;  // 0x3A0
    u8 mPad3A1[0x5F];
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u8 mPad420[0x5C];
    u32 mUnk47C;  // 0x47C
    u64 mUnk480;  // 0x480
    u8 mPad488[0x4];
    u8 mUnk48C;  // 0x48C
    u8 mPad48D[0x3B];
    u8 mUnk4C8;  // 0x4C8
    u8 mUnk4C9;  // 0x4C9
};

u64 Fn_71008005C8(Obj8005C8* self, u64 a1) __asm__("Fn_71008005C8");

// 0x71008005C8
u64 Fn_71008005C8(Obj8005C8* self, u64 a1) {
    u32 v0 = (u32)self->mUnk344;
    u32 t0 = (u32)(v0 & 0xFCu);
    self->mUnk344 = (u8)t0;
    u64 v1 = self->mUnk30;
    u32 v2 = (u32)At<u8>((void*)v1, 0x108);
    self->mUnk345 = (u8)v2;
    u64 v3 = self->mUnk2E8;
    u64 v4 = At<u64>((void*)v3, 0x0);
    At<u32>((void*)v4, 0x7A8) = 0x1;
    u64 v5 = self->mUnk2E8;
    u64 v6 = At<u64>((void*)v5, 0x0);
    At<u8>((void*)v6, 0x7B0) = 0x1;
    u64 v7 = self->mUnk2E8;
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x8);
    Fn_ClearSlots6ED910(v9);
    u64 v10 = self->mUnk2E8;
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x8);
    Fn_71005E61E8(v12);
    u64 v13 = self->mUnk2E8;
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x8);
    Fn_SetChainFlag(v15, 0x1);
    u64 v17 = self->mUnk2E8;
    u64 v16 = self->mUnk30;
    f32 v18 = At<f32>((void*)v16, 0xF8);
    u64 v19 = At<u64>((void*)v17, 0x0);
    f32 v20 = At<f32>(G_71013BEF24, 0);
    f32 t1 = v18 * v20;
    f32 v21 = At<f32>(G_71013BE4D4, 0);
    [[gnu::nodebug]] f32 t2 = t1 * v21;
    At<f32>((void*)v19, 0x24) = t2;
    self->mUnk418 = 0x0;
    self->mUnk410 = 0x0;
    self->mUnk408 = 0x0;
    self->mUnk400 = 0x0;
    u64 v22 = self->mUnk260;
    if (!(v22 == 0)) {
        Fn_7100800710(v22);
        u64 v23 = self->mUnk260;
        Fn_71004C38C0(v23);
    }
    u32 v24 = (u32)self->mUnk4C9;
    if (v24 != 0) {
        Fn_7100916640(self, a1);  // cold
        self->mUnk4C9 = 0x0;  // cold
    }
    self->mUnk4C8 = 0x0;
    self->mUnk47C = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk48C = 0x0;
    self->mUnk480 = 0xBF8000003F800000;
    u64 v25 = self->mUnk2E8;
    u64 v26 = At<u64>((void*)v25, 0x0);
    Fn_71008006F0((u8*)v26 + 0x4D0);
    return Fn_71001551D0(self, a1);
}
