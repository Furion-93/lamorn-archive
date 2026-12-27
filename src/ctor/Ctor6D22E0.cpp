// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj6D22E0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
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
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 1
        u64 m5;
        if (t4 == 0) {  // count 1
            m5 = v0;
        } else {
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m5 = p0.y;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk08;
    u64 v8 = (u64)(s32)self->mUnk00;
    u64 m20;
    if ((u32)v8 == 0) {
        m20 = v7;
    } else {
        u64 t5 = v7 + (v8 << 4);
        u64 l1 = m11;
        u64 l2 = v7;
        for (;;) {
            u32 m13 = DROP_REF_COUNT(At<u64>(l2, 0x8));  // count 100000
            u64 m15;
            if ((s32)m13 <= 0) {  // count 100000
                u64 v10 = At<u64>(l2, 0x8);  // count 100
                Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v10, 0x8))(v10, l1);  // count 100
                m15 = p1.y;  // count 100
            } else {
                m15 = l1;
            }
            if ((u64)l2 + 0x10 != t5) {
                l1 = m15;
                l2 = (u64)l2 + 0x10;
                continue;
            }
            break;
        }
        m20 = self->mUnk08;  // count 100
    }
    if (m20 != 0) {
        u64 t14 = (u64)HeapOwner((void*)m20);  // cold
        if (t14 == 0) {  // cold
            return;
        }
        u64 v19 = At<u64>(At<u64>(t14, 0), 0x30);
        ((u64 (*)(u64, u64, u64))v19)(t14, m20, v19);
        return;
    }
}
