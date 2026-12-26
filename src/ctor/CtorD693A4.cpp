// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD693A4 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

struct RetD693A4 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
};

RetD693A4 Fn_7100D693A4(ObjD693A4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100D693A4");

// 0x7100D693A4
RetD693A4 Fn_7100D693A4(ObjD693A4* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    RetD693A4 ret;
    u32 v0 = self->mUnk30;
    At<u64>(frame, 0x8) = 0;
    At<u32>(frame, 0x10) = 0;
    u64 m14;
    if (v0 == 0) {
        ret.mUnk00 = 0;
        ret.mUnk08 = 1;
        m14 = (u64)self;
    } else {
        At<void*>(frame, 0) = &ret;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = 0;
        u64 l3 = 0;
        for (;;) {
            u32 t0 = (u32)((u32)a2 >> ((u32)l2 & 31));
            if (((t0 >> 0) & 1) != 0) {
                if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                    l2 = (u64)((u64)l2 + 0x1);
                    continue;
                }
                u8* v1 = At<u8*>(frame, 0);
                At<u64>(v1, 0) = At<u64>(frame, 0x8);
                At<u8>(v1, 0x8) = 1;
                m10 = l1;
                break;
            }
            u8* t1 = (u8*)((u64)&((u64*)((u8*)self->mUnk38))[l2]);
            u64 v4 = At<u64>(t1, 0);
            if (At<u32>(v4, 0x24) == 1) {
                u32 v6 = At<u8>(v4, 0x2C);
                u32 t2 = (u32)(((u32)l3 >> 6) & 0x3FF);
                u32 t3 = (u32)l3 + v6;
                u32 t4 = t3 & 0xFFFFu;
                u32 t7 = (u32)(((s32)t4 < (s32)1) ? (t4 + 0x3Eu) : (t4 - 1));
                u32 t8 = (u32)l3 & 0x3Fu;
                u32 t9 = (s32)t7 >> 6;
                if (t2 != (u32)(u16)t9) {
                    u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)(0x40u - (u32)l3) & 63));
                    u64 t14 = (u64)((~t11) << ((u64)t8 & 63));
                    u64 t15 = (u64)((0 & ~ t11) << ((u64)t8 & 63));
                    u8* t16 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t2 << 3));
                    u64 t18 = (At<u64>(t16, 0) & ~ t14) | t15;
                    u8* t19 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t2 << 3));
                    At<u64>(t19, 0) = t18;
                    u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t3 & 63));
                    u8* t21 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t9 << 3));
                    u64 t22 = At<u64>(t21, 0) & ~ t20;
                    u8* t23 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t9 << 3));
                    At<u64>(t23, 0) = t22;
                } else {
                    u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v6 & 63));
                    u64 t26 = 0 & ~ t24;
                    u64 t27 = (u64)((~t24) << ((u64)t8 & 63));
                    u64 t28 = (u64)(t26 << ((u64)t8 & 63));
                    u8* t29 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t2 << 3));
                    u64 t31 = (At<u64>(t29, 0) & ~ t27) | t28;
                    u8* t32 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t2 << 3));
                    At<u64>(t32, 0) = t31;
                }
                u32 v10 = At<u16>(frame, 0x12);
                u32 t33 = v10 + v6;
                At<u16>(frame, 0x12) = (u16)t33;
                if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                    u64 nl2 = (u64)l2 + 0x1;
                    u64 nl3 = (u64)t33;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
                u8* v11 = At<u8*>(frame, 0);
                At<u64>(v11, 0) = At<u64>(frame, 0x8);
                At<u8>(v11, 0x8) = 1;
                m10 = l1;
                break;
            }
            u64 v14 = At<u64>(v4, 0x30);
            At<u32>(frame, 0x1C) = At<u32>(v4, 0xA8);
            u64 v16 = (u64)VtableEntry(v14, 0x40);
            u64 r0 = ((u64 (*)(u64, u64, void*, void*))v16)(v14, a1, (u8*)v4 + 0x40, frame + 0x1C);
            if (At<u32>(v4, 0x100) <= (u32)(u16)(u32)r0) {
                At<u8>(At<u8*>(frame, 0), 0x8) = 0;  // cold
                m10 = r0;  // cold
                break;
            }
            u8* t34 = (u8*)((u64)(v4 + ((u64)(u16)(u32)r0 << 1)));
            u32 v19 = At<u16>(t34, 0xB0);
            if (v19 == 0xFFFFu) {
                At<u8>(At<u8*>(frame, 0), 0x8) = 0;  // cold
                m10 = r0;  // cold
                break;
            }
            u32 v21 = At<u8>(v4, 0x2C);
            u32 t35 = (u32)(((u32)l3 >> 6) & 0x3FF);
            u32 t36 = (u32)l3 + v21;
            u32 t37 = t36 & 0xFFFFu;
            u32 t40 = (u32)(((s32)t37 < (s32)1) ? (t37 + 0x3Eu) : (t37 - 1));
            u32 t41 = (u32)l3 & 0x3Fu;
            u32 t42 = (s32)t40 >> 6;
            if (t35 != (u32)(u16)t42) {
                u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)(0x40u - (u32)l3) & 63));
                u64 t46 = (u64)v19 & ~ t44;
                u64 t47 = (u64)((~t44) << ((u64)t41 & 63));
                u64 t48 = (u64)(t46 << ((u64)t41 & 63));
                u8* t49 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t35 << 3));
                u64 t51 = (At<u64>(t49, 0) & ~ t47) | t48;
                u8* t52 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t35 << 3));
                At<u64>(t52, 0) = t51;
                u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t36 & 63));
                u8* t54 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t42 << 3));
                u64 t55 = At<u64>(t54, 0) & ~ t53;
                u8* t56 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t42 << 3));
                At<u64>(t56, 0) = t55;
            } else {
                u64 t57 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v21 & 63));
                u64 t58 = ~t57;
                u64 t59 = (u64)v19 & ~ t57;
                u64 t60 = (u64)(t58 << ((u64)t41 & 63));
                u64 t61 = (u64)(t59 << ((u64)t41 & 63));
                u8* t62 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t35 << 3));
                u64 t64 = (At<u64>(t62, 0) & ~ t60) | t61;
                u8* t65 = (u8*)((u64)(frame + 0x8) + ((u64)(u32)t35 << 3));
                At<u64>(t65, 0) = t64;
            }
            u32 v25 = At<u16>(frame, 0x12);
            u32 t66 = v25 + v21;
            At<u16>(frame, 0x12) = (u16)t66;
            if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                u64 nl2 = (u64)l2 + 0x1;
                u64 nl3 = (u64)t66;
                l0 = 0.0f;
                l1 = r0;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
            u8* v26 = At<u8*>(frame, 0);
            At<u64>(v26, 0) = At<u64>(frame, 0x8);
            At<u8>(v26, 0x8) = 1;
            m10 = r0;
            break;
        }
        m14 = m10;
    }
    return ret;
}
