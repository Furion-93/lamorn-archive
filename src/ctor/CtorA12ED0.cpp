// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_710181C9E8[] __asm__("g_710181C9E8");
void Fn_7100536AF0(void*, u64) __asm__("Fn_7100536AF0");
u64 Fn_7100551B1C(void*, void*) __asm__("Fn_7100551B1C");

struct ObjA12ED0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100A12ED0(ObjA12ED0* self, u64 a1) __asm__("Fn_7100A12ED0");

// 0x7100A12ED0
u64 Fn_7100A12ED0(ObjA12ED0* self, u64 a1) {
    Fn_7100536AF0(self, a1);
    self->mUnk20 = 0;
    self->mVtable = Vtable_710181C9E8;
    self->mUnk18 = 0;
    return Fn_7100551B1C((u8*)self + 0x18, ((u8*)self->mUnk08) + 0x20);
}
