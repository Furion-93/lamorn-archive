// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");
void DestroyDtor65D7A0(void*) __asm__("_ZN2b510Dtor65D7A0D1Ev");

struct ObjF60590 {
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
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

void InitF60590(ObjF60590* self);

// 0x7100F60590
void InitF60590(ObjF60590* self) {  // hot
    DestroyDtor65D7A0((u8*)self + 0x98);
    u64 v0 = self->mUnk90;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 197
        u64 m5;  // count 197
        if (t4 == 0) {  // count 197
            m5 = v0;  // count 197
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 197
            m5 = p1.y;  // count 197
        }
        m11 = m5;  // count 100000
    } else {
        m11 = v0;  // count 194
    }
    u64 v7 = self->mUnk80;  // count 100000
    u64 m17;  // count 100000
    if (v7 != 0) {  // count 100000
        self->mUnk80 = 0;  // count 191
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v7, 0x8))(v7, m11);  // count 191
        m17 = p2.y;  // count 191
    } else {
        m17 = m11;  // count 191
    }
    u64 v10 = self->mUnk48;  // count 100000
    u64 m23;  // count 100000
    if (v10 == 0) {  // count 100000
        m23 = m17;  // count 100000
    } else {
        Pair2 p3 = ((Pair2 (*)(u64, void*))VtableEntry(v10, 0x8))(v10, (u8*)self + 0x40);  // count 100000
        m23 = p3.y;  // count 100000
    }
    self->mUnk48 = 0;  // count 100000
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v14 = self->mUnk30;  // count 179
        if (v14 != 0) {  // count 179
            Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(v14, 0x8))(v14, m23);  // count 176
            u64 y4 = p4.y;  // count 176
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v18 = self->mUnk10;  // count 188
        if (v18 != 0) {  // count 188
            DestroySharedArrays(v18);  // count 185
            u64 t9 = (u64)HeapOwner((void*)v18);  // count 185
            if (t9 != 0) {  // count 185
                ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v18);  // count 185
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    }
    u64 v30 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v30)(t14, self, v30);
}
