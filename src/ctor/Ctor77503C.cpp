// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_7100775180(void*) __asm__("Fn_7100775180");

struct Obj77503C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710077503C(Obj77503C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710077503C");

// 0x710077503C
u64 Fn_710077503C(Obj77503C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 4);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m9;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    if (t3 > v2) {
        Pair2 p0 = Fn_7100775180(self);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = r0;
        m9 = y0;
        m10 = 0x0;
        m11 = 0x0;
        m12 = 0x0;
        m13 = 0x0;
        m14 = 0x0;
        m15 = 0x0;
    } else {
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)(u64)self;
        m9 = a1;
        m10 = (u64)(u64)a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    u64 t4 = (u64)(~t1);
    u64 t5 = (u64)(t4 + t2);
    if (!((s64)(u64)(t4 + t2) < 0)) {
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m9;
        u64 l6 = m10;
        u64 l7 = m11;
        u64 l8 = m12;
        u64 l9 = m13;
        u64 l10 = m14;
        u64 l11 = m15;
        u64 l12 = t5;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t6 = (u64)(l12 + t1);
            u64 t7 = (u64)&((Stride<16>*)(v3))[t6];
            u64 v4 = At<u64>((void*)t7, 0x0);
            u64 v5 = At<u64>((void*)t7, 0x8);
            At<u64>((void*)t7, 0x0) = 0x0;
            At<void*>((void*)t7, 0x8) = G_7101825338;
            At<u64>((void*)t7, 0x10) = v4;
            At<u64>((void*)t7, 0x18) = v5;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 + 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 t12 = (u64)&((Stride<16>*)(v6))[t6];
            u64 v7 = At<u64>((void*)t12, 0x8);
            u32 m20;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 - 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    m20 = t14;
                    break;
                }
            }
            u64 m42;
            f32 m26;
            f32 m27;
            f32 m28;
            f32 m29;
            u64 m30;
            u64 m31;
            u64 m36;
            u64 m37;
            u64 m38;
            u64 m39;
            u64 m40;
            u64 m41;
            if ((s32)m20 <= (s32)0x0u) {
                u64 v8 = At<u64>((void*)t12, 0x8);
                At<u64>(frame, 0x8) = l12;
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v11 = At<u64>(frame, 0x8);
                m42 = v11;
                m26 = 0.0f;
                m27 = 0.0f;
                m28 = 0.0f;
                m29 = 0.0f;
                m30 = r1;
                m31 = y1;
                m36 = 0x0;
                m37 = 0x0;
                m38 = 0x0;
                m39 = 0x0;
                m40 = 0x0;
                m41 = 0x0;
            } else {
                m42 = l12;
                m26 = l0;
                m27 = l1;
                m28 = l2;
                m29 = l3;
                m30 = l4;
                m31 = l5;
                m36 = l6;
                m37 = l7;
                m38 = l8;
                m39 = l9;
                m40 = l10;
                m41 = l11;
            }
            if ((s64)m42 > (s64)0x0ull) {
                f32 nl0 = m26;
                f32 nl1 = m27;
                f32 nl2 = m28;
                f32 nl3 = m29;
                u64 nl4 = m30;
                u64 nl5 = m31;
                u64 nl6 = m36;
                u64 nl7 = m37;
                u64 nl8 = m38;
                u64 nl9 = m39;
                u64 nl10 = m40;
                u64 nl11 = m41;
                u64 nl12 = (u64)(u64)(u8*)m42 - 0x1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v12 = self->mUnk08;
    u64 t17 = (u64)&((Stride<16>*)(v12))[t1];
    u64 v13 = At<u64>(a2, 0x0);
    At<u64>((void*)t17, 0x0) = v13;
    u64 v14 = At<u64>(a2, 0x8);
    u64 v15 = (u64)Got_7101822E08;
    At<u64>((void*)t17, 0x8) = v14;
    At<u64>(a2, 0x0) = 0x0;
    At<u64>(a2, 0x8) = v15;
    for (;;) {
        u32 t18 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
        u32 t19 = (u32)(t18 + 0x1u);
        u32 t20 = t18;
        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t21 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 v16 = self->mUnk00;
    u32 t22 = (u32)(v16 + 0x1u);
    self->mUnk00 = t22;
    u64 v17 = self->mUnk08;
    u64 t23 = (u64)&((Stride<16>*)(v17))[t1];
    return t23;
}
