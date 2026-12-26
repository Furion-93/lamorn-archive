// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017767B0[] __asm__("g_71017767B0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjD62BA4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u64 InitD62BA4(ObjD62BA4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D62BA4
u64 InitD62BA4(ObjD62BA4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk28;
    self->mVtable = Vtable_71017767B0;
    u64 v1 = (u64)(s32)self->mUnk20;
    u64 m19;
    if ((u32)v1 == 0) {
        m19 = v0;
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
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = v0;
        u64 l12 = v1 << 3;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 nl11 = (u64)l11 + 0x8;
            u64 v2 = At<u64>(l11, 0);
            u64 m4;
            u64 m5;
            if (v2 == 0) {
                m4 = v2;
                m5 = l9;
            } else {
                u8* v3 = At<u8*>(v2, 0);
                Pair2 p0 = ((Pair2 (*)(u64))At<u64>(v3, 0x8))(v2);
                m4 = p0.x;
                m5 = p0.y;
            }
            u64 t1 = l12 - 8;
            if (l12 == 8) {
                break;
            }
            l8 = m4;
            l9 = m5;
            l11 = nl11;
            l12 = t1;
        }
        u64 v5 = self->mUnk28;
        m19 = v5;
    }
    self->mUnk20 = 0;
    u64 v6 = At<u64>(G_710182C348, 0x10);
    u64 v7 = At<u64>(G_710182C348, 0);
    u64 v8 = At<u64>(G_710182C368, 0);
    u64 m35;
    u64 m36;
    u64 m37;
    if (m19 != 0) {
        u64 v9 = At<u64>((u8*)v6 + (u64)(((m19 - v7) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 t6 = (v9 == 0) ? v8 : v9;  // cold
        u64 m26;  // cold
        u64 m27;  // cold
        u64 m28;  // cold
        if (t6 == 0) {  // cold
            m26 = v7;  // cold
            m27 = v6;  // cold
            m28 = v8;  // cold
        } else {
            u8* v10 = At<u8*>(t6, 0);  // cold
            u64 v11 = At<u64>(v10, 0x30);  // cold
            ((void (*)(u64, u64))v11)(t6, m19);  // cold
            u64 v12 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v13 = At<u64>(G_710182C348, 0);  // cold
            u64 v14 = At<u64>(G_710182C368, 0);  // cold
            m26 = v13;  // cold
            m27 = v12;  // cold
            m28 = v14;  // cold
        }
        m35 = m26;  // cold
        m36 = m27;  // cold
        m37 = m28;  // cold
    } else {
        m35 = v7;
        m36 = v6;
        m37 = v8;
    }
    u64 v15 = At<u64>((u8*)m36 + (u64)((((u64)self - m35) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t11 = (v15 == 0) ? m37 : v15;
    if (t11 == 0) {
        return t11;  // cold
    }
    u64 v17 = (u64)VtableEntry(t11, 0x30);
    return ((u64 (*)(u64, void*, u64))v17)(t11, self, v17);
}
