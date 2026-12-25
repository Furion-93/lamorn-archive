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
extern ENGINE_API u8 G_71017F2DB0[] __asm__("g_71017F2DB0");
u64 Fn_710050D868(void*) __asm__("Fn_710050D868");
void Fn_710050DB7C(void*, void*) __asm__("Fn_710050DB7C");
Result Fn_710050DF30(void*) __asm__("Fn_710050DF30");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC74930 {
    u8 mData[1];
};

struct RetC74930 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC74930 InitC74930(ObjC74930* self, u8* a1);

// 0x7100C74930
RetC74930 InitC74930(ObjC74930* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    RetC74930 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xA0, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x48) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017F2DB0;
    u64 v2 = At<u64>((void*)r0, 0x8);
    __builtin_memset((u8*)(void*)r0 + 0x18, 0, 0x18);
    At<u64>((void*)r0, 0x30) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)r0, 0x40) = 0x0;
    At<u8>((void*)r0, 0x50) = 0x0;
    __builtin_memset((u8*)(void*)r0 + 0x58, 0, 0x9);
    __builtin_memset((u8*)(void*)r0 + 0x68, 0, 0x28);
    At<u32>((void*)r0, 0x98) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_710050DF30((u8*)v2 + 0x48));
    Fn_710050DB7C((u8*)r0 + 0x40, (loc8 + 0x0));
    u64 r3 = Fn_710050D868((loc8 + 0x0));
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m4;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t9;
    u64 m10;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v1, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        u64 r4 = ((u64 (*)(u64))v4)(v1);  // cold
        m10 = r4;  // cold
    } else {
        m10 = r3;
    }
    return ret;
}
