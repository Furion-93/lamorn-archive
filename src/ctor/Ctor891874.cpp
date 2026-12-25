// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008918C0(void*, u64) __asm__("Fn_71008918C0");
u64 Fn_710089191C(void*, u64) __asm__("Fn_710089191C");

struct Obj891874 {
    u8 mData[1];
};

struct Ret891874 {
    u8 mPad0[0x644];
    u8 mUnk644;  // 0x644
    u8 mPad645[0x3];
};

Ret891874 Init891874(Obj891874* self, u64 a1);

// 0x7100891874
Ret891874 Init891874(Obj891874* self, u64 a1) {
    Ret891874 ret;
    u64 t0 = (u64)((u64)a1 & 0xFFFFFFFFull);
    u64 r0 = Fn_710089191C(self, t0);
    if (r0 == 0) {
        ret.mUnk644 = 0x0;
        return ret;
    } else {
        u64 v0 = At<u64>((void*)r0, 0x28);
        Fn_71008918C0(&ret, v0);
        return ret;
    }
}
