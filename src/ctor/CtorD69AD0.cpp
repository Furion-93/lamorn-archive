// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D69870(void*, void*) __asm__("Fn_7100D69870");
u64 Fn_7100D698E0(void*, void*) __asm__("Fn_7100D698E0");

struct ObjD69AD0 {
    u32 mUnk00;  // 0x00
};

u64 InitD69AD0(ObjD69AD0* self, u64 a1, u64 a2, u8* a3);

// 0x7100D69AD0
u64 InitD69AD0(ObjD69AD0* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 t0 = (u32)((u32)a1 + 0x1u);
    u64 m2;
    if (t0 > 0x8u) {
        m2 = (u64)(u64)self;
    } else {
        u64 m0;
        switch (t0) {
        case 0:
            {
                u64 v0 = At<u64>(a3, 0x0);
                u64 v1 = At<u64>((void*)v0, 0x18);
                u64 r0 = ((u64 (*)(void*, u64))v1)(a3, (u64)(u32)a2);
                u64 v2 = (u64)(s32)self->mUnk00;
                u64 t1 = (u64)((u64)(u64)self + (v2 << 1));
                At<u16>((void*)t1, 0x4) = (u16)(u32)r0;
                m0 = r0;
            }
            break;
        case 1:
            {
                u64 v3 = (u64)(s32)self->mUnk00;
                u64 t2 = (u64)((u64)(u64)self + (v3 << 1));
                At<u16>((void*)t2, 0x4) = 0x101;
                m0 = (u64)(u64)self;
            }
            break;
        case 2:
            {
                u64 v4 = (u64)(s32)self->mUnk00;
                u64 t3 = (u64)((u64)(u64)self + (v4 << 1));
                At<u16>((void*)t3, 0x4) = 0x100;
                m0 = (u64)(u64)self;
            }
            break;
        case 3:
            {
                u32 v5 = self->mUnk00;
                u32 t4 = (u32)(v5 - 0x1u);
                u32 t5 = (u32)(v5 - 0x2u);
                u64 t6 = (u64)((u8*)self + 0x4) + ((u64)(s32)t4 << 1);
                u32 v6 = (u32)At<u16>((void*)t6, 0x0);
                self->mUnk00 = t4;
                u64 t7 = (u64)((u8*)self + 0x4) + ((u64)(s32)t5 << 1);
                u32 v7 = (u32)At<u16>((void*)t7, 0x0);
                self->mUnk00 = t5;
                u32 t8 = (u32)(v7 & 0xFFu);
                u32 t9 = (u32)((v7 > 0xFFu) ? 1 : 0);
                u32 t10 = (u32)((v6 > 0xFFu) ? 1 : 0);
                u32 t11 = (u32)((t8 == (u32)(u8)v6) ? 1 : 0);
                u32 t12 = (u32)(t9 & t10);
                u32 t13 = (u32)(((u32)(t9 & t10) != 0) ? 0x100u : 0x0u);
                u32 t14 = (u32)(t12 & t11);
                u32 t15 = (u32)(t13 | t14);
                u64 t16 = (u64)((u8*)self + 0x4) + ((u64)(s32)t5 << 1);
                At<u16>((void*)t16, 0x0) = (u16)t15;
                m0 = (u64)(u64)self;
            }
            break;
        case 4:
            {
                u32 v8 = self->mUnk00;
                u32 t17 = (u32)(v8 - 0x1u);
                u32 t18 = (u32)(v8 - 0x2u);
                u64 t19 = (u64)((u8*)self + 0x4) + ((u64)(s32)t17 << 1);
                u32 v9 = (u32)At<u16>((void*)t19, 0x0);
                self->mUnk00 = t17;
                u64 t20 = (u64)((u8*)self + 0x4) + ((u64)(s32)t18 << 1);
                u32 v10 = (u32)At<u16>((void*)t20, 0x0);
                self->mUnk00 = t18;
                u32 t21 = (u32)(v10 & 0xFFu);
                u32 t22 = (u32)((v10 > 0xFFu) ? 1 : 0);
                u32 t23 = (u32)((v9 > 0xFFu) ? 1 : 0);
                u32 t24 = (u32)((t21 != (u32)(u8)v9) ? 1 : 0);
                u32 t25 = (u32)(t22 & t23);
                u32 t26 = (u32)(((u32)(t22 & t23) != 0) ? 0x100u : 0x0u);
                u32 t27 = (u32)(t25 & t24);
                u32 t28 = (u32)(t26 | t27);
                u64 t29 = (u64)((u8*)self + 0x4) + ((u64)(s32)t18 << 1);
                At<u16>((void*)t29, 0x0) = (u16)t28;
                m0 = (u64)(u64)self;
            }
            break;
        case 5:
            {
                u64 v11 = (u64)(s32)self->mUnk00;
                u64 t30 = (u64)((u64)(u64)self + ((u64)((u64)v11 - 0x1) << 1));
                u32 v12 = (u32)At<u16>((void*)t30, 0x4);
                self->mUnk00 = (u32)(u64)((u64)v11 - 0x1);
                u32 t31 = (u32)(v12 & 0xFFu);
                u32 t32 = (u32)(v12 & 0xFF00u);
                u32 t33 = (u32)(t31 ^ 0x1u);
                u32 t34 = (u32)((v12 < 0x100u) ? 0x0u : t33);
                u32 t35 = (u32)(t34 | t32);
                At<u16>((void*)t30, 0x4) = (u16)t35;
                m0 = (u64)(u64)self;
            }
            break;
        case 6:
            {
                u64 v13 = (u64)(s32)self->mUnk00;
                u64 t36 = (u64)((u8*)self + 0x4) + ((u64)((u64)v13 - 0x1) << 1);
                u32 v14 = (u32)At<u16>((void*)t36, 0x0);
                self->mUnk00 = (u32)(u64)((u64)v13 - 0x1);
                u64 t37 = (u64)((u8*)self + 0x4) + ((u64)((u64)v13 - 0x2) << 1);
                u32 v15 = (u32)At<u16>((void*)t37, 0x0);
                self->mUnk00 = (u32)(u64)((u64)v13 - 0x2);
                u32 t38 = (u32)((v14 > 0x100u) ? v14 : 0x100u);
                u32 t39 = (u32)(((u32)(v15 & 0xFFu) == 0) ? 1 : 0);
                u32 t40 = (u32)(((u32)(v15 & 0xFFu) != 0) ? v14 : 0x0u + 1);
                u32 t41 = (u32)(((u32)(v14 & 0xFFu) == 0) ? t39 : 0x0u + 1);
                u32 t42 = (u32)((v14 < 0x100u) ? t39 : 0x1u);
                u32 t43 = (u32)((v14 < 0x100u) ? t40 : t41);
                u32 t44 = (u32)((v15 < 0x100u) ? t38 : t42);
                u32 t45 = (u32)((v15 < 0x100u) ? 0x1u : t43);
                u32 t46 = (u32)(t45 & 0xFFu);
                u32 t47 = (u32)(t46 | (t44 << 8));
                u64 t48 = (u64)((u8*)self + 0x4) + ((u64)((u64)v13 - 0x2) << 1);
                At<u16>((void*)t48, 0x0) = (u16)t47;
                m0 = (u64)(u64)self;
            }
            break;
        case 7:
            {
                u32 v16 = self->mUnk00;
                u32 t49 = (u32)(v16 - 0x1u);
                u32 t50 = (u32)(v16 - 0x2u);
                u64 t51 = (u64)((u8*)self + 0x4) + ((u64)(s32)t49 << 1);
                u32 v17 = (u32)At<u16>((void*)t51, 0x0);
                self->mUnk00 = t49;
                u64 t52 = (u64)((u8*)self + 0x4) + ((u64)(s32)t50 << 1);
                u32 v18 = (u32)At<u16>((void*)t52, 0x0);
                self->mUnk00 = t50;
                At<u16>(loc2C, 0x0) = (u16)v17;
                At<u16>(loc28, 0x0) = (u16)v18;
                u64 r1 = Fn_7100D69870((loc28 + 0x0), (loc2C + 0x0));
                u64 t53 = (u64)((u8*)self + 0x4) + ((u64)(s32)t50 << 1);
                At<u16>((void*)t53, 0x0) = (u16)(u32)r1;
                m0 = r1;
            }
            break;
        case 8:
            {
                u32 v19 = self->mUnk00;
                u32 t54 = (u32)(v19 - 0x1u);
                u32 t55 = (u32)(v19 - 0x2u);
                u64 t56 = (u64)((u8*)self + 0x4) + ((u64)(s32)t54 << 1);
                u32 v20 = (u32)At<u16>((void*)t56, 0x0);
                self->mUnk00 = t54;
                u64 t57 = (u64)((u8*)self + 0x4) + ((u64)(s32)t55 << 1);
                u32 v21 = (u32)At<u16>((void*)t57, 0x0);
                self->mUnk00 = t55;
                At<u16>(locC, 0x0) = (u16)v20;
                At<u16>(loc8, 0x0) = (u16)v21;
                u64 r2 = Fn_7100D698E0((loc8 + 0x0), (locC + 0x0));
                u64 t58 = (u64)((u8*)self + 0x4) + ((u64)(s32)t55 << 1);
                At<u16>((void*)t58, 0x0) = (u16)(u32)r2;
                m0 = r2;
            }
            break;
        }
        u32 v22 = self->mUnk00;
        u32 t59 = (u32)(v22 + 0x1u);
        self->mUnk00 = t59;
        m2 = m0;
    }
    return m2;
}
