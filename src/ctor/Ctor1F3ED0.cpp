// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern u8 G_71017C26E8[] __asm__("g_71017C26E8");
extern u8 G_71017C2708[] __asm__("g_71017C2708");
extern u8 Vtable_71017C2728[] __asm__("g_71017C2728");
extern u8 Vtable_71017C2750[] __asm__("g_71017C2750");
extern u8 Vtable_71017C2780[] __asm__("g_71017C2780");
void ConstructSceneNode(u64, void*, void*,
                        u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1F3ED0;

struct Arg2_1F3ED0 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
};

u64 Fn_71001F3ED0(Obj1F3ED0* self, u32 a1, Arg2_1F3ED0* a2, u32 a3) __asm__("Fn_71001F3ED0");

// 0x71001F3ED0
u64 Fn_71001F3ED0(Obj1F3ED0* self, u32 a1, Arg2_1F3ED0* a2, u32 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017C2750;
    f32 v0 = a2->mUnk18;
    At<void*>(r0, 0x10) = G_71017C2708;
    At<u32>(r0, 0x18) = 0xFFFF;
    At<f32>(r0, 0x1C) = v0;
    u64 r1 = AllocGameMemory(0x38, 1, 6, 0);
    At<void*>(r1, 0) = Vtable_71017C2780;
    At<void*>(r1, 0x8) = G_71017C26E8;
    ConstructAssetRef((u8*)r1 + 0x10, (u8*)a2 + 0x8);
    f32 v1 = a2->mUnk18;
    At<void*>(r1, 0x28) = (u8*)r0 + 0x10;
    At<u64>(r1, 0x30) = r0;
    At<f32>(r1, 0x20) = v1;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r1;
    At<u8>(frame, 0) = 1;
    u64 r3 = AllocGameMemory(0x68, 1, 6, 0);
    ADD_REF_COUNT(r0);
    ConstructSceneNode(r3, self, frame, (u64)((u32)a1 & 1));
    At<void*>(r3, 0x50) = (u8*)r0 + 0x10;
    At<u64>(r3, 0x58) = r0;
    At<void*>(r3, 0) = (G_7101784038 + 0x10);
    ADD_REF_COUNT(r0);
    At<u16>(r3, 0x60) = (u16)(u32)a3;
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        ((void (*)(u64))VtableEntry(r0, 0x8))(r0);  // cold
    }
    At<void*>(r3, 0) = Vtable_71017C2728;
    f32 v4 = a2->mUnk18;
    u32 v5 = At<u8>(frame, 0);
    At<f32>(r3, 0x64) = v4;
    if (v5 != 0) {
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        if (v6 != 0) {  // warm 1
            ((void (*)(u64, f32))VtableEntry(v6, 0x8))(v6, v4);  // warm 1
        }
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        ((void (*)(u64, f32))VtableEntry(r0, 0x8))(r0, 0.0f);  // cold
    }
    return r3;
}
