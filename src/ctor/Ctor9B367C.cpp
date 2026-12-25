// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_71005212D4(u32) __asm__("Fn_71005212D4");
u64 Fn_71005212E0(u64) __asm__("Fn_71005212E0");
u64 Fn_FindParamLinked8C0580(u64, u64) __asm__("_Z21FindParamLinked8C0580PK8ParamSetP11ObjectTable");

struct Obj9B367C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    u32 mUnk4C;  // 0x4C
};

struct Ret9B367C {
    u8 mPad0[0x18];
};

Ret9B367C Fn_71009B367C(Obj9B367C* self, u64 a1, u64 a2) __asm__("Fn_71009B367C");

// 0x71009B367C
Ret9B367C Fn_71009B367C(Obj9B367C* self, u64 a1, u64 a2) {
    Ret9B367C ret;
    u64 r0 = Fn_71005212E0(a2);
    u32 m2;
    if ((u32)r0 != 0x69D08E75u) {
        m2 = (u32)r0;
    } else {
        u64 v0 = self->mUnk20;
        u64 r1 = Fn_FindParamLinked8C0580(v0, a1);
        u32 m0;
        if (r1 == 0) {
            m0 = (u32)r0;
        } else {
            u32 v1 = self->mUnk4C;
            m0 = v1;
        }
        m2 = m0;
    }
    new (&ret) Result(Fn_71005212D4((u64)m2));
    return ret;
}
