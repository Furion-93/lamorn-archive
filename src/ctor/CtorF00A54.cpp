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

Result Fn_7100F0124C(u64, u64, u64, void*, f32) __asm__("Fn_7100F0124C");

struct ObjF00A54 {
    u8 mData[1];
};

struct RetF00A54 {
    u8 mPad0[0x18];
};

RetF00A54 InitF00A54(ObjF00A54* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100F00A54
RetF00A54 InitF00A54(ObjF00A54* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    RetF00A54 ret;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(a3, 0x10);
    u64 v3 = At<u64>(a3, 0x18);
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    if (!(v3 == 0)) {
        At<void*>(frame, 0x0) = (frame + 0x0);
    }
    u64 t0 = (u64)((u64)(u64)self + 0x24C8ull);
    new (&ret) Result(Fn_7100F0124C(t0, a1, a2, (frame + 0x0), f0));
    return ret;
}
