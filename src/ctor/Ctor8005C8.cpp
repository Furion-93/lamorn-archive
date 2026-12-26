// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71001551D0(void*, u64) __asm__("Fn_71001551D0");
void PlayFirstClip(u64) __asm__("_Z13PlayFirstClipP17CharacterRenderer");
void Fn_71005E61E8(u64) __asm__("Fn_71005E61E8");
void Fn_71008006F0(void*) __asm__("Fn_71008006F0");
void Fn_7100800710(u64) __asm__("Fn_7100800710");
void Fn_7100916640(void*, u64) __asm__("Fn_7100916640");
void ClearSlots6ED910(u64) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");
void SetChainFlag(u64, u64) __asm__("_Z12SetChainFlagP14FlagChainOwnerb");

struct Obj8005C8 {
    u8 mPad00[0x30];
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
    self->mUnk344 = (u8)(self->mUnk344 & 0xFCu);
    self->mUnk345 = (u8)At<u8>(self->mUnk30, 0x108);
    At<u32>(At<u64>(self->mUnk2E8, 0), 0x7A8) = 1;
    At<u8>(At<u64>(self->mUnk2E8, 0), 0x7B0) = 1;
    ClearSlots6ED910(At<u64>(At<u64>(self->mUnk2E8, 0), 0x8));
    Fn_71005E61E8(At<u64>(At<u64>(self->mUnk2E8, 0), 0x8));
    SetChainFlag(At<u64>(At<u64>(self->mUnk2E8, 0), 0x8), 1);
    u64 v19 = At<u64>(self->mUnk2E8, 0);
    [[gnu::nodebug]] f32 t2 = (At<f32>(self->mUnk30, 0xF8) * At<f32>(kDegToRadCF, 0)) * At<f32>(kRadToDeg, 0);
    At<f32>(v19, 0x24) = t2;
    self->mUnk418 = 0;
    self->mUnk410 = 0;
    self->mUnk408 = 0;
    self->mUnk400 = 0;
    u64 v22 = self->mUnk260;
    if (v22 != 0) {
        Fn_7100800710(v22);
        PlayFirstClip(self->mUnk260);
    }
    if (self->mUnk4C9 != 0) {
        Fn_7100916640(self, a1);  // cold
        self->mUnk4C9 = 0;  // cold
    }
    self->mUnk4C8 = 0;
    self->mUnk47C = 0;
    self->mUnk3A0 = 0;
    self->mUnk48C = 0;
    self->mUnk480 = FloatPair(1.0f, -1.0f);
    Fn_71008006F0(At<u8*>(self->mUnk2E8, 0) + 0x4D0);
    return Fn_71001551D0(self, a1);
}
