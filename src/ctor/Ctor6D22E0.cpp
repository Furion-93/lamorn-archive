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
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;  // cold
        } else {  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
            m5 = p0.y;  // cold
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
        u64 t5 = v7 + (v8 << 4);  // cold
        u64 l1 = m11;  // cold
        u64 l2 = v7;  // cold
        for (;;) {  // cold
            u32 m13 = DROP_REF_COUNT(At<u64>(l2, 0x8));
            u64 m15;
            if ((s32)m13 <= 0) {
                u64 v10 = At<u64>(l2, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v10, 0x8))(v10, l1);
                m15 = p1.y;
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
        m20 = self->mUnk08;  // cold
    }
    if (m20 != 0) {
        u64 t14 = (u64)HeapOwner((void*)m20);
        if (t14 == 0) {
            return;
        }
        u64 v19 = At<u64>(At<u64>(t14, 0), 0x30);
        ((u64 (*)(u64, u64, u64))v19)(t14, m20, v19);
        return;
    }
}
