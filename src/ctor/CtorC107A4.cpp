// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjC107A4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitC107A4(ObjC107A4* self, u64 a1);

// 0x7100C107A4
void InitC107A4(ObjC107A4* self, u64 a1) {
    u64 v0 = self->mUnk40;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk40;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        Pair2 p0 = ((Pair2 (*)(u64))v3)(v1);  // cold
        u64 y0 = p0.y;  // cold
    }
    u64 v4 = self->mUnk30;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if (!((s32)m9 > (s32)0x0u)) {
        u64 v5 = self->mUnk30;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64))v7)(v5);
        u64 y1 = p1.y;
    }
    u64 v8 = self->mUnk20;
    u64 v9 = (u64)(s32)self->mUnk18;
    u64 m24;
    if ((u32)v9 == 0) {
        m24 = v8;
    } else {
        u64 t8 = (u64)(v8 + (v9 << 4));
        u8* l2 = (u8*)(v8);
        bool again;
#pragma nounroll
        do {  // warm
            u8* nl2 = l2 + 0x10;  // warm  // warm 300
            u64 v10 = At<u64>(l2, 0x8);  // warm  // warm 300
            u32 m17;  // warm  // warm 300
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm  // warm 300
            m17 = t10;  // warm  // warm 300
            if ((s32)m17 <= (s32)0x0u) {  // warm  // warm 300
                u64 v11 = At<u64>(l2, 0x8);  // warm
                u64 v12 = At<u64>((void*)v11, 0x0);  // warm
                u64 v13 = At<u64>((void*)v12, 0x8);  // warm
                Pair2 p2 = ((Pair2 (*)(u64))v13)(v11);  // warm
                u64 y2 = p2.y;  // warm
            }
            again = (u64)(l2 + 0x10) != t8;  // warm  // warm 300
            l2 = nl2;  // warm  // warm 300
        } while (again);  // warm
        u64 v14 = self->mUnk20;
        m24 = v14;
    }
    u64 v15 = At<u64>(self, 0x10);
    if (v15 != m24) {
        Fn_Free(m24);
        return;
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
        return;
    }
}
