// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RingU32ReserveD(void*, u64) __asm__("_Z15RingU32ReserveDP7RingU32m");

struct ObjF1B984 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100F1B984(ObjF1B984* self, u64 a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_7100F1B984");

// 0x7100F1B984
void Fn_7100F1B984(ObjF1B984* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v1 + (u64)a2);
    u64 m28;
    if (t0 < v0) {
        m28 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)((t0 > 0x4ull) ? t0 : 0x4ull);
        u64 m9;
        if (t1 <= v0) {
            m9 = (u64)(u64)self;
        } else {
            u32 t2 = (u32)((u32)v0 << 1);
            u32 t3 = (u32)(((s32)t2 > (s32)0x4u) ? t2 : 0x4u);
            u64 l0 = (u64)t3;
            for (;;) {
                u64 t4 = (u64)(l0 << 1);
                if (l0 < t1) {
                    l0 = t4;
                    continue;
                } else {
                    break;
                }
            }
            u64 r0 = Fn_RingU32ReserveD(self, l0);
            m9 = r0;
        }
        m28 = m9;
    }
    if ((u64)a1 == 0) {
        u64 v2 = (u64)(s32)self->mUnk18;
        u64 t5 = (u64)(v2 - (u64)a2);
        u64 v3 = self->mUnk08;
        u64 t6 = (u64)(t5 + v3);
        u64 t7 = (u64)((t6 < v2) ? 0x0ull : v2);
        u64 t8 = (u64)(t6 - t7);
        self->mUnk08 = t8;
        if (!((u64)a2 == 0)) {
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk00;
                u64 v5 = self->mUnk08;
                u64 t9 = (u64)((u64)a4 + l1);
                u64 v6 = (u64)(s32)self->mUnk18;
                u64 t10 = (u64)(l1 + v5);
                u64 v7 = (u64)(s32)At<u32>(a3, 0x18);
                u64 v8 = At<u64>(a3, 0x0);
                u64 v9 = At<u64>(a3, 0x8);
                u64 t11 = (u64)(t9 + v9);
                u64 t12 = (u64)((t10 < v6) ? 0x0ull : v6);
                u64 t13 = (u64)((t11 < v7) ? 0x0ull : v7);
                u64 t14 = (u64)(v5 - t12);
                u64 t15 = (u64)(v9 - t13);
                u64 t16 = (u64)(l1 + t14);
                u64 t17 = (u64)(t9 + t15);
                u64 t18 = (u64)((u8*)v8) + (t17 << 2);
                u32 v10 = At<u32>((void*)t18, 0x0);
                u64 t19 = (u64)((u8*)v4) + (t16 << 2);
                At<u32>((void*)t19, 0x0) = v10;
                if ((u64)a2 != (u64)(u64)((u8*)l1 + 0x1)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        u64 v11 = (u64)(s32)self->mUnk1C;
        if (v11 != (u64)a1) {
            u32 t20 = (u32)(((s32)(u32)v11 < (s32)0x0u) ? (u32)v11 + 1 : (u32)v11);
            u64 t21 = (u64)((s64)(u64)((u64)t20 << 32) >> 33);
            if ((s64)t21 <= (s64)(u64)a1) {
                if (!((s64)(u64)(u64)((u8*)v11 - 0x1) < (s64)(u64)a1)) {
                    u64 l2 = (u64)(u64)(u8*)v11 - 0x1;
                    for (;;) {
                        u64 v12 = self->mUnk00;
                        u64 v13 = self->mUnk08;
                        u64 t22 = (u64)((u64)a2 + l2);
                        u64 v14 = (u64)(s32)self->mUnk18;
                        u64 t23 = (u64)(l2 + v13);
                        u64 t24 = (u64)((t23 < v14) ? 0x0ull : v14);
                        u64 t25 = (u64)(t23 - t24);
                        u64 t26 = (u64)(t22 + v13);
                        u64 t27 = (u64)((u8*)v12) + (t25 << 2);
                        u32 v15 = At<u32>((void*)t27, 0x0);
                        u64 t28 = (u64)((t26 < v14) ? 0x0ull : v14);
                        u64 t29 = (u64)(v13 - t28);
                        u64 t30 = (u64)(t22 + t29);
                        u64 t31 = (u64)((u8*)v12) + (t30 << 2);
                        At<u32>((void*)t31, 0x0) = v15;
                        if ((s64)l2 > (s64)(u64)a1) {
                            l2 = (u64)(u64)(u8*)l2 - 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!((u64)a2 == 0)) {
                    u64 l3 = a4;
                    u64 l4 = a1;
                    u64 l5 = a2;
                    for (;;) {
                        u64 v16 = self->mUnk00;
                        u64 v17 = self->mUnk08;
                        u64 t32 = (u64)(l4 + v17);
                        u64 v18 = (u64)(s32)self->mUnk18;
                        u64 v19 = At<u64>(a3, 0x0);
                        u64 v20 = At<u64>(a3, 0x8);
                        u64 v21 = (u64)(s32)At<u32>(a3, 0x18);
                        u64 t33 = (u64)(l3 + v20);
                        u64 t34 = (u64)((t32 < v18) ? 0x0ull : v18);
                        u64 t35 = (u64)((t33 < v21) ? 0x0ull : v21);
                        u64 t36 = (u64)(v17 - t34);
                        u64 t37 = (u64)(l5 - 0x1ull);
                        u64 t38 = (u64)(v20 - t35);
                        u64 t39 = (u64)(l4 + t36);
                        u64 t40 = (u64)(l3 + t38);
                        u64 t41 = (u64)((u8*)v19) + (t40 << 2);
                        u32 v22 = At<u32>((void*)t41, 0x0);
                        u64 t42 = (u64)((u8*)v16) + (t39 << 2);
                        At<u32>((void*)t42, 0x0) = v22;
                        if (l5 != 0x1ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                            u64 nl5 = t37;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v23 = self->mUnk10;
                u64 t43 = (u64)(v23 + (u64)a2);
                u64 v24 = (u64)(s32)self->mUnk18;
                u64 t44 = (u64)((t43 < v24) ? 0x0ull : v24);
                u64 t45 = (u64)(t43 - t44);
                self->mUnk10 = t45;
            } else {
                u64 t46 = (u64)((u64)a1 - 0x1ull);
                if (!((s64)(u64)a1 < (s64)0x1ull)) {
                    u64 t47 = (u64)(-(u64)a2);
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 v25 = self->mUnk00;
                        u64 v26 = self->mUnk08;
                        u64 t48 = (u64)(t47 + l6);
                        u64 v27 = (u64)(s32)self->mUnk18;
                        u64 t49 = (u64)(l6 + v26);
                        u64 t50 = (u64)(t48 + v26);
                        u64 t51 = (u64)((t49 < v27) ? 0x0ull : v27);
                        u64 t52 = (u64)(t49 - t51);
                        u64 t53 = (u64)(((s64)t50 < (s64)v27) ? 0x0ull : v27);
                        u64 t54 = (u64)((u8*)v25) + (t52 << 2);
                        u32 v28 = At<u32>((void*)t54, 0x0);
                        u64 t55 = (u64)(((s64)t50 < (s64)0x0ull) ? v27 : -t53);
                        u64 t56 = (u64)(t55 + v26);
                        u64 t57 = (u64)(t48 + t56);
                        u64 t58 = (u64)((u8*)v25) + (t57 << 2);
                        At<u32>((void*)t58, 0x0) = v28;
                        if ((u64)a1 != (u64)(u64)((u8*)l6 + 0x1)) {
                            l6 = (u64)(u64)(u8*)l6 + 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!((u64)a2 == 0)) {
                    u64 l7 = a4;
                    u64 l8 = t46;
                    u64 l9 = a2;
                    for (;;) {
                        u64 v29 = self->mUnk00;
                        u64 v30 = self->mUnk08;
                        u64 t59 = (u64)(l8 + v30);
                        u64 v31 = (u64)(s32)self->mUnk18;
                        u64 v32 = At<u64>(a3, 0x0);
                        u64 v33 = At<u64>(a3, 0x8);
                        u64 v34 = (u64)(s32)At<u32>(a3, 0x18);
                        u64 t60 = (u64)(((s64)t59 < (s64)v31) ? 0x0ull : v31);
                        u64 t61 = (u64)(((s64)t59 < (s64)0x0ull) ? v31 : -t60);
                        u64 t62 = (u64)(l7 + v33);
                        u64 t63 = (u64)(t59 + t61);
                        u64 t64 = (u64)((t62 < v34) ? 0x0ull : v34);
                        u64 t65 = (u64)(l9 - 0x1ull);
                        u64 t66 = (u64)(v33 - t64);
                        u64 t67 = (u64)(l7 + t66);
                        u64 t68 = (u64)((u8*)v32) + (t67 << 2);
                        u32 v35 = At<u32>((void*)t68, 0x0);
                        u64 t69 = (u64)((u8*)v29) + (t63 << 2);
                        At<u32>((void*)t69, 0x0) = v35;
                        if (l9 != 0x1ull) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                            u64 nl9 = t65;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v36 = (u64)(s32)self->mUnk18;
                u64 t70 = (u64)(v36 - (u64)a2);
                u64 v37 = self->mUnk08;
                u64 t71 = (u64)(t70 + v37);
                u64 t72 = (u64)((t71 < v36) ? 0x0ull : v36);
                u64 t73 = (u64)(t71 - t72);
                self->mUnk08 = t73;
            }
        } else {
            if (!((u64)a2 == 0)) {
                u64 l10 = 0x0;
                for (;;) {
                    u64 v38 = self->mUnk10;
                    u64 t74 = (u64)((u64)a4 + l10);
                    u64 t75 = (u64)(l10 + v38);
                    u64 v39 = (u64)(s32)self->mUnk18;
                    u64 v40 = At<u64>(a3, 0x0);
                    u64 v41 = At<u64>(a3, 0x8);
                    u64 v42 = (u64)(s32)At<u32>(a3, 0x18);
                    u64 t76 = (u64)(t74 + v41);
                    u64 t77 = (u64)((t75 < v39) ? 0x0ull : v39);
                    u64 t78 = (u64)((t76 < v42) ? 0x0ull : v42);
                    u64 t79 = (u64)(v38 - t77);
                    u64 t80 = (u64)(v41 - t78);
                    u64 v43 = self->mUnk00;
                    u64 t81 = (u64)(l10 + t79);
                    u64 t82 = (u64)(t74 + t80);
                    u64 t83 = (u64)((u8*)v40) + (t82 << 2);
                    u32 v44 = At<u32>((void*)t83, 0x0);
                    u64 t84 = (u64)((u8*)v43) + (t81 << 2);
                    At<u32>((void*)t84, 0x0) = v44;
                    if ((u64)a2 != (u64)(u64)((u8*)l10 + 0x1)) {
                        l10 = (u64)(u64)(u8*)l10 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v45 = self->mUnk10;
            u64 t85 = (u64)(v45 + (u64)a2);
            u64 v46 = (u64)(s32)self->mUnk18;
            u64 t86 = (u64)((t85 < v46) ? 0x0ull : v46);
            u64 t87 = (u64)(t85 - t86);
            self->mUnk10 = t87;
        }
    }
    u32 v47 = self->mUnk1C;
    u32 t88 = (u32)(v47 + (u32)a2);
    self->mUnk1C = t88;
}
