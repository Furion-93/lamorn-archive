// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F12428[] __asm__("g_7100F12428");
extern u8 Vtable_71017C15F8[] __asm__("g_71017C15F8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u32 ProbeFilterValue() __asm__("Fn_7100507770");
u32 Fn_710050777C() __asm__("Fn_710050777C");
u64 Fn_7100507788() __asm__("Fn_7100507788");
u64 Fn_7100507794() __asm__("Fn_7100507794");
u32 Fn_71005077A0() __asm__("Fn_71005077A0");
s32 Fn_71005077AC() __asm__("Fn_71005077AC");
void InitProbeFilter(void*, void*) __asm__("Fn_71005077B8");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_71005077F0(void*, void*, void*) __asm__("Fn_71005077F0");

struct Obj507654 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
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
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0xC];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x2B];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u16 mUnk124;  // 0x124
};

void Fn_7100507654(Obj507654* self, u64 a1) __asm__("Fn_7100507654");

// 0x7100507654
void Fn_7100507654(Obj507654* self, u64 a1) {
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc4[0x4];
    ComponentBaseCtor(self, a1);
    f32 made = 0.0f;
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017C15F8);
    At<u64>(self, 0x70) = (u64)((u8*)G_7100F12428);
    self->mUnk78 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    self->mUnk80 = none;
    self->mUnk88 = none;
    u8* atF0 = (u8*)self + 0xF0;
    self->mUnk90 = none;
    self->mUnk98 = (u32)none;
    self->mUnkC0 = none;
    self->mUnkC8 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    u32 made2 = At<u8>(self->mUnk30, 0x78);
    f32 made3 = __builtin_bit_cast(f32, 0x7F7FFFFF);
    f32 picked = made2 == 0 ? made3 : made;
    At<u64>(self, 0xD4) = 0;
    self->mUnkDC = 0;
    self->mUnkEC = 0;
    self->mUnkD0 = picked;
    u32 made4 = ProbeFilterValue();
    u32 made5 = Fn_71005077A0();
    u64 made6 = Fn_7100507794();
    u32 made7 = (u32)made5 | (u32)made4;
    u32 made8 = made7 | (u32)made6;
    At<u32>(loc1C, 0) = made8;
    InitProbeFilter(loc20, loc1C);
    u32 made9 = Fn_710050777C();
    s32 made10 = Fn_71005077AC();
    u64 made11 = Fn_7100507788();
    u32 made12 = (made10 | made9) | (u32)made11;
    At<u32>(loc4, 0) = made12;
    Fn_71005077D4(loc8, loc4);
    Fn_71005077F0(atF0, loc20, loc8);
    self->mUnk124 = 0;
    self->mUnk118 = 0xFFFFFFFF00000000;
    self->mUnk120 = 0xFFFFFFFF;
}
