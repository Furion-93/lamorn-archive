// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void DestroySharedArrays(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF9D65C {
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
    u8 mPad88[0x28];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0xC8];
    u64 mUnk180;  // 0x180
};

u32 InitF9D65C(ObjF9D65C* self);

// 0x7100F9D65C
u32 InitF9D65C(ObjF9D65C* self) {
    u64 v0 = self->mUnk180;
    u64 m11;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // warm 1
        u8* t3 = (u8*)((u64)(At<u8*>(G_710182C348, 0x10)) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
        u64 v3 = At<u64>(t3, 0);  // warm 1
        u64 v4 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t4 = (v3 == 0) ? v4 : v3;  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // warm 1
        } else {
            u8* v5 = At<u8*>(t4, 0);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);  // cold
            u64 r0 = p0.x;  // cold
            m5 = p0.y;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnkB0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        self->mUnkB0 = 0;
        u8* v8 = At<u8*>(v7, 0);
        u64 v9 = At<u64>(v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(v7, m11);
        u64 r1 = p1.x;
        m17 = p1.y;
    }
    u64 v10 = self->mUnk80;
    u64 m23;
    if (v10 == 0) {
        m23 = m17;
    } else {
        self->mUnk80 = 0;
        u8* v11 = At<u8*>(v10, 0);
        u64 v12 = At<u64>(v11, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, u64))v12)(v10, m17);
        u64 r2 = p2.x;
        m23 = p2.y;
    }
    u64 v13 = self->mUnk48;
    u64 m29;
    if (v13 == 0) {
        m29 = m23;
    } else {
        u64 v15 = (u64)VtableEntry(v13, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, void*))v15)(v13, (u8*)self + 0x40);
        u64 r3 = p3.x;
        m29 = p3.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v16 = self->mUnk28;
    u64 m41;
    if (v16 != 0) {
        u64 v17 = self->mUnk30;  // cold
        u64 m35;  // cold
        if (v17 == 0) {  // cold
            m35 = m29;  // cold
        } else {
            u64 v19 = (u64)VtableEntry(v17, 0x8);  // cold
            Pair2 p4 = ((Pair2 (*)(u64, u64))v19)(v17, m29);  // cold
            u64 r4 = p4.x;  // cold
            m35 = p4.y;  // cold
        }
        m41 = m35;  // cold
    } else {
        m41 = m29;
    }
    u32 v20 = self->mUnk08;
    if (v20 != 0) {
        u64 v21 = self->mUnk10;  // warm 1
        if (v21 != 0) {  // warm 1
            DestroySharedArrays(v21, m41);  // cold
            u64 v22 = At<u64>(G_710182C348, 0);  // cold
            u8* v23 = At<u8*>(G_710182C348, 0x10);  // cold
            u8* t8 = (u8*)((u64)(v23) + (((v21 - v22) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
            u64 v24 = At<u64>(t8, 0);  // cold
            u64 v25 = At<u64>(G_710182C368, 0);  // cold
            u64 t9 = (v24 == 0) ? v25 : v24;  // cold
            if (t9 != 0) {  // cold
                u64 v27 = (u64)VtableEntry(t9, 0x30);  // cold
                ((void (*)(u64, u64))v27)(t9, v21);  // cold
            }
        }
    }
    u64 v28 = At<u64>(G_710182C348, 0);
    u8* v29 = At<u8*>(G_710182C348, 0x10);
    u8* t13 = (u8*)((u64)(v29) + ((((u64)self - v28) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v30 = At<u64>(t13, 0);
    u64 v31 = At<u64>(G_710182C368, 0);
    u64 t14 = (v30 == 0) ? v31 : v30;
    if (t14 == 0) {
        return t14;  // cold
    }
    u8* v32 = At<u8*>(t14, 0);
    u64 v33 = At<u64>(v32, 0x30);
    return ((u32 (*)(u64, void*, u64))v33)(t14, self, v33);
}
