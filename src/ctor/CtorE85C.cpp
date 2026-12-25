// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100022D00(void*, u64) __asm__("Fn_7100022D00");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjE85C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitE85C(ObjE85C* self, u64 a1, u64 a2, u8* a3);

// 0x710000E85C
void InitE85C(ObjE85C* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m35;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        At<u64>(frame, 0x8) = (u64)(u64)a3;
        At<u64>(frame, 0x10) = a1;
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)(l0 << 2);
        At<u64>(frame, 0x18) = l0;
        Fn_7100022D00((frame + 0x38), t5);
        u64 v2 = self->mUnk08;
        u64 v3 = At<u64>(frame, 0x10);
        u64 t6 = (u64)(v3 - v2);
        u64 v4 = At<u64>(frame, 0x38);
        u64 t7 = (u64)((s64)t6 >> 2);
        u64 m5;
        if ((s64)t6 < (s64)0x1ull) {
            m5 = 0x0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 2);
            u64 l1 = 0x0;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t10 = (u64)((u8*)v5) + l1;
                u32 v6 = At<u32>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v4) + l1;
                At<u32>((void*)t11, 0x0) = v6;
                if (t9 != (u64)(u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            m5 = t8;
        }
        u64 m12;
        if ((u64)a2 == 0) {
            m12 = m5;
        } else {
            u64 v7 = At<u64>(frame, 0x8);
            u64 t12 = (u64)(m5 + (u64)a2);
            u64 t13 = (u64)&((f32*)(v4))[m5];
            u64 l2 = a2;
            u64 l3 = t13;
            for (;;) {
                u32 v8 = At<u32>((void*)v7, 0x0);
                u64 t14 = (u64)(l2 - 0x1ull);
                At<u32>((void*)l3, 0x0) = v8;
                if (l2 != 0x1ull) {
                    u64 nl2 = t14;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m12 = t12;
        }
        u64 v9 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v9)) {
            u64 t15 = (u64)&((f32*)(v4))[m12];
            u64 l4 = t7;
            u64 l5 = t15;
            for (;;) {
                u64 v10 = self->mUnk08;
                u64 t16 = (u64)&((f32*)(v10))[l4];
                u32 v11 = At<u32>((void*)t16, 0x0);
                At<u32>((void*)l5, 0x0) = v11;
                u64 v12 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l4 + 0x1) < v12) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = self->mUnk08;
        u64 r1 = Fn_Free(v13);
        u32 v14 = self->mUnk00;
        self->mUnk08 = v4;
        u32 t17 = (u32)(v14 + (u32)a2);
        u64 v15 = At<u64>(frame, 0x18);
        self->mUnk00 = t17;
        self->mUnk04 = (u32)v15;
        m35 = r1;
    } else {
        u64 v16 = self->mUnk08;
        u64 t18 = (u64)((u64)a1 - v16);
        u64 t19 = (u64)((s64)t18 >> 2);
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 2));
        if (!((s64)(u64)(t20 + v0) < 0)) {
            u64 t21 = (u64)&((f32*)(v16))[(u64)a2];
            u64 t22 = (u64)(t21 - 0x4ull);
            u64 l6 = v0;
            for (;;) {
                u64 v17 = self->mUnk08;
                u64 t23 = (u64)&((f32*)(v17))[l6];
                u32 v18 = At<u32>((void*)t23, -0x4);
                u64 t24 = (u64)&((f32*)(t22))[l6];
                At<u32>((void*)t24, 0x0) = v18;
                if (t19 != (u64)(u64)((u8*)l6 - 0x1)) {
                    l6 = (u64)(u64)(u8*)l6 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t25 = (u64)&((f32*)(v16))[t19];
            u64 l7 = t25;
            u64 l8 = a2;
            for (;;) {
                u32 v19 = At<u32>(a3, 0x0);
                u64 t26 = (u64)(l8 - 0x1ull);
                At<u32>((void*)l7, 0x0) = v19;
                if (l8 != 0x1ull) {
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                    u64 nl8 = t26;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v20 = self->mUnk00;
        u32 t27 = (u32)(v20 + (u32)a2);
        self->mUnk00 = t27;
        m35 = (u64)(u64)self;
    }
}
