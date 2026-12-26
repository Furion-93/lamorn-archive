// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF86B80 {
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
    u8 mPad88[0x20];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
};

void InitF86B80(ObjF86B80* self);

// 0x7100F86B80
void InitF86B80(ObjF86B80* self) {
    u64 v0 = self->mUnkF0;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (t4 != 0) {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnkE0;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);
        u64 m17;
        if (t9 == 0) {
            m17 = v7;
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
            m17 = p1.y;
        }
        m23 = m17;
    } else {
        m23 = v7;
    }
    u32 m25 = DROP_REF_COUNT(self->mUnkA8);
    u64 m31;
    if ((s32)m25 > 0) {
        m31 = m23;
    } else {
        u64 v15 = self->mUnkA8;
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v15, 0x8))(v15, m23);
        m31 = p2.y;
    }
    u64 v18 = self->mUnk80;
    u64 m37;
    if (v18 != 0) {
        self->mUnk80 = 0;
        Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v18, 0x8))(v18, m31);
        m37 = p3.y;
    } else {
        m37 = m31;
    }
    u64 v21 = self->mUnk48;
    u64 m43;
    if (v21 == 0) {
        m43 = m37;
    } else {
        Pair2 p4 = ((Pair2 (*)(u64, void*))VtableEntry(v21, 0x8))(v21, (u8*)self + 0x40);
        m43 = p4.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v25 = self->mUnk30;
        if (v25 != 0) {
            Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(v25, 0x8))(v25, m43);
            u64 y5 = p5.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v29 = self->mUnk10;  // warm 1
        if (v29 != 0) {  // warm 1
            DestroySharedArrays(v29);
            u64 t18 = (u64)HeapOwner((void*)v29);
            if (t18 != 0) {
                ((void (*)(u64, u64))VtableEntry(t18, 0x30))(t18, v29);
            }
        }
    }
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    }
    u64 v41 = (u64)VtableEntry(t23, 0x30);
    ((u64 (*)(u64, void*, u64))v41)(t23, self, v41);
}
