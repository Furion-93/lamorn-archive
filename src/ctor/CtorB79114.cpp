// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101773460[] __asm__("g_7101773460");
extern u8 G_710182A838[] __asm__("g_710182A838");
extern u8 G_710182B2B0[] __asm__("g_710182B2B0");
extern u8 G_710182B300[] __asm__("g_710182B300");
extern u8 G_710182B348[] __asm__("g_710182B348");
u64 Fn_7100155C38(void*, u64) __asm__("Fn_7100155C38");

struct ObjB79114 {
    u8 mPad0[0x24];
    u16 mUnk24;  // 0x24
    u8 mPad26[0x12];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 InitB79114(ObjB79114* self, u8* a1);

// 0x7100B79114
u32 InitB79114(ObjB79114* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk68;
    u64 v1 = self->mUnk40;
    u64 v2 = self->mUnk48;
    At<u64>(frame, 0x8) = 0x0;
    u32 v3 = (u32)self->mUnk24;
    u64 t0 = (u64)(v0 + v2);
    u64 v4 = self->mUnk50;
    u64 v5 = self->mUnk58;
    u64 t1 = (u64)(v4 + v0);
    u64 t2 = (u64)(v5 - v0);
    u64 t3 = (u64)(v1 >> 32);
    u64 t4 = (u64)(((u32)t3 < 0x6u) ? t3 : 0xFFFFFFFFull);
    u64 t5 = (u64)((u64)(u64)G_710182A838 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x1B0u);
    u64 t6 = (u64)(((u32)t3 < 0x6u) ? t5 : (u64)(u64)G_7101773460);
    u32 v6 = (u32)At<u8>((void*)t6, 0x1A9);
    void* m1;
    if (v6 != 0) {
        m1 = G_710182B348;
    } else {
        u32 v7 = (u32)At<u8>((void*)t6, 0x1A8);
        void* m0;
        if (v7 == 0) {
            m0 = G_710182B300;
        } else {
            m0 = (G_710182B2B0 + 0x8);
        }
        m1 = m0;
    }
    u64 r0 = Fn_7100155C38(m1, v1);
    void* m3;
    if (r0 == 0) {
        m3 = G_710182B2B0;
    } else {
        m3 = (u8*)r0 + 0x28;
    }
    u64 v8 = At<u64>((void*)m3, 0x0);
    u64 v9 = self->mUnk60;
    u64 v10 = At<u64>((void*)v8, 0x10);
    u64 r1 = ((u64 (*)(void*, void*, u64, u64, u64, u64, u64))v10)(m3, (frame + 0x8), t0, t1, t2, v9, (u64)v3);
    u32 t7 = (u32)((u32)r1 & 0xFFu);
    At<u8>(a1, 0x0) = (u8)(u32)r1;
    u32 m7;
    if ((u32)((u32)r1 & 0xFFu) != 0) {
        if (!(t7 != 0x5u)) {
            u64 v11 = At<u64>(frame, 0x8);
            u64 v12 = self->mUnk68;
            u64 t8 = (u64)(v12 + v11);
            u64 v13 = self->mUnk38;
            self->mUnk68 = t8;
            if (!(v13 == 0)) {
                At<u64>((void*)v13, 0x0) = t8;
            }
        }
        m7 = 0x1;
    } else {
        u64 v14 = At<u64>(frame, 0x8);
        u64 v15 = self->mUnk68;
        u64 t9 = (u64)(v15 + v14);
        u64 v16 = self->mUnk38;
        self->mUnk68 = t9;
        u64 m5;
        if (v16 != 0) {
            At<u64>((void*)v16, 0x0) = t9;
            u64 v17 = self->mUnk68;
            m5 = v17;
        } else {
            m5 = t9;
        }
        u64 v18 = self->mUnk58;
        u32 m6;
        if (m5 < v18) {
            m6 = 0x0;
        } else {
            m6 = 0x1;
        }
        m7 = m6;
    }
    return m7;
}
