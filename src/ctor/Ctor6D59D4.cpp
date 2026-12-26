// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj6D59D4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71006D59D4(Obj6D59D4* self) __asm__("Fn_71006D59D4");

// 0x71006D59D4
u64 Fn_71006D59D4(Obj6D59D4* self) {
    u64 v0 = self->mUnk18;
    u64 m10;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // warm 1
        u8* v2 = At<u8*>(G_710182C348, 0x10);  // warm 1
        u8* t3 = (u8*)((u64)(v2) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
        u64 v3 = At<u64>(t3, 0);  // warm 1
        u64 v4 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t4 = (v3 == 0) ? v4 : v3;  // warm 1
        u64 m4;  // warm 1
        if (t4 == 0) {  // warm 1
            m4 = t4;  // warm 1
        } else {
            u8* v5 = At<u8*>(t4, 0);  // cold
            u64 v6 = At<u64>(v5, 0x30);  // cold
            u64 r0 = ((u64 (*)(u64, u64))v6)(t4, v0);  // cold
            m4 = r0;  // cold
        }
        m10 = m4;  // cold
    } else {
        m10 = (u64)self;
    }
    u64 v7 = self->mUnk08;
    u64 v8 = (u64)(s32)self->mUnk00;
    u64 m24;
    u64 m23;
    if ((u32)v8 == 0) {
        m24 = v7;
        m23 = m10;
    } else {
        u64 m20;
        u64 l0 = m10;
        u64 l1 = (v8 + (v8 << 5)) << 3;
        u64 l2 = (u64)v7 + 0x98;
        for (;;) {
            u64 v9 = At<u64>(l2, 0x48);
            u64 m14;
            if (v9 != 0) {
                u64 v10 = At<u64>(G_710182C348, 0);
                u8* v11 = At<u8*>(G_710182C348, 0x10);
                u8* t10 = (u8*)((u64)(v11) + (((v9 - v10) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v12 = At<u64>(t10, 0);
                u64 v13 = At<u64>(G_710182C368, 0);
                u64 t11 = (v12 == 0) ? v13 : v12;
                u64 m12;
                if (t11 == 0) {
                    m12 = t11;
                } else {
                    u8* v14 = At<u8*>(t11, 0);
                    u64 v15 = At<u64>(v14, 0x30);
                    u64 r1 = ((u64 (*)(u64, u64))v15)(t11, v9);
                    m12 = r1;
                }
                m14 = m12;
            } else {
                m14 = l0;
            }
            u64 v16 = At<u64>(l2, 0);
            u64 m18;
            if (v16 != 0) {
                u64 v17 = At<u64>(G_710182C348, 0);
                u8* v18 = At<u8*>(G_710182C348, 0x10);
                u8* t15 = (u8*)((u64)(v18) + (((v16 - v17) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v19 = At<u64>(t15, 0);
                u64 v20 = At<u64>(G_710182C368, 0);
                u64 t16 = (v19 == 0) ? v20 : v19;
                u64 m16;
                if (t16 == 0) {
                    m16 = t16;
                } else {
                    u8* v21 = At<u8*>(t16, 0);
                    u64 v22 = At<u64>(v21, 0x30);
                    u64 r2 = ((u64 (*)(u64, u64))v22)(t16, v16);
                    m16 = r2;
                }
                m18 = m16;
            } else {
                m18 = m14;
            }
            u64 t17 = l1 - 0x108ull;
            if (l1 == 0x108ull) {
                m20 = m18;
                break;
            }
            l0 = m18;
            l1 = t17;
            l2 = (u64)l2 + 0x108;
        }
        u64 v23 = self->mUnk08;
        m24 = v23;
        m23 = m20;
    }
    if (m24 != 0) {
        u64 v24 = At<u64>(G_710182C348, 0);  // cold
        u8* v25 = At<u8*>(G_710182C348, 0x10);  // cold
        u8* t21 = (u8*)((u64)(v25) + (((m24 - v24) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v26 = At<u64>(t21, 0);  // cold
        u64 v27 = At<u64>(G_710182C368, 0);  // cold
        u64 t22 = (v26 == 0) ? v27 : v26;  // cold
        if (t22 == 0) {  // cold
            return t22;  // cold
        } else {
            u8* v28 = At<u8*>(t22, 0);  // cold
            u64 v29 = At<u64>(v28, 0x30);  // cold
            return ((u64 (*)(u64, u64, u64))v29)(t22, m24, v29);  // cold
        }
    } else {
        return m23;
    }
}
