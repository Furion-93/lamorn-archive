// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

u32 Fn_7100672814(u64, void*) __asm__("Fn_7100672814");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
void Fn_71007D2FD8(u64, void*, u64) __asm__("Fn_71007D2FD8");
u32 Fn_7100F55FB0() __asm__("Fn_7100F55FB0");
u32 Fn_7100F5C4FC(void*, void*, u64) __asm__("Fn_7100F5C4FC");
u64 CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 CastEntity6B0DF4(u64) __asm__("_Z16CastEntity6B0DF4P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 TargetPointOwner_SetTarget(u64, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjF5B9C8 {
    u8 mPad00[0x98];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x28];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x18];
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x6C];
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    f32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
};

void Fn_7100F5B9C8(ObjF5B9C8* self, u8* a1) __asm__("Fn_7100F5B9C8");

// 0x7100F5B9C8
void Fn_7100F5B9C8(ObjF5B9C8* self, u8* a1) {
    if (self->mUnk98 == 0) {
        return;
    }
    u32 r0 = Fn_7100F55FB0();
    u32 r1 = Fn_7100F5C4FC(self, a1, (u64)r0);
    self->mUnkE8 = r1;
    if ((u32)(r1 + 1) == 0) {
        return;
    }
    u64 r2 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnkE4);
    u64 r3 = CastEntity6A07E4(r2);
    if (r3 == 0) {
        return;
    }
    Fn_71007D2FD8(r3, a1, (u64)self->mUnkE8);
    u64 r5 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnkE8);
    u64 r6 = CastEntity6B0DF4(r5);
    if (r6 == 0) {
        return;
    }
    u32 r7 = Fn_7100672814(r6, a1);
    u64 r8 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r7);
    if (r8 == 0) {
        return;
    }
    u64 v4 = At<u64>(r8, 0x20);
    if (v4 == 0) {
        return;
    }
    u32 v6 = self->mUnkC8;
    At<Copy4<12>>(self, 0x158) = At<Copy4<12>>(At<u64>(v4, 0x38), 0x3C);
    u64 v9 = At<u64>(v4, 0x38);
    f32 v10 = self->mUnk158;
    f32 v11 = self->mUnk15C;
    f32 v12 = self->mUnk160;
    f32 t0 = At<f32>(v9, 0x8) + v10;
    f32 t1 = At<f32>(v9, 0x18) + v11;
    f32 v15 = At<f32>(v9, 0x28);
    self->mUnk164 = t0;
    self->mUnk168 = t1;
    self->mUnk16C = v15 + v12;
    u64 r9 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v6);
    u64 r10 = CastBody(r9);
    TargetPointOwner_SetTarget(r10, (u8*)self + 0x158);
}
