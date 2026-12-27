// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017DA318[] __asm__("g_71017DA318");
u64 Fn_71011D8AD8(void*) __asm__("Fn_71011D8AD8");
void Settings76BBA4_Reset(void*) __asm__("_ZN14Settings76BBA45ResetEv");

struct Obj1008504 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Fn_7101008504(Obj1008504* self) __asm__("Fn_7101008504");

// 0x7101008504
u64 Fn_7101008504(Obj1008504* self) {
    asm volatile("" : : "r"(Vtable_71017DA318));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_71017DA318;
    self->mUnk08 = 0;
    asm volatile("" : : "r"(self));
    Settings76BBA4_Reset((u8*)self + 0x18);
    return Fn_71011D8AD8((u8*)self + 0x54);
}
