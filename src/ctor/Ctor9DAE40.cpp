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

extern u8 G_7101A35E70[] __asm__("g_7101A35E70") __attribute__((aligned(8)));
Result Fn_71005212D4(u64) __asm__("Fn_71005212D4");
u64 Fn_71005212E0(void*) __asm__("Fn_71005212E0");

struct Obj9DAE40 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC18];
    u32 mUnkC50;  // 0xC50
};

struct Ret9DAE40 {
    u8 mPad0[0x18];
};

Ret9DAE40 Fn_71009DAE40(Obj9DAE40* self, u8* a1) __asm__("Fn_71009DAE40");

// 0x71009DAE40
Ret9DAE40 Fn_71009DAE40(Obj9DAE40* self, u8* a1) {
    Ret9DAE40 ret;
    u64 r0 = Fn_71005212E0((u8*)a1 + 0xC);
    u32 v0 = At<u64>(G_7101A35E70, 0);
    u64 m0;
    if ((u32)r0 == v0) {
        u32 v1 = self->mUnkC50;  // cold
        u64 v2 = self->mUnk30;  // cold
        u64 t0 = (u64)((v1 == 0x1344B4AAu) ? (u64)((u64)v2 + 0x8) : (u64)((u64)self + 0xC50));  // cold
        u32 v3 = At<u32>((void*)t0, 0x0);  // cold
        m0 = (u64)v3;  // cold
    } else {
        m0 = r0;
    }
    new (&ret) Result(Fn_71005212D4(m0));
    return ret;
}
