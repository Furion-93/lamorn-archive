// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101776518[] __asm__("g_7101776518");
extern u8 G_7101776658[] __asm__("g_7101776658");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");

struct Obj3BC680 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
    u8 mUnk2A;  // 0x2A
    u8 mUnk2B;  // 0x2B
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    void* mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
};

void Init3BC680(Obj3BC680* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, u8 a8, u32 a9);

// 0x71003BC680
void Init3BC680(Obj3BC680* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, u8 a8, u32 a9) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0);
    At<u64>(a1, 0) = 0;
    self->mUnk20 = 0;
    self->mUnk28 = (u8)(u32)a6;
    self->mUnk29 = (u8)(u32)a7;
    self->mUnk2B = 0;
    self->mUnk00 = v0;
    self->mUnk2A = (u8)(u32)(u8)(u64)a8;
    self->mUnk2C = (u32)(u64)a9;
    self->mUnk30 = At<u32>(a5, 0);
    self->mUnk34 = At<u32>(a5, 0x4);
    self->mUnk38 = At<u64>(a5, 0x8);
    u32 v4 = At<u32>(a5, 0x10);
    At<u64>(a5, 0) = 0;
    At<u64>(a5, 0x8) = 0;
    self->mUnk40 = v4;
    self->mUnk44 = At<u32>(a5, 0x14);
    self->mUnk48 = At<u64>(a5, 0x18);
    At<u64>(a5, 0x10) = 0;
    At<u64>(a5, 0x18) = 0;
    self->mUnk50 = At<u32>(a5, 0x20);
    self->mUnk54 = At<u32>(a5, 0x24);
    self->mUnk58 = At<u64>(a5, 0x28);
    At<u64>(a5, 0x20) = 0;
    At<u64>(a5, 0x28) = 0;
    self->mUnk60 = At<u32>(a5, 0x30);
    self->mUnk68 = G_7101776518 + 0x10;  // the base class
    u64 first = At<u64>(a2, 0x8);
    u64 second = At<u64>(a2, 0x10);
    u64 third = At<u64>(a2, 0x18);
    self->mUnk70 = first;
    self->mUnk78 = second;
    self->mUnk80 = third;
    self->mUnk68 = G_7101776658 + 0x10;
    self->mUnk88 = At<u32>(a4, 0);
    self->mUnk8C = At<u32>(a4, 0x4);
    self->mUnk90 = At<u64>(a4, 0x8);
    At<u64>(a4, 0) = 0;
    At<u64>(a4, 0x8) = 0;
    u32 hasAsset = At<u8>(a3, 0x10);
    if (hasAsset) {
        ConstructAssetRef(loc8, a3);
        u32 hadAsset = self->mUnk20;
        At<u64>(loc8, 0x10) = 0;
        u64 extra;
        if (hadAsset != 0) {
            Fn_AssetRef_aSERKS_((u8*)self + 0x8, loc8);  // cold
            extra = At<u64>(loc8, 0x10);  // cold
        } else {
            u64 asset = At<u64>(loc8, 0);
            At<u64>(loc8, 0) = 0;
            u8 acquired = At<u8>(loc8, 0x8);
            At<u8>(loc8, 0x8) = 0;
            self->mUnk08 = asset;
            self->mUnk10 = acquired;
            self->mUnk20 = 1;
            extra = 0;
        }
        At<u64>(loc8, 0x10) = 0;
        self->mUnk18 = extra;
        Fn_7100019F00(loc8);
        if (self->mUnk10 == 0) {
            AcquireAsset(self->mUnk08);
            self->mUnk10 = 1;
        }
    }
}
