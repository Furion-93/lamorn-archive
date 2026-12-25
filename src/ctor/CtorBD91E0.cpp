// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101783D58[] __asm__("g_7101783D58");
extern u8 G_71017C27B0[] __asm__("g_71017C27B0");
extern ENGINE_API u8 Got_7101823B10[];  // GOT entry 0x7101823B10
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBD91E0 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct RetBD91E0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBD91E0 InitBD91E0(ObjBD91E0* self, u64 a1, u64 a2);

// 0x7100BD91E0
RetBD91E0 InitBD91E0(ObjBD91E0* self, u64 a1, u64 a2) {
    RetBD91E0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017C27B0;
    u64 v0 = self->mUnk28;
    u64 v1 = self->mUnk30;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x10) = (G_7101783D58 + 0x10);
    At<u64>((void*)r0, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = (u32)a2;
    At<u16>((void*)r0, 0x3C) = 0x0;
    At<u32>((void*)r0, 0x3E) = 0xFFFF0000;
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = (u64)Got_7101823B10;
    At<void*>((void*)r0, 0x10) = (u8*)v4 + 0x10;
    f32 v5 = self->mUnk20;
    At<f32>((void*)r0, 0x44) = v5;
    Fn_AssetRef_C1ERKS_((u8*)r0 + 0x48, (u8*)self + 0x10);
    u32 v6 = (u32)At<u8>((void*)r0, 0x50);
    if (!(v6 != 0)) {
        u64 v7 = At<u64>((void*)r0, 0x48);
        Fn_AcquireAsset(v7);
        At<u8>((void*)r0, 0x50) = 0x1;
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m18;
    u32 t17 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m18 = t17;
    if ((s32)m18 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        ((void (*)(void*, u64))v9)(G_7101825338, v9);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
