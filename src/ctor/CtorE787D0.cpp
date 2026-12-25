// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_7100D44650(u64, u64) __asm__("Fn_7100D44650");
bool Fn_ChainD445C4_AnyHandles(void*, u64) __asm__("_ZN11ChainD445C410AnyHandlesEPv");

struct ObjE787D0 {
    u8 mData[1];
};

struct RetE787D0 {
    u8 mPad0[0x18];
};

RetE787D0 Fn_7100E787D0(ObjE787D0* self, u64 a1) __asm__("Fn_7100E787D0");

// 0x7100E787D0
RetE787D0 Fn_7100E787D0(ObjE787D0* self, u64 a1) {
    RetE787D0 ret;
    u64 r0 = Fn_ChainD445C4_AnyHandles((u8*)self + 0xA8, a1);
    u64 t0 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0xA8) : (u64)(u64)((u8*)self + 0x40));
    new (&ret) Result(Fn_7100D44650(t0, a1));
    return ret;
}
