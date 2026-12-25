// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71011FBA40(u64, void*) __asm__("Fn_71011FBA40");
u64 Fn_Get125A270(void*, u64) __asm__("_Z10Get125A270P10Obj125A270m");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj125A100 {
    u8 mData[1];
};

struct Ret125A100 {
    u8 mPad0[0x18];
};

Ret125A100 Fn_710125A100(Obj125A100* self, u8* a1) __asm__("Fn_710125A100");

// 0x710125A100
Ret125A100 Fn_710125A100(Obj125A100* self, u8* a1) {
    Ret125A100 ret;
    u32 v0 = At<u32>(a1, 0x0);
    u64 r0 = Fn_Get125A270(self, (u64)v0);
    u64 m1;
    if (r0 == 0) {
        m1 = (u64)(u64)G_71013C0168;  // cold
    } else {
        u64 r1 = Fn_71011FBA40(r0, self);
        m1 = r1;
    }
    Fn_memcpy(&ret, m1, 0x30);
    return ret;
}
