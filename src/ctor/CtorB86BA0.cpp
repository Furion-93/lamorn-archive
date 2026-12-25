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

Result Fn_71000496C0(void*) __asm__("Fn_71000496C0");

struct ObjB86BA0 {
    u8 mData[1];
};

struct RetB86BA0 {
    u8 mPad0[0x18];
};

RetB86BA0 Fn_7100B86BA0(ObjB86BA0* self) __asm__("Fn_7100B86BA0");

// 0x7100B86BA0
RetB86BA0 Fn_7100B86BA0(ObjB86BA0* self) {
    alignas(16) u8 frame[0x10];
    RetB86BA0 ret;
    At<void*>(frame, 0x0) = self;
    At<u64>(frame, 0x8) = 0x1;
    new (&ret) Result(Fn_71000496C0((frame + 0x0)));
    return ret;
}
