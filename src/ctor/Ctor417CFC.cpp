// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kZero3[] __asm__("g_71013BFAC4");
extern u8 Vtable_71017BF428[] __asm__("g_71017BF428");
extern u8 Vtable_71017BF490[] __asm__("g_71017BF490");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 kIdentityPlace[] __asm__("g_71018745F0");
extern u64 G_7101874D48 __asm__("g_7101874D48");
extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj417CFC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_417CFC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_417CFC {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100417CFC(Obj417CFC* self, Arg1_417CFC* a1, Arg2_417CFC* a2, u64 a3, u64 a4, u64 a5, u32 a6,
                  f32 f0) __asm__("Fn_7100417CFC");

// 0x7100417CFC
u64 Fn_7100417CFC(Obj417CFC* self, Arg1_417CFC* a1, Arg2_417CFC* a2, u64 a3, u64 a4, u64 a5, u32 a6, f32 f0) {
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    u64 m22;
    if (v0 != 0) {
        goto tail0;
    }
    {
        if (self->mUnk08 != 0) {
            goto tail0;
        }
        m22 = 0;
        goto tail1;
    }
    tail0:;
    {
        u64 v2 = G_7101874D48;
        u64 r0 = ((u64 (*)(u64, void*))(At<u64>(At<u8*>((void*)v2, 0), 0x40)))(v2, self);
        u64 v5 = self->mUnk00;
        u64 v6 = self->mUnk08;
        At<u32>(loc30, 0) = (u32)r0;
        At<u64>(loc30, 0x28) = 0;
        At<u64>(loc30, 0x4) = v5;
        At<u64>(loc30, 0xC) = v6;
        u64 v7 = a1->mUnk00;
        u64 v8 = a1->mUnk08;
        At<u64>(loc30, 0x14) = v7;
        At<u64>(loc30, 0x1C) = v8;
        u64 v9 = G_7101874E00;
        u64 v11 = (u64)VtableEntry(v9, 0x20);
        new ((loc20 + 0)) Result(((Result (*)(u64, void*))v11)(v9, (loc30 + 0)));
        u64 v12 = At<u64>(loc20, 0);
        At<u8>(loc8, 0x10) = 1;
        u32 v13 = (u32)At<u8>(loc20, 0x8);
        At<u64>(loc20, 0) = 0;
        At<u8>(loc20, 0x8) = 0;
        At<u64>(loc8, 0) = v12;
        At<u8>(loc8, 0x8) = (u8)v13;
        Fn_7100019F00((loc20 + 0));
        AssetRef_Lock((loc8 + 0));
        u64 r4 = AllocGameMemory(0x150, 1, 0xF, 0);
        ConstructAssetRef((loc30 + 0), (loc8 + 0));
        u8* r6 = (u8*)AssetRef_Get((loc30 + 0));
        At<u64>(loc30, 0x10) = At<u64>(r6, 0x8);
        At<void*>((void*)r4, 0) = Vtable_71017BF428;
        At<u64>((void*)r4, 0x8) = 0;
        At<void*>((void*)r4, 0x10) = kEmptyOwner;
        __atomic_add_fetch((u32*)((kEmptyOwner + 0x8)), 1, __ATOMIC_ACQ_REL);
        At<u64>((void*)r4, 0x18) = 0;
        At<u32>((void*)r4, 0x40) = 1;
        At<u32>((void*)r4, 0x50) = 0x1010100;
        u32 v15 = (u32)At<u16>((void*)r4, 0x54);
        At<u64>((void*)r4, 0x30) = 0;
        At<u64>((void*)r4, 0x38) = 0;
        u32 t4 = (u32)(v15 & 0xFC00u);
        At<u64>((void*)r4, 0x20) = 0;
        At<u64>((void*)r4, 0x28) = 0;
        u32 t5 = (u32)(t4 | 0xB0u);
        At<u64>((void*)r4, 0x48) = 0;
        At<u16>((void*)r4, 0x54) = (u16)t5;
        At<u64>((void*)r4, 0x58) = a2->mUnk00;
        RawMemcpy((u8*)r4 + 0x60, kIdentityPlace, 0x28);
        At<u8>((void*)r4, 0x104) = (u8)(u32)a4;
        At<u64>((void*)r4, 0x94) = 0xFFFF000000000000;
        At<u16>((void*)r4, 0x9C) = 0xFFFF;
        u64 v17 = At<u64>(kZero3, 0);
        u32 v18 = At<u32>(kZero3, 0x8);
        At<u8>((void*)r4, 0xB8) = 0;
        At<u8>((void*)r4, 0xC8) = 0;
        At<u8>((void*)r4, 0xD8) = 0;
        At<u8>((void*)r4, 0xE8) = 0;
        At<u64>((void*)r4, 0xF0) = 0;
        At<f32>((void*)r4, 0xFC) = f0;
        At<u32>((void*)r4, 0xA8) = v18;
        At<u64>((void*)r4, 0xA0) = v17;
        At<u32>((void*)r4, 0xF8) = FloatBits(1.0f);
        At<u32>((void*)r4, 0x100) = 0;
        At<u64>((void*)r4, 0x108) = FloatPair(1.0f, 1.0f);
        At<u64>((void*)r4, 0x110) = FloatPair(1.0f, 1.0f);
        ConstructAssetRef((u8*)r4 + 0x118, (loc30 + 0));
        At<u64>((void*)r4, 0x128) = At<u64>(loc30, 0x10);
        AssetRef_Lock((u8*)r4 + 0x118);
        At<u64>((void*)r4, 0x138) = a3;
        At<u32>((void*)r4, 0x130) = 0xFFFFFFFF;
        At<u8>((void*)r4, 0x140) = (u8)(u32)a5;
        At<u8>((void*)r4, 0x141) = (u8)(u32)a6;
        At<u64>((void*)r4, 0x148) = 0;
        Fn_7100019F00((loc30 + 0));
        At<void*>((void*)r4, 0) = Vtable_71017BF490;
        if (((u32)At<u8>(loc8, 0x10)) != 0) {
            Fn_7100019F00((loc8 + 0));
        }
        m22 = r4;
    }
    tail1:;
    return m22;
}
