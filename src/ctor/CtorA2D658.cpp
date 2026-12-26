// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181B010[] __asm__("g_710181B010");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA2D658 {
    void* mVtable;  // 0x00
    u8 mPad08[0x80];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x38];
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

void Fn_7100A2D658(ObjA2D658* self) __asm__("Fn_7100A2D658");

// 0x7100A2D658
void Fn_7100A2D658(ObjA2D658* self) {
    self->mVtable = Vtable_710181B010;
    InitIdRefs50D52C((u8*)self + 0x8);
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    u64 v2 = At<u64>(r1, 0x8);
    u64 v1 = At<u64>(r1, 0);
    At<u64>(self, 0xBC) = FloatPair(20.0f, 5.0f);
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    At<u64>(self, 0xC4) = FloatPair(10.0f, 10.0f);
    self->mUnkA8 = v1;
    self->mUnkB0 = v2;
    self->mUnkB8 = v0;
    At<u64>(self, 0xCC) = FloatPair(-0.7f, -0.2f);
    At<u64>(self, 0xD4) = FloatPair(0.6f, 3.0f);
    At<u64>(self, 0xDC) = FloatPair(1.0f, 1.0f);
    At<u64>(self, 0xE4) = FloatPair(2.0f, 3.0f);
    At<u64>(self, 0xEC) = FloatPair(0.25f, 360.0f);
    self->mUnkF4 = FloatBits(5.0f);
    self->mUnk108 = 0x10101;
}
