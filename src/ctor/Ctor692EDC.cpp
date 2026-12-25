// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101875258[] __asm__("g_7101875258");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj692EDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100692EDC(Obj692EDC* self) __asm__("Fn_7100692EDC");

// 0x7100692EDC
u64 Fn_7100692EDC(Obj692EDC* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
        m6 = v1;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 t3 = (u64)(((u64)t2 & 0xFFFFFFFF) << 2);
    u64 t4 = (u64)(t3 + 0x10ull);
    u64 r1 = Fn_AllocTagged(t4, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u16>((void*)r1, 0x0) = (u16)t2;
    u64 v7 = At<u64>(G_7101875258, 0);
    u64 v8 = At<u64>(G_7101875258, 0x8);
    u64 m7;
    u64 l0 = (u64)(u64)(u8*)self + 0x60;
    for (;;) {
        u64 v9 = At<u64>((void*)l0, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        if (v10 == v7) {
            u64 v11 = At<u64>((void*)v9, 0x10);
            if (v11 != v8) {
                l0 = (u64)(u64)(u8*)v9 + 0x20;
                continue;
            } else {
                m7 = v9;
                break;
            }
        } else {
            l0 = (u64)(u64)(u8*)v9 + 0x20;
            continue;
        }
    }
    u64 v12 = At<u64>((void*)m7, 0x28);
    At<u16>(loc28, 0x0) = 0x0;
    u32 v13 = (u32)self->mUnk29;
    u32 m15;
    u64 m13;
    if (v13 == 0) {
        u64 r2 = Fn_CInputStream_Read(self, (loc28 + 0x0), 0x2, 0x0);
        u32 v14 = (u32)At<u16>(loc28, 0x0);
        m15 = v14;
        m13 = r2;
    } else {
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>(self, 0x8);
        u64 t5 = (u64)((u8*)v15) + v16;
        u32 v17 = (u32)At<u16>((void*)t5, 0x0);
        At<void*>(self, 0x8) = (u8*)v16 + 0x2;
        u64 v18 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v18 + 0x2;
        m15 = v17;
        m13 = r1;
    }
    u32 v19 = self->mUnk38;
    u32 v20 = (u32)At<u16>((void*)v12, 0x6);
    u32 t7 = (u32)(m15);
    if (!((v19 != 0x0u)))  // cold
        t7 = (u32)((u32)((u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8))));  // cold
    u64 m16;
    if (v20 <= t7) {
        m16 = 0x0;
    } else {
        u64 v21 = (u64)(s32)At<u32>((void*)v12, 0x8);
        u64 t8 = (u64)(v12 + v21);
        u64 t9 = (u64)&((f32*)(t8))[(u64)(u32)t7];
        u64 v22 = (u64)(s32)At<u32>((void*)t9, 0x0);
        u64 t10 = (u64)(v12 + v22);
        m16 = t10;
    }
    At<u64>((void*)r1, 0x8) = m16;
    u32 v23 = (u32)At<u16>((void*)r1, 0x0);
    if (!(v23 == 0)) {
        u64 l1 = m13;
        u64 l2 = 0x0;
        for (;;) {
            u32 v24 = (u32)self->mUnk29;
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m19;
            u64 m18;
            if (v24 == 0) {
                u64 r3 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);
                u32 v25 = At<u32>(loc2C, 0x0);
                m19 = v25;
                m18 = r3;
            } else {
                u64 v26 = self->mUnk20;
                u64 v27 = At<u64>(self, 0x8);
                u64 t11 = (u64)((u8*)v26) + v27;
                u32 v28 = At<u32>((void*)t11, 0x0);
                At<void*>(self, 0x8) = (u8*)v27 + 0x4;
                u64 v29 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v29 + 0x4;
                m19 = v28;
                m18 = l1;
            }
            u32 v30 = self->mUnk38;
            u32 m20;
            if (v30 == 0) {
                u32 t12 = (u32)__builtin_bswap32(m19);
                m20 = t12;
            } else {
                m20 = m19;
            }
            u64 t13 = (u64)&((f32*)(r1))[l2];
            At<u32>((void*)t13, 0x10) = m20;
            u32 v31 = (u32)At<u16>((void*)r1, 0x0);
            if ((u64)(u64)((u8*)l2 + 0x1) < (u64)v31) {
                u64 nl1 = m18;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    return r1;
}
