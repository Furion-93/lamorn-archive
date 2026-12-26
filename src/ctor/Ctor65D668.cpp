// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");
void DestroyDtor65D7A0(void*) __asm__("_ZN2b510Dtor65D7A0D1Ev");

struct Obj65D668 {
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

void Init65D668(Obj65D668* self);

// 0x710065D668
void Init65D668(Obj65D668* self) {
    DestroyDtor65D7A0((u8*)self + 0x98);
    u64 v0 = self->mUnk90;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;
        } else {  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m5 = p1.y;
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk80;
    u64 m17;
    if (v7 != 0) {
        self->mUnk80 = 0;  // cold
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v7, 0x8))(v7, m11);  // cold
        m17 = p2.y;  // cold
    } else {
        m17 = m11;
    }
    u64 v10 = self->mUnk48;
    u64 m23;
    if (v10 == 0) {
        m23 = m17;
    } else {
        Pair2 p3 = ((Pair2 (*)(u64, void*))VtableEntry(v10, 0x8))(v10, (u8*)self + 0x40);
        m23 = p3.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v14 = self->mUnk30;
        if (v14 != 0) {
            Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(v14, 0x8))(v14, m23);
            u64 y4 = p4.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v18 = self->mUnk10;
        if (v18 == 0) {
            return;
        }
        DestroySharedArrays(v18);  // cold
        u64 t9 = (u64)HeapOwner((void*)v18);  // cold
        if (t9 == 0) {  // cold
            return;
        }  // cold
        u64 v24 = At<u64>(At<u64>(t9, 0), 0x30);
        ((u64 (*)(u64, u64, u64))v24)(t9, v18, v24);
        return;
    }
}
