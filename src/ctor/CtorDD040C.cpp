// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101786E58[] __asm__("g_7101786E58");
extern u8 G_7101786E98[] __asm__("g_7101786E98");
u64 FixedGainDD0440_Update(void*) __asm__("_ZN15FixedGainDD04406UpdateEv");

struct ObjDD040C {
    void* mVtable;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x6];
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

struct Arg1_DD040C {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

u64 Fn_7100DD040C(ObjDD040C* self, Arg1_DD040C* a1) __asm__("Fn_7100DD040C");

// 0x7100DD040C
u64 Fn_7100DD040C(ObjDD040C* self, Arg1_DD040C* a1) {
    self->mUnk08 = 0x800;
    self->mVtable = Vtable_7101786E58;
    self->mUnk10 = G_7101786E98;
    u32 v0 = a1->mUnk08;
    self->mUnk1C = (u8)a1->mUnk0C;
    self->mUnk18 = v0;
    return FixedGainDD0440_Update(self);
}
