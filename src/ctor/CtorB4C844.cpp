// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F4DE64[] __asm__("g_7100F4DE64");
extern u8 Vtable_71017C7EC0[] __asm__("g_71017C7EC0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB4C844 {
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
    u8 mPad80[0x10];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x84];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mUnk134;  // 0x134
    u8 mPad135[0x3];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x84];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    void* mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x10];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mUnk208;  // 0x208
};

void Fn_7100B4C844(ObjB4C844* self, u64 a1) __asm__("Fn_7100B4C844");

// 0x7100B4C844
void Fn_7100B4C844(ObjB4C844* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk90 = 0;
    self->mVtable = Vtable_71017C7EC0;
    self->mUnk70 = G_7100F4DE64;
    __builtin_memset((u8*)self + 0x78, 0, 0x10);
    At<u64>(self, 0x85) = 0;
    u64 v0 = self->mUnk30;
    self->mUnk138 = 0;
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk68 = self;
    __builtin_memset((u8*)self + 0x118, 0, 0x10);
    self->mUnk128 = (u8*)self + 0x94;
    self->mUnk130 = 0;
    self->mUnk134 = 0;
    __builtin_memset((u8*)self + 0x1C0, 0, 0x10);
    self->mUnk1D0 = (u8*)self + 0x13C;
    self->mUnk1D8 = At<u32>(v0, 0x28);
    At<u64>(self, 0x1DC) = 0;
    At<u64>(self, 0x1E4) = 0x100000000;
    self->mUnk1EC = 0;
    self->mUnk1F0 = 0;
    self->mUnk1F8 = 0xFFFFFFFF;
    self->mUnk200 = 0;
    self->mUnk208 = 1;
    __builtin_memset((u8*)self + 0x209, 0, 6);
}
