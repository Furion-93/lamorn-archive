// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFED3F0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void InitFED3F0(ObjFED3F0* self, u64 a1, u64 a2);

// 0x7100FED3F0
void InitFED3F0(ObjFED3F0* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk220;
    u64 t0 = (u64)((u64)a1 - v0);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((u64)a2 - v0);
    u64 t2 = (u64)((s64)t0 >> 3);
    u64 t3 = (u64)((s64)t1 >> 3);
    u32 t4 = (u32)((u32)t2 - (u32)t3);
    u32 t5 = (u32)(v1 + t4);
    self->mUnk00 = t5;
    u32 v2 = (u32)self->mUnk04;
    if (v2 == 0) {
        if (!(t2 == t3)) {  // cold
            u64 v3 = (u64)(s32)self->mUnk08;  // cold
            u64 m3;  // cold
            if (t3 == v3) {  // cold
                m3 = t2;  // cold
            } else {
                u64 t6 = (u64)((u64)((u64)self + 0x10) + (t3 << 3));  // cold
                u64 l0 = t6;  // cold
                u64 l1 = t2;  // cold
                for (;;) {  // cold
                    u64 v4 = At<u64>((void*)l0, 0x0);  // cold
                    u64 t7 = (u64)((u8*)self + 0x10) + (l1 << 3);  // cold
                    At<u64>((void*)t7, 0x0) = v4;  // cold
                    u64 v5 = (u64)(s32)self->mUnk08;  // cold
                    u64 t8 = (u64)((u64)((u64)self + 0x10) + (v5 << 3));  // cold
                    if ((u64)((u64)l0 + 0x8) != t8) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x8);  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                m3 = (u64)((u64)l1 + 0x1);  // cold
            }
            self->mUnk08 = (u32)m3;  // cold
        }
        return;  // cold
    } else {
        u64 v6 = self->mUnk218;
        u64 m19;
        if (t2 == t3) {
            m19 = v6;
        } else {
            u64 v7 = (u64)(s32)self->mUnk210;
            u64 m14;
            u64 m15;
            if (t3 == v7) {
                m14 = t2;
                m15 = v6;
            } else {
                u64 t9 = (u64)(t3 << 3);
                u64 m9;
                u64 l2 = t9;
                u64 l3 = t2;
                for (;;) {
                    u64 v8 = At<u64>((u8*)l2 + (u64)v6, 0x0);
                    u64 t11 = (u64)(v6 + (u64)((u64)l2 + 0x8));
                    u64 t12 = (u64)&((u64*)(v6))[l3];
                    At<u64>((void*)t12, 0x0) = v8;
                    u64 v9 = self->mUnk218;
                    u64 v10 = (u64)(s32)self->mUnk210;
                    u64 t13 = (u64)(v9 + (v10 << 3));
                    if (t11 != t13) {
                        u64 nl2 = (u64)((u64)l2 + 0x8);
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m9 = v9;
                        break;
                    }
                }
                m14 = (u64)((u64)l3 + 0x1);
                m15 = m9;
            }
            self->mUnk210 = (u32)m14;
            m19 = m15;
        }
        self->mUnk220 = m19;
        return;
    }
}
