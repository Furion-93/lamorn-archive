// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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
    u32 t0 = (u32)a1 + 1;
    u64 m2;
    if (t0 > 8) {
        m2 = (u64)self;
    } else {
        u64 m0;
        switch (t0) {
        case 0:
            {
                u8* v0 = At<u8*>(a3, 0);
                u64 r0 = ((u64 (*)(void*, u64))At<u64>(v0, 0x18))(a3, (u64)(u32)a2);
                u64 v2 = (u64)(s32)self->mUnk00;
                u8* t1 = (u8*)((u64)((u64)self + (v2 << 1)));
                At<u16>(t1, 0x4) = (u16)(u32)r0;
                m0 = r0;
            }
            break;
        case 1:
            {
                u64 v3 = (u64)(s32)self->mUnk00;
                u8* t2 = (u8*)((u64)((u64)self + (v3 << 1)));
                At<u16>(t2, 0x4) = 0x101;
                m0 = (u64)self;
            }
            break;
        case 2:
            {
                u64 v4 = (u64)(s32)self->mUnk00;
                u8* t3 = (u8*)((u64)((u64)self + (v4 << 1)));
                At<u16>(t3, 0x4) = 0x100;
                m0 = (u64)self;
            }
            break;
        case 3:
            {
                u32 v5 = self->mUnk00;
                u32 t4 = v5 - 1;
                u32 t5 = v5 - 2;
                u8* t6 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t4 << 1));
                u32 v6 = At<u16>(t6, 0);
                self->mUnk00 = t4;
                u8* t7 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t5 << 1));
                u32 v7 = At<u16>(t7, 0);
                self->mUnk00 = t5;
                u32 t8 = v7 & 0xFFu;
                u32 t9 = v7 > 0xFFu;
                u32 t10 = v6 > 0xFFu;
                u32 t11 = (u32)((t8 == (u32)(u8)v6) ? 1 : 0);
                u32 t12 = t9 & t10;
                u32 t13 = (u32)(((u32)(t9 & t10) != 0) ? 0x100u : 0);
                u32 t14 = t12 & t11;
                u32 t15 = t13 | t14;
                u8* t16 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t5 << 1));
                At<u16>(t16, 0) = (u16)t15;
                m0 = (u64)self;
            }
            break;
        case 4:
            {
                u32 v8 = self->mUnk00;
                u32 t17 = v8 - 1;
                u32 t18 = v8 - 2;
                u8* t19 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t17 << 1));
                u32 v9 = At<u16>(t19, 0);
                self->mUnk00 = t17;
                u8* t20 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t18 << 1));
                u32 v10 = At<u16>(t20, 0);
                self->mUnk00 = t18;
                u32 t22 = v10 > 0xFFu;
                u32 t23 = v9 > 0xFFu;
                u32 t24 = (u32)(((v10 & 0xFFu) != (u32)(u8)v9) ? 1 : 0);
                u32 t26 = (u32)(((u32)(t22 & t23) != 0) ? 0x100u : 0);
                u32 t27 = (t22 & t23) & t24;
                u32 t28 = t26 | t27;
                u8* t29 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t18 << 1));
                At<u16>(t29, 0) = (u16)t28;
                m0 = (u64)self;
            }
            break;
        case 5:
            {
                u64 v11 = (u64)(s32)self->mUnk00;
                u8* t30 = (u8*)((u64)((u64)self + ((u64)((u64)v11 - 1) << 1)));
                u32 v12 = At<u16>(t30, 0x4);
                self->mUnk00 = (u32)(u64)((u64)v11 - 1);
                u32 t31 = v12 & 0xFFu;
                u32 t32 = v12 & 0xFF00u;
                u32 t34 = (v12 < 0x100u) ? 0 : (t31 ^ 1);
                u32 t35 = t34 | t32;
                At<u16>(t30, 0x4) = (u16)t35;
                m0 = (u64)self;
            }
            break;
        case 6:
            {
                u64 v13 = (u64)(s32)self->mUnk00;
                u8* t36 = (u8*)((u64)((u8*)self + 0x4) + ((u64)((u64)v13 - 1) << 1));
                u32 v14 = At<u16>(t36, 0);
                self->mUnk00 = (u32)(u64)((u64)v13 - 1);
                u8* t37 = (u8*)((u64)((u8*)self + 0x4) + ((u64)((u64)v13 - 2) << 1));
                u32 v15 = At<u16>(t37, 0);
                self->mUnk00 = (u32)(u64)((u64)v13 - 2);
                u32 t38 = (v14 > 0x100u) ? v14 : 0x100u;
                u32 t39 = (u32)(((u32)(v15 & 0xFFu) == 0) ? 1 : 0);
                u32 t40 = (u32)(((u32)(v15 & 0xFFu) != 0) ? v14 : 0 + 1);
                u32 t41 = (u32)(((u32)(v14 & 0xFFu) == 0) ? t39 : 0 + 1);
                u32 t42 = (v14 < 0x100u) ? t39 : 1;
                u32 t43 = (v14 < 0x100u) ? t40 : t41;
                u32 t44 = (v15 < 0x100u) ? t38 : t42;
                u32 t46 = ((v15 < 0x100u) ? 1 : t43) & 0xFFu;
                u32 t47 = t46 | (t44 << 8);
                u8* t48 = (u8*)((u64)((u8*)self + 0x4) + ((u64)((u64)v13 - 2) << 1));
                At<u16>(t48, 0) = (u16)t47;
                m0 = (u64)self;
            }
            break;
        case 7:
            {
                u32 v16 = self->mUnk00;
                u32 t49 = v16 - 1;
                u32 t50 = v16 - 2;
                u8* t51 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t49 << 1));
                u32 v17 = At<u16>(t51, 0);
                self->mUnk00 = t49;
                u8* t52 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t50 << 1));
                u32 v18 = At<u16>(t52, 0);
                self->mUnk00 = t50;
                At<u16>(loc2C, 0) = (u16)v17;
                At<u16>(loc28, 0) = (u16)v18;
                u64 r1 = Fn_7100D69870(loc28, loc2C);
                u8* t53 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t50 << 1));
                At<u16>(t53, 0) = (u16)(u32)r1;
                m0 = r1;
            }
            break;
        case 8:
            {
                u32 v19 = self->mUnk00;
                u32 t54 = v19 - 1;
                u32 t55 = v19 - 2;
                u8* t56 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t54 << 1));
                u32 v20 = At<u16>(t56, 0);
                self->mUnk00 = t54;
                u8* t57 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t55 << 1));
                u32 v21 = At<u16>(t57, 0);
                self->mUnk00 = t55;
                At<u16>(locC, 0) = (u16)v20;
                At<u16>(loc8, 0) = (u16)v21;
                u64 r2 = Fn_7100D698E0(loc8, locC);
                u8* t58 = (u8*)((u64)((u8*)self + 0x4) + ((u64)(s32)t55 << 1));
                At<u16>(t58, 0) = (u16)(u32)r2;
                m0 = r2;
            }
            break;
        }
        u32 v22 = self->mUnk00;
        u32 t59 = v22 + 1;
        self->mUnk00 = t59;
        m2 = m0;
    }
    return m2;
}
