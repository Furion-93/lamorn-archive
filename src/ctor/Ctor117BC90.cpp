// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj117BC90 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Init117BC90(Obj117BC90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117BC90
void Init117BC90(Obj117BC90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk48;
    u64 m8;
    if ((u32)v1 == 0) {
        m8 = v0;
    } else {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        for (;;) {
            u8* v2 = At<u8*>(l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m1 = t2;
                    break;
                }
            }
            if ((s32)m1 <= 0) {
                u64 v3 = At<u64>(l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);
                u64 y0 = p0.y;
            }
            if ((u64)((u8*)l11 + 0x10) != t0) {
                l11 = (u64)l11 + 0x10;
                continue;
            }
            break;
        }
        m8 = self->mUnk50;
    }
    if (m8 != 0) {
        HeapFreeSel((void*)m8);  // inline HeapFreeSel
    }
    if ((s32)self->mUnk30 >= (s32)1) {
        u64 l19 = 0;
        for (;;) {
            u8* t10 = (u8*)((u64)((u64)((u8*)self + 0x38) + (l19 << 4)));
            u8* v14 = At<u8*>(t10, 0x8);
            u32 m13;
            for (;;) {
                u32 t11 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = t11 - 1;
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 == 0) {
                    m13 = t12;
                    break;
                }
            }
            if ((s32)m13 <= 0) {
                u64 v15 = At<u64>(t10, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v15, 0x8))(v15);
                u64 y2 = p2.y;
            }
            u64 v18 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)((u8*)l19 + 0x1) >= (s64)v18) {
                break;
            }
            l19 = (u64)l19 + 0x1;
        }
    }
    At<void*>(self, -0x18) = G_71017E3790;
    u8* v19 = At<u8*>(self, -8);
    u32 m25;
    for (;;) {
        u32 t15 = __atomic_load_n(&At<u32>(v19, 0x8), __ATOMIC_ACQUIRE);
        u32 t16 = t15 - 1;
        u32 t17 = t15;
        u32 t18 = (u32)!__atomic_compare_exchange_n(&At<u32>(v19, 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t18 == 0) {
            m25 = t16;
            break;
        }
    }
    if ((s32)m25 <= 0) {
        u64 v20 = At<u64>(self, -8);
        u64 v22 = (u64)VtableEntry(v20, 0x8);
        ((u64 (*)(u64, u64))v22)(v20, v22);
        return;
    }
}
