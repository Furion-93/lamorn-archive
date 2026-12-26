// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101805AC8[] __asm__("g_7101805AC8");
void Fn_7100596B60(void*) __asm__("Fn_7100596B60");
void InitIdFlag5AD8C0(void*) __asm__("_Z16InitIdFlag5AD8C0P12IdFlag5AD8C0");

struct Obj11C04B4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

void Fn_71011C04B4(Obj11C04B4* self) __asm__("Fn_71011C04B4");

// 0x71011C04B4
void Fn_71011C04B4(Obj11C04B4* self) {
    self->mVtable = Vtable_7101805AC8;
    InitIdFlag5AD8C0((u8*)self + 0x8);
    self->mUnk20 = 0;
    self->mUnk28 = FloatBits(1.0f);
    self->mUnk30 = 0;
    Fn_7100596B60((u8*)self + 0x38);
    Fn_7100596B60((u8*)self + 0x3C);
    self->mUnk40 = FloatBits(10.0f);
    self->mUnk44 = 1;
}
