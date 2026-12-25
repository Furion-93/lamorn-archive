// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FDE70[] __asm__("g_71017FDE70");
extern u8 G_71018013B0[] __asm__("g_71018013B0");
extern u8 G_7101801420[] __asm__("g_7101801420");
Result Fn_DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct ObjC918D8 {
    u8 mData[1];
};

struct RetC918D8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC918D8 InitC918D8(ObjC918D8* self, u8* a1);

// 0x7100C918D8
RetC918D8 InitC918D8(ObjC918D8* self, u8* a1) {
    RetC918D8 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xA8, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x34) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71018013B0;
    At<u8>((void*)r0, 0x30) = 0x1;
    At<void*>((void*)r0, 0x18) = G_7101801420;
    At<u8>((void*)r0, 0x38) = 0x0;
    At<void*>((void*)r0, 0x20) = G_71017FDE70;
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    Floats4f r1 = Fn_memset((u8*)r0 + 0x40, 0x0, 0x60);
    new ((u8*)r0 + 0x40) Result(Fn_DecomposeTransform(G_71013C0168));
    new ((u8*)r0 + 0x68) Result(Fn_DecomposeTransform(G_71013C0168));
    At<u8>((void*)r0, 0xA0) = 0x0;
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    At<u64>((void*)r0, 0x90) = 0x0;
    At<u64>((void*)r0, 0x98) = 0xFFFFFFFF00000000;
    u32 m4;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t9;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
