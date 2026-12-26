// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj1005800 {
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
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
};

void Init1005800(Obj1005800* self);

// 0x7101005800
void Init1005800(Obj1005800* self) {
    u64 v0 = self->mUnk40;
    self->mUnk5C = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;
        } else {  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m5 = p0.y;
        }
        self->mUnk40 = 0;  // cold
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    self->mUnk58 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v8 = self->mUnk30;  // cold
        if (v8 != 0) {  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v8, 0x8))(v8, m11);
            u64 y1 = p1.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v12 = self->mUnk10;  // warm 1
        if (v12 != 0) {  // warm 1
            DestroySharedArrays(v12);
            u64 t9 = (u64)HeapOwner((void*)v12);
            if (t9 != 0) {
                ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v12);
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    }
    u64 v24 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v24)(t14, self, v24);
}
