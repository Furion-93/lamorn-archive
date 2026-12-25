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

extern u8 G_7101832A98[] __asm__("g_7101832A98") __attribute__((aligned(8)));
extern u8 G_7101832AA0[] __asm__("g_7101832AA0") __attribute__((aligned(8)));

struct Obj3ABF20 {
    u8 mData[1];
};

struct Ret3ABF20 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret3ABF20 Fn_71003ABF20(Obj3ABF20* self) __asm__("Fn_71003ABF20");

// 0x71003ABF20
Ret3ABF20 Fn_71003ABF20(Obj3ABF20* self) {
    Ret3ABF20 ret;
    u64 v0 = At<u64>(G_7101832A98, 0);
    if (v0 == 0) {
        ret.mUnk00 = 0x0;  // cold
        return ret;  // cold
    } else {
        u64 v1 = At<u64>(G_7101832AA0, 0);
        new (&ret) Result(((Result (*)(void*, u64, u64))v0)(self, v1, v0));
        return ret;
    }
}
