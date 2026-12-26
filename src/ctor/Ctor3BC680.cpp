// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101776518[] __asm__("g_7101776518");
extern ENGINE_API u8 G_7101776658[] __asm__("g_7101776658");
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

u64 Init3BC680(Obj3BC680* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, u8 a8, u32 a9);

// 0x71003BC680
u64 Init3BC680(Obj3BC680* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, u8 a8, u32 a9) {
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
    self->mUnk68 = G_7101776518 + 0x10;
    u64 v11 = At<u64>(a2, 0x18);
    u64 v12 = At<u64>(a2, 0x8);
    self->mUnk78 = At<u64>(a2, 0x10);
    self->mUnk80 = v11;
    self->mUnk68 = G_7101776658 + 0x10;
    self->mUnk70 = v12;
    self->mUnk88 = At<u32>(a4, 0);
    self->mUnk8C = At<u32>(a4, 0x4);
    self->mUnk90 = At<u64>(a4, 0x8);
    At<u64>(a4, 0) = 0;
    At<u64>(a4, 0x8) = 0;
    u32 v17 = At<u8>(a3, 0x10);
    u64 m24;
    if (v17 == 0) {
        m24 = (u64)self;
    } else {
        ConstructAssetRef(loc8, a3);
        u32 v18 = self->mUnk20;
        At<u64>(loc8, 0x10) = 0;
        u64 m7;
        if (v18 != 0) {
            Fn_AssetRef_aSERKS_((u8*)self + 0x8, loc8);  // cold
            m7 = At<u64>(loc8, 0x10);  // cold
        } else {
            u64 v20 = At<u64>(loc8, 0);
            At<u64>(loc8, 0) = 0;
            u32 v21 = At<u8>(loc8, 0x8);
            At<u8>(loc8, 0x8) = 0;
            self->mUnk08 = v20;
            self->mUnk10 = (u8)v21;
            self->mUnk20 = 1;
            m7 = 0;
        }
        At<u64>(loc8, 0x10) = 0;
        self->mUnk18 = m7;
        u64 r2 = Fn_7100019F00(loc8);
        u32 v22 = self->mUnk10;
        u64 m13;
        if (v22 != 0) {
            m13 = r2;
        } else {
            u64 r3 = AcquireAsset(self->mUnk08);
            self->mUnk10 = 1;
            m13 = r3;
        }
        m24 = m13;
    }
    return m24;
}
