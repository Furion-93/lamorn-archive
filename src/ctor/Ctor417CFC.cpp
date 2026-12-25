// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71017BF428[] __asm__("g_71017BF428");
extern u8 G_71017BF490[] __asm__("g_71017BF490");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018745F0[] __asm__("g_71018745F0");
extern u64 G_7101874D48 __asm__("g_7101874D48");
extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj417CFC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100417CFC(Obj417CFC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u32 a6, f32 f0) __asm__("Fn_7100417CFC");

// 0x7100417CFC
u64 Fn_7100417CFC(Obj417CFC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u32 a6, f32 f0) {
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    u64 m22;
    if (!(v0 == 0)) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk08;
        if (v1 != 0) {
            goto tail0;
        }
        m22 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        u64 v2 = G_7101874D48;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x40);
        u64 r0 = ((u64 (*)(u64, void*))v4)(v2, self);
        u64 v5 = self->mUnk00;
        u64 v6 = self->mUnk08;
        At<u32>(loc30, 0x0) = (u32)r0;
        At<u64>(loc30, 0x28) = 0x0;
        At<u64>(loc30, 0x4) = v5;
        At<u64>(loc30, 0xC) = v6;
        u64 v7 = At<u64>(a1, 0x0);
        u64 v8 = At<u64>(a1, 0x8);
        At<u64>(loc30, 0x14) = v7;
        At<u64>(loc30, 0x1C) = v8;
        u64 v9 = G_7101874E00;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x20);
        new ((loc20 + 0x0)) Result(((Result (*)(u64, void*))v11)(v9, (loc30 + 0x0)));
        u64 v12 = At<u64>(loc20, 0x0);
        At<u8>(loc8, 0x10) = 0x1;
        u32 v13 = (u32)At<u8>(loc20, 0x8);
        At<u64>(loc20, 0x0) = 0x0;
        At<u8>(loc20, 0x8) = 0x0;
        At<u64>(loc8, 0x0) = v12;
        At<u8>(loc8, 0x8) = (u8)v13;
        Fn_7100019F00((loc20 + 0x0));
        Fn_AssetRef_Lock((loc8 + 0x0));
        u64 r4 = Fn_AllocGameMemory(0x150, 0x1, 0xF, 0x0);
        Fn_AssetRef_C1ERKS_((loc30 + 0x0), (loc8 + 0x0));
        u64 r6 = Fn_AssetRef_Get((loc30 + 0x0));
        u64 v14 = At<u64>((void*)r6, 0x8);
        At<u64>(loc30, 0x10) = v14;
        At<void*>((void*)r4, 0x0) = G_71017BF428;
        At<u64>((void*)r4, 0x8) = 0x0;
        At<void*>((void*)r4, 0x10) = G_7101825338;
        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)r4, 0x18) = 0x0;
        At<u32>((void*)r4, 0x40) = 0x1;
        At<u32>((void*)r4, 0x50) = 0x1010100;
        u32 v15 = (u32)At<u16>((void*)r4, 0x54);
        At<u64>((void*)r4, 0x30) = 0x0;
        At<u64>((void*)r4, 0x38) = 0x0;
        u32 t4 = (u32)(v15 & 0xFC00u);
        At<u64>((void*)r4, 0x20) = 0x0;
        At<u64>((void*)r4, 0x28) = 0x0;
        u32 t5 = (u32)(t4 | 0xB0u);
        At<u64>((void*)r4, 0x48) = 0x0;
        At<u16>((void*)r4, 0x54) = (u16)t5;
        u64 v16 = At<u64>(a2, 0x0);
        At<u64>((void*)r4, 0x58) = v16;
        Fn_memcpy((u8*)r4 + 0x60, G_71018745F0, 0x28);
        At<u8>((void*)r4, 0x104) = (u8)(u32)a4;
        At<u64>((void*)r4, 0x94) = 0xFFFF000000000000;
        At<u16>((void*)r4, 0x9C) = 0xFFFF;
        u64 v17 = At<u64>(G_71013BFAC4, 0);
        u32 v18 = At<u32>(G_71013BFAC4, 0x8);
        At<u8>((void*)r4, 0xB8) = 0x0;
        At<u8>((void*)r4, 0xC8) = 0x0;
        At<u8>((void*)r4, 0xD8) = 0x0;
        At<u8>((void*)r4, 0xE8) = 0x0;
        At<u64>((void*)r4, 0xF0) = 0x0;
        At<f32>((void*)r4, 0xFC) = f0;
        At<u32>((void*)r4, 0xA8) = v18;
        At<u64>((void*)r4, 0xA0) = v17;
        At<u32>((void*)r4, 0xF8) = 0x3F800000;
        At<u32>((void*)r4, 0x100) = 0x0;
        At<u64>((void*)r4, 0x108) = 0x3F8000003F800000;
        At<u64>((void*)r4, 0x110) = 0x3F8000003F800000;
        Fn_AssetRef_C1ERKS_((u8*)r4 + 0x118, (loc30 + 0x0));
        u64 v19 = At<u64>(loc30, 0x10);
        At<u64>((void*)r4, 0x128) = v19;
        Fn_AssetRef_Lock((u8*)r4 + 0x118);
        At<u64>((void*)r4, 0x138) = a3;
        At<u32>((void*)r4, 0x130) = 0xFFFFFFFF;
        At<u8>((void*)r4, 0x140) = (u8)(u32)a5;
        At<u8>((void*)r4, 0x141) = (u8)(u32)a6;
        At<u64>((void*)r4, 0x148) = 0x0;
        Fn_7100019F00((loc30 + 0x0));
        At<void*>((void*)r4, 0x0) = G_71017BF490;
        u32 v20 = (u32)At<u8>(loc8, 0x10);
        if (!(v20 == 0)) {
            Fn_7100019F00((loc8 + 0x0));
        }
        m22 = r4;
    }
    tail1:;
    return m22;
}
