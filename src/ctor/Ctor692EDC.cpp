// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101875258[] __asm__("g_7101875258");
u64 AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj692EDC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_7100692EDC(Obj692EDC* self) __asm__("Fn_7100692EDC");

// 0x7100692EDC
u64 Fn_7100692EDC(Obj692EDC* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk29;
    At<u16>(locC, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(self, locC, 2, 0);
        m6 = At<u16>(locC, 0);
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 t3 = (u64)(((u64)t2 & 0xFFFFFFFF) << 2);
    u64 r1 = AllocTagged(t3 + 0x10ull, 0, 1, 8, kAllocTag, G_710139F555);
    At<u16>(r1, 0) = (u16)t2;
    u64 v7 = At<u64>(G_7101875258, 0);
    u64 v8 = At<u64>(G_7101875258, 0x8);
    u64 m7;
    u64 l0 = (u64)self + 0x60;
    for (;;) {
        u64 v9 = At<u64>(l0, 0);
        u64 v10 = At<u64>(v9, 0x8);
        if (v10 == v7) {
            u64 v11 = At<u64>(v9, 0x10);
            if (v11 != v8) {
                l0 = (u64)v9 + 0x20;
                continue;
            } else {
                m7 = v9;
                break;
            }
        } else {
            l0 = (u64)v9 + 0x20;
            continue;
        }
    }
    u64 v12 = At<u64>(m7, 0x28);
    At<u16>(loc28, 0) = 0;
    u32 v13 = self->mUnk29;
    u32 m15;
    u64 m13;
    if (v13 == 0) {
        u64 r2 = CInputStream_Read(self, loc28, 2, 0);
        u32 v14 = At<u16>(loc28, 0);
        m15 = v14;
        m13 = r2;
    } else {
        u8* v15 = (u8*)self->mUnk20;
        u64 v16 = self->mUnk08;
        u8* t5 = (u8*)((u64)(v15) + v16);
        u32 v17 = At<u16>(t5, 0);
        At<void*>(self, 0x8) = (u8*)v16 + 0x2;
        u8* v18 = (u8*)self->mUnk30;
        At<void*>(self, 0x30) = v18 + 0x2;
        m15 = v17;
        m13 = r1;
    }
    u32 v19 = self->mUnk38;
    u32 v20 = At<u16>(v12, 0x6);
    u32 t7 = m15;
    if (!((v19 != 0)))  // cold
        t7 = (u32)((u32)((u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8))));  // cold
    u64 m16;
    if (v20 <= t7) {
        m16 = 0;
    } else {
        u64 v21 = (u64)(s32)At<u32>(v12, 0x8);
        u8* t9 = (u8*)((u64)&((f32*)(v12 + v21))[(u64)(u32)t7]);
        u64 v22 = (u64)(s32)At<u32>(t9, 0);
        m16 = v12 + v22;
    }
    At<u64>(r1, 0x8) = m16;
    u32 v23 = At<u16>(r1, 0);
    if (v23 != 0) {
        u64 l1 = m13;
        u64 l2 = 0;
        for (;;) {
            u32 v24 = self->mUnk29;
            At<u32>(loc2C, 0) = 0;
            u32 m19;
            u64 m18;
            if (v24 == 0) {
                u64 r3 = CInputStream_Read(self, loc2C, 4, 0);
                m19 = At<u32>(loc2C, 0);
                m18 = r3;
            } else {
                u8* v26 = (u8*)self->mUnk20;
                u64 v27 = self->mUnk08;
                u8* t11 = (u8*)((u64)(v26) + v27);
                u32 v28 = At<u32>(t11, 0);
                At<void*>(self, 0x8) = (u8*)v27 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m19 = v28;
                m18 = l1;
            }
            u32 v30 = self->mUnk38;
            u32 m20;
            if (v30 == 0) {
                m20 = (u32)__builtin_bswap32(m19);
            } else {
                m20 = m19;
            }
            u8* t13 = (u8*)((u64)&((f32*)(r1))[l2]);
            At<u32>(t13, 0x10) = m20;
            u32 v31 = At<u16>(r1, 0);
            if ((u64)((u8*)l2 + 0x1) < (u64)v31) {
                l1 = m18;
                l2 = (u64)l2 + 0x1;
                continue;
            } else {
                break;
            }
        }
    }
    return r1;
}
