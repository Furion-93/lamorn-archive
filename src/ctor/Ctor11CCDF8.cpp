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

struct Obj11CCDF8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
};

void Fn_71011CCDF8(Obj11CCDF8* self, u8* a1) __asm__("Fn_71011CCDF8");

// 0x71011CCDF8
void Fn_71011CCDF8(Obj11CCDF8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u32 v2 = self->mUnk10;
    At<u32>(a1, 0x10) = v2;
    At<u64>(a1, 0x0) = v0;
    At<u64>(a1, 0x8) = v1;
    u64 v3 = self->mUnk18;
    u64 v4 = (u64)Got_7101822E08;
    u64 m12;
    u64 m11;
    if (v3 == 0) {
        m12 = 0x0;  // cold
        m11 = v4;  // cold
    } else {
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v6)(v3));
        u64 v7 = At<u64>(frame, 0x0);
        u64 v8 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v4;
        m12 = v7;
        m11 = v8;
    }
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v9 = At<u64>(a1, 0x18);
    u64 m55;
    if (v9 != m12) {
        u64 v10 = At<u64>(a1, 0x20);  // warm 300
        u32 m23;  // warm 300
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m23 = t5;  // warm 300
        if ((s32)m23 <= (s32)0x0u) {  // warm 300
            u64 v11 = At<u64>(a1, 0x20);  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            ((void (*)(u64))v13)(v11);  // warm 1
        }
        At<u64>(a1, 0x18) = m12;  // warm 300
        At<u64>(a1, 0x20) = m11;  // warm 300
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m55 = v4;  // warm 300
    } else {
        m55 = m11;
    }
    ReleaseRefCold((void*)m55);
    if (!(v3 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
    u32 v20 = (u32)self->mUnk28;
    At<u8>(a1, 0x28) = (u8)v20;
}
