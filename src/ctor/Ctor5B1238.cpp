// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CD5F8[] __asm__("g_71017CD5F8");
void Fn_710053A430(void*) __asm__("Fn_710053A430");
void Fn_71005B12A0(void*) __asm__("Fn_71005B12A0");

struct Obj5B1238 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x6F8];
    u64 mUnk710;  // 0x710
    u64 mUnk718;  // 0x718
    u64 mUnk720;  // 0x720
    u64 mUnk728;  // 0x728
    u8 mUnk730;  // 0x730
};

void Fn_71005B1238(Obj5B1238* self) __asm__("Fn_71005B1238");

// 0x71005B1238
void Fn_71005B1238(Obj5B1238* self) {
    asm volatile("" : : "r"(Vtable_71017CD5F8));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_71017CD5F8;
    self->mUnk08 = 0;
    asm volatile("" : : "r"(self));
    Fn_710053A430((u8*)self + 0x18);
    Fn_71005B12A0((u8*)self + 0x700);
    self->mUnk718 = 0;
    self->mUnk710 = 0;
    self->mUnk720 = FloatPair(3.0f, 0.5f);
    self->mUnk728 = FloatPair(5.0f, 0.4f);
    self->mUnk730 = 1;
}
