// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_7101006828[] __asm__("g_7101006828");
extern ENGINE_API u8 G_71010068C8[] __asm__("g_71010068C8");
extern u8 Vtable_71017DA110[] __asm__("g_71017DA110");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj10067B4 {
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
    u8 mPad88[0x38];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    u16 mUnk114;  // 0x114
};

void Fn_71010067B4(Obj10067B4* self, u64 a1) __asm__("Fn_71010067B4");

// 0x71010067B4
void Fn_71010067B4(Obj10067B4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk80 = 0;
    self->mVtable = Vtable_71017DA110;
    self->mUnk70 = G_7101006828;
    self->mUnk78 = 0;
    self->mUnk100 = 0;
    self->mUnk114 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = self;
    self->mUnkF0 = G_71010068C8;
    self->mUnkF8 = 0;
    self->mUnk104 = 1.0f;
    self->mUnk108 = 1.0f;
    self->mUnk10C = 1.0f;
    self->mUnk110 = 1.0f;
}
