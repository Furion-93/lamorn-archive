// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181DB28[] __asm__("g_710181DB28");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA0CD74 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x10];
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
};

void Fn_7100A0CD74(ObjA0CD74* self, u64 a1) __asm__("Fn_7100A0CD74");

// 0x7100A0CD74
void Fn_7100A0CD74(ObjA0CD74* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710181DB28;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 4;
    At<u64>(self, 0x54) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x5C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk64 = 1;
    self->mUnk68 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk70 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk78 = 0xFFFFFFFF;
    self->mUnk8C = 0xFFFFFFFF;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
}
