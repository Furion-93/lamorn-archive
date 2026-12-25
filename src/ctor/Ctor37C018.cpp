// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_7100165454(void*, u64, u64, u64, u32, u64) __asm__("Fn_7100165454");

struct Obj37C018 {
    u8 mData[1];
};

struct Ret37C018 {
    u8 mPad0[0x18];
};

Ret37C018 Init37C018(Obj37C018* self, u64 a1, u64 a2);

// 0x710037C018
Ret37C018 Init37C018(Obj37C018* self, u64 a1, u64 a2) {
    Ret37C018 ret;
    new (&ret) Result(Fn_7100165454(self, a1, a2, 0x1, 0x0, 0xFFFFFFFF));
    return ret;
}
