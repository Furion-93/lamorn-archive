// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 kModelHolderBlockVtable[] __asm__("g_71017B0BD8");

struct ObjE308F0 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void InitE308F0(ObjE308F0* self);

// 0x7100E308F0
void InitE308F0(ObjE308F0* self) {
    u64 v0 = self->mUnk48;
    self->mUnk00 = kModelHolderBlockVtable;
    u64 m3;
    if (v0 != 0) {
        self->mUnk48 = 0;  // cold
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m1;  // cold
        if (t4 == 0) {  // cold
            m1 = v0;
        } else {  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m1 = p0.y;
        }
        m3 = m1;  // cold
    } else {
        m3 = v0;
    }
    u64 v7 = self->mUnk40;
    u32 m5;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m5 = t6;
        break;
    }
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 v8 = self->mUnk40;  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v8, 0x8))(v8, m3);  // warm 1
        m7 = p1.y;  // warm 1
    } else {
        m7 = m3;
    }
    u64 v11 = self->mUnk30;
    u32 m9;
    for (;;) {
        u32 t9 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = t9 - 1;
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        }
        m9 = t10;
        break;
    }
    if ((s32)m9 <= 0) {
        u64 v12 = self->mUnk30;
        ((u64 (*)(u64, u64))VtableEntry(v12, 0x8))(v12, m7);
    }
    u64 v15 = self->mUnk20;
    u32 m13;
    for (;;) {
        u32 t13 = __atomic_load_n(&At<u32>(v15, 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = t13 - 1;
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v15, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        }
        m13 = t14;
        break;
    }
    if ((s32)m13 <= 0) {
        u64 v16 = self->mUnk20;
        u64 v18 = At<u64>(At<u64>(v16, 0), 0x8);
        ((u64 (*)(u64, u64))v18)(v16, v18);
        return;
    }
}
