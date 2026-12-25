// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101783C60[] __asm__("g_7101783C60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjDA86FC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

void InitDA86FC(ObjDA86FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DA86FC
void InitDA86FC(ObjDA86FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk70;
    self->mUnk00 = G_7101783C60;
    u64 v1 = (u64)(s32)self->mUnk68;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 5));
        u8* l11 = (u8*)(v0);
        for (;;) {
            u64 v2 = At<u64>(l11, 0x18);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>(l11, 0x18);  // warm 300
                u64 v4 = At<u64>((void*)v3, 0x0);  // warm 300
                u64 v5 = At<u64>((void*)v4, 0x8);  // warm 300
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);  // warm 300
                u64 y0 = p0.y;  // warm 300
            }
            if ((u8*)(l11 + 0x20) != (u8*)t0) {
                u8* nl11 = l11 + 0x20;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk70;
        m20 = v6;
    }
    u64 v7 = At<u64>(G_710182C348, 0x10);
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 v9 = At<u64>(G_710182C368, 0);
    u64 m36;
    u64 m37;
    u64 m38;
    if (m20 != 0) {
        u64 t5 = (u64)(m20 - v8);  // cold
        u64 t6 = (u64)(t5 >> 17);  // cold
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v10 = At<u64>((u8*)v7 + (u64)t7, 0x0);  // cold
        u64 t9 = (u64)((v10 == 0x0ull) ? v9 : v10);  // cold
        u64 m27;  // cold
        u64 m28;  // cold
        u64 m29;  // cold
        if (t9 == 0) {  // cold
            m27 = v8;  // cold
            m28 = v7;  // cold
            m29 = v9;  // cold
        } else {
            u64 v11 = At<u64>((void*)t9, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x30);
            ((void (*)(u64, u64))v12)(t9, m20);
            u64 v13 = At<u64>(G_710182C348, 0x10);
            u64 v14 = At<u64>(G_710182C348, 0);
            u64 v15 = At<u64>(G_710182C368, 0);
            m27 = v14;
            m28 = v13;
            m29 = v15;
        }
        m36 = m27;  // cold
        m37 = m28;  // cold
        m38 = m29;  // cold
    } else {
        m36 = v8;
        m37 = v7;
        m38 = v9;
    }
    u64 t10 = (u64)((u64)(u64)self - m36);
    u64 t11 = (u64)(t10 >> 17);
    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
    u64 v16 = At<u64>((u8*)m37 + (u64)t12, 0x0);
    u64 t14 = (u64)((v16 == 0x0ull) ? m38 : v16);
    if (t14 == 0) {
        return;  // cold
    } else {
        u64 v17 = At<u64>((void*)t14, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x30);
        ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
        return;
    }
}
