// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj1003E8C {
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

void Init1003E8C(Obj1003E8C* self);

// 0x7101003E8C
void Init1003E8C(Obj1003E8C* self) {
    u64 v0 = self->mUnk58;
    u8* v1 = (u8*)self->mUnk48;
    u64 m5;
    if (v1 != (u8*)v0) {
        u64 m3;
        if (v0 == 0) {
            m3 = v0;
        } else {
            u64 t4 = (u64)HeapOwner((void*)v0);
            u64 m1;
            if (t4 == 0) {
                m1 = v0;
            } else {
                Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
                m1 = p0.y;
            }
            m3 = m1;
        }
        m5 = m3;
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
        m5 = v0;
    }
    u64 v8 = self->mUnk30;
    u64 v9 = (u64)(s32)self->mUnk28;
    u64 m14;
    if ((u32)v9 != 0) {
        u8* t5 = (u8*)((u64)(v8 + (v9 << 4)));  // count 400
        u64 l1 = m5;  // count 400
        u64 l2 = v8;  // count 400
        for (;;) {  // count 400
            u8* v10 = At<u8*>(l2, 0x8);
            u32 m7;
            for (;;) {
                u32 t6 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = t6 - 1;
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 == 0) {
                    m7 = t7;
                    break;
                }
            }
            u64 m9;
            if ((s32)m7 > 0) {
                m9 = l1;
            } else {
                u64 v11 = At<u64>(l2, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v11, 0x8))(v11, l1);
                m9 = p1.y;
            }
            if ((u8*)((u8*)l2 + 0x10) != t5) {
                l1 = m9;
                l2 = (u64)l2 + 0x10;
                continue;
            }
            break;
        }
        m14 = self->mUnk30;  // count 400
    } else {
        m14 = v8;
    }
    if (((u8*)self->mUnk20) != (u8*)m14) {
        if (m14 == 0) {
            return;
        }
        u64 t14 = (u64)HeapOwner((void*)m14);
        if (t14 == 0) {
            return;
        }
        u64 v21 = (u64)VtableEntry(t14, 0x30);
        ((u64 (*)(u64, u64, u64))v21)(t14, m14, v21);
        return;
    }
    At<void*>(self, 0x20) = (u8*)self + 0x18;
}
