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

Result Fn_7100C4674C(void*, u64) __asm__("Fn_7100C4674C");

struct Obj1018B68 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
};

struct Ret1018B68 {
    u8 mPad0[0x18];
};

Ret1018B68 Init1018B68(Obj1018B68* self, u64 a1);

// 0x7101018B68
Ret1018B68 Init1018B68(Obj1018B68* self, u64 a1) {
    Ret1018B68 ret;
    u64 v0 = self->mUnk48;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((void (*)(u64, void*, u64))v2)(v0, (u8*)self + 0x40, 0x1);
    }
    new (&ret) Result(Fn_7100C4674C((u8*)self + 0xA8, a1));
    return ret;
}
