// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjF47FA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

Pair2 InitF47FA0(ObjF47FA0* self, u64 a1, f32 f0);

// 0x7100F47FA0
Pair2 InitF47FA0(ObjF47FA0* self, u64 a1, f32 f0) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x38];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    f32 v2 = self->mUnk1C;
    At<u64>(loc0, 0x18) = v0;
    At<u64>(loc0, 0x20) = v1;
    u64 v3 = self->mUnk10;
    u32 v4 = self->mUnk18;
    At<u64>(loc0, 0x28) = v3;
    At<u32>(loc0, 0x30) = v4;
    u64 v5 = self->mUnk20;
    u64 v6 = self->mUnk28;
    At<u64>(loc0, 0x0) = v5;
    At<u64>(loc0, 0x8) = v6;
    u64 v7 = self->mUnk30;
    At<u64>(loc0, 0x10) = v7;
    f32 m0;
    f32 l0 = f0;
    u64 l1 = 0x0;
    for (;;) {
        u64 t0 = (u64)((u64)(u64)self + l1);
        f32 v8 = At<f32>((void*)t0, 0x54);
        if (v8 < v2) {
            f32 nl0 = v8;
            u64 nl1 = (u64)((u64)l1 + 0x38);
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m0 = v8;
            break;
        }
    }
    u64 t1 = (u64)((u64)(u64)self + (u64)((u64)l1 + 0x38));
    u64 m8;
    f32 m6;
    if ((u64)((u64)l1 + 0x38) != 0x38ull) {
        f32 m2;
        f32 l2 = m0;
        u64 l3 = a1;
        for (;;) {
            f32 v9 = At<f32>((void*)l3, -0x1C);
            if (!(v9 < v2)) {
                f32 nl2 = v9;
                u64 nl3 = (u64)((u64)l3 - 0x38);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m2 = v9;
                break;
            }
        }
        m8 = (u64)((u64)l3 - 0x38);
        m6 = m2;
    } else {
        u64 m5;
        f32 m3;
        f32 l4 = m0;
        u64 l5 = a1;
        for (;;) {
            if (t1 >= l5) {
                m5 = l5;  // cold
                m3 = l4;  // cold
                break;
            } else {
                f32 v10 = At<f32>((void*)l5, -0x1C);
                if (!(v10 < v2)) {
                    f32 nl4 = v10;
                    u64 nl5 = (u64)((u64)l5 - 0x38);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m5 = (u64)((u64)l5 - 0x38);
                    m3 = v10;
                    break;
                }
            }
        }
        m8 = m5;
        m6 = m3;
    }
    u64 m25;
    if (t1 >= m8) {
        m25 = t1;
    } else {
        void* m17;
        f32 l6 = m6;
        u64 l7 = (u64)(u64)self;
        u64 l8 = t1;
        u64 l9 = m8;
        for (;;) {
            Fn_memcpy((u64)(u64)(loc38 + 0x0), l8, 0x38);
            Fn_memcpy(l8, l9, 0x38);
            u64 r2 = Fn_memcpy(l9, (u64)(u64)(loc38 + 0x0), 0x38);
            f32 m9;
            u64 l10 = l8;
            for (;;) {
                f32 v11 = At<f32>((void*)l10, 0x54);
                if (v11 < v2) {
                    l10 = (u64)((u64)l10 + 0x38);
                    continue;
                } else {
                    m9 = v11;
                    break;
                }
            }
            f32 m10;
            f32 l11 = m9;
            u64 l12 = l9;
            for (;;) {
                f32 v12 = At<f32>((void*)l12, -0x1C);
                if (!(v12 < v2)) {
                    f32 nl11 = v12;
                    u64 nl12 = (u64)((u64)l12 - 0x38);
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m10 = v12;
                    break;
                }
            }
            if ((u64)((u64)l10 + 0x38) < (u64)((u64)l12 - 0x38)) {
                f32 nl6 = m10;
                u64 nl7 = r2;
                u64 nl8 = (u64)((u64)l10 + 0x38);
                u64 nl9 = (u64)((u64)l12 - 0x38);
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m17 = (u8*)l10 + 0x38;
                break;
            }
        }
        m25 = (u64)(u64)m17;
    }
    if (!((u64)((u64)m25 - 0x38) == (u64)(u64)self)) {
        Fn_memcpy((u64)(u64)self, (u64)((u64)m25 - 0x38), 0x38);
    }
    u32 v13 = At<u32>(loc0, 0x30);
    u64 v14 = At<u64>(loc0, 0x18);
    u64 v15 = At<u64>(loc0, 0x20);
    u32 t2 = (u32)((t1 >= m8) ? 1 : 0);
    u64 v16 = At<u64>(loc0, 0x28);
    At<f32>((void*)m25, -0x1C) = v2;
    At<u64>((void*)m25, -0x38) = v14;
    At<u64>((void*)m25, -0x30) = v15;
    At<u64>((void*)m25, -0x28) = v16;
    At<u32>((void*)m25, -0x20) = v13;
    u64 v17 = At<u64>(loc0, 0x0);
    u64 v18 = At<u64>(loc0, 0x8);
    u64 v19 = At<u64>(loc0, 0x10);
    At<u64>((void*)m25, -0x10) = v18;
    At<u64>((void*)m25, -0x8) = v19;
    At<u64>((void*)m25, -0x18) = v17;
    return Pair2{(u64)((u64)m25 - 0x38), (u64)t2};
}
