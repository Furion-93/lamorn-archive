// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_SoundVoiceHeap_Resize(void*, u64, u32) __asm__("_ZN14SoundVoiceHeap6ResizeEli");

struct Obj849F50 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x34];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
};

void Fn_7100849F50(Obj849F50* self) __asm__("Fn_7100849F50");

// 0x7100849F50
void Fn_7100849F50(Obj849F50* self) {
    Fn_SoundVoiceHeap_Resize((u8*)self + 0x30, 0xF, 0x0);
    Fn_SoundVoiceHeap_Resize((u8*)self + 0x40, 0xF, 0x0);
    u32 v0 = self->mUnk0C;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 l0 = (u64)v0;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v1 = self->mUnk10;
            u32 t0 = (u32)((u32)l2 - v1);
            u32 t1 = (u32)(((s32)((u32)l2 - v1) < 0) ? -t0 : t0);
            u32 t2 = (u32)((u32)l0 - t1);
            u64 m25;
            if ((s32)t2 < (s32)0x1u) {
                m25 = l0;
            } else {
                u32 t3 = (u32)(v1 + (u32)l1);
                f32 t4 = (f32)(s32)t0;
                u32 t5 = (u32)((u32)l0 * (u32)l2);
                u32 t6 = (u32)(t1 & 0x1u);
                u32 t7 = (u32)(((s32)t3 > (s32)t0) ? t3 : t0);
                u32 t8 = (u32)(t6 + (t1 >> 1));
                u32 t9 = (u32)(t7 & 0x1u);
                u64 t10 = (u64)(s32)t5;
                u64 t11 = (u64)((u64)((s64)(u64)((u64)t5 << 32) >> 32) << 1);
                u32 t12 = (u32)(t9 + (t7 >> 1));
                u32 t13 = (u32)(t8 + t2);
                u32 t14 = (u32)(t13 - 0x1u);
                u64 t15 = (u64)(s32)t13;
                u64 t16 = (u64)(t10 + (u64)(s32)t12);
                u64 t17 = (u64)(t11 + ((u64)(s32)t12 << 1));
                u64 t18 = (u64)(s32)t12;
                u64 t19 = (u64)(t16 + (t16 << 1));
                u64 t20 = (u64)(t19 << 2);
                u64 l3 = 0x0;
                u64 l4 = t20;
                for (;;) {
                    u32 v2 = self->mUnk10;
                    u64 t21 = (u64)((u64)t12 + l3);
                    u32 t22 = (u32)((u32)t21 - v2);
                    f32 t23 = (f32)(s32)t22;
                    u64 v3 = self->mUnk58;
                    u64 t24 = (u64)(v3 + l4);
                    At<f32>((void*)t24, 0x4) = t4;
                    At<u32>((void*)t24, 0x8) = 0x0;
                    At<f32>((void*)t24, 0x0) = t23;
                    u32 v4 = self->mUnk20;
                    u32 t25 = (u32)(v4 + 0x1u);
                    self->mUnk20 = t25;
                    u64 v5 = self->mUnk68;
                    u64 t26 = (u64)(v5 + t17);
                    u64 v6 = self->mUnk78;
                    u64 t27 = (u64)((u8*)t26) + (l3 << 1);
                    u32 v7 = (u32)At<u16>((void*)t27, 0x0);
                    u64 t28 = (u64)(v6 + t17);
                    u32 t29 = (u32)(v7 | 0x40u);
                    u64 t30 = (u64)((u8*)t26) + (l3 << 1);
                    At<u16>((void*)t30, 0x0) = (u16)t29;
                    u32 v8 = self->mUnk10;
                    u32 m1;
                    if ((s32)(u32)l2 > (s32)v8) {
                        m1 = v8;
                    } else {
                        u32 t31 = (u32)(v7 | 0x41u);
                        u64 t32 = (u64)((u8*)t26) + (l3 << 1);
                        At<u16>((void*)t32, 0x0) = (u16)t31;
                        u32 t33 = (u32)(((u32)l2 == v8) ? 1 : 0);
                        u64 t34 = (u64)((u8*)t28) + (l3 << 1);
                        u32 v9 = (u32)At<u16>((void*)t34, 0x0);
                        u32 t35 = (u32)((u32)t21 & t33);
                        u32 t36 = (u32)(v9 & 0xFFFEu);
                        u32 t37 = (u32)(t36 | t35);
                        u64 t38 = (u64)((u8*)t28) + (l3 << 1);
                        At<u16>((void*)t38, 0x0) = (u16)t37;
                        u32 v10 = self->mUnk10;
                        m1 = v10;
                    }
                    u32 t39 = (u32)(m1 - (u32)l2);
                    u32 t40 = (u32)(m1 + t8);
                    u64 t41 = (u64)(t18 + l3);
                    u32 t42 = (u32)(((s32)m1 < (s32)(u32)l2) ? t39 : 0x0u);
                    u32 t43 = (u32)(t40 + t42);
                    u32 m2;
                    if ((s64)t41 > (s64)(u64)(s32)t43) {
                        m2 = m1;
                    } else {
                        u64 t44 = (u64)((u8*)t26) + (l3 << 1);
                        u32 v11 = (u32)At<u16>((void*)t44, 0x0);
                        u32 t45 = (u32)(v11 | 0x2u);
                        u64 t46 = (u64)((u8*)t26) + (l3 << 1);
                        At<u16>((void*)t46, 0x0) = (u16)t45;
                        u32 t47 = (u32)(((u32)t21 == t43) ? 1 : 0);
                        u64 t48 = (u64)((u8*)t28) + (l3 << 1);
                        u32 v12 = (u32)At<u16>((void*)t48, 0x0);
                        u32 t49 = (u32)(((u32)((u32)l2 & t47) != 0) ? 0x2u : 0x0u);
                        u32 t50 = (u32)(v12 & 0xFFFFFFFDu);
                        u32 t51 = (u32)(t50 | t49);
                        u64 t52 = (u64)((u8*)t28) + (l3 << 1);
                        At<u16>((void*)t52, 0x0) = (u16)t51;
                        u32 v13 = self->mUnk10;
                        m2 = v13;
                    }
                    u32 t53 = (u32)(((s32)(u32)l2 < (s32)m2) ? (u32)l2 : m2);
                    u32 t54 = (u32)(t53 + t8);
                    u32 m4;
                    if ((s64)t41 > (s64)(u64)(s32)t54) {
                        m4 = m2;
                    } else {
                        u64 t55 = (u64)((u8*)t26) + (l3 << 1);
                        u32 v14 = (u32)At<u16>((void*)t55, 0x0);
                        u32 t56 = (u32)(v14 | 0x4u);
                        u64 t57 = (u64)((u8*)t26) + (l3 << 1);
                        At<u16>((void*)t57, 0x0) = (u16)t56;
                        u32 t58 = (u32)(((u32)t21 == t54) ? 1 : 0);
                        u64 t59 = (u64)((u8*)t28) + (l3 << 1);
                        u32 v15 = (u32)At<u16>((void*)t59, 0x0);
                        u32 t60 = (u32)(((u32)((u32)l2 & t58) != 0) ? 0x4u : 0x0u);
                        u32 t61 = (u32)(v15 & 0xFFFFFFFBu);
                        u32 t62 = (u32)(t61 | t60);
                        u64 t63 = (u64)((u8*)t28) + (l3 << 1);
                        At<u16>((void*)t63, 0x0) = (u16)t62;
                        u32 v16 = self->mUnk10;
                        m4 = v16;
                    }
                    u32 m6;
                    if ((s32)(u32)l2 < (s32)m4) {
                        m6 = m4;
                    } else {
                        u64 t64 = (u64)((u8*)t26) + (l3 << 1);
                        u32 v17 = (u32)At<u16>((void*)t64, 0x0);
                        u32 t65 = (u32)(((u32)l2 == m4) ? 1 : 0);
                        u32 t66 = (u32)(((u32)((u32)t21 & t65) != 0) ? 0x8u : 0x0u);
                        u32 t67 = (u32)(v17 | 0x8u);
                        u64 t68 = (u64)((u8*)t26) + (l3 << 1);
                        At<u16>((void*)t68, 0x0) = (u16)t67;
                        u64 t69 = (u64)((u8*)t28) + (l3 << 1);
                        u32 v18 = (u32)At<u16>((void*)t69, 0x0);
                        u32 t70 = (u32)(v18 & 0xFFFFFFF7u);
                        u32 t71 = (u32)(t70 | t66);
                        u64 t72 = (u64)((u8*)t28) + (l3 << 1);
                        At<u16>((void*)t72, 0x0) = (u16)t71;
                        u32 v19 = self->mUnk10;
                        m6 = v19;
                    }
                    u32 t73 = (u32)(((s32)(u32)l2 < (s32)m6) ? (u32)l2 : m6);
                    u32 t74 = (u32)(t14 - t73);
                    u32 m8;
                    if ((s64)t41 < (s64)(u64)(s32)t74) {
                        m8 = m6;
                    } else {
                        u64 t75 = (u64)((u8*)t26) + (l3 << 1);
                        u32 v20 = (u32)At<u16>((void*)t75, 0x0);
                        u32 t76 = (u32)(v20 | 0x10u);
                        u64 t77 = (u64)((u8*)t26) + (l3 << 1);
                        At<u16>((void*)t77, 0x0) = (u16)t76;
                        u32 t78 = (u32)(((u32)t21 == t74) ? 1 : 0);
                        u64 t79 = (u64)((u8*)t28) + (l3 << 1);
                        u32 v21 = (u32)At<u16>((void*)t79, 0x0);
                        u32 t80 = (u32)(((u32)((u32)l2 & t78) != 0) ? 0x10u : 0x0u);
                        u32 t81 = (u32)(v21 & 0xFFFFFFEFu);
                        u32 t82 = (u32)(t81 | t80);
                        u64 t83 = (u64)((u8*)t28) + (l3 << 1);
                        At<u16>((void*)t83, 0x0) = (u16)t82;
                        u32 v22 = self->mUnk10;
                        m8 = v22;
                    }
                    u32 t84 = (u32)((u32)l2 - m8);
                    u32 t85 = (u32)(t14 - m8);
                    u32 t86 = (u32)(((s32)(u32)l2 > (s32)m8) ? t84 : 0x0u);
                    u32 t87 = (u32)(t86 + t85);
                    if (!((s64)t41 < (s64)(u64)(s32)t87)) {
                        u64 t88 = (u64)((u8*)t26) + (l3 << 1);
                        u32 v23 = (u32)At<u16>((void*)t88, 0x0);
                        u32 t89 = (u32)(((u32)t21 == t87) ? 1 : 0);
                        u32 t90 = (u32)(((u32)((u32)l2 & t89) != 0) ? 0x20u : 0x0u);
                        u32 t91 = (u32)(v23 | 0x20u);
                        u64 t92 = (u64)((u8*)t26) + (l3 << 1);
                        At<u16>((void*)t92, 0x0) = (u16)t91;
                        u64 t93 = (u64)((u8*)t28) + (l3 << 1);
                        u32 v24 = (u32)At<u16>((void*)t93, 0x0);
                        u32 t94 = (u32)(v24 & 0xFFFFFFDFu);
                        u32 t95 = (u32)(t94 | t90);
                        u64 t96 = (u64)((u8*)t28) + (l3 << 1);
                        At<u16>((void*)t96, 0x0) = (u16)t95;
                    }
                    u64 t97 = (u64)(t18 + (u64)(u64)((u8*)l3 + 0x1));
                    if ((s64)t97 < (s64)t15) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0xC;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v25 = self->mUnk0C;
                m25 = (u64)v25;
            }
            u32 t98 = (u32)((u32)l2 + 0x1u);
            u32 t99 = (u32)((u32)l1 - 0x1u);
            if ((s32)t98 < (s32)(u32)m25) {
                u64 nl0 = m25;
                u64 nl1 = (u64)t99;
                u64 nl2 = (u64)t98;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
