// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017750A8[] __asm__("g_71017750A8");
extern u8 Vtable_71017B7488[] __asm__("g_71017B7488");
void Fn_71009BE300(void*) __asm__("Fn_71009BE300");
void InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");

struct Obj9BE2A0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x90];
    u8 mUnkA8;  // 0xA8
};

void Fn_71009BE2A0(Obj9BE2A0* self) __asm__("Fn_71009BE2A0");

// 0x71009BE2A0
void Fn_71009BE2A0(Obj9BE2A0* self) {
    self->mUnk10 = 0;
    self->mVtable = Vtable_71017750A8;
    self->mUnk08 = 0;
    InitResourceListA((u8*)self + 0x8, 0x20);
    self->mUnkA8 = 0;
    self->mUnk10 = 0x100000001;
    self->mVtable = Vtable_71017B7488;
    Fn_71009BE300((u8*)self + 0x18);
    self->mUnkA8 = 1;
}
