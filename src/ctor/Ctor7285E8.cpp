// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180DE60[] __asm__("g_710180DE60");
void InitIdRef55854C(void*) __asm__("_Z15InitIdRef55854CP11IdRef55854C");

struct Obj7285E8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

void Fn_71007285E8(Obj7285E8* self) __asm__("Fn_71007285E8");

// 0x71007285E8
void Fn_71007285E8(Obj7285E8* self) {
    asm volatile("" : : "r"(Vtable_710180DE60));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_710180DE60;
    self->mUnk08 = FloatBits(1.0f);
    asm volatile("" : : "r"(self));
    InitIdRef55854C((u8*)self + 0x18);
    self->mUnk4C = 0;
    self->mUnk48 = 0x101;
}
