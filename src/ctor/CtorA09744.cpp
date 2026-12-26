// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71005E0928[] __asm__("g_71005E0928");
extern u8 Vtable_7101812518[] __asm__("g_7101812518");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA09744 {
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
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
};

void Fn_7100A09744(ObjA09744* self, u64 a1) __asm__("Fn_7100A09744");

// 0x7100A09744
void Fn_7100A09744(ObjA09744* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkB0 = 0;
    self->mUnkA0 = 0;
    self->mVtable = Vtable_7101812518;
    self->mUnk70 = G_71005E0928;
    self->mUnk78 = 0;
    At<u64>(self, 0xA5) = 0;
    At<u64>(self, 0xB4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnkBC = 0;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
}
