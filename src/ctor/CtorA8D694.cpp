// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100B287D8[] __asm__("g_7100B287D8");
extern u8 Vtable_71017D1D60[] __asm__("g_71017D1D60");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA8D694 {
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
    u16 mUnk98;  // 0x98
    u8 mPad9A[0x6];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mUnkD0;  // 0xD0
};

void Fn_7100A8D694(ObjA8D694* self, u64 a1) __asm__("Fn_7100A8D694");

// 0x7100A8D694
void Fn_7100A8D694(ObjA8D694* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk90 = 0;
    self->mVtable = Vtable_71017D1D60;
    KEEP_STORE_ORDER();
    self->mUnk70 = G_7100B287D8;
    self->mUnk78 = 0;
    self->mUnk98 = 0x101;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = (u8)At<u8>(v0, 0x13F);
}
