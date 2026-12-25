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
extern u8 G_71017F8350[] __asm__("g_71017F8350");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC83610 {
    u8 mData[1];
};

struct RetC83610 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC83610 InitC83610(ObjC83610* self, u8* a1);

// 0x7100C83610
RetC83610 InitC83610(ObjC83610* self, u8* a1) {
    RetC83610 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71017F8350;
    u64 v3 = At<u64>((void*)v2, 0x28);
    u64 m4;
    if (v3 != 0) {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))At<u64>((void*)At<u64>((void*)v3, 0), 0x28))(v3, (u8*)v2 + 0x28));  // cold
        u64 v6 = At<u64>((void*)r0, 0x8);  // cold
        m4 = v6;  // cold
    } else {
        At<u8>((void*)r0, 0x18) = 0x0;
        At<u64>((void*)r0, 0x20) = 0x0;
        m4 = v2;
    }
    u64 v7 = At<u64>((void*)m4, 0x38);
    if (v7 != 0) {
        new ((u8*)r0 + 0x28) Result(((Result (*)(u64, void*))At<u64>((void*)At<u64>((void*)v7, 0), 0x28))(v7, (u8*)m4 + 0x38));  // cold
    } else {
        At<u8>((void*)r0, 0x28) = 0x0;
        At<u64>((void*)r0, 0x30) = 0x0;
    }
    At<u32>((void*)r0, 0x38) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x3C) = 0x0;
    At<u64>((void*)r0, 0x44) = 0x0;
    At<u64>((void*)r0, 0x4C) = 0x0;
    At<u64>((void*)r0, 0x54) = 0x0;
    At<u64>((void*)r0, 0x5C) = 0x0;
    At<u32>((void*)r0, 0x64) = 0x0;
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)v1, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        ((void (*)(u64, u64))v11)(v1, v11);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

