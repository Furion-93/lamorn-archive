// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64, u64) __asm__("_ZN12SharedArraysD1Ev");
Pair2 Fn_TreePool6C7D98_FreeTree(void*, u64) __asm__("_ZN14TreePool6C7D988FreeTreeEP14TreeNode7E194C");

struct ObjF3871C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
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
    u8 mPad90[0x360];
    u64 mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x160];
    u64 mUnk558;  // 0x558
};

void InitF3871C(ObjF3871C* self);

// 0x7100F3871C
void InitF3871C(ObjF3871C* self) {
    u64 v0 = self->mUnk558;
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u64 v7 = self->mUnk3F0;
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    u64 v14 = At<u64>(self, 0xD0);
    u64 m29;
    if (v14 == 0) {
        m29 = v14;
    } else {
        Pair2 p2 = Fn_TreePool6C7D98_FreeTree((u8*)self + 0xA8, v14);
        u64 y2 = p2.y;
        m29 = y2;
    }
    u32 v15 = (u32)self->mUnk80;
    At<u32>(self, 0xD4) = 0x0;
    At<u64>(self, 0xCC) = 0x0;
    At<u64>(self, 0xC4) = 0x0;
    At<u64>(self, 0xBC) = 0x0;
    u64 m41;
    if (v15 == 0) {
        m41 = m29;
    } else {
        u64 v16 = self->mUnk88;
        u64 m35;
        if (v16 == 0) {
            m35 = m29;
        } else {
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64, u64))v18)(v16, m29);
            u64 y3 = p3.y;
            m35 = y3;
        }
        m41 = m35;
    }
    u64 v19 = self->mUnk48;
    u64 m47;
    if (v19 == 0) {
        m47 = m41;
    } else {
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, void*))v21)(v19, (u8*)self + 0x40);
        u64 y4 = p4.y;
        m47 = y4;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v22 = (u32)self->mUnk28;
    u64 m59;
    if (v22 != 0) {
        u64 v23 = self->mUnk30;  // cold
        u64 m53;  // cold
        if (v23 == 0) {  // cold
            m53 = m47;  // cold
        } else {
            u64 v24 = At<u64>((void*)v23, 0x0);  // cold
            u64 v25 = At<u64>((void*)v24, 0x8);  // cold
            Pair2 p5 = ((Pair2 (*)(u64, u64))v25)(v23, m47);  // cold
            u64 y5 = p5.y;  // cold
            m53 = y5;  // cold
        }
        m59 = m53;  // cold
    } else {
        m59 = m47;
    }
    u32 v26 = (u32)self->mUnk08;
    if (v26 != 0) {
        u64 v27 = self->mUnk10;  // cold
        if (!(v27 == 0)) {  // cold
            Fn_SharedArrays_D1Ev(v27, m59);  // cold
            HeapFree((void*)v27);  // cold
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
