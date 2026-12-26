// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710074F2C0(u64, void*) __asm__("Fn_710074F2C0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
void AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12BB82C {
    u8 mPad00[0x34];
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
    self->mUnk34 = 0;
    self->mUnk38 = 0;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = CastBody(r0);
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    AssignSelfRef74F2C8(r1, frame);
    u64 r3 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk48);
    u64 r4 = CastBody(r3);
    Fn_710074F2C0(r4, a1);
}
