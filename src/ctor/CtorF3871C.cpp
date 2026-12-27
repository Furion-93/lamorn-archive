// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64, u64) __asm__("_ZN12SharedArraysD1Ev");
Pair2 TreePool6C7D98_FreeTree(void*, u64) __asm__("_ZN14TreePool6C7D988FreeTreeEP14TreeNode7E194C");

struct ObjF3871C {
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
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x40];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x318];
    u64 mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x160];
    u64 mUnk558;  // 0x558
};

void InitF3871C(ObjF3871C* self);

// 0x7100F3871C
void InitF3871C(ObjF3871C* self) {
    u8* v0 = (u8*)self->mUnk558;
    if (v0 != 0) {
        HeapFree(v0);  // count 4
    }
    u8* v7 = (u8*)self->mUnk3F0;
    if (v7 != 0) {
        HeapFree(v7);  // count 3
    }
    u64 v14 = self->mUnkD0;
    u64 m29;
    if (v14 == 0) {
        m29 = v14;
    } else {
        Pair2 p2 = TreePool6C7D98_FreeTree((u8*)self + 0xA8, v14);
        m29 = p2.y;
    }
    At<u32>(self, 0xD4) = 0;
    At<u64>(self, 0xCC) = 0;
    At<u64>(self, 0xC4) = 0;
    u32 v15 = self->mUnk80;
    At<u64>(self, 0xBC) = 0;
    u64 m41;
    if (v15 == 0) {
        m41 = m29;
    } else {
        u64 v16 = self->mUnk88;
        u64 m35;
        if (v16 == 0) {
            m35 = m29;
        } else {
            Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v16, 0x8))(v16, m29);
            m35 = p3.y;
        }
        m41 = m35;
    }
    u64 v19 = self->mUnk48;
    u64 m47;
    if (v19 == 0) {
        m47 = m41;
    } else {
        Pair2 p4 = ((Pair2 (*)(u64, void*))VtableEntry(v19, 0x8))(v19, (u8*)self + 0x40);
        m47 = p4.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v22 = self->mUnk28;
    u64 m59;
    if (v22 != 0) {
        u64 v23 = self->mUnk30;  // count 1
        u64 m53;  // count 1
        if (v23 == 0) {  // count 1
            m53 = m47;  // count 1
        } else {
            Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(v23, 0x8))(v23, m47);  // count 1
            m53 = p5.y;  // count 1
        }
        m59 = m53;  // count 1
    } else {
        m59 = m47;
    }
    if (self->mUnk08 != 0) {
        u64 v27 = self->mUnk10;  // count 2
        if (v27 != 0) {  // count 2
            DestroySharedArrays(v27, m59);  // count 2
            HeapFree((void*)v27);  // count 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
