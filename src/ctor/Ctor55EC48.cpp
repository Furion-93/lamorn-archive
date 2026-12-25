// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern u8 G_71017D9908[] __asm__("g_71017D9908");
extern u8 G_71017D9928[] __asm__("g_71017D9928");
extern u8 G_71017D9948[] __asm__("g_71017D9948");
extern u8 G_71017D9970[] __asm__("g_71017D9970");
extern u8 G_71017D99A0[] __asm__("g_71017D99A0");
void Fn_71001C0968(u64, void*, void*, u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj55EC48 {
    u8 mData[1];
};

u64 Init55EC48(Obj55EC48* self, u32 a1, u32 a2, u8* a3);

// 0x710055EC48
u64 Init55EC48(Obj55EC48* self, u32 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a3, 0x2C);
    f32 v1 = At<f32>(a3, 0x7C);
    At<u64>(frame, 0x0) = v0;
    u32 v2 = At<u32>(a3, 0x34);
    At<u32>(frame, 0x8) = v2;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<f32>((void*)r0, 0x28) = v1;
    At<u8>((void*)r0, 0x2C) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017D9928;
    At<void*>((void*)r0, 0x0) = G_71017D9970;
    u64 v3 = At<u64>(frame, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u64>((void*)r0, 0x1C) = v3;
    At<u32>((void*)r0, 0x18) = 0xFFFF;
    u32 v4 = At<u32>(frame, 0x8);
    At<u32>((void*)r0, 0x24) = v4;
    u64 r1 = Fn_AllocGameMemory(0xA8, 0x1, 0x6, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017D99A0;
    At<void*>((void*)r1, 0x8) = G_71017D9908;
    Fn_memcpy((u8*)r1 + 0x10, (u8*)a3 + 0x8, 0x81);
    At<void*>((void*)r1, 0x98) = (u8*)r0 + 0x10;
    At<u64>((void*)r1, 0xA0) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r1;
    At<u8>(frame, 0x0) = 0x1;
    u64 r3 = Fn_AllocGameMemory(0x78, 0x1, 0x6, 0x0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 t8 = (u32)((u32)a1 & 0x1u);
    Fn_71001C0968(r3, self, (frame + 0x0), (u64)t8);
    At<void*>((void*)r3, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x58) = r0;
    At<void*>((void*)r3, 0x0) = (G_7101784038 + 0x10);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u16>((void*)r3, 0x60) = (u16)(u32)a2;
    ReleaseRefCold((void*)r0);
    At<void*>((void*)r3, 0x0) = G_71017D9948;
    u64 v7 = At<u64>((void*)r0, 0x1C);
    f32 v8 = At<f32>((void*)r0, 0x28);
    u32 v9 = At<u32>((void*)r0, 0x24);
    At<u8>((void*)r3, 0x74) = 0x0;
    At<u64>((void*)r3, 0x64) = v7;
    u32 v10 = (u32)At<u8>(frame, 0x0);
    At<u32>((void*)r3, 0x6C) = v9;
    At<f32>((void*)r3, 0x70) = v8;
    if (v10 != 0) {
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        if (!(v11 == 0)) {  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            ((void (*)(u64, f32))v13)(v11, v8);  // warm 1
        }
    }
    ReleaseRefCold((void*)r0);
    return r3;
}
