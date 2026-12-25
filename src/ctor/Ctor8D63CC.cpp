// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
Result Fn_71008D6410(void*, u64, u64) __asm__("Fn_71008D6410");

struct Obj8D63CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret8D63CC {
    u8 mPad0[0x18];
};

Ret8D63CC Fn_71008D63CC(Obj8D63CC* self) __asm__("Fn_71008D63CC");

// 0x71008D63CC
Ret8D63CC Fn_71008D63CC(Obj8D63CC* self) {
    Ret8D63CC ret;
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u64 r0 = Fn_710049BE64(v1);
    new (&ret) Result(Fn_71008D6410((u8*)v0 + 0x8, r0, 0x0));
    return ret;
}
