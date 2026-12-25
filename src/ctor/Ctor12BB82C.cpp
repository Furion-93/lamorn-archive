// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710074F2C0(u64, void*) __asm__("Fn_710074F2C0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
void Fn_AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12BB82C {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
};

void Init12BB82C(Obj12BB82C* self, u8* a1);

// 0x71012BB82C
void Init12BB82C(Obj12BB82C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk48;
    self->mUnk34 = 0x0;
    self->mUnk38 = 0x0;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_AssignSelfRef74F2C8(r1, (frame + 0x0));
    u32 v1 = self->mUnk48;
    u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r4 = Fn_71007C0AA8(r3);
    Fn_710074F2C0(r4, a1);
}
