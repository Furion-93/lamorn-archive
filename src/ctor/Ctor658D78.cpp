// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CCFC8[] __asm__("g_71017CCFC8");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
void ConstructRefHolder658DE4(void*) __asm__("_ZN15RefHolder658DE4C2Ev");

struct Obj658D78 {
    void* mVtable;  // 0x00
    u8 mPad08[0x100];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u16 mUnk124;  // 0x124
    u8 mPad126[0x4];
    u8 mUnk12A;  // 0x12A
};

void Fn_7100658D78(Obj658D78* self) __asm__("Fn_7100658D78");

// 0x7100658D78
void Fn_7100658D78(Obj658D78* self) {
    self->mVtable = Vtable_71017CCFC8;
    ConstructRefHolder658DE4((u8*)self + 0x8);
    InitIdRefs50D52C((u8*)self + 0x88);
    self->mUnk108 = 0x23F800000;
    self->mUnk110 = FloatPair(45.0f, 360.0f);
    self->mUnk118 = 0x141A00000;
    self->mUnk120 = 0;
    self->mUnk124 = 0;
    At<u32>(self, 0x126) = 0x101;
    self->mUnk12A = 0;
}
