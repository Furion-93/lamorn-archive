// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kIdentityQuat[] __asm__("g_71013D0BA0");
extern u8 Vtable_710179F1D8[] __asm__("g_710179F1D8");
extern u8 G_710180E378[] __asm__("g_710180E378");
extern u8 Vtable_710180E398[] __asm__("g_710180E398");
extern u8 Vtable_710180E3C0[] __asm__("g_710180E3C0");
extern u8 Vtable_710180E3F0[] __asm__("g_710180E3F0");
extern u8 G_7101823BD8[] __asm__("g_7101823BD8");
extern u64 G_7101823BE8 __asm__("g_7101823BE8");
void ConstructSceneNode(u64, u64, void*,
                        u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
void AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCCA194 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

u64 InitCCA194(ObjCCA194* self, u64 a1, u32 a2);

// 0x7100CCA194
u64 InitCCA194(ObjCCA194* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = AllocGameMemory(0xC8, 1, 0xF, 0);
    At<void*>((void*)r0, 0) = Vtable_710180E3C0;
    At<u32>((void*)r0, 0x8) = 1;
    RawMemcpy((u8*)r0 + 0x18, kIdentity, 0x30);
    At<u16>((void*)r0, 0x50) = 0;
    At<u32>((void*)r0, 0x58) = 0;
    At<void*>((void*)r0, 0x10) = G_710180E378;
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    u64 v0 = At<u64>(kIdentityQuat, 0);
    u64 v1 = At<u64>(kIdentityQuat, 0x8);
    At<u64>((void*)r0, 0x60) = 0;
    At<u64>((void*)r0, 0x68) = 0;
    At<u64>((void*)r0, 0x80) = 0;
    At<u64>((void*)r0, 0x70) = 0;
    At<u64>((void*)r0, 0x78) = 0;
    At<u64>((void*)r0, 0x85) = 0;
    At<u8>((void*)r0, 0x8D) = 0;
    At<u64>((void*)r0, 0x90) = 0;
    At<u64>((void*)r0, 0x98) = 0;
    At<u64>((void*)r0, 0x9D) = 0;
    At<u64>((void*)r0, 0xA8) = v0;
    At<u64>((void*)r0, 0xB0) = v1;
    At<u64>((void*)r0, 0xB8) = v0;
    At<u64>((void*)r0, 0xC0) = v1;
    u64 r2 = AllocGameMemory(0x38, 1, 6, 0);
    u8* v2 = At<u8*>(G_7101823BD8, 0);
    At<void*>((void*)r2, 0) = Vtable_710180E3F0;
    At<void*>((void*)r2, 0x8) = v2 + 0x10;
    ConstructAssetRef((u8*)r2 + 0x10, (u8*)self + 0x8);
    At<u64>((void*)r2, 0x20) = self->mUnk18;
    if (((u32)At<u8>((void*)r2, 0x18)) == 0) {
        AcquireAsset(At<u64>((void*)r2, 0x10));
        At<u8>((void*)r2, 0x18) = 1;
    }
    At<void*>((void*)r2, 0x28) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x30) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0x110, 1, 6, 0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 t12 = (u32)((u32)a2 & 1);
    ConstructSceneNode(r5, a1, (frame + 0), (u64)t12);
    At<void*>((void*)r5, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r5, 0x58) = r0;
    At<void*>((void*)r5, 0) = ((u8*)G_7101823BE8) + 0x10;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    RawMemcpy((u8*)r5 + 0x60, kIdentity, 0x30);
    At<u16>((void*)r5, 0x94) = 0;
    At<u32>((void*)r5, 0x90) = 0xFFFFFFFF;
    At<u8>((void*)r5, 0x96) = (u8)((u32)At<u8>((void*)r0, 0x4E));
    u32 v9 = (u32)At<u8>(At<u8*>((void*)r5, 0x28), 0x61);
    At<u8>((void*)r5, 0x98) = 0;
    At<u8>((void*)r5, 0x97) = (u8)v9;
    u32 m10;
    for (;;) {
        u32 t17 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t18 = (u32)(t17 - 1);
        u32 t19 = t17;
        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t20 == 0) {
            m10 = t18;
            break;
        }
    }
    if ((s32)m10 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);
    }
    At<u32>((void*)r5, 0xA0) = 0;
    At<void*>((void*)r5, 0) = Vtable_710179F1D8;
    At<u64>((void*)r5, 0xC8) = 0;
    At<u64>((void*)r5, 0xCE) = 0;
    At<u64>((void*)r5, 0xA8) = 0;
    At<u64>((void*)r5, 0xB0) = 0;
    At<u64>((void*)r5, 0xB8) = 0;
    At<u64>((void*)r5, 0xC0) = 0;
    u32 m14;
    for (;;) {
        u32 t21 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t22 = (u32)(t21 - 1);
        u32 t23 = t21;
        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t24 == 0) {
            m14 = t22;
            break;
        }
    }
    if ((s32)m14 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);
    }
    At<u8>((void*)r5, 0xD6) = 0;
    At<void*>((void*)r5, 0) = Vtable_710180E398;
    u32 v14 = (u32)At<u8>(frame, 0);
    At<u64>((void*)r5, 0xD8) = 0;
    At<u64>((void*)r5, 0xE0) = 0;
    At<u64>((void*)r5, 0xE5) = 0;
    At<u64>((void*)r5, 0xF0) = v0;
    At<u64>((void*)r5, 0xF8) = v1;
    At<u64>((void*)r5, 0x100) = v0;
    At<u64>((void*)r5, 0x108) = v1;
    if (v14 != 0) {
        u64 v15 = At<u64>(frame, 0x8);
        if (v15 != 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0x8)))(v15);
        }
    }
    u32 m22;
    for (;;) {
        u32 t25 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t26 = (u32)(t25 - 1);
        u32 t27 = t25;
        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t28 == 0) {
            m22 = t26;
            break;
        }
    }
    if ((s32)m22 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);
    }
    return r5;
}
