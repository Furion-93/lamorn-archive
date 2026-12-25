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
extern u8 G_71017CBFE8[] __asm__("g_71017CBFE8");
extern u8 G_71017CC008[] __asm__("g_71017CC008");
extern u8 G_71017CC038[] __asm__("g_71017CC038");
extern u8 G_71017CC068[] __asm__("g_71017CC068");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823B98[] __asm__("g_7101823B98") __attribute__((aligned(8)));
extern u8 G_7101823BA0[] __asm__("g_7101823BA0") __attribute__((aligned(8)));
extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
void Fn_7100362160(u64, void*, void*, void*, void*, u64, void*, u64) __asm__("_Z9ConstructP9ModelNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartPK13ModelNodeDescPKS1_I14ModelNodeStateEPK5Mtx34PK8AssetRefb") NOCAPTURE;
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_TripleVectors_C1ERKS_(void*, void*) __asm__("_ZN13TripleVectorsC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj361E58 {
    u8 mData[1];
};

u64 Fn_7100361E58(Obj361E58* self, u8* a1, u64 a2, u32 a3) __asm__("Fn_7100361E58");

// 0x7100361E58
u64 Fn_7100361E58(Obj361E58* self, u8* a1, u64 a2, u32 a3) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    At<u64>(loc8, 0x0) = a2;
    u64 r0 = Fn__ZnwmPKcPv(0x140, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017CC038;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_memcpy((u8*)r0 + 0x18, G_71013C0168, 0x30);
    At<u16>((void*)r0, 0x50) = 0x0;
    u64 v0 = At<u64>(G_7101823BA0, 0);
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x54) = 0x400000000;
    At<u8>((void*)r0, 0x52) = 0x0;
    At<void*>((void*)r0, 0x10) = (u8*)v0 + 0x10;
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
    Fn_memset((u8*)r0 + 0x9C, 0x0, 0x44);
    u64 v5 = At<u64>(G_7101823B98, 0);
    u64 v6 = At<u64>(G_7101822E08, 0);
    At<u64>((void*)r0, 0xF0) = 0x0;
    At<u64>((void*)r0, 0xF8) = v6;
    u64 v7 = At<u64>((void*)v5, 0x0);
    u32 v8 = At<u32>((void*)v5, 0x8);
    At<u64>((void*)r0, 0xE0) = v7;
    At<u32>((void*)r0, 0xE8) = v8;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r0, 0x100) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017CBFE8;
    At<u64>((void*)r0, 0x10C) = 0x0;
    u64 v9 = At<u64>(G_71013D0BA0, 0);
    u64 v10 = At<u64>(G_71013D0BA8, 0);
    At<u64>((void*)r0, 0x104) = 0x0;
    At<u64>((void*)r0, 0x11C) = v9;
    At<u64>((void*)r0, 0x124) = v10;
    At<u64>((void*)r0, 0x111) = 0x0;
    At<u64>((void*)r0, 0x12C) = v9;
    At<u64>((void*)r0, 0x134) = v10;
    u64 r3 = Fn_AllocGameMemory(0xA8, 0x1, 0x6, 0x0);
    u64 v11 = At<u64>(G_7101823BD8, 0);
    At<void*>((void*)r3, 0x0) = G_71017CC068;
    At<void*>((void*)r3, 0x8) = (u8*)v11 + 0x10;
    u64 v12 = At<u64>(a1, 0x8);
    u64 v13 = At<u64>(a1, 0x10);
    u64 v14 = At<u64>(a1, 0x18);
    At<u64>((void*)r3, 0x20) = v14;
    At<u64>((void*)r3, 0x10) = v12;
    At<u64>((void*)r3, 0x18) = v13;
    Fn_AssetRef_C1ERKS_((u8*)r3 + 0x28, (u8*)a1 + 0x20);
    u64 v15 = At<u64>(a1, 0x30);
    u64 v16 = At<u64>(a1, 0x38);
    u64 v17 = At<u64>(a1, 0x40);
    At<u64>((void*)r3, 0x38) = v15;
    At<u64>((void*)r3, 0x40) = v16;
    At<u64>((void*)r3, 0x48) = v17;
    Fn_TripleVectors_C1ERKS_((u8*)r3 + 0x50, (u8*)a1 + 0x48);
    u64 v18 = At<u64>(a1, 0x78);
    u64 v19 = At<u64>(a1, 0x80);
    u64 v20 = At<u64>(a1, 0x85);
    At<void*>((void*)r3, 0x98) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0xA0) = r0;
    At<u64>((void*)r3, 0x8D) = v20;
    At<u64>((void*)r3, 0x80) = v18;
    At<u64>((void*)r3, 0x88) = v19;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc10, 0x8) = r3;
    At<u8>(loc10, 0x0) = 0x1;
    u64 r6 = Fn_AllocGameMemory(0x198, 0x1, 0x6, 0x0);
    At<void*>(loc10, 0x10) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x18) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v21 = At<u64>(loc8, 0x0);
    u32 t12 = (u32)((u32)a3 & 0x1u);
    Fn_7100362160(r6, self, (loc10 + 0x0), a1, (loc10 + 0x10), v21, (u8*)a1 + 0x20, (u64)t12);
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
    At<u8>((void*)r6, 0x158) = 0x0;
    At<void*>((void*)r6, 0x0) = G_71017CC008;
    u32 v26 = (u32)At<u8>(loc10, 0x0);
    At<u64>((void*)r6, 0x15C) = 0x0;
    At<u64>((void*)r6, 0x164) = 0x0;
    At<u64>((void*)r6, 0x169) = 0x0;
    At<u64>((void*)r6, 0x174) = v9;
    At<u64>((void*)r6, 0x17C) = v10;
    At<u64>((void*)r6, 0x184) = v9;
    At<u64>((void*)r6, 0x18C) = v10;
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
    return r6;
}
