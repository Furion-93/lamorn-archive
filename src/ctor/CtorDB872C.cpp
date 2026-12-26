// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDB872C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x34];
    u64 mUnk38;  // 0x38
};

void Fn_7100DB872C(ObjDB872C* self, u64 a1, u64 a2) __asm__("Fn_7100DB872C");

// 0x7100DB872C
void Fn_7100DB872C(ObjDB872C* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)a2 + (u64)a1;
    u64 m9;
    if (t0 >= v0) {
        m9 = v0;
    } else {
        u64 m3;
        u64 l0 = a1;
        u64 l1 = t0;
        for (;;) {
            u64 nl0 = (u64)l0 + 0x1;
            u8* v1 = (u8*)self->mUnk38;
            u64 t3 = (u64)(v1) + ((l1 >> 3) & 0x1FFFFFFFFFFFFFFCull);
            u32 v2 = At<u32>(t3, 0);
            u32 t4 = (u32)(1 << ((u32)l0 & 31));
            u32 t5 = (u32)(v2 >> ((u32)l1 & 31));
            u64 m1;
            u32 m0;
            if (((t5 >> 0) & 1) == 0) {
                u64 t7 = (l0 >> 3) & 0x1FFFFFFFFFFFFFFCull;
                u64 t8 = (u64)(v1) + t7;
                u32 t9 = At<u32>(t8, 0) & ~ t4;
                m1 = t7;
                m0 = t9;
            } else {
                u64 t11 = (l0 >> 3) & 0x1FFFFFFFFFFFFFFCull;
                u64 t12 = (u64)(v1) + t11;
                u32 t13 = At<u32>(t12, 0) | t4;
                m1 = t11;
                m0 = t13;
            }
            u64 t14 = (u64)(v1) + m1;
            At<u32>(t14, 0) = m0;
            u64 v5 = (u64)(s32)self->mUnk00;
            if ((u64)((u64)l1 + 0x1) < v5) {
                l0 = nl0;
                l1 = (u64)l1 + 0x1;
                continue;
            }
            m3 = v5;
            break;
        }
        m9 = (u64)(u32)m3;
    }
    u32 t15 = (u32)m9 - (u32)a2;
    u8* v6 = (u8*)self->mUnk38;
    self->mUnk00 = t15;
    u32 t16 = 0xFFFFFFFFu << (t15 & 31);
    u64 t17 = (u64)(s32)t15;
    u64 t19 = (t17 >> 3) & 0x1FFFFFFFFFFFFFFCull;
    u64 t20 = (u64)(v6) + t19;
    u32 t21 = At<u32>(t20, 0) & ~ t16;
    u64 t22 = (u64)(v6) + t19;
    At<u32>(t22, 0) = t21;
}
