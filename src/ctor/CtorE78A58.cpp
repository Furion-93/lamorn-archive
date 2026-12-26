// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_7100D4497C(void*, u64, u64) __asm__("Fn_7100D4497C");

struct ObjE78A58 {
    u8 mPad0[0xA0];
    u32 mUnkA0;  // 0xA0
};

struct RetE78A58 {
    u8 mPad0[0x18];
};

RetE78A58 Fn_7100E78A58(ObjE78A58* self, u64 a1, u64 a2) __asm__("Fn_7100E78A58");

// 0x7100E78A58
RetE78A58 Fn_7100E78A58(ObjE78A58* self, u64 a1, u64 a2) {
    RetE78A58 ret;
    u32 v0 = self->mUnkA0;
    u32 t0 = Opaque((u32)((u32)a1 - v0));
    if ((s32)((u32)a1 - v0) < 0) {
        new (&ret) Result(Fn_7100D4497C((u8*)self + 0x40, a1, a2));
        return ret;
    } else {
        new (&ret) Result(Fn_7100D4497C((u8*)self + 0xA8, (u64)t0, a2));
        return ret;
    }
}
