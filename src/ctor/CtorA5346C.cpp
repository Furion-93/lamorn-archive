// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct ObjA5346C {
    u8 mPad0[0x669];
    u8 mUnk669;  // 0x669
};

struct RetA5346C {
    u8 mPad0[0x18];
};

RetA5346C Fn_7100A5346C(ObjA5346C* self, u8* a1) __asm__("Fn_7100A5346C");

// 0x7100A5346C
RetA5346C Fn_7100A5346C(ObjA5346C* self, u8* a1) {
    RetA5346C ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0xC);
    u32 v0 = (u32)self->mUnk669;
    u32 t0 = (u32)((v0 == 0x0u) ? 0x1u + 1 : 0x1u);
    u32 t1 = (u32)(((u32)r0 == 0x0u) ? t0 : (u32)r0);
    new (&ret) Result(Fn_71006B9CA4(t1));
    return ret;
}
