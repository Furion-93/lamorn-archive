// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj1020740 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
};

u64 Get1020740(Obj1020740* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101020740
u64 Get1020740(Obj1020740* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)self->mUnk08;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a2;
        u64 l10 = (v1 + (v1 << 1)) << 3;
        u64 l11 = (u64)v0 + 0x10;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 nl11 = (u64)l11 + 0x18;
            u64 v2 = At<u64>(l11, 0);
            u64 m10;
            if (v2 != 0) {
                u64 v3 = At<u64>(G_710182C348, 0);
                u8* v4 = At<u8*>(G_710182C348, 0x10);
                u64 v5 = At<u64>(v4 + (u64)(((v2 - v3) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
                u64 v6 = At<u64>(G_710182C368, 0);
                u64 t6 = (v5 == 0) ? v6 : v5;
                u64 m4;
                if (t6 == 0) {
                    m4 = t6;
                } else {
                    u8* v7 = At<u8*>(t6, 0);
                    u64 r0 = ((u64 (*)(u64, u64))At<u64>(v7, 0x30))(t6, v2);
                    m4 = r0;
                }
                m10 = m4;
            } else {
                m10 = l8;
            }
            u64 t7 = l10 - 0x18ull;
            if (l10 == 0x18ull) {
                break;
            }
            l8 = m10;
            l10 = t7;
            l11 = nl11;
        }
        u64 v9 = self->mUnk10;
        m24 = v9;
    }
    u64 v10 = At<u64>(G_710182C348, 0x10);
    u64 v11 = At<u64>(G_710182C348, 0);
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 m40;
    u64 m41;
    u64 m42;
    if (m24 != 0) {
        u64 v13 = At<u64>((u8*)v10 + (u64)(((m24 - v11) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 t12 = (v13 == 0) ? v12 : v13;  // cold
        u64 m31;  // cold
        u64 m32;  // cold
        u64 m33;  // cold
        if (t12 == 0) {  // cold
            m31 = v11;  // cold
            m32 = v10;  // cold
            m33 = v12;  // cold
        } else {
            u8* v14 = At<u8*>(t12, 0);  // cold
            u64 v15 = At<u64>(v14, 0x30);  // cold
            ((void (*)(u64, u64))v15)(t12, m24);  // cold
            u64 v16 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v17 = At<u64>(G_710182C348, 0);  // cold
            u64 v18 = At<u64>(G_710182C368, 0);  // cold
            m31 = v17;  // cold
            m32 = v16;  // cold
            m33 = v18;  // cold
        }
        m40 = m31;  // cold
        m41 = m32;  // cold
        m42 = m33;  // cold
    } else {
        m40 = v11;
        m41 = v10;
        m42 = v12;
    }
    u64 v19 = At<u64>((u8*)m41 + (u64)((((u64)self - m40) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t17 = (v19 == 0) ? m42 : v19;
    if (t17 == 0) {
        return t17;  // cold
    }
    u64 v21 = (u64)VtableEntry(t17, 0x30);
    return ((u64 (*)(u64, void*, u64))v21)(t17, self, v21);
}
