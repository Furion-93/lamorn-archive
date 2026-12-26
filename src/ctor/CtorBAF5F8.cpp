// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern u8 G_71017B82C0[] __asm__("g_71017B82C0");
extern u8 Vtable_71017B8328[] __asm__("g_71017B8328");
extern u8 Vtable_71017B8358[] __asm__("g_71017B8358");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void ConstructSceneNode(u64, u64, void*,
                        u32) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBAF5F8;

u64 InitBAF5F8(ObjBAF5F8* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6, u8* a7, u32 a8);

// 0x7100BAF5F8
u64 InitBAF5F8(ObjBAF5F8* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6, u8* a7, u32 a8) {
    alignas(16) u8 frame[0x60];
    alignas(8) u8 loc10[0x8];
    alignas(4) u8 locC[0x4];
    At<u32>(frame, 0x1C) = (u32)a3;
    At<u32>(locC, 0) = (u32)a2;
    At<void*>(loc10, 0) = self;
    u64 v0 = At<u64>(gNullOwner, 0);
    u64 v1 = At<u64>(a4, 0);
    u64 v2 = At<u64>(a4, 0x8);
    At<u64>(a4, 0) = 0;
    At<u64>(a4, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>(a6, 0);
    u64 v4 = At<u64>(a6, 0x8);
    u64 v5 = At<u64>(a6, 0x10);
    At<u64>(frame, 0x47) = v3;
    At<u64>(frame, 0x4F) = v4;
    u64 v6 = At<u64>(a7, 0);
    u64 v7 = At<u64>(a7, 0x8);
    At<u64>(frame, 0x57) = v5;
    At<u64>(frame, 0x30) = v6;
    At<u64>(frame, 0x38) = v7;
    u64 r0 = AllocTagged(0x68, kAllocTag, 0);
    At<u32>((void*)r0, 0x2C) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = (G_71017B82C0 + 0x20);
    At<void*>((void*)r0, 0) = Vtable_71017B8328;
    At<u32>((void*)r0, 0x18) = 0xFFFF;
    At<u8>((void*)r0, 0x60) = 0;
    At<u64>((void*)r0, 0x1C) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0x24) = FloatPair(1.0f, 1.0f);
    u64 r1 = AllocGameMemory(0x60, 1, 6, 0);
    At<void*>((void*)r1, 0) = Vtable_71017B8358;
    At<void*>((void*)r1, 0x8) = G_71017B82C0;
    At<u64>((void*)r1, 0x10) = v1;
    At<u64>((void*)r1, 0x18) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v8 = At<u64>(frame, 0x44);
    At<u8>((void*)r1, 0x20) = (u8)(u32)a5;
    At<u32>((void*)r1, 0x4C) = (u32)(u64)a8;
    u64 v9 = At<u64>(frame, 0x4C);
    At<u64>((void*)r1, 0x21) = v8;
    u64 v10 = At<u64>(frame, 0x54);
    At<u64>((void*)r1, 0x29) = v9;
    At<void*>((void*)r1, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r1, 0x58) = r0;
    At<u64>((void*)r1, 0x31) = v10;
    At<u32>((void*)r1, 0x38) = At<u32>(frame, 0x5B);
    u64 v12 = At<u64>(frame, 0x30);
    u64 v13 = At<u64>(frame, 0x38);
    At<u64>((void*)r1, 0x3C) = v12;
    At<u64>((void*)r1, 0x44) = v13;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x28) = r1;
    At<u8>(frame, 0x20) = 1;
    u64 r2 = AllocGameMemory(0xC0, 1, 6, 0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v15 = At<u64>(loc10, 0);
    u32 t20 = (u32)(At<u32>(locC, 0) & 1);
    ConstructSceneNode(r2, v15, (frame + 0x20), (u64)t20);
    At<void*>((void*)r2, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x58) = r0;
    At<void*>((void*)r2, 0) = (G_7101784038 + 0x10);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u16>((void*)r2, 0x60) = (u16)At<u32>(frame, 0x1C);
    u32 m12;
    u32 t26 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m12 = t26;
    if ((s32)m12 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
    }
    At<void*>((void*)r2, 0) = (G_71017B82C0 + 0x40);
    At<u64>((void*)r2, 0x68) = v1;
    At<u64>((void*)r2, 0x70) = v2;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v19 = At<u64>(a7, 0);
    u64 v20 = At<u64>(a7, 0x8);
    At<u32>((void*)r2, 0x88) = (u32)(u64)a8;
    At<u8>((void*)r2, 0xBC) = 0;
    At<u64>((void*)r2, 0x78) = v19;
    At<u64>((void*)r2, 0x80) = v20;
    if (((u32)At<u8>(frame, 0x20)) != 0) {
        u64 v22 = At<u64>(frame, 0x28);  // warm 1
        if (v22 != 0) {  // warm 1
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v22, 0), 0x8)))(v22);  // warm 1
        }
    }
    u32 m42;
    u32 t34 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m42 = t34;
    if ((s32)m42 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 1
    }
    u32 m53;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    m53 = t38;
    if ((s32)m53 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // warm 1
    }
    u32 m65;
    u32 t42 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m65 = t42;
    if ((s32)m65 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x8)))(v0);  // warm 1
    }
    return r2;
}
