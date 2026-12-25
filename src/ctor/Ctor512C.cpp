// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D6200[] __asm__("g_71017D6200");
extern u8 G_71017D6248[] __asm__("g_71017D6248");
extern u8 G_71017D6278[] __asm__("g_71017D6278");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
void Fn_7100005298(u64, void*, void*, void*, u32, u32) __asm__("Fn_7100005298");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
u64 Fn_AllocGameMemory(u32, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj512C {
    u8 mData[1];
};

u64 Init512C(Obj512C* self, u32 a1, u32 a2);

// 0x710000512C
u64 Init512C(Obj512C* self, u32 a1, u32 a2) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 r0 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017D6248;
    Fn_710061B818((u8*)r0 + 0x10);
    At<void*>((void*)r0, 0x10) = G_71017D6200;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x3F8000003F800000;
    At<u8>((void*)r0, 0x40) = 0x0;
    At<u8>((void*)r0, 0x48) = 0x0;
    At<void*>(loc10, 0x0) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x8) = r0;
    u64 r2 = Fn_AllocGameMemory(0x20, 0x1, 0x6, 0x0);
    u64 v0 = (u64)Got_7101823B68;
    At<void*>((void*)r2, 0x0) = G_71017D6278;
    At<void*>((void*)r2, 0x8) = (u8*)v0 + 0x10;
    At<void*>((void*)r2, 0x10) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x18) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(loc0, 0x0) = 0x1;
    At<u64>(loc0, 0x8) = r2;
    u64 r3 = Fn_AllocGameMemory(0x98, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a1 & 0x1u);
    Fn_7100005298(r3, self, (loc0 + 0x0), (loc10 + 0x0), (u64)t4, (u64)(u32)a2);
    u32 v1 = (u32)At<u8>(loc0, 0x0);
    if (v1 != 0) {
        u64 v2 = At<u64>(loc0, 0x8);  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
        }
    }
    u64 v5 = At<u64>(loc10, 0x8);
    u32 m15;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t6;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v6 = At<u64>(loc10, 0x8);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    return r3;
}
