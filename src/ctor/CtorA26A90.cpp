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
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjA26A90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100A26A90(ObjA26A90* self, u8* a1, u64 a2) __asm__("Fn_7100A26A90");

// 0x7100A26A90
void Fn_7100A26A90(ObjA26A90* self, u8* a1, u64 a2) {  // hot 100000
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u64 v7 = (u64)Got_7101822E08;
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    if (t2 == 0) {
        At<u64>(frame, 0x0) = 0x0;  // warm 300
        At<u64>(frame, 0x8) = v7;  // warm 300
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
    } else {
        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t2, a2));
    }
    u64 v8 = At<u64>(frame, 0x0);
    u64 v9 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v10 = self->mUnk00;
    u64 m16;
    if (v10 == v8) {
        m16 = v9;
    } else {
        ReleaseRefAtWarm1((u8*)self + 0x8);
        self->mUnk00 = v8;
        self->mUnk08 = v9;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m16 = v7;
    }
    ReleaseRefWarm1((void*)m16);
    ReleaseRefAtWarm1((u8*)frame + 0x8);
}
