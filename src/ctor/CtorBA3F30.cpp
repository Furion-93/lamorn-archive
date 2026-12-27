// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B18B8[] __asm__("g_71017B18B8");
u64 AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");

struct ObjBA3F30 {
    void* mVtable;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x6];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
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
};

void InitBA3F30(ObjBA3F30* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, f32 f0);

// 0x7100BA3F30
[[gnu::cold]] void InitBA3F30(ObjBA3F30* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, f32 f0) {
    self->mUnk08 = 0;
    self->mVtable = Vtable_71017B18B8;
    self->mUnk10 = At<u32>(a1, 0);
    self->mUnk14 = At<u32>(a1, 0x4);
    self->mUnk18 = At<u64>(a1, 0x8);
    At<u64>(a1, 0) = 0;
    At<u64>(a1, 0x8) = 0;
    self->mUnk20 = At<u32>(a2, 0);
    self->mUnk24 = At<u32>(a2, 0x4);
    self->mUnk28 = At<u64>(a2, 0x8);
    At<u64>(a2, 0) = 0;
    At<u64>(a2, 0x8) = 0;
    self->mUnk30 = At<u32>(a3, 0);
    self->mUnk34 = At<u32>(a3, 0x4);
    self->mUnk38 = At<u64>(a3, 0x8);
    At<u64>(a3, 0) = 0;
    At<u64>(a3, 0x8) = 0;
    self->mUnk40 = At<u32>(a4, 0);
    self->mUnk44 = At<u32>(a4, 0x4);
    self->mUnk48 = At<u64>(a4, 0x8);
    At<u64>(a4, 0) = 0;
    At<u64>(a4, 0x8) = 0;
    self->mUnk50 = At<u32>(a5, 0);
    self->mUnk54 = At<u32>(a5, 0x4);
    self->mUnk58 = At<u64>(a5, 0x8);
    At<u64>(a5, 0) = 0;
    At<u64>(a5, 0x8) = 0;
    self->mUnk60 = At<u32>(a6, 0);
    u64 v16 = (u64)(s32)self->mUnk10;
    u64 m3;
    if (!((u32)v16 == 0)) {
        u8* v17 = (u8*)self->mUnk18;
        u64 t0 = (u64)(v16 + (v16 << 1));
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)v17 + 0x8;
        u64 l3 = t0 << 3;
        for (; l3 != 0; l3 -= 0x18) {
            asm("" : "+r"(l3));
            u32 v18 = (u32)At<u8>((void*)l2, 0);
            u64 m0;
            if (v18 != 0) {
                m0 = l1;
            } else {
                u64 r0 = AcquireAsset(At<u64>((void*)l2, -8));
                At<u8>((void*)l2, 0) = 1;
                m0 = r0;
            }
            l1 = m0;
            l2 = (u64)(u8*)l2 + 0x18;
        }
        m3 = l1;
    }
    u64 v20 = (u64)(s32)self->mUnk20;
    if (!((u32)v20 == 0)) {
        u8* v21 = (u8*)self->mUnk28;
        u64 t3 = (u64)(v20 + (v20 << 1));
        u64 l4 = m3;
        u64 l5 = (u64)v21 + 0x8;
        u64 l6 = t3 << 3;
        for (; l6 != 0; l6 -= 0x18) {
            asm("" : "+r"(l6));
            u32 v22 = (u32)At<u8>((void*)l5, 0);
            u64 m4;
            if (v22 != 0) {
                m4 = l4;
            } else {
                u64 r1 = AcquireAsset(At<u64>((void*)l5, -8));
                At<u8>((void*)l5, 0) = 1;
                m4 = r1;
            }
            l4 = m4;
            l5 = (u64)(u8*)l5 + 0x18;
        }
    }
}
