// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void _ZN11DamageLists10MoveArraysERS_(void*, void*) __asm__("_ZN11DamageLists10MoveArraysERS_");
u64 Fn_710071AE70(void*) __asm__("Fn_710071AE70");
void Fn_710071AEB8(void*, void*) __asm__("Fn_710071AEB8");
void Fn_71007EC180(void*, void*) __asm__("Fn_71007EC180");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj71AD28 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x184];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x8];
    u32 mUnk1C0;  // 0x1C0
};

void Fn_710071AD28(Obj71AD28* self, u8* a1) __asm__("Fn_710071AD28");

// 0x710071AD28
void Fn_710071AD28(Obj71AD28* self, u8* a1) {
    alignas(16) u8 frame[0x250];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u32 v2 = At<u32>(a1, 0x10);
    self->mUnk10 = v2;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 r0 = Fn_710071AE70(self);
    Fn_71007EC180((frame + 0x148), (u8*)self + 0xA0);
    u32 v3 = At<u32>(self, 0x84);
    u32 v4 = At<u32>(self, 0x88);
    u64 v5 = At<u64>(self, 0x8C);
    At<u16>(frame, 0x0) = (u16)(u32)r0;
    u64 v6 = At<u64>(self, 0x94);
    u32 v7 = At<u32>(self, 0x9C);
    u32 v8 = At<u32>(self, 0x1BC);
    At<u32>(frame, 0x4) = v3;
    At<u32>(frame, 0x8) = v4;
    At<u64>(frame, 0xC) = v5;
    u32 v9 = self->mUnk1C0;
    At<u64>(frame, 0x14) = v6;
    At<u32>(frame, 0x1C) = v7;
    Fn_memset((frame + 0x20), 0x0, 0xF8);
    u64 v10 = At<u64>(frame, 0x10);
    u64 v11 = At<u64>(frame, 0x18);
    At<void*>(frame, 0x108) = (frame + 0xD4);
    u64 v12 = self->mUnk1A8;
    u64 v13 = self->mUnk1B0;
    At<void*>(frame, 0xC0) = (frame + 0x2C);
    At<u64>(frame, 0xF8) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u32>(frame, 0x13C) = v8;
    At<u32>(frame, 0x140) = v9;
    At<u64>(frame, 0x118) = 0x0;
    At<u64>(frame, 0x120) = 0x0;
    At<u64>(frame, 0x128) = v12;
    At<u64>(frame, 0x130) = v13;
    u32 v14 = At<u32>(self, 0x1B8);
    At<u32>(frame, 0x138) = v14;
    u64 v15 = At<u64>(frame, 0x0);
    u64 v16 = At<u64>(frame, 0x8);
    At<u64>(self, 0x90) = v10;
    At<u64>(self, 0x98) = v11;
    At<u64>(self, 0x80) = v15;
    At<u64>(self, 0x88) = v16;
    _ZN11DamageLists10MoveArraysERS_((u8*)self + 0xA0, (frame + 0x20));
    u64 v17 = At<u64>(frame, 0x120);
    u64 v18 = At<u64>(frame, 0x128);
    u64 v19 = At<u64>(frame, 0x118);
    self->mUnk198 = v19;
    self->mUnk1A0 = v17;
    u64 v20 = At<u64>(frame, 0x100);
    u64 v21 = At<u64>(frame, 0x130);
    u64 v22 = At<u64>(frame, 0x138);
    At<u64>(self, 0x1B8) = v22;
    self->mUnk1A8 = v18;
    self->mUnk1B0 = v21;
    u32 v23 = At<u32>(frame, 0x140);
    self->mUnk1C0 = v23;
    Fn_Free(v20);
    u64 v24 = At<u64>(frame, 0xB8);
    Fn_Free(v24);
    Fn_710071AEB8((u8*)self + 0xA0, (frame + 0x148));
    u64 v25 = At<u64>(frame, 0x228);
    Fn_Free(v25);
    u64 v26 = At<u64>(frame, 0x1E0);
    Fn_Free(v26);
}
