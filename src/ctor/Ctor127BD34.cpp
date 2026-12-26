// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100A5E09C(void*, void*) __asm__("Fn_7100A5E09C");
void Fn_710127BD84(void*, void*) __asm__("Fn_710127BD84");

struct Obj127BD34 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

struct Arg1_127BD34 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_710127BD34(Obj127BD34* self, Arg1_127BD34* a1) __asm__("Fn_710127BD34");

// 0x710127BD34
void Fn_710127BD34(Obj127BD34* self, Arg1_127BD34* a1) {
    self->mUnk00 = a1->mUnk00;
    Fn_7100A5E09C((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_710127BD84((u8*)self + 0x28, (u8*)a1 + 0x28);
    u64 v1 = a1->mUnk48;
    u64 v2 = a1->mUnk50;
    u64 v3 = a1->mUnk58;
    At<u64>(self, 0x5D) = At<u64>(a1, 0x5D);
    self->mUnk48 = v1;
    self->mUnk58 = v3;
    self->mUnk50 = v2;
}
