// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF03B90 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 InitF03B90(ObjF03B90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F03B90
u64 InitF03B90(ObjF03B90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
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
        u64 l9 = v0;
        u64 l10 = a2;
        u64 l11 = v1 << 4;
        u64 l12 = (u64)((u64)v0 + 0x8);
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 nl12 = (u64)((u64)l12 + 0x10);
            u32 v2 = (u32)At<u8>((void*)l12, -8);
            u64 m10;
            u64 m11;
            if (v2 == 0) {
                m10 = l8;
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0);
                u64 m4;
                u64 m5;
                if (v3 == 0) {
                    m4 = v3;
                    m5 = l9;
                } else {
                    u8* v4 = At<u8*>((void*)v3, 0);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))At<u64>(v4, 0x8))(v3, l9);
                    m4 = p0.x;
                    m5 = p0.y;
                }
                m10 = m4;
                m11 = m5;
            }
            u64 t1 = l11 - 0x10ull;
            if (l11 == 0x10ull) {
                break;
            }
            l8 = m10;
            l9 = m11;
            l11 = t1;
            l12 = nl12;
        }
        u64 v6 = self->mUnk40;
        m24 = v6;
    }
    u64 m36;
    if (m24 != 0) {
        u64 v7 = At<u64>(G_710182C348, 0);  // cold
        u8* v8 = At<u8*>(G_710182C348, 0x10);  // cold
        u8* t5 = (u8*)((u64)(v8) + (((m24 - v7) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v9 = At<u64>(t5, 0);  // cold
        u64 v10 = At<u64>(G_710182C368, 0);  // cold
        u64 t6 = (u64)((v9 == 0) ? v10 : v9);  // cold
        u64 m30;  // cold
        if (t6 == 0) {  // cold
            m30 = m24;  // cold
        } else {
            u8* v11 = At<u8*>((void*)t6, 0);  // warm 1
            u64 v12 = At<u64>(v11, 0x30);  // warm 1
            Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t6, m24);  // warm 1
            u64 r1 = p1.x;  // warm 1
            m30 = p1.y;  // warm 1
        }
        m36 = m30;  // warm 1
    } else {
        m36 = m24;
    }
    self->mVtable = Vtable_71017BDA60;
    u32 v13 = (u32)self->mUnk28;
    if (v13 != 0) {
        u64 v14 = self->mUnk30;
        u64 m42;
        if (v14 == 0) {
            m42 = m36;
        } else {
            u8* v15 = At<u8*>((void*)v14, 0);  // cold
            u64 v16 = At<u64>(v15, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(v14, m36);  // cold
            u64 r2 = p2.x;  // cold
            m42 = p2.y;  // cold
        }
    }
    if (((u32)self->mUnk08) != 0) {
        u64 v18 = self->mUnk10;  // cold
        if (v18 != 0) {  // cold
            DestroySharedArrays(v18);  // warm 1
            u64 v19 = At<u64>(G_710182C348, 0);  // warm 1
            u8* v20 = At<u8*>(G_710182C348, 0x10);  // warm 1
            u8* t10 = (u8*)((u64)(v20) + (((v18 - v19) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
            u64 v21 = At<u64>(t10, 0);  // warm 1
            u64 v22 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t11 = (u64)((v21 == 0) ? v22 : v21);  // warm 1
            if (t11 != 0) {  // warm 1
                u8* v23 = At<u8*>((void*)t11, 0);  // warm 1
                u64 v24 = At<u64>(v23, 0x30);  // warm 1
                ((void (*)(u64, u64))v24)(t11, v18);  // warm 1
            }
        }
    }
    u64 t12 = (u64)((u64)self - At<u64>(G_710182C348, 0));
    u8* v26 = At<u8*>(G_710182C348, 0x10);
    u8* t15 = (u8*)((u64)(v26) + ((t12 >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v27 = At<u64>(t15, 0);
    u64 v28 = At<u64>(G_710182C368, 0);
    u64 t16 = (u64)((v27 == 0) ? v28 : v27);
    if (t16 == 0) {
        return t16;  // warm 1
    }
    u64 v30 = (u64)VtableEntry(t16, 0x30);
    return ((u64 (*)(u64, void*, u64))v30)(t16, self, v30);
}
