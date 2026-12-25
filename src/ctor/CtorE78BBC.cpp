// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_7100D44D44(u64, u64) __asm__("Fn_7100D44D44");
bool Fn_AnyAcceptsD440F0(void*, u64) __asm__("_Z16AnyAcceptsD440F0P16TesterListD440F0Pv");

struct ObjE78BBC {
    u8 mData[1];
};

struct RetE78BBC {
    u8 mPad0[0x18];
};

RetE78BBC Fn_7100E78BBC(ObjE78BBC* self, u64 a1) __asm__("Fn_7100E78BBC");

// 0x7100E78BBC
RetE78BBC Fn_7100E78BBC(ObjE78BBC* self, u64 a1) {
    RetE78BBC ret;
    u64 r0 = Fn_AnyAcceptsD440F0((u8*)self + 0xA8, a1);
    u64 t0 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0xA8) : (u64)(u64)((u8*)self + 0x40));
    new (&ret) Result(Fn_7100D44D44(t0, a1));
    return ret;
}
