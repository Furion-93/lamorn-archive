// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF0EA90 {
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
    u8 mPad50[0x40];
    u64 mUnk90;  // 0x90
};

void InitF0EA90(ObjF0EA90* self);

// 0x7100F0EA90
void InitF0EA90(ObjF0EA90* self) {  // hot
    u64 v0 = self->mUnk90;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 197
        u64 m5;  // count 197
        if (t4 == 0) {  // count 197
            m5 = v0;  // count 197
        } else {
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 197
            m5 = p0.y;  // count 197
        }
        m11 = m5;  // count 100000
    } else {
        m11 = v0;  // count 194
    }
    u64 v7 = self->mUnk48;  // count 100000
    u64 m17;  // count 100000
    if (v7 == 0) {  // count 100000
        m17 = m11;  // count 100000
    } else {
        Pair2 p1 = ((Pair2 (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0x40);  // count 100000
        m17 = p1.y;  // count 100000
    }
    self->mUnk48 = 0;  // count 100000
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v11 = self->mUnk30;  // count 179
        if (v11 != 0) {  // count 179
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v11, 0x8))(v11, m17);  // count 176
            u64 y2 = p2.y;  // count 176
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v15 = self->mUnk10;  // count 188
        if (v15 == 0) {  // count 188
            return;  // count 188
        }
        DestroySharedArrays(v15);  // cold
        u64 t9 = (u64)HeapOwner((void*)v15);  // cold
        if (t9 == 0) {  // cold
            return;
        }  // cold
        u64 v21 = At<u64>(At<u64>(t9, 0), 0x30);
        ((u64 (*)(u64, u64, u64))v21)(t9, v15, v21);
        return;
    }
}
