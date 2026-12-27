// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DC030[] __asm__("g_71017DC030");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj101D664 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

u64 Init101D664(Obj101D664* self);

// 0x710101D664
u64 Init101D664(Obj101D664* self) {
    self->mVtable = Vtable_71017DC030;
    if ((s32)DROP_REF_COUNT(self->mUnk50) <= 0) {
        u64 v1 = self->mUnk50;  // count 1
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // count 1
    }
    u64 v4 = self->mUnk38;
    u64 v5 = At<u64>(G_710182C348, 0x10);
    u64 v6 = At<u64>(G_710182C348, 0);
    u64 v7 = At<u64>(G_710182C368, 0);
    u64 m25;
    u64 m24;
    u64 m23;
    if (v4 != 0) {
        u64 v8 = At<u64>((u8*)v5 + (u64)(((v4 - v6) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // count 3
        u64 t8 = (v8 == 0) ? v7 : v8;  // count 3
        u64 m16;  // count 3
        u64 m15;  // count 3
        u64 m14;  // count 3
        if (t8 == 0) {  // count 3
            m16 = v6;  // count 3
            m15 = v5;  // count 3
            m14 = v7;  // count 3
        } else {
            ((void (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v4);  // count 3
            u64 v11 = At<u64>(G_710182C348, 0x10);  // count 3
            u64 v12 = At<u64>(G_710182C348, 0);  // count 3
            u64 v13 = At<u64>(G_710182C368, 0);  // count 3
            m16 = v12;  // count 3
            m15 = v11;  // count 3
            m14 = v13;  // count 3
        }
        m25 = m16;  // count 3
        m24 = m15;  // count 3
        m23 = m14;  // count 3
    } else {
        m25 = v6;
        m24 = v5;
        m23 = v7;
    }
    u64 v14 = self->mUnk28;
    u64 m43;
    u64 m42;
    u64 m41;
    if (v14 != 0) {
        u64 v15 = At<u64>((u8*)m24 + (u64)(((v14 - m25) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // count 2
        u64 t13 = (v15 == 0) ? m23 : v15;  // count 2
        u64 m34;  // count 2
        u64 m33;  // count 2
        u64 m32;  // count 2
        if (t13 == 0) {  // count 2
            m34 = m25;  // count 2
            m33 = m24;  // count 2
            m32 = m23;  // count 2
        } else {
            ((void (*)(u64, u64))VtableEntry(t13, 0x30))(t13, v14);  // count 2
            u64 v18 = At<u64>(G_710182C348, 0x10);  // count 2
            u64 v19 = At<u64>(G_710182C348, 0);  // count 2
            u64 v20 = At<u64>(G_710182C368, 0);  // count 2
            m34 = v19;  // count 2
            m33 = v18;  // count 2
            m32 = v20;  // count 2
        }
        m43 = m34;  // count 2
        m42 = m33;  // count 2
        m41 = m32;  // count 2
    } else {
        m43 = m25;
        m42 = m24;
        m41 = m23;
    }
    u64 v21 = At<u64>((u8*)m42 + (u64)((((u64)self - m43) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t18 = (v21 == 0) ? m41 : v21;
    if (t18 == 0) {
        return t18;  // count 4
    }
    u64 v23 = (u64)VtableEntry(t18, 0x30);
    return ((u64 (*)(u64, void*, u64))v23)(t18, self, v23);
}
