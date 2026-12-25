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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_7101802350[] __asm__("g_7101802350");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC933CC {
    u8 mData[1];
};

struct RetC933CC {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC933CC InitC933CC(ObjC933CC* self, u8* a1);

// 0x7100C933CC
RetC933CC InitC933CC(ObjC933CC* self, u8* a1) {
    RetC933CC ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_7101802350;
    u64 v3 = At<u64>((void*)v2, 0x20);
    if (v3 == 0) {
        At<u8>((void*)r0, 0x18) = 0x0;  // cold
        At<u64>((void*)r0, 0x20) = 0x0;  // cold
    } else {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))At<u64>((void*)At<u64>((void*)v3, 0), 0x28))(v3, (u8*)v2 + 0x20));
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m4;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t9;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v1, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v1, v7);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

