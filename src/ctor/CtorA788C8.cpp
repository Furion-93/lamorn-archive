// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013B8E1F[] __asm__("g_71013B8E1F");  // "dialogueFormat"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_710180F6F8[] __asm__("g_710180F6F8");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA788C8 {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xA0];
    void* mUnkC0;  // 0xC0
    u8 mPadC8[0x30];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    u8 mPad110[0xB8];
    void* mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x30];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    void* mUnk210;  // 0x210
    u8 mPad218[0x8];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u32 mUnk240;  // 0x240
    u8 mPad244[0x10];
    u32 mUnk254;  // 0x254
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
    u8 mPad29C[0xC4];
    void* mUnk360;  // 0x360
    u8 mPad368[0x30];
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    void* mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x8];
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
};

void Fn_7100A788C8(ObjA788C8* self) __asm__("Fn_7100A788C8");

// 0x7100A788C8
void Fn_7100A788C8(ObjA788C8* self) {
    self->mVtable = Vtable_710180F6F8;
    self->mUnk08 = G_71013B8E1F;
    self->mUnk10 = 0;
    self->mUnk18 = 0xE;
    RawMemset((u8*)self + 0x20, 0, 0xF8);
    self->mUnkC0 = (u8*)self + 0x2C;
    self->mUnk108 = (u8*)self + 0xD4;
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    RawMemset((u8*)self + 0x118, 0, 0x108);
    self->mUnk210 = (u8*)self + 0x1DC;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    self->mUnk1C8 = (u8*)self + 0x134;
    self->mUnk200 = 0;
    self->mUnk208 = 0;
    self->mUnk220 = 0;
    self->mUnk228 = 0;
    self->mUnk230 = v0;
    self->mUnk238 = v1;
    self->mUnk240 = v2;
    self->mUnk254 = v2;
    self->mUnk260 = v1;
    self->mUnk258 = v0;
    self->mUnk268 = v2;
    self->mUnk298 = 0;
    self->mUnk290 = 0;
    self->mUnk288 = 0;
    self->mUnk280 = 0;
    self->mUnk278 = 0;
    self->mUnk270 = 0;
    At<u64>(self, 0x244) = v0;
    At<u64>(self, 0x24C) = v1;
    RawMemset((u8*)self + 0x2A0, 0, 0x118);
    self->mUnk360 = (u8*)self + 0x2CC;
    self->mUnk3A8 = (u8*)self + 0x374;
    self->mUnk398 = 0;
    self->mUnk3A0 = 0;
    self->mUnk3B8 = 0;
    self->mUnk3C0 = 0;
    self->mUnk3C8 = FloatPair(3.0f, 3.0f);
}
