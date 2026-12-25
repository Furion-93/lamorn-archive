// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101785188[] __asm__("g_7101785188");
extern u8 G_71017851A8[] __asm__("g_71017851A8");
extern u8 G_71017851D0[] __asm__("g_71017851D0");
extern u8 G_7101785200[] __asm__("g_7101785200");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
extern ENGINE_API u8 Got_7101823B70[];  // GOT entry 0x7101823B70
void Fn_71001C0968(u64, void*, void*, u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
void Fn_7100576D44(void*) __asm__("Fn_7100576D44");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj576B40 {
    u8 mData[1];
};

u64 Fn_7100576B40(Obj576B40* self, u32 a1, u32 a2, u8* a3) __asm__("Fn_7100576B40");

// 0x7100576B40
u64 Fn_7100576B40(Obj576B40* self, u32 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u8* early0 = (u8*)a3 + 0x8;
    u64 r0 = Fn__ZnwmPKcPv(0x150, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017851D0;
    At<void*>((void*)r0, 0x10) = G_7101785188;
    At<u32>((void*)r0, 0x18) = 0xFFFF;
    Fn_7100576D44((u8*)r0 + 0x20);
    u64 r2 = Fn_AllocGameMemory(0x60, 0x1, 0x6, 0x0);
    u64 v0 = (u64)Got_7101823B68;
    At<void*>((void*)r2, 0x0) = G_7101785200;
    At<void*>((void*)r2, 0x8) = (u8*)v0 + 0x10;
    u32 v1 = (u32)At<u8>(a3, 0x38);
    At<u8>((void*)r2, 0x40) = (u8)v1;
    u32 v2 = (u32)At<u8>(a3, 0x38);
    if (!(v2 == 0)) {
        Fn_memcpy((u8*)r2 + 0x10, early0, 0x30);
    }
    u64 v3 = At<u64>(a3, 0x40);
    At<u64>((void*)r2, 0x48) = v3;
    At<void*>((void*)r2, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x58) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0x0) = 0x1;
    u64 r4 = Fn_AllocGameMemory(0x198, 0x1, 0x6, 0x0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 t8 = (u32)((u32)a1 & 0x1u);
    Fn_71001C0968(r4, self, (frame + 0x0), (u64)t8);
    u64 v4 = (u64)Got_7101823B70;
    At<void*>((void*)r4, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r4, 0x58) = r0;
    At<void*>((void*)r4, 0x0) = (u8*)v4 + 0x10;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u16>((void*)r4, 0x60) = (u16)(u32)a2;
    u32 m8;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t14;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)r0, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(r0);  // cold
    }
    At<void*>((void*)r4, 0x0) = G_71017851A8;
    Fn_7100576D44((u8*)r4 + 0x68);
    u32 v7 = (u32)At<u8>(frame, 0x0);
    if (v7 != 0) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        if (!(v8 == 0)) {  // warm 1
            u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
            ((void (*)(u64))v10)(v8);  // warm 1
        }
    }
    u32 m28;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m28 = t18;
    if ((s32)m28 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)r0, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(r0);  // cold
    }
    return r4;
}
