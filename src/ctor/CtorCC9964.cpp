// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern const u64 G_71013D0BA0 __asm__("g_71013D0BA0");
extern u8 G_71013D0BA8[] __asm__("g_71013D0BA8");
extern u8 Vtable_7101787D80[] __asm__("g_7101787D80");
extern u8 G_710180E1B8[] __asm__("g_710180E1B8");
extern u8 Vtable_710180E1D8[] __asm__("g_710180E1D8");
extern u8 Vtable_710180E200[] __asm__("g_710180E200");
extern u8 Vtable_710180E230[] __asm__("g_710180E230");
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
extern ENGINE_API u8 Got_7101823BE8[];  // GOT entry 0x7101823BE8
void ConstructSceneNode(u64, u64, void*,
                        u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
void AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCC9964 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u64 InitCC9964(ObjCC9964* self, u64 a1, u32 a2);

// 0x7100CC9964
u64 InitCC9964(ObjCC9964* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = AllocGameMemory(0xA0, 1, 0xF, 0);
    At<void*>((void*)r0, 0) = Vtable_710180E200;
    At<u32>((void*)r0, 0x8) = 1;
    RawMemcpy((u8*)r0 + 0x18, kIdentity, 0x30);
    At<u16>((void*)r0, 0x50) = 0;
    At<u64>((void*)r0, 0x58) = 0;
    At<void*>((void*)r0, 0x10) = G_710180E1B8;
    At<u8>((void*)r0, 0x60) = 0;
    u64 v0 = G_71013D0BA0;
    u64 v1 = At<u64>(G_71013D0BA8, 0);
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x64) = 0;
    At<u64>((void*)r0, 0x6C) = 0;
    At<u64>((void*)r0, 0x71) = 0;
    At<u64>((void*)r0, 0x7C) = v0;
    At<u64>((void*)r0, 0x84) = v1;
    At<u64>((void*)r0, 0x94) = v1;
    At<u64>((void*)r0, 0x8C) = v0;
    u64 r2 = AllocGameMemory(0x48, 1, 6, 0);
    At<void*>((void*)r2, 0) = Vtable_710180E230;
    At<void*>((void*)r2, 0x8) = ((u8*)((u64)Got_7101823BD8)) + 0x10;
    ConstructAssetRef((u8*)r2 + 0x10, (u8*)self + 0x8);
    At<u64>((void*)r2, 0x20) = self->mUnk18;
    if (((u32)At<u8>((void*)r2, 0x18)) == 0) {
        AcquireAsset(At<u64>((void*)r2, 0x10));
        At<u8>((void*)r2, 0x18) = 1;
    }
    u64 v6 = self->mUnk20;
    At<u8>((void*)r2, 0x30) = (u8)((u32)self->mUnk28);
    At<u64>((void*)r2, 0x28) = v6;
    At<void*>((void*)r2, 0x38) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x40) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0xE8, 1, 0xF, 0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 t12 = (u32)((u32)a2 & 1);
    ConstructSceneNode(r5, a1, (frame + 0), (u64)t12);
    At<void*>((void*)r5, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r5, 0x58) = r0;
    At<void*>((void*)r5, 0) = ((u8*)((u64)Got_7101823BE8)) + 0x10;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    RawMemcpy((u8*)r5 + 0x60, kIdentity, 0x30);
    At<u16>((void*)r5, 0x94) = 0;
    At<u32>((void*)r5, 0x90) = 0xFFFFFFFF;
    At<u8>((void*)r5, 0x96) = (u8)((u32)At<u8>((void*)r0, 0x4E));
    u32 v11 = (u32)At<u8>(At<u8*>((void*)r5, 0x28), 0x61);
    At<u8>((void*)r5, 0x98) = 0;
    At<u8>((void*)r5, 0x97) = (u8)v11;
    ReleaseRefCold((void*)r0);
    At<u64>((void*)r5, 0xA0) = 0;
    At<void*>((void*)r5, 0) = Vtable_7101787D80;
    At<u8>((void*)r5, 0xA8) = 0;
    if (!(((((u32)self->mUnk28) >> 0) & 1) == 0)) {
        At<u16>((void*)r5, 0x94) = 0x64;
    }
    ReleaseRefCold((void*)r0);
    At<u8>((void*)r5, 0xA9) = 0;
    At<void*>((void*)r5, 0) = Vtable_710180E1D8;
    u32 v17 = (u32)At<u8>(frame, 0);
    At<u64>((void*)r5, 0xAC) = 0;
    At<u64>((void*)r5, 0xB4) = 0;
    At<u64>((void*)r5, 0xB9) = 0;
    At<u64>((void*)r5, 0xC4) = v0;
    At<u64>((void*)r5, 0xCC) = v1;
    At<u64>((void*)r5, 0xD4) = v0;
    At<u64>((void*)r5, 0xDC) = v1;
    if (v17 != 0) {
        u64 v18 = At<u64>(frame, 0x8);  // warm 1
        if (v18 != 0) {  // warm 1
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v18, 0), 0x8)))(v18);  // warm 1
        }
    }
    ReleaseRefCold((void*)r0);
    return r5;
}
