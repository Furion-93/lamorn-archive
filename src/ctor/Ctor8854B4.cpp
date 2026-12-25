// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D69B0[] __asm__("g_71017D69B0");
extern u8 G_71017D69F8[] __asm__("g_71017D69F8");
extern u8 G_71017D6A28[] __asm__("g_71017D6A28");
extern u8 G_7101823B68[] __asm__("g_7101823B68");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100885644(u64, void*, void*, void*, void*, u64, u32) __asm__("Fn_7100885644");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8854B4 {
    u8 mData[1];
};

u64 Init8854B4(Obj8854B4* self, u32 a1, u32 a2, u8* a3);

// 0x71008854B4
u64 Init8854B4(Obj8854B4* self, u32 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017D69F8;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_710061B818((u8*)r0 + 0x10);
    At<u64>((void*)r0, 0x24) = 0x0;
    At<u64>((void*)r0, 0x1C) = 0x3F8000003F800000;
    At<void*>((void*)r0, 0x10) = G_71017D69B0;
    At<u32>((void*)r0, 0x2C) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x38) = 0x3F8000003F800000;
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r2 = Fn_AllocGameMemory(0x80, 0x1, 0x6, 0x0);
    u64 v0 = At<u64>(G_7101823B68, 0);
    At<void*>((void*)r2, 0x0) = G_71017D6A28;
    At<void*>((void*)r2, 0x8) = (u8*)v0 + 0x10;
    Fn_memcpy((u8*)r2 + 0x10, (u8*)a3 + 0x8, 0x60);
    At<void*>((void*)r2, 0x70) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x78) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0x0) = 0x1;
    u64 r4 = Fn_AllocGameMemory(0x88, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a1 & 0x1u);
    Fn_7100885644(r4, self, (frame + 0x0), a3, (frame + 0x10), (u64)t4, (u64)(u32)a2);
    u32 v1 = (u32)At<u8>(frame, 0x0);
    if (v1 != 0) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
        }
    }
    u64 v5 = At<u64>(frame, 0x18);
    u32 m15;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t6;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x18);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    return r4;
}
