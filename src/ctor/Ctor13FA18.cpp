// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710180D5F8[] __asm__("g_710180D5F8");
extern u8 G_710180D628[] __asm__("g_710180D628");
Floats4f Fn_710013FF44(void*, void*, f32, f32, f32, f32) __asm__("Fn_710013FF44");
u64 Fn__ZnwmPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnwmPKcPv");

struct Obj13FA18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x148];
    u32 mUnk1B4;  // 0x1B4
};

u64 Fn_710013FA18(Obj13FA18* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710013FA18");

// 0x710013FA18
u64 Fn_710013FA18(Obj13FA18* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m359;
    if ((u32)(v5 + 0x1u) == 0) {
        m359 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        u64 m326;
        if (v6 == 0) {
            m326 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m293;
            if (v7 != v5) {
                m293 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                u64 m260;
                if (t8 != 0x2u) {
                    m260 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u64 m237;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m237 = r0;
                    } else {
                        u64 v11 = At<u64>(a1, 0x6F0268);
                        u64 v12 = At<u64>((void*)v11, 0x20);
                        f32 m49;
                        f32 m48;
                        f32 m51;
                        f32 m50;
                        if (v12 == 0) {
                            goto tail2;  // warm 1
                        }
                        {
                            u64 v13 = At<u64>((void*)v12, 0xF0);
                            u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
                            u64 m19;
                            u64 m26;
                            if ((u32)v14 == 0) {
                                m19 = v13;
                                goto tail3;
                            }
                            {
                                u64 t9 = (u64)(v14 << 2);
                                u64 l2 = v13;
                                u64 l3 = t9;
                                for (;;) {  // warm 1
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    u32 v15 = At<u32>((void*)l2, 0x0);  // warm 1
                                    if (v15 == 0xA7EB88F2u) {  // warm 1
                                        m19 = l2;  // warm 1
                                        goto tail3;  // warm 1
                                    } else {
                                        u64 t10 = (u64)(l3 - 0x4ull);  // warm 1
                                        if (l3 != 0x4ull) {  // warm 1
                                            u64 nl3 = t10;  // cold
                                            l2 = nl2;  // cold
                                            l3 = nl3;  // cold
                                            continue;  // cold
                                        } else {
                                            break;  // warm 1
                                        }
                                    }
                                }
                                m26 = (u64)(u64)G_71013CE3C0;
                                goto tail4;
                            }
                            tail3:;
                            {
                                u64 t11 = (u64)&((f32*)(v13))[v14];
                                u64 m22;
                                if ((u8*)m19 == (u8*)t11) {
                                    m22 = (u64)(u64)G_71013CE3C0;  // warm 2
                                } else {
                                    u64 v16 = At<u64>((void*)v12, 0xB0);
                                    u64 t12 = (u64)(m19 - v13);
                                    u64 t13 = (u64)(v16 + t12);
                                    m22 = t13;
                                }
                                m26 = m22;
                            }
                            tail4:;
                            u32 v17 = At<u32>((void*)m26, 0x0);
                            if ((u32)(v17 + 0x1u) == 0) {
                                goto tail2;  // warm 3
                            }
                            u64 t14 = (u64)((u64)v17 & 0x1FFFFull);
                            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                            u64 v18 = At<u64>((void*)t16, 0x0);
                            if (v18 == 0) {
                                goto tail2;  // warm 4
                            }
                            u32 v19 = At<u32>((void*)v18, 0x18);
                            if (v19 != v17) {
                                goto tail2;  // warm 5
                            }
                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                            u32 t17 = (u32)(v20 & 0x6u);
                            if (t17 != 0x2u) {
                                goto tail2;  // warm 6
                            }
                            u64 v21 = At<u64>((void*)v18, 0x0);
                            u64 v22 = At<u64>((void*)v21, 0x10);
                            u32 r1 = ((u32 (*)(u64))v22)(v18);
                            if (r1 != 0xA7EB88F2u) {
                                goto tail2;  // warm 7
                            }
                            u64 v23 = At<u64>((void*)v18, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x10);
                            u32 r2 = ((u32 (*)(u64))v24)(v18);
                            f32 m33;
                            f32 m32;
                            f32 m35;
                            f32 m34;
                            if (r2 != 0xA7EB88F2u) {
                                m33 = 0.0f;
                                m32 = 0.0f;
                                m35 = 0.0f;
                                m34 = 0.0f;
                            } else {
                                u64 v25 = At<u64>((void*)v18, 0x30);
                                f32 v26 = At<f32>((void*)v25, 0x38);
                                f32 v27 = At<f32>((void*)v25, 0x3C);
                                f32 v28 = At<f32>((void*)v25, 0x78);
                                f32 v29 = At<f32>((void*)v25, 0x7C);
                                m33 = v26;
                                m32 = v27;
                                m35 = v28;
                                m34 = v29;
                            }
                            m49 = m33;
                            m48 = m32;
                            m51 = m35;
                            m50 = m34;
                            goto tail8;
                        }
                        tail2:;
                        {
                            m49 = 0.0f;
                            m48 = 0.0f;
                            m51 = 0.0f;
                            m50 = 0.0f;
                        }
                        tail8:;
                        u64 v30 = self->mUnk30;
                        At<f32>(frame, 0x44) = m49;
                        At<f32>(frame, 0x48) = m48;
                        f32 v31 = At<f32>((void*)v30, 0x168);
                        u32 v32 = self->mUnk68;
                        At<u32>(frame, 0x40) = v32;
                        At<f32>(frame, 0x4C) = v31;
                        Floats4f r3 = Fn_710013FF44((frame + 0x50), (u8*)v30 + 0x98, m48, m49, v31, 0.0f);
                        u64 v33 = self->mUnk30;
                        At<f32>(frame, 0x4) = m51;
                        At<f32>(frame, 0x8) = m50;
                        f32 v34 = At<f32>((void*)v33, 0x16C);
                        u32 v35 = self->mUnk1B4;
                        At<u32>(frame, 0x0) = v35;
                        At<f32>(frame, 0xC) = v34;
                        Floats4f r4 = Fn_710013FF44((frame + 0x10), (u8*)v33 + 0xC8, v34, r3.f1, r3.f2, r3.f3);
                        u64 v36 = self->mUnk30;
                        f32 v37 = At<f32>(G_71013BEF24, 0);
                        f32 v38 = At<f32>((void*)v36, 0xF8);
                        f32 v39 = At<f32>((void*)v36, 0xFC);
                        f32 t18 = v39 * v37;
                        f32 t19 = v38 * v37;
                        u64 r5 = Fn__ZnwmPKcPv(0xB8, G_71013B3A56, 0x0, v37, v38, v39, r4.f3);
                        At<u32>((void*)r5, 0x8) = 0x1;
                        At<void*>((void*)r5, 0x0) = G_710180D5F8;
                        u32 v40 = (u32)At<u8>((void*)v36, 0x174);
                        At<void*>((void*)r5, 0x10) = G_710180D628;
                        u64 v41 = At<u64>(frame, 0x40);
                        u64 v42 = At<u64>(frame, 0x48);
                        At<u64>((void*)r5, 0x18) = v41;
                        At<u64>((void*)r5, 0x20) = v42;
                        Floats4f r6 = Fn_710013FF44((u8*)r5 + 0x28, (frame + 0x50), 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 v43 = At<u64>(frame, 0x0);
                        u64 v44 = At<u64>(frame, 0x8);
                        At<u64>((void*)r5, 0x58) = v43;
                        At<u64>((void*)r5, 0x60) = v44;
                        u64 r7 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_710013FF44)((u8*)r5 + 0x68, (frame + 0x10), r6.f0, r6.f1, r6.f2, r6.f3);
                        At<f32>((void*)r5, 0x98) = t19;
                        At<f32>((void*)r5, 0x9C) = t18;
                        u64 v45 = self->mUnk58;
                        At<u64>((void*)r5, 0xA0) = v45;
                        u64 v46 = self->mUnk60;
                        At<u64>((void*)r5, 0xA8) = v46;
                        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u8>((void*)r5, 0xB0) = (u8)v40;
                        __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v47 = At<u64>((void*)v6, 0x1B0);
                        u64 m84;
                        if (v47 == (u64)((u64)r5 + 0x10)) {
                            m84 = r7;
                        } else {
                            u64 v48 = At<u64>((void*)v6, 0x1B8);
                            u32 m68;
                            u32 t29 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m68 = t29;
                            u64 m73;
                            if ((s32)m68 > (s32)0x0u) {
                                m73 = r7;
                            } else {
                                u64 v49 = At<u64>((void*)v6, 0x1B8);
                                u64 v50 = At<u64>((void*)v49, 0x0);
                                u64 v51 = At<u64>((void*)v50, 0x8);
                                u64 r8 = ((u64 (*)(u64))v51)(v49);
                                m73 = r8;
                            }
                            At<void*>((void*)v6, 0x1B0) = (u8*)r5 + 0x10;
                            At<u64>((void*)v6, 0x1B8) = r5;
                            __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m84 = m73;
                        }
                        u32 v52 = At<u32>((void*)v6, 0x1C0);
                        u64 m153;
                        if (v52 == 0x5u) {
                            u64 v53 = At<u64>(a1, 0x6F02B8);  // warm 8
                            u64 m143;  // warm 8
                            if (v53 == 0) {  // warm 8
                                m143 = m84;  // warm 8
                            } else {
                                u32 v54 = At<u32>((void*)v6, 0x140);  // warm 9
                                u64 m133;  // warm 9
                                if ((u32)(v54 + 0x1u) == 0) {  // warm 9
                                    m133 = m84;  // warm 9
                                } else {
                                    u64 t36 = (u64)((u64)v54 & 0x7FFull);  // warm 10
                                    u64 t37 = (u64)&((u64*)(v53))[t36];  // warm 10
                                    u64 v55 = At<u64>((void*)t37, 0x10);  // warm 10
                                    u64 m124;  // warm 10
                                    if (v55 == 0) {  // warm 10
                                        m124 = m84;  // warm 10
                                    } else {
                                        u32 v56 = At<u32>((void*)v55, 0x0);  // warm 11
                                        u64 m115;  // warm 11
                                        if (v56 != v54) {  // warm 11
                                            m115 = m84;  // warm 11
                                        } else {
                                            u64 v57 = At<u64>((void*)v55, 0x188);  // warm 12
                                            u64 m106;  // warm 12
                                            if (v57 == (u64)((u64)r5 + 0x10)) {  // warm 12
                                                m106 = m84;  // warm 12
                                            } else {
                                                u64 v58 = At<u64>((void*)v55, 0x190);  // warm 13
                                                u32 m90;  // warm 13
                                                u32 t39 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 13
                                                m90 = t39;  // warm 13
                                                u64 m95;  // warm 13
                                                if ((s32)m90 > (s32)0x0u) {  // warm 13
                                                    m95 = m84;  // warm 13
                                                } else {
                                                    u64 v59 = At<u64>((void*)v55, 0x190);  // warm 14
                                                    u64 v60 = At<u64>((void*)v59, 0x0);  // warm 14
                                                    u64 v61 = At<u64>((void*)v60, 0x8);  // warm 14
                                                    u64 r9 = ((u64 (*)(u64))v61)(v59);  // warm 14
                                                    m95 = r9;  // warm 14
                                                }
                                                At<void*>((void*)v55, 0x188) = (u8*)r5 + 0x10;  // warm 15
                                                At<u64>((void*)v55, 0x190) = r5;  // warm 15
                                                __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
                                                m106 = m95;  // warm 15
                                            }
                                            u64 v62 = At<u64>((void*)v55, 0x18);  // warm 16
                                            u64 t46 = (u64)(v62 | 0x80000000ull);  // warm 16
                                            At<u64>((void*)v55, 0x18) = t46;  // warm 16
                                            m115 = m106;  // warm 16
                                        }
                                        m124 = m115;  // warm 17
                                    }
                                    m133 = m124;  // warm 18
                                }
                                m143 = m133;  // warm 19
                            }
                            m153 = m143;  // warm 20
                        } else {
                            m153 = m84;
                        }
                        u32 m159;
                        u32 t48 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m159 = t48;
                        u64 m165;
                        if ((s32)m159 > (s32)0x0u) {
                            m165 = m153;
                        } else {
                            u64 v63 = At<u64>((void*)r5, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x8);
                            u64 r10 = ((u64 (*)(u64))v64)(r5);
                            m165 = r10;
                        }
                        u32 m170;
                        u32 t52 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m170 = t52;
                        u64 m176;
                        if ((s32)m170 <= (s32)0x0u) {
                            u64 v65 = At<u64>((void*)r5, 0x0);  // warm 21
                            u64 v66 = At<u64>((void*)v65, 0x8);  // warm 21
                            u64 r11 = ((u64 (*)(u64))v66)(r5);  // warm 21
                            m176 = r11;  // warm 21
                        } else {
                            m176 = m165;
                        }
                        u64 v67 = At<u64>(frame, 0x28);
                        u64 v68 = At<u64>(frame, 0x18);
                        u64 m203;
                        if (v68 == v67) {
                            m203 = m176;
                        } else {
                            u64 m194;
                            if (v67 != 0) {
                                u64 t59 = (u64)HeapOwner((void*)v67);  // warm 22
                                u64 m185;  // warm 22
                                if (t59 == 0) {  // warm 22
                                    m185 = t59;  // warm 22
                                } else {
                                    u64 v73 = At<u64>((void*)t59, 0x0);  // warm 23
                                    u64 v74 = At<u64>((void*)v73, 0x30);  // warm 23
                                    u64 r12 = ((u64 (*)(u64, u64))v74)(t59, v67);  // warm 23
                                    m185 = r12;  // warm 23
                                }
                                m194 = m185;  // warm 24
                            } else {
                                m194 = m176;
                            }
                            m203 = m194;
                        }
                        u64 v75 = At<u64>(frame, 0x68);
                        u64 v76 = At<u64>(frame, 0x58);
                        u64 m230;
                        if (v76 == v75) {
                            m230 = m203;
                        } else {
                            u64 m221;
                            if (v75 != 0) {
                                u64 t64 = (u64)HeapOwner((void*)v75);  // warm 25
                                u64 m212;  // warm 25
                                if (t64 == 0) {  // warm 25
                                    m212 = t64;  // warm 25
                                } else {
                                    u64 v81 = At<u64>((void*)t64, 0x0);  // warm 26
                                    u64 v82 = At<u64>((void*)v81, 0x30);  // warm 26
                                    u64 r13 = ((u64 (*)(u64, u64))v82)(t64, v75);  // warm 26
                                    m212 = r13;  // warm 26
                                }
                                m221 = m212;  // warm 27
                            } else {
                                m221 = m203;
                            }
                            m230 = m221;
                        }
                        m237 = m230;
                    }
                    m260 = m237;
                }
                m293 = m260;
            }
            m326 = m293;
        }
        m359 = m326;
    }
    return m359;
}
