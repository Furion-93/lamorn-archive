// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_710129532C[] __asm__("g_710129532C");
extern u8 Vtable_7101811A28[] __asm__("g_7101811A28");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj12952DC {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
};

u64 Fn_71012952DC(Obj12952DC* self, u64 a1) __asm__("Fn_71012952DC");

// 0x71012952DC
u64 Fn_71012952DC(Obj12952DC* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_7101811A28;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_710129532C;
    return RawMemset((u8*)self + 0x78, 0, 0x88);
}
