// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");

struct Obj6D23FC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init6D23FC(Obj6D23FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006D23FC
void Init6D23FC(Obj6D23FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m7;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 << 3);
        u64 l11 = v0;
        u64 l12 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x0);
            if (v2 != 0) {
                At<u64>((void*)l11, 0x0) = 0x0;
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
                u64 y0 = p0.y;
            }
            u64 t1 = (u64)(l12 - 0x8ull);
            if (l12 != 0x8ull) {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                u64 nl12 = t1;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
        u64 v5 = self->mUnk18;
        m7 = v5;
    } else {
        m7 = v0;
    }
    if (m7 != 0) {
        u64 v6 = At<u64>(G_710182C348, 0x10);
        u64 v7 = At<u64>(G_710182C348, 0);
        u64 t2 = (u64)(m7 - v7);
        u64 t3 = (u64)(t2 >> 17);
        u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
        u64 t5 = (u64)((u8*)v6) + t4;
        u64 v8 = At<u64>((void*)t5, 0x0);
        u64 v9 = At<u64>(G_710182C348, 0x20);
        u64 t6 = (u64)((v8 == 0x0ull) ? v9 : v8);
        if (!(t6 == 0)) {
            u64 v10 = At<u64>((void*)t6, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v11)(t6, m7);
            u64 y1 = p1.y;
        }
    }
    u64 v12 = self->mUnk08;
    u64 v13 = (u64)(s32)self->mUnk00;
    u64 m23;
    if ((u32)v13 != 0) {
        u64 t7 = (u64)(v12 + (v13 << 3));
        u64 l20 = v12;
        for (;;) {
            u64 v14 = At<u64>((void*)l20, 0x0);
            if (!(v14 == 0)) {
                u32 m14;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v14 + 0x10), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x10), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m14 = (u32)(t8 == 0x1u);
                        break;
                    }
                }
                if (m14 != 0) {
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64))v16)(v14);
                    u64 y2 = p2.y;
                }
                At<u64>((void*)l20, 0x0) = 0x0;
            }
            if ((u64)(u64)((u8*)l20 + 0x8) == t7) {
                break;
            } else {
                u64 nl20 = (u64)(u64)(u8*)l20 + 0x8;
                l20 = nl20;
                continue;
            }
        }
        u64 v17 = self->mUnk08;
        m23 = v17;
    } else {
        m23 = v12;
    }
    if (m23 != 0) {
        u64 v18 = At<u64>(G_710182C348, 0x10);
        u64 v19 = At<u64>(G_710182C348, 0);
        u64 t12 = (u64)(m23 - v19);
        u64 t13 = (u64)(t12 >> 17);
        u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
        u64 t15 = (u64)((u8*)v18) + t14;
        u64 v20 = At<u64>((void*)t15, 0x0);
        u64 v21 = At<u64>(G_710182C348, 0x20);
        u64 t16 = (u64)((v20 == 0x0ull) ? v21 : v20);
        if (t16 == 0) {
            return;
        } else {
            u64 v22 = At<u64>((void*)t16, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x30);
            ((u64 (*)(u64, u64, u64))v23)(t16, m23, v23);
            return;
        }
    } else {
        return;
    }
}
