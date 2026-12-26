// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100FFEE5C[] __asm__("g_7100FFEE5C");
extern u8 Vtable_71017D91E8[] __asm__("g_71017D91E8");
void ComponentBaseCtor(void*, void*) __asm__("Fn_7100283BC0");

struct ObjFFEDE8 {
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
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x18];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

struct Arg1_FFEDE8 {
    u8 mPad00[0x3C];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x1B];
    u64 mUnk58;  // 0x58
};

void Fn_7100FFEDE8(ObjFFEDE8* self, Arg1_FFEDE8* a1) __asm__("Fn_7100FFEDE8");

// 0x7100FFEDE8
void Fn_7100FFEDE8(ObjFFEDE8* self, Arg1_FFEDE8* a1) {
    a1->mUnk3C = (u8)At<u8>(a1->mUnk58, 0x1C);
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017D91E8;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100FFEE5C;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk84 = 0;
    self->mUnk88 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = (u8*)self + 0x90;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
}
