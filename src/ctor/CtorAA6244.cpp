// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101208C5C[] __asm__("g_7101208C5C");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_710180CCC8[] __asm__("g_710180CCC8");
void ReserveKept(void*, u64) __asm__("Fn_71001E4C1C");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u64 ReservePodElems44CF64(void*, u64) __asm__("_Z21ReservePodElems44CF64P12PodElemArrayILm8EEm");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjAA6244 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x60];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0xC];
    u8 mUnk138;  // 0x138
    u8 mPad139[0xF];
    u8 mUnk148;  // 0x148
    u8 mPad149[0xF];
    u8 mUnk158;  // 0x158
    u8 mPad159[0xF];
    u8 mUnk168;  // 0x168
    u8 mPad169[0xF];
    u8 mUnk178;  // 0x178
    u8 mPad179[0xF];
    u8 mUnk188;  // 0x188
    u8 mPad189[0xF];
    u8 mUnk198;  // 0x198
    u8 mPad199[0x3];
    u32 mUnk19C;  // 0x19C
    u8 mPad1A0[0x94];
    u32 mUnk234;  // 0x234
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u8 mPad248[0x68];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x64];
    void* mUnk318;  // 0x318
    void* mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x4];
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u32 mUnk348;  // 0x348
    u8 mPad34C[0x58];
    u32 mUnk3A4;  // 0x3A4
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
    f32 mUnk3B8;  // 0x3B8
    f32 mUnk3BC;  // 0x3BC
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u32 mUnk3D0;  // 0x3D0
    u8 mPad3D4[0xF];
    u8 mUnk3E3;  // 0x3E3
    u8 mPad3E4[0x8];
    u32 mUnk3EC;  // 0x3EC
    u64 mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x8];
    u32 mUnk400;  // 0x400
    u8 mPad404[0x584];
    u64 mUnk988;  // 0x988
    u64 mUnk990;  // 0x990
    void* mUnk998;  // 0x998
    u64 mUnk9A0;  // 0x9A0
    u64 mUnk9A8;  // 0x9A8
    u8 mPad9B0[0x2A8];
    u8 mUnkC58;  // 0xC58
    u8 mPadC59[0x7];
    u32 mUnkC60;  // 0xC60
    u8 mUnkC64;  // 0xC64
};

u64 Fn_7100AA6244(ObjAA6244* self, u64 a1) __asm__("Fn_7100AA6244");

// 0x7100AA6244
u64 Fn_7100AA6244(ObjAA6244* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkB0 = 0;
    self->mVtable = Vtable_710180CCC8;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7101208C5C;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    RawMemcpy((u8*)self + 0xB8, kIdentity, 0x30);
    RawMemcpy((u8*)self + 0xE8, kIdentity, 0x30);
    self->mUnk138 = 0;
    self->mUnk148 = 0;
    self->mUnk158 = 0;
    self->mUnk168 = 0;
    self->mUnk178 = 0;
    self->mUnk188 = 0;
    self->mUnk198 = 0;
    self->mUnk128 = 0;
    self->mUnk19C = 0xC;
    self->mUnk118 = 0;
    self->mUnk120 = 0;
    RawMemset((u8*)self + 0x1A0, 0, 0x94);
    self->mUnk238 = 0;
    self->mUnk234 = 1;
    self->mUnk240 = 0xC00000000;
    RawMemset((u8*)self + 0x248, 0, 0x64);
    self->mUnk2B0 = 0xC;
    RawMemset((u8*)self + 0x2B4, 0, 0x60);
    self->mUnk318 = (u8*)self + 0x2B4;
    self->mUnk320 = (u8*)self + 0x2B4;
    self->mUnk328 = 0;
    self->mUnk330 = 0;
    self->mUnk338 = 0;
    self->mUnk340 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk348 = 0xFFFFFFFF;
    At<u64>(self, 0x34C) = 0x7F7FFFFF7F7FFFFF;
    RawMemset((u8*)self + 0x354, 0, 0x48);
    self->mUnk3A4 = 1;
    self->mUnk3A8 = 0;
    At<u64>(self, 0x39C) = FloatPair(0.002f, 0.01f);
    u8* v0 = (u8*)self->mUnk30;
    self->mUnk3B0 = 0;
    self->mUnk3B8 = At<f32>(v0, 0x1C4);
    f32 v2 = At<f32>(v0, 0x1BC);
    self->mUnk3C8 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk3D0 = 0x7F7FFFFF;
    self->mUnk3C0 = 0;
    self->mUnk3E3 = 0;
    At<u64>(self, 0x3E4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk3EC = 0xFFFFFFFF;
    self->mUnk400 = 0;
    self->mUnk988 = 0;
    self->mUnk990 = 0;
    self->mUnk3F0 = 0;
    At<u64>(self, 0x3F5) = 0;
    self->mUnk9A0 = 0;
    self->mUnk9A8 = 0;
    self->mUnkC58 = 0;
    self->mUnkC60 = 0;
    self->mUnkC64 = 0;
    At<u16>(self, 0x3E1) = 1;
    At<u64>(self, 0x3D4) = 0;
    At<u64>(self, 0x3D9) = 0;
    self->mUnk998 = (u8*)self + 0x404;
    self->mUnk3BC = v2;
    ReserveKept((u8*)self + 0x3F8, 0x200);
    return ReservePodElems44CF64((u8*)self + 0x9A0, 0x200);
}
