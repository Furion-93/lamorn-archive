// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710054FF1C(u64) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
u64 Fn_FindEntity6C5E80(u64, void*) __asm__("_Z16FindEntity6C5E80RK8ParamSetP11EntityWorld");

struct Obj8FE6F0 {
    u8 mData[1];
};

struct Ret8FE6F0 {
    u8 mPad0[0x18];
};

Ret8FE6F0 Init8FE6F0(Obj8FE6F0* self, u64 a1, u64 a2, u32 a3);

// 0x71008FE6F0
Ret8FE6F0 Init8FE6F0(Obj8FE6F0* self, u64 a1, u64 a2, u32 a3) {
    Ret8FE6F0 ret;
    u64 t0 = (u64)((u64)a2 + ((u64)(u32)(u32)a3 << 3));
    u64 t1 = (u64)(t0 + 0x4ull);
    u64 r0 = Fn_710054FF1C(t1);
    u64 m2;
    if ((u32)r0 != 0) {
        m2 = r0;  // cold
    } else {
        u64 r1 = Fn_FindEntity6C5E80(a1, self);
        u32 m0;
        if (r1 == 0) {
            m0 = 0x1;
        } else {
            u32 v0 = At<u32>((void*)r1, 0x598);
            u32 t2 = (u32)((v0 == 0x1u) ? 0x1u + 1 : 0x1u);
            u32 t3 = (u32)((v0 == 0x2u) ? 0x3u : t2);
            m0 = t3;
        }
        m2 = (u64)m0;
    }
    new (&ret) Result(Fn_71006B9CA4(m2));
    return ret;
}
