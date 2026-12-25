// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_SortedMapE28DDC_Find(u64, u64, u64, u64) __asm__("_ZN15SortedMapE28DDC4FindEi");

struct ObjE28E5C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100E28E5C(ObjE28E5C* self, u64 a1, f32 f0) __asm__("Fn_7100E28E5C");

// 0x7100E28E5C
u64 Fn_7100E28E5C(ObjE28E5C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 v1 = self->mUnk20;
    u64 t0 = (u64)(v1 + (v0 << 2));
    u64 m7;
    u64 m15;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = a1;
    u64 l3 = 0x0;
    u64 l4 = v0;
    u64 l5 = v1;
    u64 l6 = t0;
    u64 l7 = 0xFFFFFFFFFFFFFFFF;
    u64 l8 = (u64)((u64)self + 0x18);
    u64 l9 = (u64)(u32)a1;
    for (;;) {
        u64 m6;
        if ((s32)(u32)l4 < (s32)0x1u) {
            m6 = l5;
        } else {
            u64 t1 = (u64)(l4 & 0x3FFFFFFFFFFFFFFFull);
            u64 m0;
            u64 l10 = l5;
            u64 l11 = t1;
            for (;;) {
                u64 t2 = (u64)(l11 >> 1);
                u64 t3 = (u64)(l7 ^ (l11 >> 1));
                u64 t4 = (u64)(l11 + t3);
                u64 t5 = (u64)&((f32*)(l10))[t2];
                u32 v2 = At<u32>((void*)t5, 0x0);
                u64 t6 = (u64)(((s32)v2 < (s32)(u32)l9) ? t4 : t2);
                u64 t7 = (u64)(((s32)v2 < (s32)(u32)l9) ? (u64)((u64)t5 + 0x4) : l10);
                if ((s64)t6 > (s64)0x0ull) {
                    u64 nl10 = t7;
                    u64 nl11 = t6;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m0 = t7;
                    break;
                }
            }
            m6 = m0;
        }
        if (m6 == l6) {
            m7 = l1;
            m15 = l9;
            break;
        } else {
            u32 v3 = At<u32>((void*)m6, 0x0);
            if ((s32)v3 <= (s32)(u32)l9) {
                At<u64>(frame, 0x38) = l1;
                At<u32>(frame, 0x34) = (u32)l2;
                At<u64>(frame, 0x18) = l8;
                At<u32>(frame, 0x14) = (u32)l3;
                At<u64>(frame, 0x28) = l4;
                At<u64>(frame, 0x8) = l5;
                At<u64>(frame, 0x20) = l6;
                u64 r0 = Fn_SortedMapE28DDC_Find(l8, (u64)(u32)l9, 0x0, 0x0);
                u32 v4 = At<u32>(frame, 0x14);
                u64 v5 = At<u64>(frame, 0x18);
                u64 v6 = At<u64>(frame, 0x20);
                u32 t8 = (u32)(v4 + 0x1u);
                u64 v7 = At<u64>(frame, 0x8);
                u64 v8 = At<u64>(frame, 0x28);
                u32 v9 = At<u32>(frame, 0x34);
                u64 v10 = At<u64>(frame, 0x38);
                u32 v11 = At<u32>((void*)r0, 0x0);
                if (t8 != 0x11u) {
                    u64 nl1 = v10;
                    u64 nl2 = (u64)v9;
                    u64 nl3 = (u64)t8;
                    u64 nl4 = v8;
                    u64 nl5 = v7;
                    u64 nl6 = v6;
                    u64 nl7 = 0xFFFFFFFFFFFFFFFF;
                    u64 nl8 = v5;
                    u64 nl9 = (u64)v11;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m7 = v10;
                    m15 = (u64)v9;
                    break;
                }
            } else {
                m7 = l1;
                m15 = l9;
                break;
            }
        }
    }
    u64 v12 = At<u64>((void*)m7, 0x10);
    u64 t9 = (u64)(v12 + (u64)(s64)(s32)(u32)m15 * (u64)(s64)(s32)0x30u);
    u32 v13 = At<u32>((void*)m7, 0x8);
    u64 t10 = (u64)(((s32)(u32)m15 < (s32)v13) ? t9 : 0x0ull);
    return t10;
}
