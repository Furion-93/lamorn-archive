// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71012167BC[] __asm__("g_71012167BC");
extern u8 Vtable_710180D0F8[] __asm__("g_710180D0F8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA0EF04 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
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
    u8 mPadA0[0x8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x104];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x4];
    u8 mUnk1DC;  // 0x1DC
    u8 mPad1DD[0x3];
    u32 mUnk1E0;  // 0x1E0
};

void Fn_7100A0EF04(ObjA0EF04* self, u64 a1) __asm__("Fn_7100A0EF04");

// 0x7100A0EF04
void Fn_7100A0EF04(ObjA0EF04* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710180D0F8;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk1B0 = 0;
    self->mUnk70 = G_71012167BC;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    At<u64>(self, 0x9D) = 0;
    self->mUnkA8 = 0;
    self->mUnk1B8 = 0;
    self->mUnk1C0 = (u8*)self + 0xB0;
    self->mUnk1C8 = FloatBits(1.0f);
    self->mUnk1D0 = 0;
    self->mUnk1DC = 0;
    self->mUnk1E0 = 0x10000;
}
