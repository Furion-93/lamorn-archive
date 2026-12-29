// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710019F600[] __asm__("g_710019F600");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180FB28[] __asm__("g_710180FB28");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result MakeOptional58BB90(void*) __asm__("_Z18MakeOptional58BB90P12Source58BB90");

struct Obj9291F4 {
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
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x14];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x10];
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u8 mUnk120;  // 0x120
    u8 mPad121[0x7];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x3];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u8 mUnk138;  // 0x138
    u8 mUnk139;  // 0x139
};

void Fn_71009291F4(Obj9291F4* self, u64 a1) __asm__("Fn_71009291F4");

// 0x71009291F4
void Fn_71009291F4(Obj9291F4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u64 field30 = self->mUnk30;
    asm volatile("" : : : "memory");
    self->mVtable = Vtable_710180FB28;
    u8* callback = (u8*)G_710019F600;
    asm volatile("" : "+r"(callback));
    asm volatile("" : : : "memory");
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    asm volatile("" : : : "memory");
    u8* atB8 = (u8*)self + 0xB8;
    asm volatile("" : "+r"(atB8));
    asm volatile("" : : : "memory");
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none));
    asm volatile("" : : : "memory");
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    asm volatile("" : : : "memory");
    u8* inner = (u8*)field30 + 0x130;
    asm volatile("" : "+r"(inner));
    self->mUnkB0 = (u32)none;
    asm volatile("" : : : "memory");
    self->mUnk50 = 0;
    asm("" : : "r"(none));
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = none;
    self->mUnk90 = none;
    self->mUnk98 = none;
    self->mUnkA0 = none;
    self->mUnkA8 = none;
    asm volatile("" : : : "memory");
    new (atB8) Result(MakeOptional58BB90(inner));
    u8* noRef = (u8*)kNoRef;
    u64 first = At<u64>(noRef, 0);
    u64 second = At<u64>(noRef, 0x8);
    u32 third = At<u32>(noRef, 0x10);
    At<u64>(self, 0xFC) = 0;
    u8* atFC = (u8*)self + 0xFC;
    asm volatile("" : "+r"(atFC));
    At<u64>(atFC, -0x34) = none;
    At<u64>(atFC, 0x8) = 0;
    At<u32>(atFC, 0x10) = 0;
    At<u32>(atFC, 0x1C) = 0;
    At<u8>(atFC, 0x24) = 0;
    At<u8>(atFC, 0x2C) = 0;
    At<u64>(atFC, -0x2C) = first;
    At<u32>(atFC, -0x1C) = third;
    At<u64>(atFC, -0x24) = second;
    At<u8>(atFC, 0x3C) = 0;
    asm volatile("" : : : "memory");
    At<u64>(atFC, 0x34) = 0;
    At<u64>(atFC, -0x18) = first;
    At<u64>(atFC, -0x10) = second;
    u64 none2 = 0xFFFFFFFF;
    At<u32>(atFC, -0x8) = third;
    At<u32>(atFC, -0x4) = (u32)none2;
    At<u64>(atFC, 0x14) = 0x447A0000;
    u64 field302 = self->mUnk30;
    asm volatile("" : : : "memory");
    At<u32>(atFC, 0x30) = (u32)none2;
    u32 value198 = At<u8>(field302, 0x198);
    At<u32>(atFC, 0x3E) = 0;
    At<u8>(atFC, 0x3D) = (u8)value198;
}
