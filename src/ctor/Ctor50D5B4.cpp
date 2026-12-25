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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F2C50[] __asm__("g_71017F2C50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710050D868(void*) __asm__("Fn_710050D868");
void Fn_710050DB7C(void*, void*) __asm__("Fn_710050DB7C");
Result Fn_710050DF30(void*) __asm__("Fn_710050DF30");
Result Fn_710050E5C0(void*) __asm__("Fn_710050E5C0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj50D5B4 {
    u8 mData[1];
};

struct Ret50D5B4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret50D5B4 Init50D5B4(Obj50D5B4* self, u8* a1);

// 0x710050D5B4
Ret50D5B4 Init50D5B4(Obj50D5B4* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    Ret50D5B4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xF0, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017F2C50;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x58) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x60) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)r0, 0x68) = 0x0;
    __builtin_memset((u8*)(void*)r0 + 0x70, 0, 0x9);
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u8>((void*)r0, 0x88) = 0x0;
    At<u64>((void*)r0, 0x90) = 0x0;
    At<u8>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0xB0) = 0x0;
    At<u64>((void*)r0, 0xB8) = 0x0;
    At<u64>((void*)r0, 0xC0) = 0x0;
    u64 v2 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    At<u64>((void*)r0, 0xD0) = 0x0;
    At<u64>((void*)r0, 0xD8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0xE0) = 0x0;
    At<u32>((void*)r0, 0xE8) = 0xFFFFFFFF;
    u64 v3 = At<u64>((void*)r0, 0x8);
    At<u8>((void*)r0, 0xE4) = 0x0;
    new ((loc8 + 0x10)) Result(Fn_710050DF30((u8*)v3 + 0x48));
    Fn_710050DB7C((u8*)r0 + 0x78, (loc8 + 0x10));
    Fn_710050D868((loc8 + 0x10));
    u64 v4 = At<u64>((void*)r0, 0x8);
    u64 v5 = At<u64>((void*)v4, 0x140);
    u64 m8;
    if (v5 == 0) {
        m8 = v4;
    } else {
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x28);
        new ((loc8 + 0x10)) Result(((Result (*)(u64, void*))v7)(v5, (u8*)v4 + 0x140));
        if ((u64)(u64)((loc8 + 0x10)) == (u64)((u64)r0 + 0x68)) {
            u32 v8 = (u32)At<u8>(loc8, 0x10);  // warm 1
            if (!(v8 == 0)) {  // warm 1
                u64 v9 = At<u64>(loc8, 0x18);  // cold
                if (!(v9 == 0)) {  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    ((void (*)(u64))v11)(v9);  // cold
                }
            }
        } else {
            u32 v12 = (u32)At<u8>((void*)r0, 0x68);
            if (v12 != 0) {
                u64 v13 = At<u64>((void*)r0, 0x70);  // warm 1
                if (!(v13 == 0)) {  // warm 1
                    u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                    u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
                    ((void (*)(u64))v15)(v13);  // warm 1
                }
            }
            u32 v16 = (u32)At<u8>(loc8, 0x10);
            At<u8>((void*)r0, 0x68) = (u8)v16;
            u64 v17 = At<u64>(loc8, 0x18);
            At<u64>((void*)r0, 0x70) = v17;
        }
        u64 v18 = At<u64>((void*)r0, 0x8);
        m8 = v18;
    }
    u32 v19 = (u32)At<u8>((void*)m8, 0x13F);
    if (v19 != 0) {
        new ((loc8 + 0x10)) Result(Fn_710050DF30((u8*)m8 + 0xC0));  // warm 2
        new ((loc8 + 0x0)) Result(Fn_710050E5C0((loc8 + 0x10)));  // warm 2
        u64 v20 = At<u64>((void*)r0, 0xD0);  // warm 2
        u64 v21 = At<u64>(loc8, 0x0);  // warm 2
        if (!(v20 == v21)) {  // warm 2
            u64 v22 = At<u64>((void*)r0, 0xD8);  // warm 10
            u32 m10;  // warm 10
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m10 = t13;  // warm 10
            if ((s32)m10 <= (s32)0x0u) {  // warm 10
                u64 v23 = At<u64>((void*)r0, 0xD8);  // warm 2
                u64 v24 = At<u64>((void*)v23, 0x0);  // warm 2
                u64 v25 = At<u64>((void*)v24, 0x8);  // warm 2
                ((void (*)(u64))v25)(v23);  // warm 2
            }
            u64 v26 = At<u64>(loc8, 0x0);  // warm 10
            u64 v27 = At<u64>(loc8, 0x8);  // warm 10
            At<u64>(loc8, 0x0) = 0x0;  // warm 10
            At<u64>(loc8, 0x8) = v2;  // warm 10
            At<u64>((void*)r0, 0xD0) = v26;  // warm 10
            At<u64>((void*)r0, 0xD8) = v27;  // warm 10
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        }
        u64 v28 = At<u64>(loc8, 0x8);  // warm 4
        u32 m16;  // warm 4
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
        m16 = t21;  // warm 4
        if ((s32)m16 <= (s32)0x0u) {  // warm 4
            u64 v29 = At<u64>(loc8, 0x8);  // warm 4
            u64 v30 = At<u64>((void*)v29, 0x0);  // warm 4
            u64 v31 = At<u64>((void*)v30, 0x8);  // warm 4
            ((void (*)(u64))v31)(v29);  // warm 4
        }
        Fn_710050D868((loc8 + 0x10));  // warm 5
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    ReleaseRefWarm100((void*)v1);
    return ret;
}
