// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017D0968[] __asm__("g_71017D0968");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAC3114 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x44];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

void Fn_7100AC3114(ObjAC3114* self, u64 a1) __asm__("Fn_7100AC3114");

// 0x7100AC3114
void Fn_7100AC3114(ObjAC3114* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk40 = 0;
    self->mVtable = Vtable_71017D0968;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk44 = 0;
    self->mUnkA0 = (u8*)self + 0x4C;
    self->mUnk48 = 0;
    self->mUnkC0 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
}
