// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void DestroySharedArrays(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj10055DC {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
};

u64 Init10055DC(Obj10055DC* self);

// 0x71010055DC
u64 Init10055DC(Obj10055DC* self) {
    u64 v0 = self->mUnk80;
    self->mUnk9C = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    u64 m11;
    if (v0 == 0) {
        m11 = v0;
    } else {
        u64 v1 = At<u64>(G_710182C348, 0);
        u8* v2 = At<u8*>(G_710182C348, 0x10);
        u8* t3 = (u8*)((u64)(v2) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v3 = At<u64>(t3, 0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (v3 == 0) ? v4 : v3;
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u8* v5 = At<u8*>(t4, 0);
            u64 v6 = At<u64>(v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 r0 = p0.x;
            m5 = p0.y;
        }
        self->mUnk80 = 0;
        m11 = m5;
    }
    u64 v7 = self->mUnk48;
    self->mUnk98 = 0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        u8* v8 = At<u8*>(v7, 0);
        u64 v9 = At<u64>(v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
        u64 r1 = p1.x;
        m17 = p1.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v10 = self->mUnk28;
    u64 m29;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // cold
        u64 m23;  // cold
        if (v11 == 0) {  // cold
            m23 = m17;  // cold
        } else {
            u8* v12 = At<u8*>(v11, 0);  // warm 1
            u64 v13 = At<u64>(v12, 0x8);  // warm 1
            Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(v11, m17);  // warm 1
            u64 r2 = p2.x;  // warm 1
            m23 = p2.y;  // warm 1
        }
        m29 = m23;  // warm 1
    } else {
        m29 = m17;
    }
    u32 v14 = self->mUnk08;
    if (v14 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (v15 != 0) {  // warm 1
            DestroySharedArrays(v15, m29);  // warm 1
            u64 v16 = At<u64>(G_710182C348, 0);  // warm 1
            u8* v17 = At<u8*>(G_710182C348, 0x10);  // warm 1
            u8* t8 = (u8*)((u64)(v17) + (((v15 - v16) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
            u64 v18 = At<u64>(t8, 0);  // warm 1
            u64 v19 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t9 = (v18 == 0) ? v19 : v18;  // warm 1
            if (t9 != 0) {  // warm 1
                u8* v20 = At<u8*>(t9, 0);  // warm 1
                u64 v21 = At<u64>(v20, 0x30);  // warm 1
                ((void (*)(u64, u64))v21)(t9, v15);  // warm 1
            }
        }
    }
    u64 v22 = At<u64>(G_710182C348, 0);
    u8* v23 = At<u8*>(G_710182C348, 0x10);
    u8* t13 = (u8*)((u64)(v23) + ((((u64)self - v22) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v24 = At<u64>(t13, 0);
    u64 v25 = At<u64>(G_710182C368, 0);
    u64 t14 = (v24 == 0) ? v25 : v24;
    if (t14 == 0) {
        return t14;  // warm 1
    }
    u8* v26 = At<u8*>(t14, 0);
    u64 v27 = At<u64>(v26, 0x30);
    return ((u64 (*)(u64, void*, u64))v27)(t14, self, v27);
}
