// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C4320[] __asm__("g_71017C4320");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF69664 {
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
    void* mUnk80;  // 0x80
    u8 mPad88[0x20];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xE8];
    u64 mUnk198;  // 0x198
};

void InitF69664(ObjF69664* self);

// 0x7100F69664
void InitF69664(ObjF69664* self) {
    u64 v0 = self->mUnk198;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
        if (t4 != 0) {  // warm 10
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // warm 1
        }
    }
    u64 v7 = self->mUnkA8;
    self->mUnk80 = G_71017C4320;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 10
        u64 m17;  // warm 10
        if (t9 == 0) {  // warm 10
            m17 = v7;
        } else {  // warm 10
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
            m17 = p1.y;
        }
        m23 = m17;  // warm 10
    } else {
        m23 = v7;
    }
    u64 v14 = self->mUnk48;
    u64 m29;
    if (v14 == 0) {
        m29 = m23;
    } else {
        Pair2 p2 = ((Pair2 (*)(u64, void*))VtableEntry(v14, 0x8))(v14, (u8*)self + 0x40);
        m29 = p2.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v18 = self->mUnk30;  // warm 1
        if (v18 != 0) {  // warm 1
            Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v18, 0x8))(v18, m29);
            u64 y3 = p3.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v22 = self->mUnk10;  // warm 10
        if (v22 != 0) {  // warm 10
            DestroySharedArrays(v22);  // warm 10
            u64 t14 = (u64)HeapOwner((void*)v22);  // warm 10
            if (t14 != 0) {  // warm 10
                ((void (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v22);
            }
        }
    }
    u64 t19 = (u64)HeapOwner(self);
    if (t19 == 0) {
        return;
    }
    u64 v34 = At<u64>(At<u64>(t19, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v34)(t19, self, v34);
}
