// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710047C298(void*, u64, void*) __asm__("Fn_710047C298") NOCAPTURE;
u64 Fn_710091A010(u64, u64) __asm__("Fn_710091A010");
u64 Fn_Obj752784_Notify(void*) __asm__("_ZN9Obj7527846NotifyEv");

struct Obj919FC8 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
};

u64 Init919FC8(Obj919FC8* self, u64 a1);

// 0x7100919FC8
u64 Init919FC8(Obj919FC8* self, u64 a1) {
    alignas(1) u8 locC[0x1];
    u64 v0 = self->mUnk80;
    u64 r0 = Fn_710091A010(v0, a1);
    At<u8>(locC, 0x0) = (u8)(u32)r0;
    Fn_710047C298(self, a1, (locC + 0x0));
    return Fn_Obj752784_Notify(self);
}
