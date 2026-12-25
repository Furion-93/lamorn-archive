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

struct ObjAC5830 {
    u8 mPad0[0x5D4];
    u32 mUnk5D4;  // 0x5D4
};

struct RetAC5830 {
    u8 mPad0[0x18];
};

RetAC5830 Fn_7100AC5830(ObjAC5830* self, u8* a1) __asm__("Fn_7100AC5830");

// 0x7100AC5830
RetAC5830 Fn_7100AC5830(ObjAC5830* self, u8* a1) {
    RetAC5830 ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);
    u32 v0 = self->mUnk5D4;
    u32 t0 = (u32)(((u32)(v0 & 0x200u) != 0) ? 0x1u + 1 : 0x1u);
    u32 t1 = (u32)(((u32)r0 == 0x0u) ? t0 : (u32)r0);
    new (&ret) Result(Fn_71006B9CA4(t1));
    return ret;
}
