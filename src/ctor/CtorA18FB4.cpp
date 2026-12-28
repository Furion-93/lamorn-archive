// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_7100476B6C[] __asm__("g_7100476B6C");
extern u8 Vtable_7101820D28[] __asm__("g_7101820D28");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA18FB4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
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
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x30];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x3C];
    u8 mUnk130;  // 0x130
    u8 mPad131[0x3];
    u16 mUnk134;  // 0x134
    u8 mPad136[0x2];
    u32 mUnk138;  // 0x138
    u16 mUnk13C;  // 0x13C
    u8 mPad13E[0x2];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x4];
    u32 mUnk14C;  // 0x14C
};

void Fn_7100A18FB4(ObjA18FB4* self, u64 a1) __asm__("Fn_7100A18FB4");

// 0x7100A18FB4
void Fn_7100A18FB4(ObjA18FB4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkDC = 0;
    self->mVtable = Vtable_7101820D28;
    self->mUnk70 = G_7100476B6C;
    self->mUnk78 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = (u32)none;
    self->mUnk80 = none;
    self->mUnk88 = none;
    self->mUnkA8 = self->mUnk18;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    u64 noRef = GetNoRef();
    u32 third = At<u32>(noRef, 0x10);
    u64 second = At<u64>(noRef, 0x8);
    u64 first = At<u64>(noRef, 0);
    At<u64>(self, 0xF4) = 0;
    asm volatile("" : : : "memory");
    u8* atF4 = (u8*)self + 0xF4;
    asm volatile("" : "+r"(atF4));
    At<u64>(atF4, 0x18) = 0;
    u8* atF4Plus18 = atF4 + 0x18;
    asm volatile("" : "+r"(atF4Plus18));
    At<u64>(atF4Plus18, 0x18) = 0;
    At<u8>(atF4Plus18, 0x24) = 0;
    At<u16>(atF4Plus18, 0x28) = 0;
    At<u32>(atF4Plus18, -0x1C) = third;
    u64 constant = 0x3F800000;
    asm volatile("" : "+r"(constant));
    At<u64>(atF4Plus18, -0x24) = second;
    u64 constant2 = 0xBF80000000000000;
    asm volatile("" : "+r"(constant2));
    At<u64>(atF4Plus18, -0x2C) = first;
    asm volatile("" : : : "memory");
    At<u32>(atF4Plus18, 0x2C) = 0;
    At<u16>(atF4Plus18, 0x30) = 0;
    At<u64>(atF4Plus18, 0x34) = 0;
    At<u64>(atF4Plus18, 0x8) = 0;
    At<u64>(atF4Plus18, 0x10) = constant;
    u64 none2 = 0xFFFFFFFF;
    asm volatile("" : "+r"(none2));
    At<u32>(atF4Plus18, 0x40) = (u32)none2;
    At<u64>(atF4Plus18, -0x10) = 0;
    At<u64>(atF4Plus18, -0x8) = constant2;
}
