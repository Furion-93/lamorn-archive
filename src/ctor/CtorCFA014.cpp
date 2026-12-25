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
extern u8 G_71013CE9E0[] __asm__("g_71013CE9E0");
extern u8 G_710179F8A0[] __asm__("g_710179F8A0");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71018152D8[] __asm__("g_71018152D8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjCFA014 {
    u8 mData[1];
};

struct RetCFA014 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCFA014 InitCFA014(ObjCFA014* self, u8* a1);

// 0x7100CFA014
RetCFA014 InitCFA014(ObjCFA014* self, u8* a1) {
    RetCFA014 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x178, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71018152D8;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFF00000000;
    At<u32>((void*)r0, 0x20) = 0xFFFFFFFF;
    u64 v3 = At<u64>((void*)v2, 0x28);
    u64 m4;
    if (v3 == 0) {
        At<u8>((void*)r0, 0x28) = 0x0;  // cold
        At<u64>((void*)r0, 0x30) = 0x0;  // cold
        m4 = v2;  // cold
    } else {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x28);
        new ((u8*)r0 + 0x28) Result(((Result (*)(u64, void*))v5)(v3, (u8*)v2 + 0x28));
        u64 v6 = At<u64>((void*)r0, 0x8);
        m4 = v6;
    }
    At<u8>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    u64 v7 = At<u64>((void*)m4, 0xC8);
    u64 m5;
    if (v7 != 0) {
        u64 v8 = At<u64>((void*)v7, 0x0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x28);  // cold
        new ((u8*)r0 + 0x48) Result(((Result (*)(u64, void*))v9)(v7, (u8*)m4 + 0xC8));  // cold
        u64 v10 = At<u64>((void*)r0, 0x8);  // cold
        m5 = v10;  // cold
    } else {
        At<u8>((void*)r0, 0x48) = 0x0;
        At<u64>((void*)r0, 0x50) = 0x0;
        m5 = m4;
    }
    u64 v11 = At<u64>((void*)m5, 0xD8);
    if (v11 != 0) {
        u64 v12 = At<u64>((void*)v11, 0x0);  // cold
        u64 v13 = At<u64>((void*)v12, 0x28);  // cold
        new ((u8*)r0 + 0x58) Result(((Result (*)(u64, void*))v13)(v11, (u8*)m5 + 0xD8));  // cold
    } else {
        At<u8>((void*)r0, 0x58) = 0x0;
        At<u64>((void*)r0, 0x60) = 0x0;
    }
    At<void*>((void*)r0, 0x68) = G_710179F8A0;
    u32 v14 = (u32)At<u8>((void*)r0, 0x70);
    u32 t8 = (u32)(v14 & 0xFEu);
    At<u8>((void*)r0, 0x70) = (u8)t8;
    Fn_memset((u8*)r0 + 0x78, 0x0, 0x60);
    Fn_memcpy((u8*)r0 + 0xD8, G_71013CE9E0, 0x38);
    At<u32>((void*)r0, 0x140) = 0x0;
    At<u64>((void*)r0, 0x120) = 0x0;
    At<u64>((void*)r0, 0x128) = 0x0;
    At<u64>((void*)r0, 0x110) = 0x3F80000000000000;
    At<u64>((void*)r0, 0x118) = 0xFFFFFFFF00000004;
    At<u32>((void*)r0, 0x158) = 0x1;
    At<u64>((void*)r0, 0x130) = 0x0;
    At<u64>((void*)r0, 0x138) = 0x0;
    u64 v15 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0x148) = 0x0;
    At<u64>((void*)r0, 0x150) = 0x0;
    At<u64>((void*)r0, 0x160) = 0x0;
    At<u64>((void*)r0, 0x168) = v15;
    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk08 = r0;
    At<u32>((void*)r0, 0x170) = 0x1;
    ret.mUnk00 = 0x1;
    u32 m8;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t14;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v16 = At<u64>((void*)v1, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
        ((void (*)(u64, u64))v17)(v1, v17);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

