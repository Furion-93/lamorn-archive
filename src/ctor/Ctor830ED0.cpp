// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100480868(void*) __asm__("Fn_7100480868");
void Fn_71008310AC(void*, u64, f32) __asm__("Fn_71008310AC");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void Fn_CachedAssetRef_HasData(u64) __asm__("_ZN14CachedAssetRef7HasDataEv");

struct Obj830ED0 {
    u8 mPad0[0x1E0];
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
    u64 v0 = At<u64>(a2, 0x0);
    At<u64>(a2, 0x0) = 0x0;
    self->mUnk1E0 = v0;
    u32 v1 = (u32)At<u8>(a2, 0x8);
    At<u8>(a2, 0x8) = 0x0;
    self->mUnk1E8 = (u8)v1;
    u64 v2 = At<u64>(a2, 0x10);
    At<u64>(a2, 0x10) = 0x0;
    self->mUnk1F0 = v2;
    u64 v3 = At<u64>(a3, 0x0);
    At<u64>(a3, 0x0) = 0x0;
    self->mUnk1F8 = v3;
    u32 v4 = (u32)At<u8>(a3, 0x8);
    At<u8>(a3, 0x8) = 0x0;
    self->mUnk200 = (u8)v4;
    u64 v5 = At<u64>(a3, 0x10);
    At<u64>(a3, 0x10) = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk208 = v5;
    At<u64>(self, 0x214) = 0x3F8000003F800000;
    At<u64>(self, 0x21C) = 0x3F8000003F800000;
    u32 v6 = At<u32>(a4, 0x0);
    self->mUnk228 = v6;
    u32 v7 = At<u32>(a4, 0x4);
    self->mUnk22C = v7;
    u64 v8 = At<u64>(a4, 0x8);
    self->mUnk230 = v8;
    At<u64>(a4, 0x0) = 0x0;
    At<u64>(a4, 0x8) = 0x0;
    self->mUnk238 = f1;
    u32 v9 = At<u32>(a5, 0x0);
    self->mUnk240 = v9;
    u32 v10 = At<u32>(a5, 0x4);
    self->mUnk244 = v10;
    u64 v11 = At<u64>(a5, 0x8);
    self->mUnk248 = v11;
    At<u64>(a5, 0x0) = 0x0;
    At<u64>(a5, 0x8) = 0x0;
    u32 v12 = (u32)self->mUnk1E8;
    if (!(v12 != 0)) {
        u64 v13 = self->mUnk1E0;
        Fn_AcquireAsset(v13);
        self->mUnk1E8 = 0x1;
    }
    Fn_7100480868((u8*)self + 0x1E0);
    u32 v14 = (u32)self->mUnk200;
    if (!(v14 != 0)) {
        u64 v15 = self->mUnk1F8;
        Fn_AcquireAsset(v15);
        self->mUnk200 = 0x1;
    }
    Fn_CachedAssetRef_HasData((u64)(u64)(u8*)self + 0x1F8);
    u64 v16 = (u64)(s32)self->mUnk228;
    if (!((u32)v16 == 0)) {
        u64 v17 = self->mUnk230;
        u64 t0 = (u64)(v16 + (v16 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 l0 = v17;
        u64 l1 = t1;
        for (;;) {
            u32 v18 = (u32)At<u8>((void*)l0, 0x8);
            if (!(v18 != 0)) {
                u64 v19 = At<u64>((void*)l0, 0x0);
                Fn_AcquireAsset(v19);
                At<u8>((void*)l0, 0x8) = 0x1;
            }
            u64 v20 = At<u64>((void*)l0, 0x10);
            if (v20 == 0) {
                u64 v21 = At<u64>((void*)l0, 0x0);
                u64 t2 = __atomic_load_n((u64*)((u8*)v21 + 0x38), __ATOMIC_ACQUIRE);
                if (!(t2 == 0)) {
                    u64 v22 = At<u64>((void*)t2, 0x0);
                    if (!(v22 == 0)) {
                        u64 r6 = Fn_AssetRef_Get(l0);
                        u64 v23 = At<u64>((void*)r6, 0x8);
                        At<u64>((void*)l0, 0x10) = v23;
                    }
                }
            }
            u64 t3 = (u64)(l1 - 0x18ull);
            if (l1 != 0x18ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                u64 nl1 = t3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v24 = (u64)(s32)self->mUnk240;
    if (!((u32)v24 == 0)) {
        u64 v25 = self->mUnk248;
        u64 t4 = (u64)(v24 + (v24 << 1));
        u64 t5 = (u64)(t4 << 3);
        u64 l2 = v25;
        u64 l3 = t5;
        for (;;) {
            u32 v26 = (u32)At<u8>((void*)l2, 0x8);
            if (!(v26 != 0)) {
                u64 v27 = At<u64>((void*)l2, 0x0);
                Fn_AcquireAsset(v27);
                At<u8>((void*)l2, 0x8) = 0x1;
            }
            Fn_CachedAssetRef_HasData(l2);
            u64 t6 = (u64)(l3 - 0x18ull);
            if (l3 != 0x18ull) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                u64 nl3 = t6;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
