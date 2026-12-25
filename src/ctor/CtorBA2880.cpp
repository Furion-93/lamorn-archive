// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 G_71017B0D38[] __asm__("g_71017B0D38");
extern u8 G_71017B0D58[] __asm__("g_71017B0D58");
extern u8 G_71017B0D80[] __asm__("g_71017B0D80");
extern u8 G_71017B0DB0[] __asm__("g_71017B0DB0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
void Fn_71001C0968(u64, void*, void*, u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjBA2880 {
    u8 mData[1];
};

u64 InitBA2880(ObjBA2880* self, u8* a1, u64 a2, u32 a3);

// 0x7100BA2880
u64 InitBA2880(ObjBA2880* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017B0D80;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_memcpy((u8*)r0 + 0x18, (u64)(u64)G_71013C0168, 0x30);
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<void*>((void*)r0, 0x10) = G_71017B0D38;
    u64 v0 = At<u64>(G_7101822E08, 0);
    At<u16>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x58) = 0x0;
    At<u64>((void*)r0, 0x60) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x68) = 0x0;
    At<u8>((void*)r0, 0x6C) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x78) = 0x0;
    u64 r2 = Fn_AllocGameMemory(0x60, 0x1, 0x6, 0x0);
    At<void*>((void*)r2, 0x0) = G_71017B0DB0;
    u32 v1 = At<u32>(a1, 0x0);
    At<u32>((void*)r2, 0x8) = v1;
    u64 v2 = (u64)(s32)At<u32>(a1, 0x4);
    At<u64>((void*)r2, 0x10) = 0x0;
    At<u32>((void*)r2, 0xC) = (u32)v2;
    u32 v3 = At<u32>(a1, 0x0);
    u32 v4 = At<u32>(a1, 0x4);
    u32 t4 = (u32)(v3 | v4);
    if (!(t4 == 0)) {
        u64 m2;
        u32 m4;
        if ((u32)v2 == 0) {
            m2 = 0x0;  // cold
            m4 = v1;  // cold
        } else {
            u64 t5 = (u64)(v2 << 4);
            u64 r3 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v5 = At<u32>((void*)r2, 0x8);
            m2 = r3;
            m4 = v5;
        }
        At<u64>((void*)r2, 0x10) = m2;
        if (!(m4 == 0)) {
            u64 v6 = At<u64>(a1, 0x8);
            u64 t6 = (u64)(s32)m4;
            u64 l0 = m2;
            u64 l1 = t6;
            u64 l2 = v6;
            for (;;) {
                u64 v7 = At<u64>((void*)l2, 0x0);
                u64 v8 = At<u64>((void*)l2, 0x8);
                u64 t7 = (u64)(l1 - 0x1ull);
                At<u64>((void*)l0, 0x0) = v7;
                At<u64>((void*)l0, 0x8) = v8;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t7;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v9 = At<u64>(G_7101823BD8, 0);
    At<void*>((void*)r2, 0x18) = (u8*)v9 + 0x10;
    Fn_memcpy((u8*)r2 + 0x20, (u64)((u64)a1 + 0x18), 0x2D);
    At<void*>((void*)r2, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x58) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0xC8, 0x1, 0x6, 0x0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 t16 = (u32)((u32)a3 & 0x1u);
    Fn_71001C0968(r5, self, (frame + 0x0), (u64)t16);
    At<void*>((void*)r5, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r5, 0x58) = r0;
    At<void*>((void*)r5, 0x0) = (G_7101784F08 + 0x10);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_memcpy((u8*)r5 + 0x60, a2, 0x30);
    At<u32>((void*)r5, 0x90) = 0xFFFFFFFF;
    At<u16>((void*)r5, 0x94) = 0x0;
    u32 v10 = (u32)At<u8>((void*)r0, 0x4E);
    At<u8>((void*)r5, 0x96) = (u8)v10;
    u64 v11 = At<u64>((void*)r5, 0x28);
    u32 v12 = (u32)At<u8>((void*)v11, 0x61);
    At<u8>((void*)r5, 0x98) = 0x0;
    At<u8>((void*)r5, 0x97) = (u8)v12;
    u32 m19;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m19 = t22;
    if ((s32)m19 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)r0, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        ((void (*)(u64))v14)(r0);  // cold
    }
    At<void*>((void*)r5, 0x0) = G_71017B0D58;
    At<u64>((void*)r5, 0xA0) = 0x0;
    At<u64>((void*)r5, 0xA8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v15 = (u32)At<u8>(frame, 0x0);
    At<u32>((void*)r5, 0xB0) = 0x0;
    At<u8>((void*)r5, 0xB4) = 0x0;
    At<u64>((void*)r5, 0xB8) = 0x0;
    At<u64>((void*)r5, 0xC0) = 0x0;
    if (v15 != 0) {
        u64 v16 = At<u64>(frame, 0x8);  // cold
        if (!(v16 == 0)) {  // cold
            u64 v17 = At<u64>((void*)v16, 0x0);  // cold
            u64 v18 = At<u64>((void*)v17, 0x8);  // cold
            ((void (*)(u64))v18)(v16);  // cold
        }
    }
    u32 m41;
    u32 t30 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m41 = t30;
    if ((s32)m41 <= (s32)0x0u) {
        u64 v19 = At<u64>((void*)r0, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        ((void (*)(u64))v20)(r0);  // cold
    }
    return r5;
}
