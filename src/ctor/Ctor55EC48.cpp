// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern u8 G_71017D9908[] __asm__("g_71017D9908");
extern u8 G_71017D9928[] __asm__("g_71017D9928");
extern u8 Vtable_71017D9948[] __asm__("g_71017D9948");
extern u8 Vtable_71017D9970[] __asm__("g_71017D9970");
extern u8 Vtable_71017D99A0[] __asm__("g_71017D99A0");
void ConstructSceneNode(u64, void*, void*,
                        u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj55EC48;

u64 Init55EC48(Obj55EC48* self, u32 a1, u32 a2, u8* a3);

// 0x710055EC48
u64 Init55EC48(Obj55EC48* self, u32 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    f32 v1 = At<f32>(a3, 0x7C);
    At<u64>(frame, 0) = At<u64>(a3, 0x2C);
    At<u32>(frame, 0x8) = At<u32>(a3, 0x34);
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<f32>((void*)r0, 0x28) = v1;
    At<u8>((void*)r0, 0x2C) = 0;
    At<void*>((void*)r0, 0x10) = G_71017D9928;
    At<void*>((void*)r0, 0) = Vtable_71017D9970;
    u64 v3 = At<u64>(frame, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<u64>((void*)r0, 0x1C) = v3;
    At<u32>((void*)r0, 0x18) = 0xFFFF;
    At<u32>((void*)r0, 0x24) = At<u32>(frame, 0x8);
    u64 r1 = AllocGameMemory(0xA8, 1, 6, 0);
    At<void*>((void*)r1, 0) = Vtable_71017D99A0;
    At<void*>((void*)r1, 0x8) = G_71017D9908;
    RawMemcpy((u8*)r1 + 0x10, (u8*)a3 + 0x8, 0x81);
    At<void*>((void*)r1, 0x98) = (u8*)r0 + 0x10;
    At<u64>((void*)r1, 0xA0) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r1;
    At<u8>(frame, 0) = 1;
    u64 r3 = AllocGameMemory(0x78, 1, 6, 0);
    ADD_REF_COUNT(r0);
    u32 t8 = (u32)((u32)a1 & 1);
    ConstructSceneNode(r3, self, (frame + 0), (u64)t8);
    At<void*>((void*)r3, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x58) = r0;
    At<void*>((void*)r3, 0) = (G_7101784038 + 0x10);
    ADD_REF_COUNT(r0);
    At<u16>((void*)r3, 0x60) = (u16)(u32)a2;
    ReleaseRefCold((void*)r0);
    At<void*>((void*)r3, 0) = Vtable_71017D9948;
    u64 v7 = At<u64>((void*)r0, 0x1C);
    f32 v8 = At<f32>((void*)r0, 0x28);
    u32 v9 = At<u32>((void*)r0, 0x24);
    At<u8>((void*)r3, 0x74) = 0;
    At<u64>((void*)r3, 0x64) = v7;
    u32 v10 = (u32)At<u8>(frame, 0);
    At<u32>((void*)r3, 0x6C) = v9;
    At<f32>((void*)r3, 0x70) = v8;
    if (v10 != 0) {
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        if (v11 != 0) {  // warm 1
            ((void (*)(u64, f32))(At<u64>(At<u8*>((void*)v11, 0), 0x8)))(v11, v8);  // warm 1
        }
    }
    ReleaseRefCold((void*)r0);
    return r3;
}
