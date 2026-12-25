// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
u64 Fn_7100981C3C(void*, u64) __asm__("Fn_7100981C3C");

struct Obj981BF4 {
    u8 mData[1];
};

struct Ret981BF4 {
    u8 mPad0[0x18];
};

Ret981BF4 Fn_7100981BF4(Obj981BF4* self, u64 a1, u8* a2) __asm__("Fn_7100981BF4");

// 0x7100981BF4
Ret981BF4 Fn_7100981BF4(Obj981BF4* self, u64 a1, u8* a2) {  // hot 1000
    Ret981BF4 ret;
    u64 r0 = Fn_710054FF1C((u8*)a2 + 0xC);
    u64 m0;
    if ((u32)r0 != 0) {
        m0 = r0;
    } else {
        u64 r1 = Fn_7100981C3C(self, a1);
        m0 = r1;
    }
    new (&ret) Result(Fn_71006B9CA4(m0));
    return ret;
}
