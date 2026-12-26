// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFD8DC4 {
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
    u8 mPad50[0x98];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x10];
    u64 mUnk100;  // 0x100
};

void InitFD8DC4(ObjFD8DC4* self);

// 0x7100FD8DC4
void InitFD8DC4(ObjFD8DC4* self) {
    ReleaseRefAtWarm1((u8*)self + 0x100);
    u64 v4 = self->mUnkE8;
    if (v4 != 0) {
        u64 t8 = (u64)HeapOwner((void*)v4);  // warm 10
        if (t8 != 0) {  // warm 10
            ((void (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v4);  // warm 1
        }
    }
    u64 v11 = self->mUnk48;
    u64 m31;
    if (v11 != 0) {
        u64 t13 = (u64)HeapOwner((void*)v11);  // warm 10
        u64 m25;  // warm 10
        if (t13 == 0) {  // warm 10
            m25 = v11;
        } else {  // warm 10
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t13, 0x30))(t13, v11);
            m25 = p2.y;
        }
        m31 = m25;  // warm 10
    } else {
        m31 = v11;
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v19 = self->mUnk30;  // warm 1
        if (v19 != 0) {  // warm 1
            Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v19, 0x8))(v19, m31);
            u64 y3 = p3.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v23 = self->mUnk10;  // warm 10
        if (v23 != 0) {  // warm 10
            DestroySharedArrays(v23);  // warm 10
            u64 t18 = (u64)HeapOwner((void*)v23);  // warm 10
            if (t18 != 0) {  // warm 10
                ((void (*)(u64, u64))VtableEntry(t18, 0x30))(t18, v23);
            }
        }
    }
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    }
    u64 v35 = At<u64>(At<u64>(t23, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v35)(t23, self, v35);
}
