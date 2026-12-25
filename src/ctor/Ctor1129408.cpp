// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

struct Obj1129408 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

void Fn_7101129408(Obj1129408* self, u8* a1) __asm__("Fn_7101129408");

// 0x7101129408
void Fn_7101129408(Obj1129408* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk08;
    At<u32>(a1, 0x8) = v0;
    u64 v1 = self->mUnk10;
    u64 v2 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v1 == 0) {
        m11 = 0x0;  // cold
        m10 = v2;  // cold
    } else {
        u64 v3 = At<u64>((void*)v1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v4)(v1));
        u64 v5 = At<u64>(frame, 0x0);
        u64 v6 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v2;
        m11 = v5;
        m10 = v6;
    }
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(a1, 0x10);
    u64 m53;
    if (v7 != m11) {
        u64 v8 = At<u64>(a1, 0x18);  // warm 300
        u32 m21;  // warm 300
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m21 = t5;  // warm 300
        if ((s32)m21 <= (s32)0x0u) {  // warm 300
            u64 v9 = At<u64>(a1, 0x18);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
            u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
            ((void (*)(u64))v11)(v9);  // warm 1
        }
        At<u64>(a1, 0x10) = m11;  // warm 300
        At<u64>(a1, 0x18) = m10;  // warm 300
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m53 = v2;  // warm 300
    } else {
        m53 = m10;
    }
    ReleaseRefCold((void*)m53);
    if (!(v1 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
}
