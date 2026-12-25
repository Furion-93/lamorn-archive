// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_QueueBItem_D2Ev(u64) __asm__("_ZN10QueueBItemD2Ev");

struct ObjDC6B44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 InitDC6B44(ObjDC6B44* self, u64 a1, u8* a2);

// 0x7100DC6B44
u64 InitDC6B44(ObjDC6B44* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = (u64)(s32)self->mUnk18;
    u64 t0 = (u64)(v1 + (u64)a2);
    u64 t1 = (u64)((t0 < v2) ? 0x0ull : v2);
    u64 t2 = (u64)(t0 - t1);
    u64 t3 = (u64)(v0 + t2 * 0x30ull);
    u64 r0 = Fn_QueueBItem_D2Ev(t3);
    u64 v3 = (u64)(s32)self->mUnk1C;
    u64 t4 = (u64)(v3 - (u64)((u64)a2 + 0x1));
    u64 m43;
    if (t4 <= (u64)(u64)a2) {
        u64 m17;
        if (v3 != (u64)((u64)a2 + 0x1)) {
            u64 t5 = (u64)((t4 > 0x1ull) ? t4 : 0x0ull + 1);  // cold
            u64 m11;  // cold
            u64 l0 = 0x0;  // cold
            for (;;) {  // cold
                u64 v4 = self->mUnk00;  // cold
                u64 v5 = self->mUnk08;  // cold
                u64 t6 = (u64)(v5 + l0);  // cold
                u64 v6 = (u64)(s32)self->mUnk18;  // cold
                u64 t7 = (u64)(t6 + (u64)((u64)a2 + 0x1));  // cold
                u64 t8 = (u64)(t6 + (u64)(u64)a2);  // cold
                u64 t9 = (u64)((t7 < v6) ? 0x0ull : v6);  // cold
                u64 t10 = (u64)(t7 - t9);  // cold
                u64 t11 = (u64)((t8 < v6) ? 0x0ull : v6);  // cold
                u64 t12 = (u64)(v4 + t10 * 0x30ull);  // cold
                u64 t13 = (u64)(t8 - t11);  // cold
                u64 t14 = (u64)(v4 + t13 * 0x30ull);  // cold
                u64 v7 = At<u64>((void*)t12, 0x0);  // cold
                u64 v8 = At<u64>((void*)t12, 0x8);  // cold
                At<u64>((void*)t14, 0x0) = v7;  // cold
                At<u64>((void*)t14, 0x8) = v8;  // cold
                u64 v9 = At<u64>((void*)t12, 0x10);  // cold
                At<u64>((void*)t14, 0x10) = v9;  // cold
                if (v8 != 0) {  // cold
                    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                }
                u64 t19 = (u64)(v4 + t10 * 0x30ull);  // warm 1
                u64 v10 = At<u64>((void*)t19, 0x18);  // warm 1
                u64 v11 = At<u64>((void*)t19, 0x20);  // warm 1
                u64 t20 = (u64)(v4 + t13 * 0x30ull);  // warm 1
                At<u64>((void*)t20, 0x18) = v10;  // warm 1
                At<u64>((void*)t20, 0x20) = v11;  // warm 1
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                u64 t25 = (u64)(v4 + t13 * 0x30ull);  // warm 1
                u64 t26 = (u64)(v4 + t10 * 0x30ull);  // warm 1
                u32 v12 = At<u32>((void*)t26, 0x28);  // warm 1
                At<u32>((void*)t25, 0x28) = v12;  // warm 1
                u64 r1 = Fn_QueueBItem_D2Ev(t12);  // warm 1
                if ((u64)((u64)l0 + 0x1) != t5) {  // warm 1
                    l0 = (u64)((u64)l0 + 0x1);  // warm 1
                    continue;
                } else {
                    m11 = r1;  // warm 1
                    break;
                }
            }
            m17 = m11;  // warm 1
        } else {
            m17 = r0;
        }
        u64 v13 = self->mUnk10;
        u64 v14 = (u64)(s32)self->mUnk18;
        u64 t27 = (u64)((u64)((u64)v13 - 0x1) + v14);
        u64 t28 = (u64)((((u64)((u64)((u64)v13 - 0x1) + v14) < (u64)((u64)v13 - 0x1))) ? t27 : (u64)((u64)v13 - 0x1));
        self->mUnk10 = t28;
        m43 = m17;
    } else {
        u64 m36;
        if ((u64)(u64)a2 == 0) {
            m36 = r0;
        } else {
            u64 m30;
            u64 l1 = 0x0;
            for (;;) {
                u64 v15 = self->mUnk00;
                u64 v16 = self->mUnk08;
                u64 t29 = (u64)(~l1);
                u64 v17 = (u64)(s32)self->mUnk18;
                u64 t30 = (u64)(v16 + (u64)(u64)a2);
                u64 t31 = (u64)(t30 + t29);
                u64 t32 = (u64)(t30 - l1);
                u64 t33 = (u64)(((s64)t31 < (s64)v17) ? 0x0ull : v17);
                u64 t34 = (u64)(((s64)t31 < (s64)0x0ull) ? v17 : -t33);
                u64 t35 = (u64)(t34 + t31);
                u64 t36 = (u64)(((s64)t32 < (s64)v17) ? 0x0ull : v17);
                u64 t37 = (u64)(v15 + t35 * 0x30ull);
                u64 t38 = (u64)(((s64)t32 < (s64)0x0ull) ? v17 : -t36);
                u64 t39 = (u64)(t38 + t32);
                u64 t40 = (u64)(v15 + t39 * 0x30ull);
                u64 v18 = At<u64>((void*)t37, 0x0);
                u64 v19 = At<u64>((void*)t37, 0x8);
                At<u64>((void*)t40, 0x0) = v18;
                At<u64>((void*)t40, 0x8) = v19;
                u64 v20 = At<u64>((void*)t37, 0x10);
                At<u64>((void*)t40, 0x10) = v20;
                if (v19 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 t45 = (u64)(v15 + t35 * 0x30ull);
                u64 v21 = At<u64>((void*)t45, 0x18);
                u64 v22 = At<u64>((void*)t45, 0x20);
                u64 t46 = (u64)(v15 + t39 * 0x30ull);
                At<u64>((void*)t46, 0x18) = v21;
                At<u64>((void*)t46, 0x20) = v22;
                __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t51 = (u64)(v15 + t39 * 0x30ull);
                u64 t52 = (u64)(v15 + t35 * 0x30ull);
                u32 v23 = At<u32>((void*)t52, 0x28);
                At<u32>((void*)t51, 0x28) = v23;
                u64 r2 = Fn_QueueBItem_D2Ev(t37);
                if ((u64)((u64)l1 + 0x1) != (u64)(u64)a2) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    m30 = r2;
                    break;
                }
            }
            m36 = m30;
        }
        u64 v24 = self->mUnk08;
        u64 v25 = (u64)(s32)self->mUnk18;
        u64 t53 = (u64)(((u64)((u64)v24 + 0x1) < v25) ? 0x0ull : v25);
        u64 t54 = (u64)((u64)((u64)v24 + 0x1) - t53);
        self->mUnk08 = t54;
        m43 = m36;
    }
    u32 v26 = self->mUnk1C;
    u32 t55 = (u32)(v26 - 0x1u);
    self->mUnk1C = t55;
    return m43;
}
