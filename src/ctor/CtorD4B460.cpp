// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3d {
    f64 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_1(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD4B460 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Floats3d InitD4B460(ObjD4B460* self, u32 a1) __asm__("_Z10InitD4B460P9ObjD4B460m");

// 0x7100D4B460
Floats3d InitD4B460(ObjD4B460* self, u32 a1) {
    u64 v0 = self->mUnk08;
    Fn_nn_os(v0);
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x40);
    Floats3d r1 = ((Floats3d (*)(u64, u64))v3)(v1, (u64)(u32)a1);
    Fn_nn_os_1(v0);
    return r1;
}
