// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017B74B0[] __asm__("g_71017B74B0");
void InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
void ConstructJobBase(void*, u32, u32, u32) __asm__("_ZN7JobBaseC2Eiii");

struct Obj9BE300 {
    void* mVtable;  // 0x00
    u8 mPad08[0x32];
    u16 mUnk3A;  // 0x3A
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x24];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    void* mUnk88;  // 0x88
};

void Fn_71009BE300(Obj9BE300* self) __asm__("Fn_71009BE300");

// 0x71009BE300
void Fn_71009BE300(Obj9BE300* self) {
    ConstructJobBase(self, 2, 0, 0);
    self->mUnk3A = 0;
    self->mVtable = Vtable_71017B74B0;
    InitResourceListA((u8*)self + 0x3C, 0x20);
    self->mUnk48 = 0;
    self->mUnk4C = 0;
    self->mUnk50 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = (u8*)self + 0x58;
}
