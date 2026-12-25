// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B18B8[] __asm__("g_71017B18B8");
u64 Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");

struct ObjBA3F30 {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x6];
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

u64 InitBA3F30(ObjBA3F30* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, f32 f0);

// 0x7100BA3F30
u64 InitBA3F30(ObjBA3F30* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, f32 f0) {
    self->mUnk08 = 0x0;
    self->mUnk00 = G_71017B18B8;
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk10 = v0;
    u32 v1 = At<u32>(a1, 0x4);
    self->mUnk14 = v1;
    u64 v2 = At<u64>(a1, 0x8);
    self->mUnk18 = v2;
    At<u64>(a1, 0x0) = 0x0;
    At<u64>(a1, 0x8) = 0x0;
    u32 v3 = At<u32>(a2, 0x0);
    self->mUnk20 = v3;
    u32 v4 = At<u32>(a2, 0x4);
    self->mUnk24 = v4;
    u64 v5 = At<u64>(a2, 0x8);
    self->mUnk28 = v5;
    At<u64>(a2, 0x0) = 0x0;
    At<u64>(a2, 0x8) = 0x0;
    u32 v6 = At<u32>(a3, 0x0);
    self->mUnk30 = v6;
    u32 v7 = At<u32>(a3, 0x4);
    self->mUnk34 = v7;
    u64 v8 = At<u64>(a3, 0x8);
    self->mUnk38 = v8;
    At<u64>(a3, 0x0) = 0x0;
    At<u64>(a3, 0x8) = 0x0;
    u32 v9 = At<u32>(a4, 0x0);
    self->mUnk40 = v9;
    u32 v10 = At<u32>(a4, 0x4);
    self->mUnk44 = v10;
    u64 v11 = At<u64>(a4, 0x8);
    self->mUnk48 = v11;
    At<u64>(a4, 0x0) = 0x0;
    At<u64>(a4, 0x8) = 0x0;
    u32 v12 = At<u32>(a5, 0x0);
    self->mUnk50 = v12;
    u32 v13 = At<u32>(a5, 0x4);
    self->mUnk54 = v13;
    u64 v14 = At<u64>(a5, 0x8);
    self->mUnk58 = v14;
    At<u64>(a5, 0x0) = 0x0;
    At<u64>(a5, 0x8) = 0x0;
    u32 v15 = At<u32>(a6, 0x0);
    self->mUnk60 = v15;
    u64 v16 = (u64)(s32)self->mUnk10;
    u64 m3;
    if ((u32)v16 == 0) {
        m3 = (u64)(u64)self;
    } else {
        u64 v17 = self->mUnk18;
        u64 t0 = (u64)(v16 + (v16 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m1;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)v17 + 0x8;
        u64 l3 = t1;
        for (;;) {
            u32 v18 = (u32)At<u8>((void*)l2, 0x0);
            u64 m0;
            if (v18 != 0) {
                m0 = l1;
            } else {
                u64 v19 = At<u64>((void*)l2, -0x8);
                u64 r0 = Fn_AcquireAsset(v19);
                At<u8>((void*)l2, 0x0) = 0x1;
                m0 = r0;
            }
            u64 t2 = (u64)(l3 - 0x18ull);
            if (l3 != 0x18ull) {
                u64 nl1 = m0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                u64 nl3 = t2;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m1 = m0;
                break;
            }
        }
        m3 = m1;
    }
    u64 v20 = (u64)(s32)self->mUnk20;
    u64 m7;
    if ((u32)v20 == 0) {
        m7 = m3;
    } else {
        u64 v21 = self->mUnk28;
        u64 t3 = (u64)(v20 + (v20 << 1));
        u64 t4 = (u64)(t3 << 3);
        u64 m5;
        u64 l4 = m3;
        u64 l5 = (u64)(u64)(u8*)v21 + 0x8;
        u64 l6 = t4;
        for (;;) {
            u32 v22 = (u32)At<u8>((void*)l5, 0x0);
            u64 m4;
            if (v22 != 0) {
                m4 = l4;
            } else {
                u64 v23 = At<u64>((void*)l5, -0x8);
                u64 r1 = Fn_AcquireAsset(v23);
                At<u8>((void*)l5, 0x0) = 0x1;
                m4 = r1;
            }
            u64 t5 = (u64)(l6 - 0x18ull);
            if (l6 != 0x18ull) {
                u64 nl4 = m4;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x18;
                u64 nl6 = t5;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m5 = m4;
                break;
            }
        }
        m7 = m5;
    }
    return m7;
}
