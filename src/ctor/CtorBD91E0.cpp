// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101783D58[] __asm__("g_7101783D58");
extern u8 Vtable_71017C27B0[] __asm__("g_71017C27B0");
extern ENGINE_API u8 Got_7101823B10[];  // GOT entry 0x7101823B10
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBD91E0 {
    u8 mPad00[0x20];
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
    u64 r0 = AllocTagged(0x58, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017C27B0;
    u64 v0 = self->mUnk28;
    u64 v1 = self->mUnk30;
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x10) = (G_7101783D58 + 0x10);
    At<u64>((void*)r0, 0x18) = 0;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x38) = (u32)a2;
    At<u16>((void*)r0, 0x3C) = 0;
    At<u32>((void*)r0, 0x3E) = 0xFFFF0000;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    At<void*>((void*)r0, 0x10) = ((u8*)((u64)Got_7101823B10)) + 0x10;
    At<f32>((void*)r0, 0x44) = self->mUnk20;
    ConstructAssetRef((u8*)r0 + 0x48, (u8*)self + 0x10);
    if (((u32)At<u8>((void*)r0, 0x50)) == 0) {
        AcquireAsset(At<u64>((void*)r0, 0x48));
        At<u8>((void*)r0, 0x50) = 1;
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 v9 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v9)(kEmptyOwner, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
