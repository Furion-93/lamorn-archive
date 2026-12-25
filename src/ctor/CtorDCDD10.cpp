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

void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjDCDD10 {
    u8 mPad0[0x1C8];
    u64 mUnk1C8;  // 0x1C8
};

struct RetDCDD10 {
    u8 mPad0[0x18];
};

RetDCDD10 InitDCDD10(ObjDCDD10* self, u64 a1);

// 0x7100DCDD10
RetDCDD10 InitDCDD10(ObjDCDD10* self, u64 a1) {
    RetDCDD10 ret;
    Fn_nn_os((u8*)self + 0x1D0);
    u64 v0 = self->mUnk1C8;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x48);
    new (&ret) Result(((Result (*)(u64, u64))v2)(v0, a1));
    Fn_nn_os_1((u8*)self + 0x1D0);
    return ret;
}
