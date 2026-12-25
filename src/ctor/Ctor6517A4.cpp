// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init651A00(void*, u64, u64) __asm__("_Z10Init651A00P9Obj651A00mm");

struct Obj6517A4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x88];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Init6517A4(Obj6517A4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006517A4
u64 Init6517A4(Obj6517A4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnkE8;
    if (!((s32)v0 < (s32)0x1u)) {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u64 l10 = a4;
        u64 l11 = a5;
        u64 l12 = a6;
        u64 l13 = a7;
        for (;;) {
            u64 v1 = self->mUnkF0;
            u64 t0 = (u64)(s32)(u32)l9;
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)l9 * (u64)(s64)(s32)0x58u);
            u32 v2 = At<u32>((void*)t1, 0x0);
            u64 m166;
            u64 m163;
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t2 = (u64)(t1 + 0x58ull);
                u64 r0 = Fn_Init651A00((u8*)self + 0xE8, t1, t2);
                u64 v3 = self->mUnkE0;
                u64 t3 = (u64)&((f32*)(v3))[t0];
                u64 v4 = (u64)(s32)self->mUnkD8;
                u64 t4 = (u64)&((f32*)(v3))[v4];
                u64 t5 = (u64)(t3 + 0x4ull);
                u64 m4;
                if (t4 == t5) {
                    m4 = t0;
                } else {
                    u64 l14 = t0;
                    for (;;) {
                        u64 t6 = (u64)((u64)(u64)((u8*)v3 + 0x4) + (l14 << 2));
                        u32 v5 = At<u32>((void*)t6, 0x0);
                        At<u32>((void*)t6, -0x4) = v5;
                        u64 t7 = (u64)(t6 + 0x4ull);
                        u64 v6 = self->mUnkE0;
                        u64 v7 = (u64)(s32)self->mUnkD8;
                        u64 t8 = (u64)&((f32*)(v6))[v7];
                        if (t7 != t8) {
                            l14 = (u64)(u64)(u8*)l14 + 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m4 = (u64)(u64)(u8*)l14 + 0x1;
                }
                self->mUnkD8 = (u32)m4;
                m166 = l9;
                m163 = r0;
            } else {
                u64 m155;
                u64 m152;
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v2);
                if (!ent0) {
                    u64 t12 = (u64)(t1 + 0x58ull);
                    u64 r1 = Fn_Init651A00((u8*)self + 0xE8, t1, t12);
                    u64 v9 = self->mUnkE0;
                    u64 t13 = (u64)&((f32*)(v9))[t0];
                    u64 v10 = (u64)(s32)self->mUnkD8;
                    u64 t14 = (u64)&((f32*)(v9))[v10];
                    u64 t15 = (u64)(t13 + 0x4ull);
                    u64 m11;
                    if (t14 == t15) {
                        m11 = t0;
                    } else {
                        u64 l15 = t0;
                        for (;;) {
                            u64 t16 = (u64)((u64)(u64)((u8*)v9 + 0x4) + (l15 << 2));
                            u32 v11 = At<u32>((void*)t16, 0x0);
                            At<u32>((void*)t16, -0x4) = v11;
                            u64 t17 = (u64)(t16 + 0x4ull);
                            u64 v12 = self->mUnkE0;
                            u64 v13 = (u64)(s32)self->mUnkD8;
                            u64 t18 = (u64)&((f32*)(v12))[v13];
                            if (t17 != t18) {
                                l15 = (u64)(u64)(u8*)l15 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m11 = (u64)(u64)(u8*)l15 + 0x1;
                    }
                    self->mUnkD8 = (u32)m11;
                    m155 = l9;
                    m152 = r1;
                } else {
                    u64 m144;
                    u64 m141;
                    u64 m133;
                    u64 m130;
                    u64 v8 = (u64)ent0;
                    u64 v26 = At<u64>((void*)v8, 0x20);
                    u64 m122;
                    u64 m119;
                    if (v26 == 0) {
                        u64 t34 = (u64)(t1 + 0x58ull);
                        u64 r4 = Fn_Init651A00((u8*)self + 0xE8, t1, t34);
                        u64 v27 = self->mUnkE0;
                        u64 t35 = (u64)&((f32*)(v27))[t0];
                        u64 v28 = (u64)(s32)self->mUnkD8;
                        u64 t36 = (u64)&((f32*)(v27))[v28];
                        u64 t37 = (u64)(t35 + 0x4ull);
                        u64 m32;
                        if (t36 == t37) {
                            m32 = t0;
                        } else {
                            u64 l18 = t0;
                            for (;;) {
                                u64 t38 = (u64)((u64)(u64)((u8*)v27 + 0x4) + (l18 << 2));
                                u32 v29 = At<u32>((void*)t38, 0x0);
                                At<u32>((void*)t38, -0x4) = v29;
                                u64 t39 = (u64)(t38 + 0x4ull);
                                u64 v30 = self->mUnkE0;
                                u64 v31 = (u64)(s32)self->mUnkD8;
                                u64 t40 = (u64)&((f32*)(v30))[v31];
                                if (t39 != t40) {
                                    l18 = (u64)(u64)(u8*)l18 + 0x1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m32 = (u64)(u64)(u8*)l18 + 0x1;
                        }
                        self->mUnkD8 = (u32)m32;
                        m122 = l9;
                        m119 = r4;
                    } else {
                        u64 t41 = (u64)(v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x58u);
                        u32 v32 = At<u32>((void*)t41, 0x4);
                        u64 m111;
                        u64 m108;
                        if (v32 == 0) {
                            u64 t42 = (u64)(v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x58u);
                            u64 t43 = (u64)(t42 + 0x58ull);
                            u64 r5 = Fn_Init651A00((u8*)self + 0xE8, t42, t43);
                            u64 v33 = self->mUnkE0;
                            u64 t44 = (u64)&((f32*)(v33))[t0];
                            u64 v34 = (u64)(s32)self->mUnkD8;
                            u64 t45 = (u64)&((f32*)(v33))[v34];
                            u64 t46 = (u64)(t44 + 0x4ull);
                            u64 m39;
                            if (t45 == t46) {
                                m39 = t0;
                            } else {
                                u64 l19 = t0;
                                for (;;) {
                                    u64 t47 = (u64)((u64)(u64)((u8*)v33 + 0x4) + (l19 << 2));
                                    u32 v35 = At<u32>((void*)t47, 0x0);
                                    At<u32>((void*)t47, -0x4) = v35;
                                    u64 t48 = (u64)(t47 + 0x4ull);
                                    u64 v36 = self->mUnkE0;
                                    u64 v37 = (u64)(s32)self->mUnkD8;
                                    u64 t49 = (u64)&((f32*)(v36))[v37];
                                    if (t48 != t49) {
                                        l19 = (u64)(u64)(u8*)l19 + 0x1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m39 = (u64)(u64)(u8*)l19 + 0x1;
                            }
                            self->mUnkD8 = (u32)m39;
                            m111 = l9;
                            m108 = r5;
                        } else {
                            u64 m83;
                            u64 l20 = (u64)(u64)(u8*)t41 + 0x8;
                            u64 l21 = (u64)v32;
                            for (;;) {
                                u32 v38 = At<u32>((void*)l20, 0x0);
                                u64 m79;
                                u64 m78;
                                if ((u32)(v38 + 0x1u) == 0) {
                                    u64 t50 = (u64)((u64)(u64)((u8*)t41 + 0x8) + ((u64)(s32)(u32)l21 << 2));
                                    u64 t51 = (u64)(l20 - (u64)(u64)((u8*)t41 + 0x8));
                                    u64 t52 = (u64)((s64)t51 >> 2);
                                    u64 m44;
                                    if (t50 != (u64)(u64)((u8*)l20 + 0x4)) {
                                        u64 l22 = t52;
                                        u64 l23 = (u64)(u64)(u8*)l20 + 0x4;
                                        for (;;) {
                                            u32 v39 = At<u32>((void*)l23, 0x0);
                                            u64 t53 = (u64)&((f32*)(t41 + 0x8))[l22];
                                            At<u32>((void*)t53, 0x0) = v39;
                                            u64 v40 = (u64)(s32)At<u32>((void*)t41, 0x4);
                                            u64 t54 = (u64)((u64)(u64)((u8*)t41 + 0x8) + (v40 << 2));
                                            if ((u64)(u64)((u8*)l23 + 0x4) == t54) {
                                                break;
                                            } else {
                                                u64 nl22 = (u64)(u64)(u8*)l22 + 0x1;
                                                u64 nl23 = (u64)(u64)(u8*)l23 + 0x4;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            }
                                        }
                                        m44 = (u64)(u64)(u8*)l22 + 0x1;
                                    } else {
                                        m44 = t52;
                                    }
                                    At<u32>((void*)t41, 0x4) = (u32)m44;
                                    m79 = (u64)(u32)m44;
                                    m78 = l20;
                                } else {
                                    u64 m75;
                                    u64 m74;
                                    EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, v38);
                                    if (!ent1) {
                                        u64 t58 = (u64)((u64)(u64)((u8*)t41 + 0x8) + ((u64)(s32)(u32)l21 << 2));
                                        u64 t59 = (u64)(l20 - (u64)(u64)((u8*)t41 + 0x8));
                                        u64 t60 = (u64)((s64)t59 >> 2);
                                        u64 m48;
                                        if (t58 != (u64)(u64)((u8*)l20 + 0x4)) {
                                            u64 l24 = t60;
                                            u64 l25 = (u64)(u64)(u8*)l20 + 0x4;
                                            for (;;) {
                                                u32 v42 = At<u32>((void*)l25, 0x0);
                                                u64 t61 = (u64)&((f32*)(t41 + 0x8))[l24];
                                                At<u32>((void*)t61, 0x0) = v42;
                                                u64 v43 = (u64)(s32)At<u32>((void*)t41, 0x4);
                                                u64 t62 = (u64)((u64)(u64)((u8*)t41 + 0x8) + (v43 << 2));
                                                if ((u64)(u64)((u8*)l25 + 0x4) == t62) {
                                                    break;
                                                } else {
                                                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x1;
                                                    u64 nl25 = (u64)(u64)(u8*)l25 + 0x4;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                }
                                            }
                                            m48 = (u64)(u64)(u8*)l24 + 0x1;
                                        } else {
                                            m48 = t60;
                                        }
                                        At<u32>((void*)t41, 0x4) = (u32)m48;
                                        m75 = (u64)(u32)m48;
                                        m74 = l20;
                                    } else {
                                        u64 m71;
                                        u64 m70;
                                        u64 m67;
                                        u64 m66;
                                        u64 v41 = (u64)ent1;
                                        u64 v50 = At<u64>((void*)v41, 0x20);
                                        u64 m63;
                                        u64 m62;
                                        if (v50 == 0) {
                                            u64 t74 = (u64)((u64)(u64)((u8*)t41 + 0x8) + ((u64)(s32)(u32)l21 << 2));
                                            u64 t75 = (u64)(l20 - (u64)(u64)((u8*)t41 + 0x8));
                                            u64 t76 = (u64)((s64)t75 >> 2);
                                            u64 m60;
                                            if (t74 != (u64)(u64)((u8*)l20 + 0x4)) {
                                                u64 l30 = t76;
                                                u64 l31 = (u64)(u64)(u8*)l20 + 0x4;
                                                for (;;) {
                                                    u32 v51 = At<u32>((void*)l31, 0x0);
                                                    u64 t77 = (u64)&((f32*)(t41 + 0x8))[l30];
                                                    At<u32>((void*)t77, 0x0) = v51;
                                                    u64 v52 = (u64)(s32)At<u32>((void*)t41, 0x4);
                                                    u64 t78 = (u64)((u64)(u64)((u8*)t41 + 0x8) + (v52 << 2));
                                                    if ((u64)(u64)((u8*)l31 + 0x4) == t78) {
                                                        break;
                                                    } else {
                                                        u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                                        u64 nl31 = (u64)(u64)(u8*)l31 + 0x4;
                                                        l30 = nl30;
                                                        l31 = nl31;
                                                        continue;
                                                    }
                                                }
                                                m60 = (u64)(u64)(u8*)l30 + 0x1;
                                            } else {
                                                m60 = t76;
                                            }
                                            At<u32>((void*)t41, 0x4) = (u32)m60;
                                            m63 = (u64)(u32)m60;
                                            m62 = l20;
                                        } else {
                                            m63 = l21;
                                            m62 = (u64)(u64)(u8*)l20 + 0x4;
                                        }
                                        m67 = m63;
                                        m66 = m62;
                                        m71 = m67;
                                        m70 = m66;
                                        m75 = m71;
                                        m74 = m70;
                                    }
                                    m79 = m75;
                                    m78 = m74;
                                }
                                u64 t79 = (u64)((u64)(u64)((u8*)t41 + 0x8) + ((u64)(s32)(u32)m79 << 2));
                                if (m78 != t79) {
                                    u64 nl20 = m78;
                                    u64 nl21 = m79;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m83 = m79;
                                    break;
                                }
                            }
                            u64 m100;
                            u64 m97;
                            if ((u32)m83 == 0) {
                                u64 v53 = self->mUnkF0;
                                u64 t80 = (u64)(v53 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x58u);
                                u64 t81 = (u64)(t80 + 0x58ull);
                                u64 r6 = Fn_Init651A00((u8*)self + 0xE8, t80, t81);
                                u64 v54 = self->mUnkE0;
                                u64 t82 = (u64)&((f32*)(v54))[t0];
                                u64 v55 = (u64)(s32)self->mUnkD8;
                                u64 t83 = (u64)&((f32*)(v54))[v55];
                                u64 t84 = (u64)(t82 + 0x4ull);
                                u64 m90;
                                if (t83 == t84) {
                                    m90 = t0;
                                } else {
                                    u64 l32 = t0;
                                    for (;;) {
                                        u64 t85 = (u64)((u64)(u64)((u8*)v54 + 0x4) + (l32 << 2));
                                        u32 v56 = At<u32>((void*)t85, 0x0);
                                        At<u32>((void*)t85, -0x4) = v56;
                                        u64 t86 = (u64)(t85 + 0x4ull);
                                        u64 v57 = self->mUnkE0;
                                        u64 v58 = (u64)(s32)self->mUnkD8;
                                        u64 t87 = (u64)&((f32*)(v57))[v58];
                                        if (t86 != t87) {
                                            l32 = (u64)(u64)(u8*)l32 + 0x1;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m90 = (u64)(u64)(u8*)l32 + 0x1;
                                }
                                self->mUnkD8 = (u32)m90;
                                m100 = l9;
                                m97 = r6;
                            } else {
                                u32 t88 = (u32)((u32)l9 + 0x1u);
                                m100 = (u64)t88;
                                m97 = l8;
                            }
                            m111 = m100;
                            m108 = m97;
                        }
                        m122 = m111;
                        m119 = m108;
                    }
                    m133 = m122;
                    m130 = m119;
                    m144 = m133;
                    m141 = m130;
                    m155 = m144;
                    m152 = m141;
                }
                m166 = m155;
                m163 = m152;
            }
            u32 v59 = self->mUnkE8;
            if ((s32)(u32)m166 < (s32)v59) {
                u64 nl8 = m163;
                u64 nl9 = m166;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v60 = self->mUnk48;
    if (v60 == 0) {
        return v60;
    } else {
        u32 v61 = (u32)self->mUnk1C;
        u32 t89 = (u32)(v61 & 0xF8u);
        u32 v62 = self->mUnkD8;
        u64 v63 = At<u64>((void*)v60, 0x0);
        u32 t90 = (u32)(((t89 == 0xD8u) ? v62 != 0x0u : 0) ? 1 : 0);
        u64 v64 = At<u64>((void*)v63, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v64)(v60, (u8*)self + 0x40, (u64)t90, v64);
    }
}
