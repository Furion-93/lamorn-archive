// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_71017A3598[] __asm__("g_71017A3598");
extern u8 Vtable_71017A35B8[] __asm__("g_71017A35B8");
extern u8 Vtable_71017A35E0[] __asm__("g_71017A35E0");
extern u8 Vtable_71017A3610[] __asm__("g_71017A3610");
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
extern ENGINE_API u8 Got_7101823BE8[];  // GOT entry 0x7101823BE8
void ConstructSceneNode(u64, void*, void*,
                        u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2D20A4;

u64 Init2D20A4(Obj2D20A4* self, u8* a1, u32 a2);

// 0x71002D20A4
u64 Init2D20A4(Obj2D20A4* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = AllocTagged(0x68, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017A35E0;
    RawMemcpy((u8*)r0 + 0x18, kIdentity, 0x30);
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x50) = 0;
    At<u64>((void*)r0, 0x54) = 0;
    At<u64>((void*)r0, 0x5C) = 0;
    At<void*>((void*)r0, 0x10) = G_71017A3598;
    u64 r2 = AllocGameMemory(0x28, 1, 6, 0);
    At<void*>((void*)r2, 0) = Vtable_71017A3610;
    At<void*>((void*)r2, 0x8) = ((u8*)((u64)Got_7101823BD8)) + 0x10;
    At<u64>((void*)r2, 0x10) = At<u64>(a1, 0x8);
    At<void*>((void*)r2, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x20) = r0;
    ADD_REF_COUNT(r0);
    At<u8>(frame, 0) = 1;
    At<u64>(frame, 0x8) = r2;
    u64 r3 = AllocGameMemory(0xB0, 1, 6, 0);
    ADD_REF_COUNT(r0);
    u32 t8 = (u32)((u32)a2 & 1);
    ConstructSceneNode(r3, self, (frame + 0), (u64)t8);
    At<void*>((void*)r3, 0) = ((u8*)((u64)Got_7101823BE8)) + 0x10;
    At<void*>((void*)r3, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x58) = r0;
    ADD_REF_COUNT(r0);
    RawMemcpy((u8*)r3 + 0x60, kIdentity, 0x30);
    At<u32>((void*)r3, 0x90) = 0xFFFFFFFF;
    At<u16>((void*)r3, 0x94) = 0;
    At<u8>((void*)r3, 0x96) = (u8)((u32)At<u8>((void*)r0, 0x4E));
    u32 v5 = (u32)At<u8>(At<u8*>((void*)r3, 0x28), 0x61);
    At<u8>((void*)r3, 0x98) = 0;
    At<u8>((void*)r3, 0x97) = (u8)v5;
    ReleaseRefCold((void*)r0);
    At<u64>((void*)r3, 0x9C) = 0;
    At<void*>((void*)r3, 0) = Vtable_71017A35B8;
    u32 v8 = (u32)At<u8>(frame, 0);
    At<u64>((void*)r3, 0xA4) = 0;
    if (v8 != 0) {
        u64 v9 = At<u64>(frame, 0x8);  // warm 1
        if (v9 != 0) {  // warm 1
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // warm 1
        }
    }
    ReleaseRefCold((void*)r0);
    return r3;
}
