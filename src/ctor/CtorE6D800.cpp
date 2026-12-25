// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B54E0[] __asm__("g_71017B54E0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjE6D800 {
    u64 mUnk00;  // 0x00
};

u64 InitE6D800(ObjE6D800* self, u8* a1);

// 0x7100E6D800
u64 InitE6D800(ObjE6D800* self, u8* a1) {
    u64 r0 = Fn__ZnwmPKcPv(0xB8, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017B54E0;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_memset((u8*)r0 + 0x18, 0x0, 0x9B);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 r2 = ((u64 (*)(u64, u64))v4)(v2, 0x1);
    if (!(r2 == 0)) {
        u32 v5 = At<u32>((void*)r0, 0xAC);
        u32 t8 = (u32)(v5 + 0x1u);
        At<u32>((void*)r0, 0xAC) = t8;
        u64 v6 = At<u64>((void*)r0, 0x20);
        At<u64>((void*)r2, 0x0) = v6;
        if (!(v6 == 0)) {
            At<u64>((void*)v6, 0x8) = r2;
        }
        At<u64>((void*)r2, 0x8) = 0x0;
        u64 v7 = At<u64>((void*)r0, 0x28);
        At<void*>((void*)r0, 0x28) = (u8*)v7 + 0x1;
        u64 v8 = At<u64>((void*)r0, 0x18);
        if (!(v8 != 0)) {
            At<u64>((void*)r0, 0x18) = r2;
        }
        u64 v9 = At<u64>((void*)r0, 0x20);
        if (!(v9 != v6)) {
            At<u64>((void*)r0, 0x20) = r2;
        }
    }
    self->mUnk00 = r0;
    u32 m4;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t10;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)v1, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        return ((u64 (*)(u64, u64))v11)(v1, v11);  // cold
    } else {
        return r2;
    }
}
