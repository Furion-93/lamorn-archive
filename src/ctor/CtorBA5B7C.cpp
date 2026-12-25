// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

Result Fn_71000D8DC0(void*, u64) __asm__("Fn_71000D8DC0");

struct ObjBA5B7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetBA5B7C {
    u8 mPad0[0x18];
};

RetBA5B7C InitBA5B7C(ObjBA5B7C* self);

// 0x7100BA5B7C
RetBA5B7C InitBA5B7C(ObjBA5B7C* self) {
    RetBA5B7C ret;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    new (&ret) Result(Fn_71000D8DC0(self, r0));
    return ret;
}
