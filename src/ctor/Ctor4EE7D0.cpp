// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71003417E4(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003417E4");
Floats4f UpdateShape(void*, void*, u64) __asm__("Fn_71003742FC");
void Fn_71004EE8E4(u64, void*) __asm__("Fn_71004EE8E4");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj4EE7D0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init4EE7D0(Obj4EE7D0* self, u8* a1);

// 0x71004EE7D0
u64 Init4EE7D0(Obj4EE7D0* self, u8* a1) {
    alignas(8) u8 loc70[0x40];
    alignas(8) u8 loc20[0x4C];
    alignas(8) u8 loc8[0x18];
    GuidRefOwner_ResolveHandles(self, a1);
    u8* v0 = (u8*)self->mUnk10;
    At<u32>(loc70, 0x20) = 0xFD2DC0FE;
    At<u32>(loc70, 0x30) = 0x10EA9EC8;
    At<void*>(loc8, 0x10) = loc70;
    At<u64>(loc70, 0x28) = 0;
    u64 v1 = At<u64>(v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x50);
    At<u64>(loc70, 0x38) = 0;
    At<void*>(loc70, 0x8) = v0 + 0x40;
    At<void*>(loc70, 0) = (u8*)a1 + 0x38;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    At<u8>(loc20, 0x18) = 0;
    At<void*>(loc70, 0x10) = self;
    At<void*>(loc70, 0x18) = (u8*)a1 + 0x38;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<u64>(loc20, 0x28) = 0;
    At<u64>(loc20, 0x30) = 0;
    At<u64>(loc20, 0x38) = 0;
    At<u64>(loc20, 0x40) = 0;
    At<u64>(loc8, 0) = v1;
    At<u64>(loc8, 0x8) = t0;
    if ((u32)v2 != 0) {
        Advance(loc70, loc8, t0, loc20);
        if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(loc20, 0x48));
            if (ent0) {
                Fn_71004EE8E4((u64)ent0, (u8*)self + 0x40);
            }
        }
    }
    Floats4f r3 = UpdateShape(self, a1, JUNK_X(2));
    return Fn_71003417E4(self, a1, r3.f0, r3.f1, r3.f2, r3.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
