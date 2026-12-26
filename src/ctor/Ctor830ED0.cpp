// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100480868(void*) __asm__("Fn_7100480868");
void Fn_71008310AC(void*, u64, f32) __asm__("Fn_71008310AC");
void AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void CachedAssetRef_HasData(u64) __asm__("_ZN14CachedAssetRef7HasDataEv");

struct Obj830ED0 {
    u8 mPad00[0x1E0];
    u64 mUnk1E0;  // 0x1E0
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0x7];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mUnk200;  // 0x200
    u8 mPad201[0x7];
    u64 mUnk208;  // 0x208
    u32 mUnk210;  // 0x210
    u8 mPad214[0x14];
    u32 mUnk228;  // 0x228
    u32 mUnk22C;  // 0x22C
    u64 mUnk230;  // 0x230
    f32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    u32 mUnk240;  // 0x240
    u32 mUnk244;  // 0x244
    u64 mUnk248;  // 0x248
};

void Init830ED0(f32 f0, Obj830ED0* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f1, u8* a5);

// 0x7100830ED0
void Init830ED0(f32 f0, Obj830ED0* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f1, u8* a5) {
    Fn_71008310AC(self, a1, f0);
    u64 v0 = At<u64>(a2, 0);
    At<u64>(a2, 0) = 0;
    self->mUnk1E0 = v0;
    u32 v1 = At<u8>(a2, 0x8);
    At<u8>(a2, 0x8) = 0;
    self->mUnk1E8 = (u8)v1;
    u64 v2 = At<u64>(a2, 0x10);
    At<u64>(a2, 0x10) = 0;
    self->mUnk1F0 = v2;
    u64 v3 = At<u64>(a3, 0);
    At<u64>(a3, 0) = 0;
    self->mUnk1F8 = v3;
    u32 v4 = At<u8>(a3, 0x8);
    At<u8>(a3, 0x8) = 0;
    self->mUnk200 = (u8)v4;
    u64 v5 = At<u64>(a3, 0x10);
    At<u64>(a3, 0x10) = 0;
    self->mUnk210 = 0;
    self->mUnk208 = v5;
    At<u64>(self, 0x214) = FloatPair(1.0f, 1.0f);
    At<u64>(self, 0x21C) = FloatPair(1.0f, 1.0f);
    self->mUnk228 = At<u32>(a4, 0);
    self->mUnk22C = At<u32>(a4, 0x4);
    self->mUnk230 = At<u64>(a4, 0x8);
    At<u64>(a4, 0) = 0;
    At<u64>(a4, 0x8) = 0;
    self->mUnk238 = f1;
    self->mUnk240 = At<u32>(a5, 0);
    self->mUnk244 = At<u32>(a5, 0x4);
    self->mUnk248 = At<u64>(a5, 0x8);
    At<u64>(a5, 0) = 0;
    At<u64>(a5, 0x8) = 0;
    if (self->mUnk1E8 == 0) {
        AcquireAsset(self->mUnk1E0);
        self->mUnk1E8 = 1;
    }
    Fn_7100480868((u8*)self + 0x1E0);
    if (self->mUnk200 == 0) {
        AcquireAsset(self->mUnk1F8);
        self->mUnk200 = 1;
    }
    CachedAssetRef_HasData((u64)self + 0x1F8);
    u64 v16 = (u64)(s32)self->mUnk228;
    if ((u32)v16 != 0) {
        u64 l0 = self->mUnk230;
        u64 l1 = (v16 + (v16 << 1)) << 3;
        for (;;) {
            if (At<u8>(l0, 0x8) == 0) {
                AcquireAsset(At<u64>(l0, 0));
                At<u8>(l0, 0x8) = 1;
            }
            if (At<u64>(l0, 0x10) == 0) {
                u8* t2 = (u8*)__atomic_load_n(&At<u64>(At<u8*>(l0, 0), 0x38), __ATOMIC_ACQUIRE);
                if (t2 != 0) {
                    if (At<u64>(t2, 0) != 0) {
                        u8* r6 = (u8*)AssetRef_Get(l0);
                        At<u64>(l0, 0x10) = At<u64>(r6, 0x8);
                    }
                }
            }
            u64 t3 = l1 - 0x18ull;
            if (l1 == 0x18ull) {
                break;
            }
            l0 = (u64)l0 + 0x18;
            l1 = t3;
        }
    }
    u64 v24 = (u64)(s32)self->mUnk240;
    if ((u32)v24 != 0) {
        u64 l2 = self->mUnk248;
        u64 l3 = (v24 + (v24 << 1)) << 3;
        for (;;) {
            if (At<u8>(l2, 0x8) == 0) {
                AcquireAsset(At<u64>(l2, 0));
                At<u8>(l2, 0x8) = 1;
            }
            CachedAssetRef_HasData(l2);
            u64 t6 = l3 - 0x18ull;
            if (l3 == 0x18ull) {
                break;
            }
            l2 = (u64)l2 + 0x18;
            l3 = t6;
        }
    }
}
