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
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FA900[] __asm__("g_71017FA900");
void Fn_7100750B14(u64) __asm__("Fn_7100750B14");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7509A8 {
    u8 mData[1];
};

struct Ret7509A8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret7509A8 Init7509A8(Obj7509A8* self, u8* a1);

// 0x71007509A8
Ret7509A8 Init7509A8(Obj7509A8* self, u8* a1) {
    Ret7509A8 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x98, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71017FA900;
    u64 v3 = At<u64>((void*)v2, 0x20);
    u64 m4;
    if (v3 == 0) {
        At<u8>((void*)r0, 0x18) = 0x0;  // cold
        At<u64>((void*)r0, 0x20) = 0x0;  // cold
        m4 = v2;  // cold
    } else {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))At<u64>((void*)At<u64>((void*)v3, 0), 0x28))(v3, (u8*)v2 + 0x20));
        u64 v6 = At<u64>((void*)r0, 0x8);
        m4 = v6;
    }
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    Fn_memcpy((u8*)r0 + 0x38, G_71013C0168, 0x30);
    At<u8>((void*)r0, 0x90) = 0x0;
    u64 v7 = At<u64>(G_71013C2E70, 0);
    u64 v8 = At<u64>(G_71013C2E70, 0x8);
    u64 v9 = At<u64>(G_71013C2E70, 0x10);
    At<u64>((void*)r0, 0x68) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x78) = v7;
    At<u64>((void*)r0, 0x80) = v8;
    At<u64>((void*)r0, 0x88) = v9;
    u32 v10 = (u32)At<u8>((void*)m4, 0x31);
    u32 v11 = (u32)At<u8>((void*)m4, 0x30);
    u32 v12 = (u32)At<u8>((void*)m4, 0x32);
    u32 v13 = (u32)At<u8>((void*)m4, 0x33);
    u32 v14 = (u32)At<u8>((void*)m4, 0x34);
    u32 t8 = (u32)(v10 << 2);
    u32 t9 = (u32)(t8 | (v11 << 1));
    u32 t10 = (u32)(t9 | (v12 << 3));
    u32 t11 = (u32)(t10 | (v13 << 4));
    u32 t12 = (u32)(t11 | (v14 << 5));
    At<u8>((void*)r0, 0x90) = (u8)t12;
    Fn_7100750B14(r0);
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m5;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t14;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v15 = At<u64>((void*)v1, 0x0);  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
        ((void (*)(u64, u64))v16)(v1, v16);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

