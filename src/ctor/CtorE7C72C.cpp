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

Result Fn_InitE398E8(void*, void*) __asm__("_Z10InitE398E8P9ObjE398E8Ph");

struct ObjE7C72C {
    u8 mPad0[0x100];
    u64 mUnk100;  // 0x100
};

struct RetE7C72C {
    u8 mPad0[0x18];
};

RetE7C72C Fn_7100E7C72C(ObjE7C72C* self, u8* a1) __asm__("Fn_7100E7C72C");

// 0x7100E7C72C
RetE7C72C Fn_7100E7C72C(ObjE7C72C* self, u8* a1) {
    RetE7C72C ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 r0 = ((u64 (*)(void*, u64))v1)(a1, 0x8);
    if ((((u32)r0 >> 0) & 1) == 0) {
        new (&ret) Result(Fn_InitE398E8(self, a1));  // cold
        return ret;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = self->mUnk100;
        u64 v4 = At<u64>((void*)v2, 0x20);
        u64 r2 = ((u64 (*)(void*))v4)(a1);
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x48);
        new (&ret) Result(((Result (*)(u64, u64, u64))v6)(v3, r2, v6));
        return ret;
    }
}
