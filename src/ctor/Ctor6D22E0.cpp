// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6D22E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

void Get6D22E0(Obj6D22E0* self);

// 0x71006D22E0
void Get6D22E0(Obj6D22E0* self) {
    u64 v0 = self->mUnk18;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;  // cold
        } else {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 y0 = p0.y;  // cold
            m5 = y0;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk08;
    u64 v8 = (u64)(s32)self->mUnk00;
    u64 m20;
    if ((u32)v8 == 0) {
        m20 = v7;
    } else {
        u64 t5 = (u64)(v7 + (v8 << 4));  // cold
        u64 l1 = m11;  // cold
        u64 l2 = v7;  // cold
        for (;;) {  // cold
            u64 v9 = At<u64>((void*)l2, 0x8);
            u32 m13;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m13 = t7;
            u64 m15;
            if ((s32)m13 <= (s32)0x0u) {
                u64 v10 = At<u64>((void*)l2, 0x8);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(v10, l1);
                u64 y1 = p1.y;
                m15 = y1;
            } else {
                m15 = l1;
            }
            if ((u64)((u64)l2 + 0x10) != t5) {
                u64 nl1 = m15;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v13 = self->mUnk08;  // cold
        m20 = v13;  // cold
    }
    if (m20 != 0) {
        u64 t14 = (u64)HeapOwner((void*)m20);
        if (t14 == 0) {
            return;
        } else {
            u64 v18 = At<u64>((void*)t14, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x30);
            ((u64 (*)(u64, u64, u64))v19)(t14, m20, v19);
            return;
        }
    } else {
        return;
    }
}
