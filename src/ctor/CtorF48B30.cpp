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

struct ObjF48B30 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

Pair2 InitF48B30(ObjF48B30* self, u64 a1, f32 f0);

// 0x7100F48B30
Pair2 InitF48B30(ObjF48B30* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    f32 v2 = self->mUnk1C;
    u64 v3 = self->mUnk10;
    At<u64>(frame, 0x18) = v0;
    At<u64>(frame, 0x20) = v1;
    u32 v4 = self->mUnk18;
    At<u64>(frame, 0x28) = v3;
    At<u32>(frame, 0x30) = v4;
    u64 v5 = self->mUnk20;
    u64 v6 = self->mUnk28;
    At<u64>(frame, 0x0) = v5;
    At<u64>(frame, 0x8) = v6;
    u32 v7 = self->mUnk30;
    u32 v8 = self->mUnk34;
    At<u32>(frame, 0x10) = v7;
    f32 m0;
    f32 l0 = f0;
    u64 l1 = 0x0;
    for (;;) {
        u64 t0 = (u64)((u64)(u64)self + l1);
        f32 v9 = At<f32>((void*)t0, 0x54);
        u32 v10 = At<u32>((void*)t0, 0x6C);
        u32 t1 = (u32)((v9 < v2) ? 1 : 0);
        u32 t2 = (u32)((v10 < v8) ? 1 : 0);
        u32 t3 = (u32)((v10 == v8) ? t1 : t2);
        if (((t3 >> 0) & 1) != 0) {
            f32 nl0 = v9;
            u64 nl1 = (u64)((u64)l1 + 0x38);
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m0 = v9;
            break;
        }
    }
    u64 t4 = (u64)((u64)(u64)self + (u64)((u64)l1 + 0x38));
    u64 m11;
    f32 m9;
    if ((u64)((u64)l1 + 0x38) == 0x38ull) {
        u64 m5;
        f32 m3;
        f32 l2 = m0;
        u64 l3 = a1;
        for (;;) {
            if (t4 >= l3) {
                m5 = l3;  // cold
                m3 = l2;  // cold
                break;
            } else {
                f32 v11 = At<f32>((void*)l3, -0x1C);
                u32 v12 = At<u32>((void*)l3, -0x4);
                u32 t5 = (u32)((v11 < v2) ? 1 : 0);
                u32 t6 = (u32)((v12 < v8) ? 1 : 0);
                u32 t7 = (u32)((v12 == v8) ? t5 : t6);
                if (((t7 >> 0) & 1) == 0) {
                    f32 nl2 = v11;
                    u64 nl3 = (u64)((u64)l3 - 0x38);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m5 = (u64)((u64)l3 - 0x38);
                    m3 = v11;
                    break;
                }
            }
        }
        m11 = m5;
        m9 = m3;
    } else {
        f32 m6;
        f32 l4 = m0;
        u64 l5 = a1;
        for (;;) {
            f32 v13 = At<f32>((void*)l5, -0x1C);
            u32 v14 = At<u32>((void*)l5, -0x4);
            u32 t8 = (u32)((v13 < v2) ? 1 : 0);
            u32 t9 = (u32)((v14 < v8) ? 1 : 0);
            u32 t10 = (u32)((v14 == v8) ? t8 : t9);
            if (t10 != 0x1u) {
                f32 nl4 = v13;
                u64 nl5 = (u64)((u64)l5 - 0x38);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m6 = v13;
                break;
            }
        }
        m11 = (u64)((u64)l5 - 0x38);
        m9 = m6;
    }
    u64 m34;
    if (t4 >= m11) {
        m34 = t4;
    } else {
        void* m24;
        f32 l6 = m9;
        u64 l7 = (u64)(u64)self;
        u64 l8 = t4;
        u64 l9 = m11;
        for (;;) {
            Fn_memcpy((u64)(u64)(frame + 0x38), l8, 0x38);
            Fn_memcpy(l8, l9, 0x38);
            u64 r2 = Fn_memcpy(l9, (u64)(u64)(frame + 0x38), 0x38);
            f32 m12;
            u64 l10 = l8;
            for (;;) {
                f32 v15 = At<f32>((void*)l10, 0x54);
                u32 v16 = At<u32>((void*)l10, 0x6C);
                u32 t11 = (u32)((v15 < v2) ? 1 : 0);
                u32 t12 = (u32)((v16 < v8) ? 1 : 0);
                u32 t13 = (u32)((v16 == v8) ? t11 : t12);
                if (((t13 >> 0) & 1) != 0) {
                    l10 = (u64)((u64)l10 + 0x38);
                    continue;
                } else {
                    m12 = v15;
                    break;
                }
            }
            f32 m15;
            f32 l11 = m12;
            u64 l12 = l9;
            for (;;) {
                f32 v17 = At<f32>((void*)l12, -0x1C);
                u32 v18 = At<u32>((void*)l12, -0x4);
                u32 t14 = (u32)((v17 < v2) ? 1 : 0);
                u32 t15 = (u32)((v18 < v8) ? 1 : 0);
                u32 t16 = (u32)((v18 == v8) ? t14 : t15);
                if (t16 != 0x1u) {
                    f32 nl11 = v17;
                    u64 nl12 = (u64)((u64)l12 - 0x38);
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m15 = v17;
                    break;
                }
            }
            if ((u64)((u64)l10 + 0x38) < (u64)((u64)l12 - 0x38)) {
                f32 nl6 = m15;
                u64 nl7 = r2;
                u64 nl8 = (u64)((u64)l10 + 0x38);
                u64 nl9 = (u64)((u64)l12 - 0x38);
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m24 = (u8*)l10 + 0x38;
                break;
            }
        }
        m34 = (u64)(u64)m24;
    }
    if (!((u64)((u64)m34 - 0x38) == (u64)(u64)self)) {
        Fn_memcpy((u64)(u64)self, (u64)((u64)m34 - 0x38), 0x38);
    }
    u32 v19 = At<u32>(frame, 0x30);
    u64 v20 = At<u64>(frame, 0x18);
    u64 v21 = At<u64>(frame, 0x20);
    u32 t17 = (u32)((t4 >= m11) ? 1 : 0);
    u64 v22 = At<u64>(frame, 0x28);
    At<f32>((void*)m34, -0x1C) = v2;
    At<u64>((void*)m34, -0x38) = v20;
    At<u64>((void*)m34, -0x30) = v21;
    At<u64>((void*)m34, -0x28) = v22;
    At<u32>((void*)m34, -0x20) = v19;
    u64 v23 = At<u64>(frame, 0x0);
    u64 v24 = At<u64>(frame, 0x8);
    u32 v25 = At<u32>(frame, 0x10);
    At<u64>((void*)m34, -0x18) = v23;
    At<u64>((void*)m34, -0x10) = v24;
    At<u32>((void*)m34, -0x8) = v25;
    At<u32>((void*)m34, -0x4) = v8;
    return Pair2{(u64)((u64)m34 - 0x38), (u64)t17};
}
