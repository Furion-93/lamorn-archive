// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013D0BA0[] __asm__("g_71013D0BA0");
extern u8 G_710179F1D8[] __asm__("g_710179F1D8");
extern u8 G_710180E378[] __asm__("g_710180E378");
extern u8 G_710180E398[] __asm__("g_710180E398");
extern u8 G_710180E3C0[] __asm__("g_710180E3C0");
extern u8 G_710180E3F0[] __asm__("g_710180E3F0");
extern u8 G_7101823BD8[] __asm__("g_7101823BD8");
extern u64 G_7101823BE8 __asm__("g_7101823BE8");
void Fn_71001C0968(u64, u64, void*, u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCCA194 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u64 InitCCA194(ObjCCA194* self, u64 a1, u32 a2);

// 0x7100CCA194
u64 InitCCA194(ObjCCA194* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_AllocGameMemory(0xC8, 0x1, 0xF, 0x0);
    At<void*>((void*)r0, 0x0) = G_710180E3C0;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_memcpy((u8*)r0 + 0x18, G_71013C0168, 0x30);
    At<u16>((void*)r0, 0x50) = 0x0;
    At<u32>((void*)r0, 0x58) = 0x0;
    At<void*>((void*)r0, 0x10) = G_710180E378;
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    u64 v0 = At<u64>(G_71013D0BA0, 0);
    u64 v1 = At<u64>(G_71013D0BA0, 0x8);
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u64>((void*)r0, 0x68) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x78) = 0x0;
    At<u64>((void*)r0, 0x85) = 0x0;
    At<u8>((void*)r0, 0x8D) = 0x0;
    At<u64>((void*)r0, 0x90) = 0x0;
    At<u64>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0x9D) = 0x0;
    At<u64>((void*)r0, 0xA8) = v0;
    At<u64>((void*)r0, 0xB0) = v1;
    At<u64>((void*)r0, 0xB8) = v0;
    At<u64>((void*)r0, 0xC0) = v1;
    u64 r2 = Fn_AllocGameMemory(0x38, 0x1, 0x6, 0x0);
    u64 v2 = At<u64>(G_7101823BD8, 0);
    At<void*>((void*)r2, 0x0) = G_710180E3F0;
    At<void*>((void*)r2, 0x8) = (u8*)v2 + 0x10;
    Fn_AssetRef_C1ERKS_((u8*)r2 + 0x10, (u8*)self + 0x8);
    u64 v3 = self->mUnk18;
    At<u64>((void*)r2, 0x20) = v3;
    u32 v4 = (u32)At<u8>((void*)r2, 0x18);
    if (!(v4 != 0)) {
        u64 v5 = At<u64>((void*)r2, 0x10);
        Fn_AcquireAsset(v5);
        At<u8>((void*)r2, 0x18) = 0x1;
    }
    At<void*>((void*)r2, 0x28) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x30) = r0;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0x110, 0x1, 0x6, 0x0);
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 + 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 t12 = (u32)((u32)a2 & 0x1u);
    Fn_71001C0968(r5, a1, (frame + 0x0), (u64)t12);
    u64 v6 = G_7101823BE8;
    At<void*>((void*)r5, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r5, 0x58) = r0;
    At<void*>((void*)r5, 0x0) = (u8*)v6 + 0x10;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 + 0x1u);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        } else {
            break;
        }
    }
    Fn_memcpy((u8*)r5 + 0x60, G_71013C0168, 0x30);
    At<u16>((void*)r5, 0x94) = 0x0;
    At<u32>((void*)r5, 0x90) = 0xFFFFFFFF;
    u32 v7 = (u32)At<u8>((void*)r0, 0x4E);
    At<u8>((void*)r5, 0x96) = (u8)v7;
    u64 v8 = At<u64>((void*)r5, 0x28);
    u32 v9 = (u32)At<u8>((void*)v8, 0x61);
    At<u8>((void*)r5, 0x98) = 0x0;
    At<u8>((void*)r5, 0x97) = (u8)v9;
    u32 m10;
    for (;;) {
        u32 t17 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t18 = (u32)(t17 - 0x1u);
        u32 t19 = t17;
        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t20 != 0) {
            continue;
        } else {
            m10 = t18;
            break;
        }
    }
    if ((s32)m10 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)r0, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((void (*)(u64))v11)(r0);
    }
    At<u32>((void*)r5, 0xA0) = 0x0;
    At<void*>((void*)r5, 0x0) = G_710179F1D8;
    At<u64>((void*)r5, 0xC8) = 0x0;
    At<u64>((void*)r5, 0xCE) = 0x0;
    At<u64>((void*)r5, 0xA8) = 0x0;
    At<u64>((void*)r5, 0xB0) = 0x0;
    At<u64>((void*)r5, 0xB8) = 0x0;
    At<u64>((void*)r5, 0xC0) = 0x0;
    u32 m14;
    for (;;) {
        u32 t21 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t22 = (u32)(t21 - 0x1u);
        u32 t23 = t21;
        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t24 != 0) {
            continue;
        } else {
            m14 = t22;
            break;
        }
    }
    if ((s32)m14 <= (s32)0x0u) {
        u64 v12 = At<u64>((void*)r0, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64))v13)(r0);
    }
    At<u8>((void*)r5, 0xD6) = 0x0;
    At<void*>((void*)r5, 0x0) = G_710180E398;
    u32 v14 = (u32)At<u8>(frame, 0x0);
    At<u64>((void*)r5, 0xD8) = 0x0;
    At<u64>((void*)r5, 0xE0) = 0x0;
    At<u64>((void*)r5, 0xE5) = 0x0;
    At<u64>((void*)r5, 0xF0) = v0;
    At<u64>((void*)r5, 0xF8) = v1;
    At<u64>((void*)r5, 0x100) = v0;
    At<u64>((void*)r5, 0x108) = v1;
    if (v14 != 0) {
        u64 v15 = At<u64>(frame, 0x8);
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
    }
    u32 m22;
    for (;;) {
        u32 t25 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t26 = (u32)(t25 - 0x1u);
        u32 t27 = t25;
        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t28 != 0) {
            continue;
        } else {
            m22 = t26;
            break;
        }
    }
    if ((s32)m22 <= (s32)0x0u) {
        u64 v18 = At<u64>((void*)r0, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((void (*)(u64))v19)(r0);
    }
    return r5;
}
