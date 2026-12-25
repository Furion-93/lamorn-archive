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

void Fn_71003D85D8(void*) __asm__("Fn_71003D85D8");
Result Fn_71008E3B70(void*, void*, u64, f32) __asm__("Fn_71008E3B70");

struct Obj10153C0 {
    u8 mData[1];
};

struct Ret10153C0 {
    u8 mPad0[0x18];
};

Ret10153C0 Fn_71010153C0(Obj10153C0* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71010153C0");

// 0x71010153C0
Ret10153C0 Fn_71010153C0(Obj10153C0* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    Ret10153C0 ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    if (v3 != 0) {
        At<void*>(frame, 0x0) = (frame + 0x0);  // cold
    }
    new (&ret) Result(Fn_71008E3B70((u8*)self + 0xC0, (frame + 0x0), a2, f0));
    Fn_71003D85D8(self);
    return ret;
}
