// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100022F4C(void*, u64) __asm__("Fn_7100022F4C");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjEDA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 InitEDA0(ObjEDA0* self, u64 a1, u64 a2, u8* a3);

// 0x710000EDA0
u64 InitEDA0(ObjEDA0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m21;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        At<u64>(frame, 0x20) = a2;
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        u64 t3 = (u64)(s32)t2;
        At<u64>(frame, 0x8) = (u64)(u64)a3;
        At<u64>(frame, 0x10) = a1;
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
        u64 t5 = (u64)(l0 << 3);
        At<u64>(frame, 0x18) = l0;
        Fn_7100022F4C((frame + 0x48), t5);
        u64 v2 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x28) = v2;
        u64 v3 = self->mUnk08;
        u64 v4 = At<u64>(frame, 0x10);
        u64 t6 = (u64)(v4 - v3);
        u64 t7 = (u64)((s64)t6 >> 3);
        u64 m2;
        if ((s64)t6 < (s64)0x1ull) {
            m2 = 0x0;
        } else {
            u64 v5 = At<u64>(frame, 0x28);
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 3);
            u64 l1 = 0x0;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 t10 = (u64)((u8*)v6) + l1;
                u64 v7 = At<u64>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v5) + l1;
                At<u64>((void*)t11, 0x0) = v7;
                if (t9 != (u64)(u64)((u8*)l1 + 0x8)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x8;
                    continue;
                } else {
                    break;
                }
            }
            m2 = t8;
        }
        u64 v8 = At<u64>(frame, 0x20);
        u64 m6;
        if (v8 == 0) {
            m6 = m2;
        } else {
            u64 v9 = At<u64>(frame, 0x20);
            u64 v10 = At<u64>(frame, 0x28);
            u64 t12 = (u64)(m2 + v9);
            u64 t13 = (u64)&((u64*)(v10))[m2];
            u64 v11 = At<u64>(frame, 0x8);
            u64 l2 = v9;
            u64 l3 = t13;
            for (;;) {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 t14 = (u64)(l2 - 0x1ull);
                At<u64>((void*)l3, 0x0) = v12;
                if (l2 != 0x1ull) {
                    u64 nl2 = t14;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m6 = t12;
        }
        u64 v13 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v13)) {
            u64 v14 = At<u64>(frame, 0x28);
            u64 t15 = (u64)&((u64*)(v14))[m6];
            u64 l4 = t7;
            u64 l5 = t15;
            for (;;) {
                u64 v15 = self->mUnk08;
                u64 t16 = (u64)&((u64*)(v15))[l4];
                u64 v16 = At<u64>((void*)t16, 0x0);
                At<u64>((void*)l5, 0x0) = v16;
                u64 v17 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l4 + 0x1) < v17) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v18 = self->mUnk08;
        u64 r1 = Fn_Free(v18);
        u64 v19 = At<u64>(frame, 0x28);
        self->mUnk08 = v19;
        u32 v20 = self->mUnk00;
        u64 v21 = At<u64>(frame, 0x20);
        u32 t17 = (u32)(v20 + (u32)v21);
        u64 v22 = At<u64>(frame, 0x18);
        self->mUnk00 = t17;
        self->mUnk04 = (u32)v22;
        m21 = r1;
    } else {
        u64 v23 = self->mUnk08;
        u64 t18 = (u64)((u64)a1 - v23);
        u64 t19 = (u64)((s64)t18 >> 3);
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 3));
        if (!((s64)(u64)(t20 + v0) < 0)) {
            u64 t21 = (u64)&((u64*)(v23))[(u64)a2];
            u64 t22 = (u64)(t21 - 0x8ull);
            u64 l6 = v0;
            for (;;) {
                u64 v24 = self->mUnk08;
                u64 t23 = (u64)&((u64*)(v24))[l6];
                u64 v25 = At<u64>((void*)t23, -0x8);
                u64 t24 = (u64)&((u64*)(t22))[l6];
                At<u64>((void*)t24, 0x0) = v25;
                if (t19 != (u64)(u64)((u8*)l6 - 0x1)) {
                    l6 = (u64)(u64)(u8*)l6 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t25 = (u64)&((u64*)(v23))[t19];
            u64 l7 = t25;
            u64 l8 = a2;
            for (;;) {
                u64 v26 = At<u64>(a3, 0x0);
                u64 t26 = (u64)(l8 - 0x1ull);
                At<u64>((void*)l7, 0x0) = v26;
                if (l8 != 0x1ull) {
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                    u64 nl8 = t26;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v27 = self->mUnk00;
        u32 t27 = (u32)(v27 + (u32)a2);
        self->mUnk00 = t27;
        m21 = (u64)(u64)self;
    }
    return m21;
}
