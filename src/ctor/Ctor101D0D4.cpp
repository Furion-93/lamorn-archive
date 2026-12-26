// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj101D0D4 {
    u8 mPad00[0x24];
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x1C];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
};

u32 Init101D0D4(Obj101D0D4* self);

// 0x710101D0D4
u32 Init101D0D4(Obj101D0D4* self) {
    u32 v0 = self->mUnk24;
    u32 v1 = self->mUnk28;
    u32 t0 = v0 + 2;
    u32 m0;
    if ((s32)t0 >= (s32)7) {
        u64 t1 = (u64)(u32)t0 * (u64)(u32)0x24924925u;  // cold
        u64 t2 = t1 >> 32;  // cold
        u32 t3 = t0 - (u32)t2;  // cold
        u32 t5 = ((u32)t2 + (t3 >> 1)) >> 2;  // cold
        u32 t6 = t5 - (t5 << 3);  // cold
        u32 t7 = t0 + t6;  // cold
        m0 = t7;  // cold
    } else {
        u32 t8 = 0xFFFFFFFEu - v0;
        u64 t9 = (u64)(u32)t8 * (u64)(u32)0x24924925u;
        u64 t10 = t9 >> 32;
        u32 t11 = t8 - (u32)t10;
        u32 t13 = ((u32)t10 + (t11 >> 1)) >> 2;
        u32 t14 = t13 - (t13 << 3);
        u32 t15 = t8 + t14;
        u32 t17 = (u32)(((u32)(t0 & 0x80000000u) == 0) ? t0 : (t15 ^ 7));
        m0 = t17;
    }
    u32 t18 = v1 + 2;
    u32 m3;
    if ((s32)t18 >= (s32)7) {
        u64 t19 = (u64)(u32)t18 * (u64)(u32)0x24924925u;  // cold
        u64 t20 = t19 >> 32;  // cold
        u32 t21 = t18 - (u32)t20;  // cold
        u32 t22 = (u32)t20 + (t21 >> 1);  // cold
        u32 t23 = t22 >> 2;  // cold
        u32 t25 = t18 + (t23 - (t23 << 3));  // cold
        m3 = t25;  // cold
    } else {
        u32 t26 = 0xFFFFFFFEu - v1;
        u64 t27 = (u64)(u32)t26 * (u64)(u32)0x24924925u;
        u64 t28 = t27 >> 32;
        u32 t29 = t26 - (u32)t28;
        u32 t30 = (u32)t28 + (t29 >> 1);
        u32 t31 = t30 >> 2;
        u32 t33 = t26 + (t31 - (t31 << 3));
        u32 t34 = t33 ^ 7;
        u32 t35 = (u32)(((u32)(t18 & 0x80000000u) == 0) ? t18 : t34);
        m3 = t35;
    }
    u32 v2 = self->mUnk50;
    u32 t37 = (m0 - m3) + (m3 << 3);
    u8* v3 = (u8*)self->mUnk48;
    u32 t38 = v2 & 0xFFFFFFFEu;
    u8* t39 = (u8*)((u64)(v3) + ((u64)(u32)t37 << 2));
    u32 v4 = At<u32>(t39, 0);
    u32 t41 = t38 | (v4 == 0);
    self->mUnk50 = (u8)t41;
    u32 t42 = v0 - 2;
    u32 t43 = 2 - v0;
    u64 t44 = (u64)(u32)t43 * (u64)(u32)0x24924925u;
    u64 t45 = t44 >> 32;
    u32 t46 = t43 - (u32)t45;
    u32 t47 = (u32)t45 + (t46 >> 1);
    u32 t48 = t47 >> 2;
    u32 t49 = t48 - (t48 << 3);
    u32 t50 = t43 + t49;
    u64 t51 = (u64)(u32)t42 * (u64)(u32)0x24924925u;
    u32 t53 = (u32)(((u32)(t42 & 0x80000000u) == 0) ? t42 : (t50 ^ 7));
    u64 t54 = t51 >> 32;
    u32 t55 = t42 - (u32)t54;
    u32 t57 = ((u32)t54 + (t55 >> 1)) >> 2;
    u32 t58 = t57 - (t57 << 3);
    u32 t59 = t42 + t58;
    u32 t60 = v1 - 2;
    u32 t61 = 2 - v1;
    u64 t62 = (u64)(u32)t61 * (u64)(u32)0x24924925u;
    u32 t63 = (u32)(((s32)t42 < (s32)7) ? t53 : t59);
    u64 t64 = (u64)(u32)t60 * (u64)(u32)0x24924925u;
    u64 t65 = t62 >> 32;
    u64 t66 = t64 >> 32;
    u32 t67 = t61 - (u32)t65;
    u32 t69 = ((u32)t65 + (t67 >> 1)) >> 2;
    u32 t70 = t69 - (t69 << 3);
    u32 t71 = t61 + t70;
    u32 t73 = (u32)t66 + ((t60 - (u32)t66) >> 1);
    u32 t74 = t71 ^ 7;
    u32 t75 = (u32)(((u32)(t60 & 0x80000000u) == 0) ? t60 : t74);
    u32 t76 = t73 >> 2;
    u32 t77 = t76 - (t76 << 3);
    u32 t78 = t60 + t77;
    u32 t79 = (u32)(((s32)t60 < (s32)7) ? t75 : t78);
    u32 t81 = (t63 - t79) + (t79 << 3);
    u8* t82 = (u8*)((u64)(v3) + ((u64)(u32)t81 << 2));
    u32 v5 = At<u32>(t82, 0);
    u32 t83 = v5 | v4;
    u32 t85 = t38 | (t83 == 0);
    self->mUnk50 = (u8)t85;
    if (t83 == 0) {
        u64 v6 = At<u64>(self, 0xC);
        At<u64>(self, 0x14) = v6;
    }
    u32 t86 = t83 == 0;
    return t86;
}
