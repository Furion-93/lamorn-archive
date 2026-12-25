// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern u8 G_71017C26E8[] __asm__("g_71017C26E8");
extern u8 G_71017C2708[] __asm__("g_71017C2708");
extern u8 G_71017C2728[] __asm__("g_71017C2728");
extern u8 G_71017C2750[] __asm__("g_71017C2750");
extern u8 G_71017C2780[] __asm__("g_71017C2780");
void Fn_71001C0968(u64, void*, void*, u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1F3ED0 {
    u8 mData[1];
};

u64 Fn_71001F3ED0(Obj1F3ED0* self, u32 a1, u8* a2, u32 a3) __asm__("Fn_71001F3ED0");

// 0x71001F3ED0
u64 Fn_71001F3ED0(Obj1F3ED0* self, u32 a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017C2750;
    f32 v0 = At<f32>(a2, 0x18);
    At<void*>((void*)r0, 0x10) = G_71017C2708;
    At<u32>((void*)r0, 0x18) = 0xFFFF;
    At<f32>((void*)r0, 0x1C) = v0;
    u64 r1 = Fn_AllocGameMemory(0x38, 0x1, 0x6, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017C2780;
    At<void*>((void*)r1, 0x8) = G_71017C26E8;
    Fn_AssetRef_C1ERKS_((u8*)r1 + 0x10, (u8*)a2 + 0x8);
    f32 v1 = At<f32>(a2, 0x18);
    At<void*>((void*)r1, 0x28) = (u8*)r0 + 0x10;
    At<u64>((void*)r1, 0x30) = r0;
    At<f32>((void*)r1, 0x20) = v1;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r1;
    At<u8>(frame, 0x0) = 0x1;
    u64 r3 = Fn_AllocGameMemory(0x68, 0x1, 0x6, 0x0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 t8 = (u32)((u32)a1 & 0x1u);
    Fn_71001C0968(r3, self, (frame + 0x0), (u64)t8);
    At<void*>((void*)r3, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x58) = r0;
    At<void*>((void*)r3, 0x0) = (G_7101784038 + 0x10);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u16>((void*)r3, 0x60) = (u16)(u32)a3;
    u32 m6;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m6 = t14;
    if ((s32)m6 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)r0, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(r0);  // cold
    }
    At<void*>((void*)r3, 0x0) = G_71017C2728;
    f32 v4 = At<f32>(a2, 0x18);
    u32 v5 = (u32)At<u8>(frame, 0x0);
    At<f32>((void*)r3, 0x64) = v4;
    if (v5 != 0) {
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        if (!(v6 == 0)) {  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
            u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
            ((void (*)(u64, f32))v8)(v6, v4);  // warm 1
        }
    }
    u32 m26;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m26 = t18;
    if ((s32)m26 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)r0, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, f32))v10)(r0, 0.0f);  // cold
    }
    return r3;
}
