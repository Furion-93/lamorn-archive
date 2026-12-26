// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71009E9348[] __asm__("g_71009E9348");
extern u8 Vtable_710181ED78[] __asm__("g_710181ED78");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void InitFreeList(void*, u64, u32) __asm__("Fn_71007AB214");

struct Obj7AB194 {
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
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x1C];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

void Fn_71007AB194(Obj7AB194* self, u64 a1) __asm__("Fn_71007AB194");

// 0x71007AB194
void Fn_71007AB194(Obj7AB194* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710181ED78;
    self->mUnk70 = G_71009E9348;
    self->mUnk78 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    self->mUnkA0 = At<u64>(r1, 0);
    self->mUnkA8 = v2;
    self->mUnkB0 = v0;
    InitFreeList((u8*)self + 0xB8, 0x20, 0);
    At<u64>(self, 0xED) = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
}
