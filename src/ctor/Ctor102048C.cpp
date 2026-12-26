// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj102048C {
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
    u8 mPad50[0x80];
    u64 mUnkD0;  // 0xD0
};

void Init102048C(Obj102048C* self, u64 a1);

// 0x710102048C
void Init102048C(Obj102048C* self, u64 a1) {
    u64 v0 = self->mUnkD0;
    u64 m29;
    if (v0 != 0) {
        self->mUnkD0 = 0;  // count 400
        u64 v1 = At<u64>(G_710182C348, 0x10);  // count 400
        u64 v2 = At<u64>(G_710182C348, 0);  // count 400
        u64 v3 = At<u64>(v0, 0xC8);  // count 400
        u64 v4 = At<u64>(G_710182C348, 0x20);  // count 400
        u64 m15;  // count 400
        u64 m16;  // count 400
        u64 m17;  // count 400
        u64 m14;  // count 400
        if (v3 != 0) {  // count 400
            u8* t3 = (u8*)((u64)((u8*)v1) + (((v3 - v2) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v5 = At<u64>(t3, 0);
            u64 t4 = (v5 == 0) ? v4 : v5;
            u64 m6;
            u64 m7;
            u64 m8;
            u64 m5;
            if (t4 == 0) {
                m6 = v2;
                m7 = v1;
                m8 = v4;
                m5 = v3;
            } else {
                Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v3);
                u64 v8 = At<u64>(G_710182C348, 0x10);
                u64 v9 = At<u64>(G_710182C348, 0);
                u64 v10 = At<u64>(G_710182C348, 0x20);
                m6 = v9;
                m7 = v8;
                m8 = v10;
                m5 = p0.y;
            }
            m15 = m6;
            m16 = m7;
            m17 = m8;
            m14 = m5;
        } else {  // count 400
            m15 = v2;
            m16 = v1;
            m17 = v4;
            m14 = v3;
        }
        u8* t8 = (u8*)((u64)((u8*)m16) + (((v0 - m15) >> 17) & 0x7FFFFFFFFFF8ull));  // count 400
        u64 v11 = At<u64>(t8, 0);  // count 400
        u64 t9 = (v11 == 0) ? m17 : v11;  // count 400
        u64 m23;  // count 400
        if (t9 == 0) {  // count 400
            m23 = m14;
        } else {  // count 400
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v0);
            m23 = p1.y;
        }
        m29 = m23;  // count 400
    } else {
        m29 = a1;
    }
    u64 v14 = self->mUnk48;
    u64 m35;
    if (v14 == 0) {
        m35 = m29;
    } else {
        Pair2 p2 = ((Pair2 (*)(u64, void*))VtableEntry(v14, 0x8))(v14, (u8*)self + 0x40);
        m35 = p2.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v18 = self->mUnk30;
        if (v18 != 0) {
            Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v18, 0x8))(v18, m35);
            u64 y3 = p3.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v22 = self->mUnk10;  // count 400
        if (v22 != 0) {  // count 400
            DestroySharedArrays(v22);
            HeapFree((void*)v22);
        }
    }
    HeapFree(self);
}
