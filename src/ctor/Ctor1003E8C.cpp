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


struct Obj1003E8C {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
};

void Init1003E8C(Obj1003E8C* self);

// 0x7101003E8C
void Init1003E8C(Obj1003E8C* self) {
    u64 v0 = self->mUnk58;
    u64 v1 = At<u64>(self, 0x48);
    u64 m5;
    if ((u8*)v1 != (u8*)v0) {
        u64 m3;
        if (v0 == 0) {
            m3 = v0;
        } else {
            u64 t4 = (u64)HeapOwner((void*)v0);
            u64 m1;
            if (t4 == 0) {
                m1 = v0;
            } else {
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v0);
                u64 y0 = p0.y;
                m1 = y0;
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
        u64 t5 = (u64)(v8 + (v9 << 4));  // count 400
        u64 l1 = m5;  // count 400
        u64 l2 = v8;  // count 400
        for (;;) {  // count 400
            u64 v10 = At<u64>((void*)l2, 0x8);
            u32 m7;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 - 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    m7 = t7;
                    break;
                }
            }
            u64 m9;
            if ((s32)m7 > (s32)0x0u) {
                m9 = l1;
            } else {
                u64 v11 = At<u64>((void*)l2, 0x8);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(v11, l1);
                u64 y1 = p1.y;
                m9 = y1;
            }
            if ((u8*)((u8*)l2 + 0x10) != (u8*)t5) {
                u64 nl1 = m9;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v14 = self->mUnk30;  // count 400
        m14 = v14;  // count 400
    } else {
        m14 = v8;
    }
    u64 v15 = At<u64>(self, 0x20);
    if ((u8*)v15 != (u8*)m14) {
        if (m14 == 0) {
            return;
        } else {
            u64 t14 = (u64)HeapOwner((void*)m14);
            if (t14 == 0) {
                return;
            } else {
                u64 v20 = At<u64>((void*)t14, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                ((u64 (*)(u64, u64, u64))v21)(t14, m14, v21);
                return;
            }
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
        return;
    }
}
