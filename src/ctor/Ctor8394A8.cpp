// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100839504(void*, u64) __asm__("Fn_7100839504");

struct Obj8394A8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x24];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0xC];
    u8 mUnk108;  // 0x108
    u8 mPad109[0x3];
    u32 mUnk10C;  // 0x10C
    u8 mPad110[0x4];
    u16 mUnk114;  // 0x114
    u8 mUnk116;  // 0x116
    u8 mPad117[0x29];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

void Fn_71008394A8(Obj8394A8* self, u64 a1) __asm__("Fn_71008394A8");

// 0x71008394A8
void Fn_71008394A8(Obj8394A8* self, u64 a1) {
    self->mUnk148 = 0;
    self->mUnk150 = 0;
    self->mUnkF8 = 0;
    self->mUnk114 = 0x100;
    self->mUnkD0 = 0;
    At<u64>(self, 0x10C) = 0;
    self->mUnk140 = 0;
    self->mUnk158 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    Fn_7100839504(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk108 = 0;
    self->mUnk10C = 0;
    self->mUnk116 = (u8)At<u8>(v0, 0x1A);
}
