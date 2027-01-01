// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
void Fn_7100A5DC2C(void*) __asm__("Fn_7100A5DC2C");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA5DBD4 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3F];
    u32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
};

void InitA5DBD4(ObjA5DBD4* self);

// 0x7100A5DBD4
void InitA5DBD4(ObjA5DBD4* self) {
    self->mUnk04 = 0;
    self->mUnk00 = 0xFFFFFFFF;
    asm volatile("" : : "r"(self));
    Fn_7100A5DC2C((u8*)self + 0x8);
    RawMemcpy((u8*)self + 0x10, G_71013BFA50, 0x24);
    At<u64>(self, 0x34) = 0;
    asm("" : "+r"(self));
    At<u64>(self, 0x3C) = 0;
    self->mUnk44 = 0;
    self->mUnk48 = 1;
}
