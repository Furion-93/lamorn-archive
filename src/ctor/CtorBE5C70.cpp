// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C6048[] __asm__("g_71017C6048");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 DestroyObject301C94(u64, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjBE5C70 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x6104];
    u64 mUnk6118;  // 0x6118
    u64 mUnk6120;  // 0x6120
    u8 mPad6128[0x8];
    u64 mUnk6130;  // 0x6130
};

u64 InitBE5C70(ObjBE5C70* self);

// 0x7100BE5C70
u64 InitBE5C70(ObjBE5C70* self) {
    u64 v0 = self->mUnk6130;
    self->mVtable = Vtable_71017C6048;
    u64 m10;
    u64 m11;
    if (v0 != 0) {
        u8* v1 = At<u8*>(G_710182C348, 0x10);  // cold
        u8* t3 = (u8*)((u64)(v1) + (((v0 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v3 = At<u64>(t3, 0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (v3 == 0) ? v4 : v3;  // cold
        u64 m4;  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m4 = t4;  // cold
            m5 = v0;  // cold
        } else {
            u8* v5 = At<u8*>(t4, 0);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);  // cold
            m4 = p0.x;  // cold
            m5 = p0.y;  // cold
        }
        m10 = m4;  // cold
        m11 = m5;  // cold
    } else {
        m10 = (u64)self;
        m11 = v0;
    }
    u32 v7 = self->mUnk10;
    u64 m44;
    if (v7 == 0) {
        m44 = m10;
    } else {
        u64 v8 = self->mUnk6118;
        u64 m36;
        if (v8 == 0) {
            m36 = m10;
        } else {
            u64 t5 = (u64)self + 0x6114ull;
            u64 m28;
            u64 l0 = m10;
            u64 l1 = m11;
            u8* l2 = (u8*)(v8);
            for (;;) {
                ReleaseRefAtWarm100(l2 + 0x5F8);
                u64 v13 = At<u64>(l2, 0x5C8);
                if (v13 != 0) {
                    u64 v14 = At<u64>(G_710182C348, 0);
                    u8* v15 = At<u8*>(G_710182C348, 0x10);
                    u8* t13 = (u8*)((u64)(v15) + (((v13 - v14) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v16 = At<u64>(t13, 0);
                    u64 v17 = At<u64>(G_710182C368, 0);
                    u64 t14 = (v16 == 0) ? v17 : v16;
                    if (t14 != 0) {
                        ((void (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v13);
                    }
                }
                u64 v20 = At<u64>(l2, 0x580);
                u64 m23;
                if (v20 != 0) {
                    u64 v21 = At<u64>(G_710182C348, 0);
                    u8* v22 = At<u8*>(G_710182C348, 0x10);
                    u8* t18 = (u8*)((u64)(v22) + (((v20 - v21) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v23 = At<u64>(t18, 0);
                    u64 v24 = At<u64>(G_710182C368, 0);
                    u64 t19 = (v23 == 0) ? v24 : v23;
                    u64 m21;
                    if (t19 == 0) {
                        m21 = v20;
                    } else {
                        u8* v25 = At<u8*>(t19, 0);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))At<u64>(v25, 0x30))(t19, v20);
                        u64 r3 = p3.x;
                        m21 = p3.y;
                    }
                    m23 = m21;
                } else {
                    m23 = v20;
                }
                Pair2 p4 = DestroyObject301C94((u64)l2, m23);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 t20 = (u64)(((u64)(l2 + 0x610) == t5) ? (u64)((u64)self + 0x14) : (u64)(l2 + 0x610));
                u64 v27 = self->mUnk6120;
                if (t20 == v27) {
                    m28 = r4;
                    break;
                }
                l0 = r4;
                l1 = y4;
                l2 = (u8*)(t20);
            }
            m36 = m28;
        }
        m44 = m36;
    }
    return m44;
}
