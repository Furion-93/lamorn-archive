// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj1003FCC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

void Init1003FCC(Obj1003FCC* self);

// 0x7101003FCC
void Init1003FCC(Obj1003FCC* self) {
    u64 v0 = self->mUnk58;
    u64 v1 = self->mUnk48;
    u64 m17;
    if (v1 != v0) {
        u64 m11;
        if (v0 != 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
            u64 m5;  // warm 1
            if (t4 == 0) {  // warm 1
                m5 = v0;  // cold
            } else {  // warm 1
                Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
                m5 = p0.y;  // cold
            }
            m11 = m5;  // warm 1
        } else {
            m11 = v0;
        }
        m17 = m11;
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
        m17 = v0;
    }
    u8* v8 = (u8*)(self->mUnk30);
    u64 v9 = (u64)(s32)self->mUnk28;
    u8* m26;
    if ((u32)v9 == 0) {
        m26 = v8;
    } else {
        u8* t5 = (u8*)((u64)v8 + (v9 << 4));
        u64 l1 = m17;
        u8* l2 = v8;
        for (;;) {
            u8* nl2 = l2 + 0x10;  // warm
            u32 m19 = DROP_REF_COUNT(At<u64>(l2, 0x8));  // warm
            u64 m21;  // warm
            if ((s32)m19 > 0) {  // warm
                m21 = l1;  // warm
            } else {
                u64 v11 = At<u64>(l2, 0x8);  // warm
                Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v11, 0x8))(v11, l1);  // warm
                m21 = p1.y;  // warm
            }
            if ((u8*)(l2 + 0x10) != t5) {  // warm
                l1 = m21;  // warm
                l2 = nl2;  // warm
                continue;  // warm
            }
            break;  // warm
        }
        m26 = (u8*)(self->mUnk30);  // cold
    }
    if (self->mUnk20 != (u64)m26) {
        if ((u64)m26 != 0) {
            u64 t14 = (u64)HeapOwner(m26);
            if (t14 != 0) {
                ((void (*)(u64, u64))VtableEntry(t14, 0x30))(t14, (u64)m26);
            }
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
    }
    u64 t19 = (u64)HeapOwner(self);
    if (t19 == 0) {
        return;  // cold
    }
    u64 v27 = At<u64>(At<u64>(t19, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v27)(t19, self, v27);
}
