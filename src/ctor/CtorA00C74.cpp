// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71003B8BDC(void*, u64, void*, void*, u64, u64, f32) __asm__("Fn_71003B8BDC") NOCAPTURE;

struct ObjA00C74 {
    u8 mData[1];
};

struct RetA00C74 {
    u8 mPad0[0x18];
};

RetA00C74 Fn_7100A00C74(ObjA00C74* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100A00C74");

// 0x7100A00C74
RetA00C74 Fn_7100A00C74(ObjA00C74* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    RetA00C74 ret;
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
    new (&ret) Result(Fn_71003B8BDC(self, t4, (frame + 0x0), (frame + 0x0), a2, a3, f0));
    u64 v1 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64, u64))v4)(v2, v4);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
