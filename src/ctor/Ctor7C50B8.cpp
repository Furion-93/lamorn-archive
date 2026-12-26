// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018118C0[] __asm__("g_71018118C0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_710057B858(void*) __asm__("Fn_710057B858");

struct Obj7C50B8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u8 mUnk40;  // 0x40
};

void Fn_71007C50B8(Obj7C50B8* self) __asm__("Fn_71007C50B8");

// 0x71007C50B8
void Fn_71007C50B8(Obj7C50B8* self) {
    self->mVtable = Vtable_71018118C0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    Fn_710057B858((u8*)self + 0x20);
    self->mUnk40 = 1;
}
