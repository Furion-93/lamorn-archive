// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C4340[] __asm__("g_71017C4340");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjF30CFC {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x60];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
};

void Fn_7100F30CFC(ObjF30CFC* self) __asm__("Fn_7100F30CFC");

// 0x7100F30CFC
void Fn_7100F30CFC(ObjF30CFC* self) {
    u8* vt = (u8*)Vtable_71017C4340;
    asm volatile("" : : "r"(vt));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = vt;
    self->mUnk08 = 0;
    asm volatile("" : : "r"(self));
    ResetValueRange((u8*)self + 0x18);
    ResetValueRange((u8*)self + 0x48);
    self->mUnk78 = 0x3F30122C3B172937;
    self->mUnk80 = 0x3F8000003ED3A8EC;
    self->mUnk88 = 0x3EA48B493F52CCE6;
    self->mUnk90 = FloatPair(0.0f, 1.0f);
    self->mUnk98 = 0x3DB41C853DB41C85;
    self->mUnkA0 = 0x3F8000003DB41C85;
    self->mUnkA8 = 1;
    At<u64>(self, 0xAC) = FloatPair(5.0f, 1.0f);
    self->mUnkB4 = FloatBits(0.33f);
    self->mUnkB8 = 1;
}
