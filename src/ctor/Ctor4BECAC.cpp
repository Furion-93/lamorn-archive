// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C456C[] __asm__("g_71013C456C") __attribute__((aligned(4)));
extern u8 G_71013D0BA0[] __asm__("g_71013D0BA0");
extern u8 G_71013D0BA8[] __asm__("g_71013D0BA8");
extern u8 G_71017CBC28[] __asm__("g_71017CBC28");
extern u8 G_71017CBC48[] __asm__("g_71017CBC48");
extern u8 G_71017CBC88[] __asm__("g_71017CBC88");
extern u8 G_71017CBCB8[] __asm__("g_71017CBCB8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
extern u8 G_7101823C00[] __asm__("g_7101823C00") __attribute__((aligned(8)));
extern u8 G_7101823C08[] __asm__("g_7101823C08") __attribute__((aligned(8)));
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_Init4BEFC4(u64, void*, void*, void*, void*, u64, void*, u64) __asm__("_Z9ConstructP11SkinnedNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartPK15SkinnedNodeDescPKS1_I16SkinnedNodeStateEPK5Mtx34PK8AssetRefb");
void Fn_TripleVectors_C1ERKS_(void*, void*) __asm__("_ZN13TripleVectorsC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4BECAC {
    u8 mData[1];
};

u64 Init4BECAC(Obj4BECAC* self, u8* a1, u64 a2, u32 a3);

// 0x71004BECAC
u64 Init4BECAC(Obj4BECAC* self, u8* a1, u64 a2, u32 a3) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x80];
    At<u64>(loc8, 0x0) = a2;
    u64 r0 = Fn__ZnwmPKcPv(0x170, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017CBC88;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_memcpy((u8*)r0 + 0x18, G_71013C0168, 0x30);
    u64 v0 = At<u64>(G_7101823C08, 0);
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x50) = 0x0;
    At<u8>((void*)r0, 0x52) = 0x0;
    At<u32>((void*)r0, 0xC8) = 0x0;
    At<u64>((void*)r0, 0xD0) = 0x0;
    At<u64>((void*)r0, 0xD8) = 0x0;
    At<void*>((void*)r0, 0x10) = (u8*)v0 + 0x10;
    At<u64>((void*)r0, 0x54) = 0x400000000;
    u64 v1 = At<u64>(G_71013C456C, 0x10);
    u64 v2 = At<u64>(G_71013C456C, 0x18);
    At<u64>((void*)r0, 0x5C) = v1;
    u64 v3 = At<u64>(G_71013C456C, 0);
    u64 v4 = At<u64>(G_71013C456C, 0x8);
    At<u64>((void*)r0, 0x64) = v2;
    At<u64>((void*)r0, 0x6C) = v3;
    At<u64>((void*)r0, 0x74) = v4;
    At<u64>((void*)r0, 0x7C) = v1;
    At<u64>((void*)r0, 0x84) = v2;
    At<u64>((void*)r0, 0x94) = v4;
    At<u64>((void*)r0, 0x8C) = v3;
    At<u64>((void*)r0, 0xE0) = 0x0;
    At<u64>((void*)r0, 0xE8) = 0x0;
    At<u64>((void*)r0, 0xF0) = 0x0;
    At<u64>((void*)r0, 0xF8) = 0x0;
    At<u64>((void*)r0, 0x100) = 0x0;
    At<u64>((void*)r0, 0x108) = 0x0;
    At<u64>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    u64 v5 = At<u64>(G_7101823C00, 0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u32 v7 = At<u32>((void*)v5, 0x8);
    At<u64>((void*)r0, 0x110) = v6;
    At<u32>((void*)r0, 0x118) = v7;
    u64 v8 = At<u64>(G_7101822E08, 0);
    At<u8>((void*)r0, 0x11C) = 0xFF;
    At<u64>((void*)r0, 0x120) = 0x0;
    At<u64>((void*)r0, 0x128) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r0, 0x130) = 0x0;
    u64 v9 = At<u64>(G_71013D0BA0, 0);
    u64 v10 = At<u64>(G_71013D0BA8, 0);
    At<void*>((void*)r0, 0x10) = G_71017CBC28;
    At<u64>((void*)r0, 0x14C) = v9;
    At<u64>((void*)r0, 0x154) = v10;
    At<u64>((void*)r0, 0x134) = 0x0;
    At<u64>((void*)r0, 0x13C) = 0x0;
    At<u64>((void*)r0, 0x141) = 0x0;
    At<u64>((void*)r0, 0x15C) = v9;
    At<u64>((void*)r0, 0x164) = v10;
    u64 r2 = Fn_AllocGameMemory(0xA8, 0x1, 0x6, 0x0);
    u64 v11 = At<u64>(G_7101823BD8, 0);
    At<void*>((void*)r2, 0x0) = G_71017CBCB8;
    At<void*>((void*)r2, 0x8) = (u8*)v11 + 0x10;
    u64 v12 = At<u64>(a1, 0x8);
    u64 v13 = At<u64>(a1, 0x10);
    u64 v14 = At<u64>(a1, 0x18);
    At<u64>((void*)r2, 0x20) = v14;
    At<u64>((void*)r2, 0x10) = v12;
    At<u64>((void*)r2, 0x18) = v13;
    Fn_AssetRef_C1ERKS_((u8*)r2 + 0x28, (u8*)a1 + 0x20);
    u64 v15 = At<u64>(a1, 0x30);
    u64 v16 = At<u64>(a1, 0x38);
    u64 v17 = At<u64>(a1, 0x40);
    At<u64>((void*)r2, 0x38) = v15;
    At<u64>((void*)r2, 0x40) = v16;
    At<u64>((void*)r2, 0x48) = v17;
    Fn_TripleVectors_C1ERKS_((u8*)r2 + 0x50, (u8*)a1 + 0x48);
    u64 v18 = At<u64>(a1, 0x78);
    u64 v19 = At<u64>(a1, 0x80);
    u32 v20 = At<u32>(a1, 0x87);
    At<void*>((void*)r2, 0x98) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0xA0) = r0;
    At<u32>((void*)r2, 0x8F) = v20;
    At<u64>((void*)r2, 0x80) = v18;
    At<u64>((void*)r2, 0x88) = v19;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc10, 0x8) = r2;
    At<u8>(loc10, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0x1C8, 0x1, 0x6, 0x0);
    At<void*>(loc10, 0x10) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x18) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v21 = At<u64>(loc8, 0x0);
    u32 t12 = (u32)((u32)a3 & 0x1u);
    Fn_Init4BEFC4(r5, self, (loc10 + 0x0), a1, (loc10 + 0x10), v21, (u8*)a1 + 0x20, (u64)t12);
    u64 v22 = At<u64>(loc10, 0x18);
    u32 m7;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t14;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v23 = At<u64>(loc10, 0x18);  // cold
        u64 v24 = At<u64>((void*)v23, 0x0);  // cold
        u64 v25 = At<u64>((void*)v24, 0x8);  // cold
        ((void (*)(u64))v25)(v23);  // cold
    }
    At<u8>((void*)r5, 0x188) = 0x0;
    At<void*>((void*)r5, 0x0) = G_71017CBC48;
    At<u8>((void*)r5, 0x1C4) = 0x0;
    At<u64>((void*)r5, 0x18C) = 0x0;
    At<u64>((void*)r5, 0x194) = 0x0;
    At<u64>((void*)r5, 0x199) = 0x0;
    At<u64>((void*)r5, 0x1A4) = v9;
    At<u64>((void*)r5, 0x1AC) = v10;
    At<u64>((void*)r5, 0x1B4) = v9;
    At<u64>((void*)r5, 0x1BC) = v10;
    u32 v26 = (u32)At<u8>(loc10, 0x0);
    if (v26 != 0) {
        u64 v27 = At<u64>(loc10, 0x8);  // cold
        if (!(v27 == 0)) {  // cold
            u64 v28 = At<u64>((void*)v27, 0x0);  // cold
            u64 v29 = At<u64>((void*)v28, 0x8);  // cold
            ((void (*)(u64))v29)(v27);  // cold
        }
    }
    u32 m26;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m26 = t18;
    if ((s32)m26 <= (s32)0x0u) {
        u64 v30 = At<u64>((void*)r0, 0x0);  // cold
        u64 v31 = At<u64>((void*)v30, 0x8);  // cold
        ((void (*)(u64))v31)(r0);  // cold
    }
    return r5;
}
