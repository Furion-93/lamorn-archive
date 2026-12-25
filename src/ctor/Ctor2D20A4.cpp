// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017A3598[] __asm__("g_71017A3598");
extern u8 G_71017A35B8[] __asm__("g_71017A35B8");
extern u8 G_71017A35E0[] __asm__("g_71017A35E0");
extern u8 G_71017A3610[] __asm__("g_71017A3610");
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
extern ENGINE_API u8 Got_7101823BE8[];  // GOT entry 0x7101823BE8
void Fn_71001C0968(u64, void*, void*, u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2D20A4 {
    u8 mData[1];
};

u64 Init2D20A4(Obj2D20A4* self, u8* a1, u32 a2);

// 0x71002D20A4
u64 Init2D20A4(Obj2D20A4* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017A35E0;
    Fn_memcpy((u8*)r0 + 0x18, G_71013C0168, 0x30);
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x54) = 0x0;
    At<u64>((void*)r0, 0x5C) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017A3598;
    u64 r2 = Fn_AllocGameMemory(0x28, 0x1, 0x6, 0x0);
    u64 v0 = (u64)Got_7101823BD8;
    At<void*>((void*)r2, 0x0) = G_71017A3610;
    At<void*>((void*)r2, 0x8) = (u8*)v0 + 0x10;
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>((void*)r2, 0x10) = v1;
    At<void*>((void*)r2, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x20) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = r2;
    u64 r3 = Fn_AllocGameMemory(0xB0, 0x1, 0x6, 0x0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 t8 = (u32)((u32)a2 & 0x1u);
    Fn_71001C0968(r3, self, (frame + 0x0), (u64)t8);
    u64 v2 = (u64)Got_7101823BE8;
    At<void*>((void*)r3, 0x0) = (u8*)v2 + 0x10;
    At<void*>((void*)r3, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x58) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_memcpy((u8*)r3 + 0x60, G_71013C0168, 0x30);
    At<u32>((void*)r3, 0x90) = 0xFFFFFFFF;
    At<u16>((void*)r3, 0x94) = 0x0;
    u32 v3 = (u32)At<u8>((void*)r0, 0x4E);
    At<u8>((void*)r3, 0x96) = (u8)v3;
    u64 v4 = At<u64>((void*)r3, 0x28);
    u32 v5 = (u32)At<u8>((void*)v4, 0x61);
    At<u8>((void*)r3, 0x98) = 0x0;
    At<u8>((void*)r3, 0x97) = (u8)v5;
    ReleaseRefCold((void*)r0);
    At<u64>((void*)r3, 0x9C) = 0x0;
    At<void*>((void*)r3, 0x0) = G_71017A35B8;
    u32 v8 = (u32)At<u8>(frame, 0x0);
    At<u64>((void*)r3, 0xA4) = 0x0;
    if (v8 != 0) {
        u64 v9 = At<u64>(frame, 0x8);  // warm 1
        if (!(v9 == 0)) {  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
            u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
            ((void (*)(u64))v11)(v9);  // warm 1
        }
    }
    ReleaseRefCold((void*)r0);
    return r3;
}
