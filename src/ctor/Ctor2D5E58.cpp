// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void UniquePass(u64) __asm__("Fn_71002D6A88");
void Fn_71002D726C(void*, u64) __asm__("Fn_71002D726C");
void Fn_71002D72D4(void*, u64) __asm__("Fn_71002D72D4");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Free(u64) __asm__("_Z4FreePv");

struct Obj2D5E58 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
};

u64 Init2D5E58(Obj2D5E58* self, u64 a1);

// 0x71002D5E58
u64 Init2D5E58(Obj2D5E58* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk04;
    u32 m11;
    u64 m9;
    u64 m10;
    u32 m8;
    u64 m6;
    u64 m7;
    if (((u64)a1 < 4) || (v0 != 0)) {
        m11 = v0;
        m9 = (u64)self;
        m10 = a1;
    } else {
        At<u64>(frame, 0x28) = a1;
        self->mUnk04 = 1;
        Fn_71002D72D4((u8*)self + 0x28, a1);
        u64 v1 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x8) = self;
        if ((u32)v1 != 0) {
            u8* v2 = At<u8*>(frame, 0x8);
            u64 l0 = (u64)v2 + 0x10;
            u64 l1 = v1 << 3;
            for (;;) {
                Fn_71002D726C((u8*)self + 0x28, l0);
                u64 t1 = l1 - 8;
                if (l1 == 8) {
                    break;
                }
                u64 nl1 = t1;
                l0 = (u64)l0 + 0x8;
                l1 = nl1;
            }
        }
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>(frame, 0x28);
        At<u64>(v3, 0x38) = At<u64>(v3, 0x30);
        m8 = At<u8>(v3, 0x4);
        m6 = v3;
        m7 = v4;
        m11 = m8;
        m9 = m6;
        m10 = m7;
    }
    u64 m28;
    if (m11 != 0) {
        u64 v7 = (u64)(s32)At<u32>(m9, 0x2C);
        u64 m25;
        u64 m27;
        if (v7 < m10) {
            u64 t2 = m10 << 3;
            At<u64>(frame, 0x28) = m10;
            u64 r2 = AllocTagged(t2, 2, 1, 8, kAllocTag, G_710139F555);
            u64 v8 = At<u64>(m9, 0x30);
            At<u64>(frame, 0x8) = r2;
            u64 v9 = (u64)(s32)At<u32>(m9, 0x28);
            u64 m23;
            if ((u32)v9 == 0) {
                m23 = v8;
            } else {
                u64 v10 = At<u64>(frame, 0x8);
                u64 t3 = v9 << 3;
                u64 l2 = v8;
                u64 l3 = t3;
                u64 l4 = v10;
                for (;;) {
                    u64 v11 = At<u64>(l2, 0);
                    u64 t4 = l3 - 8;
                    At<u64>(l2, 0) = 0;
                    At<u64>(l4, 0) = v11;
                    if (l3 == 8) {
                        break;
                    }
                    u64 nl2 = (u64)l2 + 0x8;
                    u64 nl3 = t4;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = (u64)l4 + 0x8;
                }
                u64 v12 = At<u64>(m9, 0x30);
                u64 v13 = (u64)(s32)At<u32>(m9, 0x28);
                u64 m19;
                if ((u32)v13 == 0) {
                    m19 = v12;
                } else {
                    u64 t5 = v13 << 3;
                    u64 l5 = v12;
                    u64 l6 = t5;
                    for (;;) {
                        UniquePass(l5);
                        u64 t6 = l6 - 8;
                        if (l6 == 8) {
                            break;
                        }
                        u64 nl5 = (u64)l5 + 0x8;
                        u64 nl6 = t6;
                        l5 = nl5;
                        l6 = nl6;
                    }
                    m19 = At<u64>(m9, 0x30);
                }
                m23 = m19;
            }
            Free(m23);
            u64 v15 = At<u64>(frame, 0x8);
            At<u64>(m9, 0x30) = v15;
            At<u32>(m9, 0x2C) = (u32)At<u64>(frame, 0x28);
            m25 = m9;
            m27 = v15;
        } else {
            u64 v17 = At<u64>(m9, 0x30);
            m25 = m9;
            m27 = v17;
        }
        At<u64>(m25, 0x38) = m27;
        m28 = m25;
    } else {
        m28 = m9;
    }
    return m28;
}
