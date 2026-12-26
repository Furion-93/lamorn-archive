// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710134A34C[] __asm__("g_710134A34C");
extern u8 G_710134B9A0[] __asm__("g_710134B9A0");
extern u8 Vtable_710181F828[] __asm__("g_710181F828");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA442F4 {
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
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
    u8 mUnk104;  // 0x104
    u8 mPad105[0x3];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x284];
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    void* mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u32 mUnk3B0;  // 0x3B0
    u16 mUnk3B4;  // 0x3B4
};

void Fn_7100A442F4(ObjA442F4* self, u64 a1) __asm__("Fn_7100A442F4");

// 0x7100A442F4
void Fn_7100A442F4(ObjA442F4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710181F828;
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk68 = self;
    self->mUnk70 = G_710134A34C;
    self->mUnk78 = 0;
    __builtin_memset((u8*)self + 0x80, 0, 0x28);
    self->mUnkA8 = self;
    self->mUnkB0 = G_710134B9A0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD0 = 0xFFFFFFFF;
    __builtin_memset((u8*)self + 0xD8, 0, 0x20);
    self->mUnkF8 = FloatBits(-1.0f);
    self->mUnk100 = 0;
    self->mUnk104 = 0;
    self->mUnk108 = 0;
    __builtin_memset((u8*)self + 0x390, 0, 0x10);
    self->mUnk3A0 = (u8*)self + 0x10C;
    self->mUnk3A8 = 0;
    self->mUnk3B0 = 4;
    self->mUnk3B4 = 0;
}
