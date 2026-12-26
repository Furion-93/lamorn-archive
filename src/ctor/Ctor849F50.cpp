// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void SoundVoiceHeap_Resize(void*, u64, u32) __asm__("_ZN14SoundVoiceHeap6ResizeEli");

struct Obj849F50 {
    u8 mPad00[0xC];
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
    SoundVoiceHeap_Resize((u8*)self + 0x30, 0xF, 0);
    SoundVoiceHeap_Resize((u8*)self + 0x40, 0xF, 0);
    u32 v0 = self->mUnk0C;
    if (!((s32)v0 < (s32)1)) {
        u64 l0 = (u64)v0;
        u64 l1 = 0;
        u64 l2 = 0;
        for (;;) {
            u32 v1 = self->mUnk10;
            u32 t0 = (u32)l2 - v1;
            u32 t1 = (u32)(((s32)((u32)l2 - v1) < 0) ? -t0 : t0);
            u32 t2 = (u32)l0 - t1;
            u64 m25;
            if ((s32)t2 < (s32)1) {
                m25 = l0;
            } else {
                u32 t3 = v1 + (u32)l1;
                f32 t4 = (f32)(s32)t0;
                u32 t5 = (u32)l0 * (u32)l2;
                u32 t6 = t1 & 1;
                u32 t7 = (u32)(((s32)t3 > (s32)t0) ? t3 : t0);
                u32 t8 = t6 + (t1 >> 1);
                u32 t9 = t7 & 1;
                u64 t10 = (u64)(s32)t5;
                u64 t11 = (u64)((u64)((s64)(u64)((u64)t5 << 32) >> 32) << 1);
                u32 t12 = t9 + (t7 >> 1);
                u32 t13 = t8 + t2;
                u32 t14 = t13 - 1;
                u64 t15 = (u64)(s32)t13;
                u64 t16 = t10 + (u64)(s32)t12;
                u64 t17 = (u64)(t11 + ((u64)(s32)t12 << 1));
                u64 t18 = (u64)(s32)t12;
                u64 l3 = 0;
                u64 l4 = (t16 + (t16 << 1)) << 2;
                for (;;) {
                    u32 v2 = self->mUnk10;
                    u64 t21 = (u64)t12 + l3;
                    f32 t23 = (f32)(s32)((u32)t21 - v2);
                    u64 v3 = self->mUnk58;
                    u8* t24 = (u8*)(v3 + l4);
                    At<f32>(t24, 0x4) = t4;
                    At<u32>(t24, 0x8) = 0;
                    At<f32>(t24, 0) = t23;
                    u32 v4 = self->mUnk20;
                    self->mUnk20 = v4 + 1;
                    u64 v5 = self->mUnk68;
                    u8* t26 = (u8*)(v5 + t17);
                    u64 v6 = self->mUnk78;
                    u8* t27 = (u8*)((u64)(t26) + (l3 << 1));
                    u32 v7 = At<u16>(t27, 0);
                    u8* t28 = (u8*)(v6 + t17);
                    u32 t29 = v7 | 0x40u;
                    u8* t30 = (u8*)((u64)(t26) + (l3 << 1));
                    At<u16>(t30, 0) = (u16)t29;
                    u32 v8 = self->mUnk10;
                    u32 m1;
                    if ((s32)(u32)l2 > (s32)v8) {
                        m1 = v8;
                    } else {
                        u8* t32 = (u8*)((u64)(t26) + (l3 << 1));
                        At<u16>(t32, 0) = (u16)(v7 | 0x41u);
                        u32 t33 = (u32)(((u32)l2 == v8) ? 1 : 0);
                        u8* t34 = (u8*)((u64)(t28) + (l3 << 1));
                        u32 t37 = (At<u16>(t34, 0) & 0xFFFEu) | ((u32)t21 & t33);
                        u8* t38 = (u8*)((u64)(t28) + (l3 << 1));
                        At<u16>(t38, 0) = (u16)t37;
                        m1 = self->mUnk10;
                    }
                    u64 t41 = t18 + l3;
                    u32 t42 = (u32)(((s32)m1 < (s32)(u32)l2) ? (m1 - (u32)l2) : 0);
                    u32 t43 = (m1 + t8) + t42;
                    u32 m2;
                    if ((s64)t41 > (s64)(u64)(s32)t43) {
                        m2 = m1;
                    } else {
                        u8* t44 = (u8*)((u64)(t26) + (l3 << 1));
                        u32 v11 = At<u16>(t44, 0);
                        u32 t45 = v11 | 2;
                        u8* t46 = (u8*)((u64)(t26) + (l3 << 1));
                        At<u16>(t46, 0) = (u16)t45;
                        u32 t47 = (u32)(((u32)t21 == t43) ? 1 : 0);
                        u8* t48 = (u8*)((u64)(t28) + (l3 << 1));
                        u32 v12 = At<u16>(t48, 0);
                        u32 t49 = (u32)(((u32)((u32)l2 & t47) != 0) ? 2 : 0);
                        u8* t52 = (u8*)((u64)(t28) + (l3 << 1));
                        At<u16>(t52, 0) = (u16)((v12 & 0xFFFFFFFDu) | t49);
                        m2 = self->mUnk10;
                    }
                    u32 t53 = (u32)(((s32)(u32)l2 < (s32)m2) ? (u32)l2 : m2);
                    u32 t54 = t53 + t8;
                    u32 m4;
                    if ((s64)t41 > (s64)(u64)(s32)t54) {
                        m4 = m2;
                    } else {
                        u8* t55 = (u8*)((u64)(t26) + (l3 << 1));
                        u32 v14 = At<u16>(t55, 0);
                        u8* t57 = (u8*)((u64)(t26) + (l3 << 1));
                        At<u16>(t57, 0) = (u16)(v14 | 4);
                        u32 t58 = (u32)(((u32)t21 == t54) ? 1 : 0);
                        u8* t59 = (u8*)((u64)(t28) + (l3 << 1));
                        u32 v15 = At<u16>(t59, 0);
                        u32 t60 = (u32)(((u32)((u32)l2 & t58) != 0) ? 4 : 0);
                        u32 t62 = (v15 & 0xFFFFFFFBu) | t60;
                        u8* t63 = (u8*)((u64)(t28) + (l3 << 1));
                        At<u16>(t63, 0) = (u16)t62;
                        m4 = self->mUnk10;
                    }
                    u32 m6;
                    if ((s32)(u32)l2 < (s32)m4) {
                        m6 = m4;
                    } else {
                        u8* t64 = (u8*)((u64)(t26) + (l3 << 1));
                        u32 v17 = At<u16>(t64, 0);
                        u32 t65 = (u32)(((u32)l2 == m4) ? 1 : 0);
                        u32 t66 = (u32)(((u32)((u32)t21 & t65) != 0) ? 8 : 0);
                        u8* t68 = (u8*)((u64)(t26) + (l3 << 1));
                        At<u16>(t68, 0) = (u16)(v17 | 8);
                        u8* t69 = (u8*)((u64)(t28) + (l3 << 1));
                        u32 t70 = At<u16>(t69, 0) & 0xFFFFFFF7u;
                        u8* t72 = (u8*)((u64)(t28) + (l3 << 1));
                        At<u16>(t72, 0) = (u16)(t70 | t66);
                        m6 = self->mUnk10;
                    }
                    u32 t73 = (u32)(((s32)(u32)l2 < (s32)m6) ? (u32)l2 : m6);
                    u32 t74 = t14 - t73;
                    u32 m8;
                    if ((s64)t41 < (s64)(u64)(s32)t74) {
                        m8 = m6;
                    } else {
                        u8* t75 = (u8*)((u64)(t26) + (l3 << 1));
                        u32 v20 = At<u16>(t75, 0);
                        u8* t77 = (u8*)((u64)(t26) + (l3 << 1));
                        At<u16>(t77, 0) = (u16)(v20 | 0x10u);
                        u32 t78 = (u32)(((u32)t21 == t74) ? 1 : 0);
                        u8* t79 = (u8*)((u64)(t28) + (l3 << 1));
                        u32 v21 = At<u16>(t79, 0);
                        u32 t80 = (u32)(((u32)((u32)l2 & t78) != 0) ? 0x10u : 0);
                        u32 t82 = (v21 & 0xFFFFFFEFu) | t80;
                        u8* t83 = (u8*)((u64)(t28) + (l3 << 1));
                        At<u16>(t83, 0) = (u16)t82;
                        m8 = self->mUnk10;
                    }
                    u32 t85 = t14 - m8;
                    u32 t86 = (u32)(((s32)(u32)l2 > (s32)m8) ? ((u32)l2 - m8) : 0);
                    u32 t87 = t86 + t85;
                    if (!((s64)t41 < (s64)(u64)(s32)t87)) {
                        u8* t88 = (u8*)((u64)(t26) + (l3 << 1));
                        u32 v23 = At<u16>(t88, 0);
                        u32 t89 = (u32)(((u32)t21 == t87) ? 1 : 0);
                        u32 t90 = (u32)(((u32)((u32)l2 & t89) != 0) ? 0x20u : 0);
                        u8* t92 = (u8*)((u64)(t26) + (l3 << 1));
                        At<u16>(t92, 0) = (u16)(v23 | 0x20u);
                        u8* t93 = (u8*)((u64)(t28) + (l3 << 1));
                        u32 t94 = At<u16>(t93, 0) & 0xFFFFFFDFu;
                        u8* t96 = (u8*)((u64)(t28) + (l3 << 1));
                        At<u16>(t96, 0) = (u16)(t94 | t90);
                    }
                    u64 t97 = (u64)(t18 + (u64)((u8*)l3 + 0x1));
                    if ((s64)t97 < (s64)t15) {
                        l3 = (u64)l3 + 0x1;
                        l4 = (u64)l4 + 0xC;
                        continue;
                    }
                    break;
                }
                m25 = (u64)self->mUnk0C;
            }
            u32 t98 = (u32)l2 + 1;
            u32 t99 = (u32)l1 - 1;
            if ((s32)t98 < (s32)(u32)m25) {
                l0 = m25;
                l1 = (u64)t99;
                l2 = (u64)t98;
                continue;
            }
            break;
        }
    }
}
