// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101366F94[] __asm__("g_7101366F94");
extern u8 Vtable_71018214E8[] __asm__("g_71018214E8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB1A144 {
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
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0xB];
    u32 mUnkBC;  // 0xBC
};

void Fn_7100B1A144(ObjB1A144* self, u64 a1) __asm__("Fn_7100B1A144");

// 0x7100B1A144
void Fn_7100B1A144(ObjB1A144* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkB0 = 0;
    self->mVtable = Vtable_71018214E8;
    self->mUnk70 = G_7101366F94;
    self->mUnk78 = 0;
    At<u64>(self, 0xB4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0;
    KEEP_STORE_ORDER();
    self->mUnkA8 = 0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0;
    self->mUnkBC = 0xFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
}
