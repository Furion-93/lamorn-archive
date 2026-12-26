// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result NewEmpty() __asm__("Fn_7100132070");
void Fn_710082C444(void*) __asm__("Fn_710082C444");
void Fn_710082C448(void*) __asm__("Fn_710082C448");
void Fn_710082C44C(void*) __asm__("Fn_710082C44C");
u64 Fn_710082C450(void*) __asm__("Fn_710082C450");
void Fn_710082C680(void*) __asm__("Fn_710082C680");

struct Obj82C3CC {
    u8 mUnk00;  // 0x00
    u8 mPad01[0xB];
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x53B];
    u16 mUnk548;  // 0x548
    u8 mPad54A[0x6];
    u64 mUnk550;  // 0x550
    u64 mUnk558;  // 0x558
    u64 mUnk560;  // 0x560
    u64 mUnk568;  // 0x568
};

void Init82C3CC(Obj82C3CC* self);

// 0x710082C3CC
void Init82C3CC(Obj82C3CC* self) {
    alignas(1) u8 loc1C[0x1];
    self->mUnk00 = 0;
    At<u64>(self, 0x4) = 0x300000003;
    self->mUnk0C = 0;
    Fn_710082C680((u8*)self + 0x10);
    new ((u8*)self + 0x538) Result(NewEmpty());
    At<u8>(loc1C, 0) = 2;
    u64 r2 = Fn_710082C450(loc1C);
    self->mUnk548 = (u16)(u32)r2;
    Fn_710082C444((u8*)self + 0x54A);
    Fn_710082C448((u8*)self + 0x54B);
    Fn_710082C44C((u8*)self + 0x54C);
    self->mUnk568 = 0;
    self->mUnk560 = 0;
    self->mUnk558 = 0;
    self->mUnk550 = 0;
}
