// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void _ZN11DamageLists10MoveArraysERS_(void*, void*) __asm__("_ZN11DamageLists10MoveArraysERS_");
u64 Fn_710071AE70(void*) __asm__("Fn_710071AE70");
void Fn_710071AEB8(void*, void*) __asm__("Fn_710071AEB8");
void Fn_71007EC180(void*, void*) __asm__("Fn_71007EC180");
void Free(u64) __asm__("_Z4FreePv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj71AD28 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x70];
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0xF8];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
    u32 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
};

struct Arg1_71AD28 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Fn_710071AD28(Obj71AD28* self, Arg1_71AD28* a1) __asm__("Fn_710071AD28");

// 0x710071AD28
void Fn_710071AD28(Obj71AD28* self, Arg1_71AD28* a1) {
    alignas(16) u8 frame[0x250];
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    self->mUnk10 = a1->mUnk10;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 r0 = Fn_710071AE70(self);
    Fn_71007EC180(frame + 0x148, (u8*)self + 0xA0);
    u32 v3 = self->mUnk84;
    u32 v4 = self->mUnk88;
    u64 v5 = At<u64>(self, 0x8C);
    At<u16>(frame, 0) = (u16)(u32)r0;
    u64 v6 = At<u64>(self, 0x94);
    u32 v7 = self->mUnk9C;
    u32 v8 = self->mUnk1BC;
    At<u32>(frame, 0x4) = v3;
    At<u32>(frame, 0x8) = v4;
    At<u64>(frame, 0xC) = v5;
    u32 v9 = self->mUnk1C0;
    At<u64>(frame, 0x14) = v6;
    At<u32>(frame, 0x1C) = v7;
    RawMemset(frame + 0x20, 0, 0xF8);
    u64 v10 = At<u64>(frame, 0x10);
    u64 v11 = At<u64>(frame, 0x18);
    At<void*>(frame, 0x108) = (frame + 0xD4);
    u64 v12 = self->mUnk1A8;
    u64 v13 = self->mUnk1B0;
    At<void*>(frame, 0xC0) = (frame + 0x2C);
    At<u64>(frame, 0xF8) = 0;
    At<u64>(frame, 0x100) = 0;
    At<u32>(frame, 0x13C) = v8;
    At<u32>(frame, 0x140) = v9;
    At<u64>(frame, 0x118) = 0;
    At<u64>(frame, 0x120) = 0;
    At<u64>(frame, 0x128) = v12;
    At<u64>(frame, 0x130) = v13;
    At<u32>(frame, 0x138) = self->mUnk1B8;
    u64 v15 = At<u64>(frame, 0);
    u64 v16 = At<u64>(frame, 0x8);
    self->mUnk90 = v10;
    At<u64>(self, 0x98) = v11;
    At<u64>(self, 0x80) = v15;
    At<u64>(self, 0x88) = v16;
    _ZN11DamageLists10MoveArraysERS_((u8*)self + 0xA0, frame + 0x20);
    u64 v17 = At<u64>(frame, 0x120);
    u64 v18 = At<u64>(frame, 0x128);
    self->mUnk198 = At<u64>(frame, 0x118);
    self->mUnk1A0 = v17;
    u64 v20 = At<u64>(frame, 0x100);
    u64 v21 = At<u64>(frame, 0x130);
    At<u64>(self, 0x1B8) = At<u64>(frame, 0x138);
    self->mUnk1A8 = v18;
    self->mUnk1B0 = v21;
    self->mUnk1C0 = At<u32>(frame, 0x140);
    Free(v20);
    Free(At<u64>(frame, 0xB8));
    Fn_710071AEB8((u8*)self + 0xA0, frame + 0x148);
    Free(At<u64>(frame, 0x228));
    Free(At<u64>(frame, 0x1E0));
}
