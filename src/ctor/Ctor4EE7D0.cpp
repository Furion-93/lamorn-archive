// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71003417E4(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003417E4");
Floats4f Fn_71003742FC(void*, void*, u64) __asm__("Fn_71003742FC");
void Fn_71004EE8E4(u64, void*) __asm__("Fn_71004EE8E4");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj4EE7D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init4EE7D0(Obj4EE7D0* self, u8* a1);

// 0x71004EE7D0
u64 Init4EE7D0(Obj4EE7D0* self, u8* a1) {
    alignas(8) u8 loc70[0x40];
    alignas(8) u8 loc20[0x4C];
    alignas(8) u8 loc8[0x18];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk10;
    At<u32>(loc70, 0x20) = 0xFD2DC0FE;
    At<u32>(loc70, 0x30) = 0x10EA9EC8;
    At<void*>(loc8, 0x10) = (loc70 + 0x0);
    At<u64>(loc70, 0x28) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(loc70, 0x38) = 0x0;
    At<void*>(loc70, 0x8) = (u8*)v0 + 0x40;
    At<void*>(loc70, 0x0) = (u8*)a1 + 0x38;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u8>(loc20, 0x18) = 0x0;
    At<void*>(loc70, 0x10) = self;
    At<void*>(loc70, 0x18) = (u8*)a1 + 0x38;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<u64>(loc20, 0x28) = 0x0;
    At<u64>(loc20, 0x30) = 0x0;
    At<u64>(loc20, 0x38) = 0x0;
    At<u64>(loc20, 0x40) = 0x0;
    At<u64>(loc8, 0x0) = v1;
    At<u64>(loc8, 0x8) = t0;
    if (!((u32)v2 == 0)) {
        Fn_7100085A70((loc70 + 0x0), (loc8 + 0x0), t0, (loc20 + 0x0));
        u64 v3 = At<u64>(loc8, 0x0);
        u64 v4 = At<u64>(loc8, 0x8);
        if (!(v3 == v4)) {
            u32 v5 = At<u32>(loc20, 0x48);
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v5);
            if (ent0) {
                u64 v6 = (u64)ent0;
                Fn_71004EE8E4(v6, (u8*)self + 0x40);
            }
        }
    }
    Floats4f r3 = Fn_71003742FC(self, a1, JUNK_X(2));
    return Fn_71003417E4(self, a1, r3.f0, r3.f1, r3.f2, r3.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
