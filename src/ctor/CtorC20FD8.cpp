// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
Pair2 DestroyBufferSet54AAEC(u64) __asm__("_ZN15BufferSet54AAECD1Ev");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjC20FD8 {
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

void InitC20FD8(ObjC20FD8* self);

// 0x7100C20FD8
void InitC20FD8(ObjC20FD8* self) {
    u64 v0 = self->mUnk90;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
        u64 m5;  // warm 10
        if (t4 == 0) {  // warm 10
            m5 = v0;  // cold
        } else {  // warm 10
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
            m5 = p0.y;  // cold
        }
        m11 = m5;
    } else {
        m11 = v0;  // warm 10
    }
    u64 v7 = self->mUnk80;
    u64 m23;
    if (v7 == 0) {
        m23 = m11;
    } else {
        self->mUnk80 = 0;
        Pair2 p1 = DestroyBufferSet54AAEC(v7);
        u64 y1 = p1.y;
        u64 t9 = (u64)HeapOwner((void*)v7);
        u64 m17;
        if (t9 == 0) {
            m17 = y1;
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
            m17 = p2.y;
        }
        m23 = m17;
    }
    u64 v14 = self->mUnk48;
    u64 m29;
    if (v14 == 0) {
        m29 = m23;
    } else {
        Pair2 p3 = ((Pair2 (*)(u64, void*))VtableEntry(v14, 0x8))(v14, (u8*)self + 0x40);
        m29 = p3.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v18 = self->mUnk30;  // warm 1
        if (v18 != 0) {  // warm 1
            Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(v18, 0x8))(v18, m29);  // warm 1
            u64 y4 = p4.y;  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v22 = self->mUnk10;  // warm 2
        if (v22 == 0) {  // warm 2
            return;  // warm 2
        }
        DestroySharedArrays(v22);  // warm 2
        u64 t14 = (u64)HeapOwner((void*)v22);  // warm 2
        if (t14 == 0) {  // warm 2
            return;  // warm 2
        }
        u64 v28 = (u64)VtableEntry(t14, 0x30);  // warm 2
        ((u64 (*)(u64, u64, u64))v28)(t14, v22, v28);  // warm 2
        return;  // warm 2
    }
}
