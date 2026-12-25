// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71017D3890[] __asm__("g_71017D3890");
extern u8 G_71017D38B8[] __asm__("g_71017D38B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710193F428[] __asm__("g_710193F428") __attribute__((aligned(8)));
extern u8 G_710193F430[] __asm__("g_710193F430") __attribute__((aligned(8)));
u32 Fn_7100199FB0(void*) __asm__("Fn_7100199FB0");
void Fn_71002111F8(void*, u64) __asm__("Fn_71002111F8");
void Fn_71002113D4(u64, void*, u64) __asm__("Fn_71002113D4");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjFC3188 {
    u8 mData[1];
};

u64 InitFC3188(ObjFC3188* self, u64 a1);

// 0x7100FC3188
u64 InitFC3188(ObjFC3188* self, u64 a1) {
    u32 r0 = Fn_7100199FB0((u8*)self + 0x38);
    u64 r1 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_7101822E08;
    At<u64>((void*)r1, 0x0) = 0x0;
    At<u64>((void*)r1, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = At<u64>(G_71013CE3B0, 0);
    u64 v2 = At<u64>(G_71013CE3B0, 0x8);
    At<u64>((void*)r1, 0x20) = 0x0;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u64>((void*)r1, 0x40) = 0x0;
    At<u64>((void*)r1, 0x48) = 0x0;
    At<u64>((void*)r1, 0x10) = v1;
    At<u64>((void*)r1, 0x18) = v2;
    At<u64>((void*)r1, 0x50) = 0x0;
    At<u64>((void*)r1, 0x58) = 0x0;
    u8 t4 = __atomic_load_n((u8*)(G_710193F430), __ATOMIC_ACQUIRE);
    if ((((u32)t4 >> 0) & 1) == 0) {
        u32 r2 = Fn___cxa_guard_acquire(G_710193F430);  // cold
        if (!(r2 == 0)) {  // cold
            At<void*>(G_710193F428, 0) = G_71017D3890;  // cold
            Fn___cxa_guard_release(G_710193F430);  // cold
        }
    }
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>((void*)r1, 0x0);
    if (!(v3 == 0)) {
        ReleaseRefAtWarm100((u8*)r1 + 0x8);
        At<u64>((void*)r1, 0x0) = 0x0;
        At<u64>((void*)r1, 0x8) = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm100((void*)v0);
    u64 r6 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
    At<u64>((void*)r6, 0x10) = r1;
    At<u8>((void*)r6, 0x8) = 0x1;
    At<u8>((void*)r6, 0x1C) = 0xD8;
    At<void*>((void*)r6, 0x30) = G_710193F428;
    At<u64>((void*)r6, 0x38) = 0x0;
    At<u32>((void*)r6, 0x18) = r0;
    At<u64>((void*)r6, 0x20) = 0x0;
    At<u8>((void*)r6, 0x28) = 0x0;
    At<void*>((void*)r6, 0x0) = G_71017D38B8;
    At<u32>((void*)r6, 0x50) = 0xFFFFFFFF;
    At<u64>((void*)r6, 0x40) = 0x0;
    At<u64>((void*)r6, 0x48) = 0x0;
    Fn_71002111F8((u8*)self + 0x38, r6);
    u32 v10 = At<u32>((void*)r6, 0x18);
    Fn_71002113D4(a1, self, (u64)v10);
    ReleaseRefWarm100((void*)v0);
    return r6;
}
