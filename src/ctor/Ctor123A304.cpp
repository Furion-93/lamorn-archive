// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj123A304 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x298];
    u64 mUnk2E0;  // 0x2E0
};

void Init123A304(Obj123A304* self);

// 0x710123A304
void Init123A304(Obj123A304* self) {
    u64 v0 = self->mUnk2E0;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        if (t4 != 0) {  // cold
            ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnk40;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // cold
        u64 m17;  // cold
        if (t9 == 0) {  // cold
            m17 = v7;
        } else {  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
            m17 = p1.y;
        }
        m23 = m17;  // cold
    } else {
        m23 = v7;
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v15 = self->mUnk30;
        if (v15 != 0) {
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v15, 0x8))(v15, m23);
            u64 y2 = p2.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v19 = self->mUnk10;  // cold
        if (v19 == 0) {  // cold
            return;
        }  // cold
        DestroySharedArrays(v19);
        u64 t14 = (u64)HeapOwner((void*)v19);
        if (t14 == 0) {
            return;
        }
        u64 v25 = At<u64>(At<u64>(t14, 0), 0x30);
        ((u64 (*)(u64, u64, u64))v25)(t14, v19, v25);
        return;
    }
}
