// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100534C58(u64) __asm__("Fn_7100534C58");
u64 Fn_7100534E70(void*, u64, u64, u64, u64) __asm__("Fn_7100534E70") NOCAPTURE;
void Fn_7100535C48(void*, u64) __asm__("Fn_7100535C48");
void Fn_7100535D0C(void*, u64) __asm__("Fn_7100535D0C");
u64 Fn_7100535E00(u64, u64) __asm__("Fn_7100535E00");
u64 Fn_71009A2090(u64, u64) __asm__("Fn_71009A2090");

struct Obj5348BC {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Fn_71005348BC(Obj5348BC* self, u64 a1, u64 a2, u8* a3, u32 a4, u64 a5) __asm__("Fn_71005348BC");

// 0x71005348BC
void Fn_71005348BC(Obj5348BC* self, u64 a1, u64 a2, u8* a3, u32 a4, u64 a5) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x18];
    At<u32>(loc8, 0x24) = (u32)a4;
    At<u64>(loc8, 0x18) = a1;
    At<u64>(loc8, 0x28) = a5;
    Fn_7100534E70(self, a1, a2, (u64)(u32)a4, a5);
    u64 v0 = (u64)(s32)At<u32>(a3, 0x10);
    At<void*>(loc8, 0x0) = (u8*)self + 0x8;
    Fn_7100535D0C((u8*)self + 0x8, v0);
    At<void*>(loc8, 0x8) = (u8*)self + 0x18;
    Fn_7100535C48((u8*)self + 0x18, v0);
    u64 v1 = (u64)(s32)At<u32>(a3, 0x10);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>(a3, 0x18);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u);
        At<u64>(loc8, 0x10) = t0;
        u64 l0 = v2;
        for (;;) {
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 v4 = self->mUnk10;
            u64 m6;
            if ((s32)(u32)v3 < (s32)0x1u) {
                m6 = v4;
            } else {
                u64 t1 = (u64)&((f32*)(v3))[v3];
                u64 t2 = (u64)(t1 << 2);
                u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u32 v5 = At<u32>((void*)l0, 0x0);
                u64 t4 = (u64)(t3 >> 4);
                u64 m0;
                u64 l1 = v4;
                u64 l2 = t4;
                for (;;) {
                    u64 t5 = (u64)(l2 >> 1);
                    u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t7 = (u64)(l2 + t6);
                    u64 t8 = (u64)(l1 + t5 * 0x14ull);
                    u32 v6 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)((v6 < v5) ? t7 : t5);
                    u64 t10 = (u64)((v6 < v5) ? (u64)((u64)t8 + 0x14) : l1);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl1 = t10;
                        u64 nl2 = t9;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m0 = t10;
                        break;
                    }
                }
                m6 = m0;
            }
            u64 t11 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
            if (m6 == t11) {
                u64 v7 = At<u64>(loc8, 0x18);
                u32 v8 = At<u32>(loc8, 0x24);
                At<u64>(loc38, 0x0) = 0x0;
                u64 v9 = At<u64>(loc8, 0x28);
                Fn_7100534E70((loc38 + 0x0), v7, (u64)((u64)l0 + 0x18), (u64)v8, v9);
                u64 v10 = (u64)(s32)self->mUnk08;
                u64 t12 = (u64)&((f32*)(v10))[v10];
                u32 v11 = At<u32>((void*)l0, 0x0);
                u64 v12 = At<u64>((void*)l0, 0x4);
                u64 v13 = At<u64>((void*)l0, 0xC);
                u64 v14 = self->mUnk10;
                At<u64>(loc38, 0x8) = v12;
                At<u64>(loc38, 0x10) = v13;
                u64 m13;
                if ((s32)(u32)v10 < (s32)0x1u) {
                    m13 = v14;
                } else {
                    u64 t13 = (u64)(t12 << 2);
                    u64 t14 = (u64)(((unsigned __int128)(u64)t13 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t15 = (u64)(t14 >> 4);
                    u64 m10;
                    u64 l3 = v14;
                    u64 l4 = t15;
                    for (;;) {
                        u64 t16 = (u64)(l4 >> 1);
                        u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                        u64 t18 = (u64)(l4 + t17);
                        u64 t19 = (u64)(l3 + t16 * 0x14ull);
                        u32 v15 = At<u32>((void*)t19, 0x0);
                        u64 t20 = (u64)((v15 < v11) ? t18 : t16);
                        u64 t21 = (u64)((v15 < v11) ? (u64)((u64)t19 + 0x14) : l3);
                        if ((s64)t20 > (s64)0x0ull) {
                            u64 nl3 = t21;
                            u64 nl4 = t20;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m10 = t21;
                            break;
                        }
                    }
                    m13 = m10;
                }
                u32 v16 = self->mUnk0C;
                u32 t22 = (u32)((u32)v10 + 0x1u);
                u64 v17 = self->mUnk20;
                if (t22 > v16) {
                    u64 v18 = At<u64>(loc8, 0x0);  // warm 1
                    Fn_71009A2090(v18, 0x1);  // warm 1
                }
                u64 t23 = (u64)(m13 - v14);
                u64 t24 = (u64)(((__int128)(s64)t23 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t25 = (u64)((s64)t24 >> 3);
                u64 t26 = (u64)(t25 + (t24 >> 63));
                u64 t27 = (u64)(~t26);
                if (!((s64)(u64)(t27 + v10) < 0)) {
                    u64 t28 = (u64)(t26 - v10);
                    u64 t29 = (u64)(t12 << 2);
                    u64 l6 = t28;
                    u64 l7 = t29;
                    for (;;) {
                        u64 v19 = self->mUnk10;
                        u64 t30 = (u64)(l6 + 0x1ull);
                        u64 t31 = (u64)(v19 + l7);
                        u64 v20 = At<u64>((void*)t31, -0x14);
                        u64 v21 = At<u64>((void*)t31, -0xC);
                        u32 v22 = At<u32>((void*)t31, -0x4);
                        At<u64>((void*)t31, 0x0) = v20;
                        At<u64>((void*)t31, 0x8) = v21;
                        At<u32>((void*)t31, 0x10) = v22;
                        if (!((u64)(l6 + 0x1ull) < l6)) {
                            u64 nl6 = t30;
                            u64 nl7 = (u64)((u64)l7 - 0x14);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v23 = self->mUnk10;
                u64 t32 = (u64)(v23 + t26 * 0x14ull);
                At<u32>((void*)t32, 0x0) = v11;
                u64 v24 = At<u64>(loc38, 0x8);
                u64 v25 = At<u64>(loc38, 0x10);
                At<u64>((void*)t32, 0x4) = v24;
                At<u64>((void*)t32, 0xC) = v25;
                u32 v26 = self->mUnk08;
                u64 v27 = self->mUnk20;
                u32 t33 = (u32)(v26 + 0x1u);
                self->mUnk08 = t33;
                u32 v28 = self->mUnk18;
                u32 v29 = self->mUnk1C;
                u64 t34 = (u64)(s32)v28;
                u32 t35 = (u32)((u32)t34 + 0x1u);
                if (t35 > v29) {
                    u64 v30 = At<u64>(loc8, 0x8);  // warm 10
                    Fn_7100535E00(v30, 0x1);  // warm 10
                }
                u64 t36 = (u64)&((u64*)(v17))[t26];
                u64 t37 = (u64)(t36 - v27);
                u64 t38 = (u64)((s64)t37 >> 3);
                u64 t39 = (u64)(~t38);
                if (!((s64)(u64)(t39 + t34) < 0)) {
                    u64 t40 = (u64)(-t38);
                    u64 l9 = t34;
                    for (;;) {
                        u64 v31 = self->mUnk20;
                        u64 t41 = (u64)&((u64*)(v31))[l9];
                        u64 v32 = At<u64>((void*)t41, -0x8);
                        At<u64>((void*)t41, -0x8) = 0x0;
                        At<u64>((void*)t41, 0x0) = v32;
                        u64 v33 = self->mUnk20;
                        u64 t42 = (u64)&((u64*)(v33))[l9];
                        u64 v34 = At<u64>((void*)t42, -0x8);
                        if (v34 != 0) {
                            At<u64>((void*)t42, -0x8) = 0x0;
                            Fn_7100534C58(v34);
                            HeapFreeSel((void*)v34);  // inline HeapFreeSel
                        }
                        u64 t48 = (u64)(t40 + (u64)((u64)l9 - 0x1));
                        if ((s64)t48 > (s64)0x0ull) {
                            u64 nl9 = (u64)((u64)l9 - 0x1);
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v41 = self->mUnk20;
                u64 v42 = At<u64>(loc38, 0x0);
                At<u64>(loc38, 0x0) = 0x0;
                u64 t49 = (u64)&((u64*)(v41))[t38];
                At<u64>((void*)t49, 0x0) = v42;
                u32 v43 = self->mUnk18;
                u64 v44 = At<u64>(loc38, 0x0);
                u32 t50 = (u32)(v43 + 0x1u);
                self->mUnk18 = t50;
                if (v44 != 0) {
                    At<u64>(loc38, 0x0) = 0x0;
                    Fn_7100534C58(v44);
                    HeapFree((void*)v44);
                }
            } else {
                u32 v51 = At<u32>((void*)l0, 0x0);
                u32 v52 = At<u32>((void*)m6, 0x0);
                if (!(v51 >= v52)) {
                    u64 v53 = At<u64>(loc8, 0x18);
                    u32 v54 = At<u32>(loc8, 0x24);
                    At<u64>(loc38, 0x0) = 0x0;
                    u64 v55 = At<u64>(loc8, 0x28);
                    Fn_7100534E70((loc38 + 0x0), v53, (u64)((u64)l0 + 0x18), (u64)v54, v55);
                    u64 v56 = (u64)(s32)self->mUnk08;
                    u64 t56 = (u64)&((f32*)(v56))[v56];
                    u32 v57 = At<u32>((void*)l0, 0x0);
                    u64 v58 = At<u64>((void*)l0, 0x4);
                    u64 v59 = At<u64>((void*)l0, 0xC);
                    u64 v60 = self->mUnk10;
                    At<u64>(loc38, 0x8) = v58;
                    At<u64>(loc38, 0x10) = v59;
                    u64 m55;
                    if ((s32)(u32)v56 < (s32)0x1u) {
                        m55 = v60;
                    } else {
                        u64 t57 = (u64)(t56 << 2);
                        u64 t58 = (u64)(((unsigned __int128)(u64)t57 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t59 = (u64)(t58 >> 4);
                        u64 m52;
                        u64 l10 = v60;
                        u64 l11 = t59;
                        for (;;) {
                            u64 t60 = (u64)(l11 >> 1);
                            u64 t61 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                            u64 t62 = (u64)(l11 + t61);
                            u64 t63 = (u64)(l10 + t60 * 0x14ull);
                            u32 v61 = At<u32>((void*)t63, 0x0);
                            u64 t64 = (u64)((v61 < v57) ? t62 : t60);
                            u64 t65 = (u64)((v61 < v57) ? (u64)((u64)t63 + 0x14) : l10);
                            if ((s64)t64 > (s64)0x0ull) {
                                u64 nl10 = t65;
                                u64 nl11 = t64;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m52 = t65;
                                break;
                            }
                        }
                        m55 = m52;
                    }
                    u32 v62 = self->mUnk0C;
                    u32 t66 = (u32)((u32)v56 + 0x1u);
                    u64 v63 = self->mUnk20;
                    if (t66 > v62) {
                        u64 v64 = At<u64>(loc8, 0x0);  // warm 100
                        Fn_71009A2090(v64, 0x1);  // warm 100
                    }
                    u64 t67 = (u64)(m55 - v60);
                    u64 t68 = (u64)(((__int128)(s64)t67 * (__int128)(s64)0x6666666666666667ull) >> 64);
                    u64 t69 = (u64)((s64)t68 >> 3);
                    u64 t70 = (u64)(t69 + (t68 >> 63));
                    u64 t71 = (u64)(~t70);
                    if (!((s64)(u64)(t71 + v56) < 0)) {
                        u64 t72 = (u64)(t70 - v56);
                        u64 t73 = (u64)(t56 << 2);
                        u64 l13 = t72;
                        u64 l14 = t73;
                        for (;;) {
                            u64 v65 = self->mUnk10;
                            u64 t74 = (u64)(l13 + 0x1ull);
                            u64 t75 = (u64)(v65 + l14);
                            u64 v66 = At<u64>((void*)t75, -0x14);
                            u64 v67 = At<u64>((void*)t75, -0xC);
                            u32 v68 = At<u32>((void*)t75, -0x4);
                            At<u64>((void*)t75, 0x0) = v66;
                            At<u64>((void*)t75, 0x8) = v67;
                            At<u32>((void*)t75, 0x10) = v68;
                            if (!((u64)(l13 + 0x1ull) < l13)) {
                                u64 nl13 = t74;
                                u64 nl14 = (u64)((u64)l14 - 0x14);
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v69 = self->mUnk10;
                    u64 t76 = (u64)(v69 + t70 * 0x14ull);
                    At<u32>((void*)t76, 0x0) = v57;
                    u64 v70 = At<u64>(loc38, 0x8);
                    u64 v71 = At<u64>(loc38, 0x10);
                    At<u64>((void*)t76, 0x4) = v70;
                    At<u64>((void*)t76, 0xC) = v71;
                    u32 v72 = self->mUnk08;
                    u64 v73 = self->mUnk20;
                    u32 t77 = (u32)(v72 + 0x1u);
                    self->mUnk08 = t77;
                    u32 v74 = self->mUnk18;
                    u32 v75 = self->mUnk1C;
                    u64 t78 = (u64)(s32)v74;
                    u32 t79 = (u32)((u32)t78 + 0x1u);
                    if (t79 > v75) {
                        u64 v76 = At<u64>(loc8, 0x8);  // warm 300
                        Fn_7100535E00(v76, 0x1);  // warm 300
                    }
                    u64 t80 = (u64)&((u64*)(v63))[t70];
                    u64 t81 = (u64)(t80 - v73);
                    u64 t82 = (u64)((s64)t81 >> 3);
                    u64 t83 = (u64)(~t82);
                    if (!((s64)(u64)(t83 + t78) < 0)) {
                        u64 t84 = (u64)(-t82);
                        u64 l16 = t78;
                        for (;;) {
                            u64 v77 = self->mUnk20;
                            u64 t85 = (u64)&((u64*)(v77))[l16];
                            u64 v78 = At<u64>((void*)t85, -0x8);
                            At<u64>((void*)t85, -0x8) = 0x0;
                            At<u64>((void*)t85, 0x0) = v78;
                            u64 v79 = self->mUnk20;
                            u64 t86 = (u64)&((u64*)(v79))[l16];
                            u64 v80 = At<u64>((void*)t86, -0x8);
                            if (v80 != 0) {
                                At<u64>((void*)t86, -0x8) = 0x0;
                                Fn_7100534C58(v80);
                                HeapFree((void*)v80);
                            }
                            u64 t92 = (u64)(t84 + (u64)((u64)l16 - 0x1));
                            if ((s64)t92 > (s64)0x0ull) {
                                u64 nl16 = (u64)((u64)l16 - 0x1);
                                l16 = nl16;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v87 = self->mUnk20;
                    u64 v88 = At<u64>(loc38, 0x0);
                    At<u64>(loc38, 0x0) = 0x0;
                    u64 t93 = (u64)&((u64*)(v87))[t82];
                    At<u64>((void*)t93, 0x0) = v88;
                    u32 v89 = self->mUnk18;
                    u64 v90 = At<u64>(loc38, 0x0);
                    u32 t94 = (u32)(v89 + 0x1u);
                    self->mUnk18 = t94;
                    if (v90 != 0) {
                        At<u64>(loc38, 0x0) = 0x0;
                        Fn_7100534C58(v90);
                        HeapFree((void*)v90);
                    }
                }
            }
            u64 v97 = At<u64>(loc8, 0x10);
            if ((u64)((u64)l0 + 0x48) != v97) {
                l0 = (u64)((u64)l0 + 0x48);
                continue;
            } else {
                break;
            }
        }
    }
}
