// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182F000[] __asm__("g_710182F000");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_71000551F0(void*, u64, void*) __asm__("Fn_71000551F0");
u64 Fn_7100055720(void*, void*, void*) __asm__("Fn_7100055720");

struct Obj5590C {
    u8 mPad0[0x1F0];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x54];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x273];
    u32 mUnk4C4;  // 0x4C4
};

void Init5590C(Obj5590C* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6);

// 0x710005590C
void Init5590C(Obj5590C* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x290];
    u64 v0 = (u64)(s32)self->mUnk4C4;
    At<u64>(frame, 0x10) = a4;
    At<u32>(frame, 0x1C) = (u32)a1;
    u64 t0 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
    u64 t1 = (u64)(t0 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x30u);
    u32 v1 = (u32)self->mUnk250;
    u32 v2 = (u32)At<u8>((void*)t1, 0x2F8);
    u64 m407;
    if ((v1 != 0x0u) ? v2 == 0x0u : 1) {
        m407 = (u64)(u64)self;
    } else {
        u32 v3 = self->mUnk248;
        At<u32>(frame, 0x60) = 0x0;
        At<u32>(frame, 0x88) = v3;
        u32 v4 = self->mUnk1F0;
        if (!(v4 == 0)) {
            u64 l0 = (u64)((u64)self + 0x218);
            u64 l1 = 0x0;
            u64 l2 = (u64)v4;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, -0x18);
                u64 t2 = (u64)((u64)(u64)((frame + 0x68)) + ((u64)(s32)(u32)l1 << 4));
                u64 t3 = (u64)(l2 - 0x1ull);
                u32 v6 = At<u32>((void*)l0, -0x8);
                At<u64>((void*)t2, 0x0) = v5;
                u32 v7 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)t2, 0x8) = v6;
                At<u32>((void*)t2, 0xC) = v7;
                u32 v8 = At<u32>(frame, 0x60);
                u32 t4 = (u32)(v8 + 0x1u);
                At<u32>(frame, 0x60) = t4;
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)t4;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(frame, 0x90) = 0x0;
        At<u32>(frame, 0xB8) = 0xFFFFFFFF;
        u64 r0 = Fn_7100055720(a2, (frame + 0x60), a2);
        u64 m374;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m374 = r0;
        } else {
            u64 t5 = (u64)(t1 + 0x2D0ull);
            At<u64>(frame, 0x64) = 0xFFFFFFFF;
            u64 v9 = At<u64>((void*)t5, 0x8);
            u32 v10 = At<u32>((void*)t5, 0x18);
            At<u32>(frame, 0x90) = 0xFFFFFFFF;
            u32 v11 = At<u32>((void*)t5, 0x20);
            u64 v12 = At<u64>((void*)v9, 0x90);
            u32 v13 = At<u32>((void*)v9, 0xA0);
            At<u64>(a2, 0x808) = v9;
            At<u32>(a2, 0x820) = v11;
            At<u8>(frame, 0x1BC) = 0x0;
            At<u64>(frame, 0x98) = 0x1;
            At<u64>(frame, 0xA0) = 0x0;
            u64 t6 = (u64)(v12 + (u64)v10);
            At<u32>(a2, 0x810) = v13;
            At<u64>(a2, 0x818) = t6;
            u32 v14 = At<u32>(a3, 0x3B4);
            At<u32>(frame, 0x60) = v14;
            u32 v15 = At<u32>(frame, 0x1C);
            u32 m13;
            void* m12;
            if (v15 == 0) {
                m13 = 0x1330;
                m12 = (u8*)a5 + 0x1AC;
            } else {
                m13 = 0x1340;
                m12 = (u8*)a5 + 0x294;
            }
            u64 t7 = (u64)((u64)(u64)self + (u64)m13);
            f32 v16 = At<f32>((void*)m12, 0x14);
            f32 v17 = At<f32>((void*)m12, 0x18);
            f32 v18 = At<f32>((void*)m12, 0x1C);
            At<f32>(frame, 0x58) = v17;
            At<f32>(frame, 0x5C) = v16;
            f32 v19 = At<f32>(a5, 0x144);
            u32 v20 = At<u32>((void*)t7, 0x0);
            At<f32>(frame, 0x50) = v19;
            At<f32>(frame, 0x54) = v18;
            void* m56;
            void* m58;
            u64 m50;
            if ((s32)v20 >= (s32)0x1u) {
                u64 v21 = At<u64>(a6, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x30);
                u64 r1 = ((u64 (*)(void*, u64))v22)(a6, 0x2F);
                if (!(r1 == 0)) {
                    At<f32>((void*)r1, 0x0) = v16;
                    At<f32>((void*)r1, 0x4) = v17;
                    At<f32>((void*)r1, 0x8) = v18;
                    At<f32>((void*)r1, 0xC) = v19;
                }
                u64 v23 = At<u64>(frame, 0x10);
                u32 v24 = At<u32>((void*)v23, 0x0);
                u64 r2 = Fn_710000E460((u64)v24, 0xFFFFFFFF);
                u64 v25 = At<u64>((void*)r2, 0x0);
                At<u64>(frame, 0x1E0) = v23;
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x40);
                u64 r3 = ((u64 (*)(u64, void*, void*, void*))v27)(v25, a2, (frame + 0x1E0), (frame + 0x60));
                void* m36;
                void* m44;
                u64 m41;
                if (!((((u32)r3 >> 0) & 1) == 0)) {
                    m36 = m12;
                    goto tail0;
                }
                {
                    u64 v28 = G_710182FB30;
                    u64 m18;
                    u64 m26;
                    if (v28 != 0) {
                        u64 v29 = At<u64>((void*)v25, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x30);
                        new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v30)(v25, (frame + 0x1E0), (frame + 0x60)));
                        u32 v31 = (u32)At<u8>(frame, 0x1D8);
                        if (v31 == 0) {
                            m18 = 0x0;
                            goto tail1;
                        } else {
                            u64 v32 = G_710182FB30;
                            u64 r5 = Fn_7100015BC8();
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x20);
                            u64 r6 = ((u64 (*)(u64, u64, void*, u64))v34)(v32, v25, (frame + 0x1C0), (u64)(u32)r5);
                            if ((((u32)r6 >> 0) & 1) == 0) {
                                m18 = r6;
                                goto tail1;
                            } else {
                                u64 v35 = At<u64>((void*)v25, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x40);
                                u64 r7 = ((u64 (*)(u64, void*, void*, void*))v36)(v25, a2, (frame + 0x1E0), (frame + 0x60));
                                if ((((u32)r7 >> 0) & 1) == 0) {
                                    m18 = r7;
                                    goto tail1;
                                } else {
                                    m36 = m12;
                                    goto tail0;
                                }
                            }
                        }
                    } else {
                        m18 = r3;
                        goto tail1;
                    }
                    tail1:;
                    {
                        m26 = m18;
                    }
                    m44 = m12;
                    m41 = m26;
                    goto tail4;
                }
                tail0:;
                {
                    u64 v37 = At<u64>((void*)t7, 0x8);
                    u64 v38 = (u64)(s32)At<u32>((void*)t7, 0x0);
                    At<u64>(frame, 0x1C0) = v37;
                    At<u64>(frame, 0x1C8) = v38;
                    Fn_71000551F0(a2, 0x3, (frame + 0x1C0));
                    u64 v39 = At<u64>((void*)v25, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x58);
                    u64 r9 = ((u64 (*)(u64, void*, void*))v40)(v25, a2, (frame + 0x60));
                    m44 = m36;
                    m41 = r9;
                }
                tail4:;
                m56 = a6;
                m58 = m44;
                m50 = m41;
            } else {
                m56 = a6;
                m58 = m12;
                m50 = r0;
            }
            u32 v41 = At<u32>(frame, 0x1C);
            u32 m61;
            if (v41 == 0) {
                m61 = 0x1370;
            } else {
                m61 = 0x1380;
            }
            u64 t8 = (u64)((u64)(u64)self + (u64)m61);
            u32 v42 = At<u32>((void*)t8, 0x0);
            void* m109;
            u64 m102;
            if ((s32)v42 >= (s32)0x1u) {
                u64 v43 = At<u64>((void*)m56, 0x0);
                f32 v44 = At<f32>((void*)m58, 0x4);
                f32 v45 = At<f32>((void*)m58, 0x8);
                f32 v46 = At<f32>((void*)m58, 0xC);
                f32 v47 = At<f32>(a5, 0x14C);
                u64 v48 = At<u64>((void*)v43, 0x30);
                u64 r10 = ((u64 (*)(void*, u64))v48)(m56, 0x2F);
                if (!(r10 == 0)) {
                    At<f32>((void*)r10, 0x0) = v44;
                    At<f32>((void*)r10, 0x4) = v45;
                    At<f32>((void*)r10, 0x8) = v46;
                    At<f32>((void*)r10, 0xC) = v47;
                }
                u64 v49 = At<u64>(frame, 0x10);
                u32 v50 = At<u32>((void*)v49, 0x0);
                u64 r11 = Fn_710000E460((u64)v50, 0xFFFFFFFF);
                u64 v51 = At<u64>((void*)r11, 0x0);
                At<u64>(frame, 0x1E0) = v49;
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x40);
                u64 r12 = ((u64 (*)(u64, void*, void*, void*))v53)(v51, a2, (frame + 0x1E0), (frame + 0x60));
                void* m84;
                void* m92;
                u64 m89;
                if (!((((u32)r12 >> 0) & 1) == 0)) {
                    m84 = m58;
                    goto tail5;
                }
                {
                    u64 v54 = G_710182FB30;
                    u64 m66;
                    u64 m74;
                    if (v54 != 0) {
                        u64 v55 = At<u64>((void*)v51, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x30);
                        new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v56)(v51, (frame + 0x1E0), (frame + 0x60)));
                        u32 v57 = (u32)At<u8>(frame, 0x1D8);
                        if (v57 == 0) {
                            m66 = 0x0;
                            goto tail6;
                        } else {
                            u64 v58 = G_710182FB30;
                            u64 r14 = Fn_7100015BC8();
                            u64 v59 = At<u64>((void*)v58, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x20);
                            u64 r15 = ((u64 (*)(u64, u64, void*, u64))v60)(v58, v51, (frame + 0x1C0), (u64)(u32)r14);
                            if ((((u32)r15 >> 0) & 1) == 0) {
                                m66 = r15;
                                goto tail6;
                            } else {
                                u64 v61 = At<u64>((void*)v51, 0x0);
                                u64 v62 = At<u64>((void*)v61, 0x40);
                                u64 r16 = ((u64 (*)(u64, void*, void*, void*))v62)(v51, a2, (frame + 0x1E0), (frame + 0x60));
                                if ((((u32)r16 >> 0) & 1) == 0) {
                                    m66 = r16;
                                    goto tail6;
                                } else {
                                    m84 = m58;
                                    goto tail5;
                                }
                            }
                        }
                    } else {
                        m66 = r12;
                        goto tail6;
                    }
                    tail6:;
                    {
                        m74 = m66;
                    }
                    m92 = m58;
                    m89 = m74;
                    goto tail9;
                }
                tail5:;
                {
                    u64 v63 = At<u64>((void*)t8, 0x8);
                    u64 v64 = (u64)(s32)At<u32>((void*)t8, 0x0);
                    At<u64>(frame, 0x1C0) = v63;
                    At<u64>(frame, 0x1C8) = v64;
                    Fn_71000551F0(a2, 0x3, (frame + 0x1C0));
                    u64 v65 = At<u64>((void*)v51, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x58);
                    u64 r18 = ((u64 (*)(u64, void*, void*))v66)(v51, a2, (frame + 0x60));
                    m92 = m84;
                    m89 = r18;
                }
                tail9:;
                m109 = m92;
                m102 = m89;
            } else {
                m109 = m58;
                m102 = m50;
            }
            u32 v67 = At<u32>(frame, 0x1C);
            u32 m112;
            if (v67 == 0) {
                m112 = 0x13B0;
            } else {
                m112 = 0x13C0;
            }
            u64 t9 = (u64)((u64)(u64)self + (u64)m112);
            f32 v68 = At<f32>((void*)m109, 0x24);
            f32 v69 = At<f32>((void*)m109, 0x28);
            f32 v70 = At<f32>((void*)m109, 0x2C);
            f32 v71 = At<f32>((void*)m109, 0x30);
            u32 v72 = At<u32>((void*)t9, 0x0);
            At<f32>(frame, 0x48) = v69;
            At<f32>(frame, 0x4C) = v68;
            At<f32>(frame, 0x40) = v71;
            At<f32>(frame, 0x44) = v70;
            void* m156;
            u64 m150;
            if ((s32)v72 >= (s32)0x1u) {
                u64 v73 = At<u64>((void*)m56, 0x0);
                f32 v74 = At<f32>(a5, 0x144);
                u64 v75 = At<u64>((void*)v73, 0x30);
                u64 r19 = ((u64 (*)(void*, u64, f32))v75)(m56, 0x2F, v71);
                if (!(r19 == 0)) {
                    At<f32>((void*)r19, 0x0) = v68;
                    At<f32>((void*)r19, 0x4) = v69;
                    At<f32>((void*)r19, 0x8) = v70;
                    At<f32>((void*)r19, 0xC) = v74;
                }
                u64 v76 = At<u64>(frame, 0x10);
                u32 v77 = At<u32>((void*)v76, 0x0);
                u64 r20 = Fn_710000E460((u64)v77, 0xFFFFFFFF);
                u64 v78 = At<u64>((void*)r20, 0x0);
                At<u64>(frame, 0x1E0) = v76;
                u64 v79 = At<u64>((void*)v78, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x40);
                u64 r21 = ((u64 (*)(u64, void*, void*, void*))v80)(v78, a2, (frame + 0x1E0), (frame + 0x60));
                void* m134;
                void* m142;
                u64 m140;
                if (!((((u32)r21 >> 0) & 1) == 0)) {
                    m134 = m109;
                    goto tail10;
                }
                {
                    u64 v81 = G_710182FB30;
                    u64 m117;
                    u64 m125;
                    if (v81 != 0) {
                        u64 v82 = At<u64>((void*)v78, 0x0);
                        u64 v83 = At<u64>((void*)v82, 0x30);
                        new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v83)(v78, (frame + 0x1E0), (frame + 0x60)));
                        u32 v84 = (u32)At<u8>(frame, 0x1D8);
                        if (v84 == 0) {
                            m117 = 0x0;
                            goto tail11;
                        } else {
                            u64 v85 = G_710182FB30;
                            u64 r23 = Fn_7100015BC8();
                            u64 v86 = At<u64>((void*)v85, 0x0);
                            u64 v87 = At<u64>((void*)v86, 0x20);
                            u64 r24 = ((u64 (*)(u64, u64, void*, u64))v87)(v85, v78, (frame + 0x1C0), (u64)(u32)r23);
                            if ((((u32)r24 >> 0) & 1) == 0) {
                                m117 = r24;
                                goto tail11;
                            } else {
                                u64 v88 = At<u64>((void*)v78, 0x0);
                                u64 v89 = At<u64>((void*)v88, 0x40);
                                u64 r25 = ((u64 (*)(u64, void*, void*, void*))v89)(v78, a2, (frame + 0x1E0), (frame + 0x60));
                                if ((((u32)r25 >> 0) & 1) == 0) {
                                    m117 = r25;
                                    goto tail11;
                                } else {
                                    m134 = m109;
                                    goto tail10;
                                }
                            }
                        }
                    } else {
                        m117 = r21;
                        goto tail11;
                    }
                    tail11:;
                    {
                        m125 = m117;
                    }
                    m142 = m109;
                    m140 = m125;
                    goto tail14;
                }
                tail10:;
                {
                    u64 v90 = At<u64>((void*)t9, 0x8);
                    u64 v91 = (u64)(s32)At<u32>((void*)t9, 0x0);
                    At<u64>(frame, 0x1C0) = v90;
                    At<u64>(frame, 0x1C8) = v91;
                    Fn_71000551F0(a2, 0x3, (frame + 0x1C0));
                    u64 v92 = At<u64>((void*)v78, 0x0);
                    u64 v93 = At<u64>((void*)v92, 0x58);
                    u64 r27 = ((u64 (*)(u64, void*, void*))v93)(v78, a2, (frame + 0x60));
                    m142 = m134;
                    m140 = r27;
                }
                tail14:;
                m156 = m142;
                m150 = m140;
            } else {
                m156 = m109;
                m150 = m102;
            }
            u32 v94 = At<u32>(frame, 0x1C);
            u32 m160;
            if (v94 == 0) {
                m160 = 0x13F0;
            } else {
                m160 = 0x1400;
            }
            u64 t10 = (u64)((u64)(u64)self + (u64)m160);
            u64 t11 = (u64)((u64)(u64)self + 0x132Cull);
            u32 v95 = At<u32>((void*)t10, 0x0);
            void* m210;
            u64 m203;
            if ((s32)v95 >= (s32)0x1u) {
                u64 v96 = At<u64>((void*)m56, 0x0);
                f32 v97 = At<f32>((void*)m156, 0x34);
                f32 v98 = At<f32>((void*)m156, 0x38);
                f32 v99 = At<f32>(a5, 0x144);
                f32 v100 = At<f32>((void*)m156, 0x3C);
                f32 v101 = At<f32>((void*)m156, 0x40);
                u64 v102 = At<u64>((void*)v96, 0x30);
                u64 r28 = ((u64 (*)(void*, u64, f32))v102)(m56, 0x2F, JUNK_S(0));
                if (!(r28 == 0)) {
                    f32 t12 = v101 * v99;
                    At<f32>((void*)r28, 0x0) = v97;
                    At<f32>((void*)r28, 0x4) = v98;
                    At<f32>((void*)r28, 0x8) = v100;
                    At<f32>((void*)r28, 0xC) = t12;
                }
                u64 v103 = At<u64>(frame, 0x10);
                u32 v104 = At<u32>((void*)v103, 0x0);
                u64 r29 = Fn_710000E460((u64)v104, 0xFFFFFFFF);
                u64 v105 = At<u64>((void*)r29, 0x0);
                At<u64>(frame, 0x1E0) = v103;
                u64 v106 = At<u64>((void*)v105, 0x0);
                u64 v107 = At<u64>((void*)v106, 0x40);
                u64 r30 = ((u64 (*)(u64, void*, void*, void*))v107)(v105, a2, (frame + 0x1E0), (frame + 0x60));
                void* m184;
                void* m192;
                u64 m189;
                if (!((((u32)r30 >> 0) & 1) == 0)) {
                    m184 = m156;
                    goto tail15;
                }
                {
                    u64 v108 = G_710182FB30;
                    u64 m166;
                    u64 m174;
                    if (v108 != 0) {
                        u64 v109 = At<u64>((void*)v105, 0x0);
                        u64 v110 = At<u64>((void*)v109, 0x30);
                        new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v110)(v105, (frame + 0x1E0), (frame + 0x60)));
                        u32 v111 = (u32)At<u8>(frame, 0x1D8);
                        if (v111 == 0) {
                            m166 = 0x0;
                            goto tail16;
                        } else {
                            u64 v112 = G_710182FB30;
                            u64 r32 = Fn_7100015BC8();
                            u64 v113 = At<u64>((void*)v112, 0x0);
                            u64 v114 = At<u64>((void*)v113, 0x20);
                            u64 r33 = ((u64 (*)(u64, u64, void*, u64))v114)(v112, v105, (frame + 0x1C0), (u64)(u32)r32);
                            if ((((u32)r33 >> 0) & 1) == 0) {
                                m166 = r33;
                                goto tail16;
                            } else {
                                u64 v115 = At<u64>((void*)v105, 0x0);
                                u64 v116 = At<u64>((void*)v115, 0x40);
                                u64 r34 = ((u64 (*)(u64, void*, void*, void*))v116)(v105, a2, (frame + 0x1E0), (frame + 0x60));
                                if ((((u32)r34 >> 0) & 1) == 0) {
                                    m166 = r34;
                                    goto tail16;
                                } else {
                                    m184 = m156;
                                    goto tail15;
                                }
                            }
                        }
                    } else {
                        m166 = r30;
                        goto tail16;
                    }
                    tail16:;
                    {
                        m174 = m166;
                    }
                    m192 = m156;
                    m189 = m174;
                    goto tail19;
                }
                tail15:;
                {
                    u64 v117 = At<u64>((void*)t10, 0x8);
                    u64 v118 = (u64)(s32)At<u32>((void*)t10, 0x0);
                    At<u64>(frame, 0x1C0) = v117;
                    At<u64>(frame, 0x1C8) = v118;
                    Fn_71000551F0(a2, 0x3, (frame + 0x1C0));
                    u64 v119 = At<u64>((void*)v105, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x58);
                    u64 r36 = ((u64 (*)(u64, void*, void*))v120)(v105, a2, (frame + 0x60));
                    m192 = m184;
                    m189 = r36;
                }
                tail19:;
                m210 = m192;
                m203 = m189;
            } else {
                m210 = m156;
                m203 = m150;
            }
            f32 v121 = At<f32>((void*)m210, 0x54);
            f32 v122 = At<f32>((void*)m210, 0x58);
            At<f32>(frame, 0x38) = v122;
            At<f32>(frame, 0x3C) = v121;
            f32 v123 = At<f32>((void*)m210, 0x5C);
            f32 v124 = At<f32>((void*)m210, 0x60);
            u32 v125 = At<u32>(frame, 0x1C);
            At<f32>(frame, 0x30) = v124;
            At<f32>(frame, 0x34) = v123;
            f32 v126 = At<f32>((void*)m210, 0x64);
            f32 v127 = At<f32>((void*)m210, 0x68);
            At<f32>(frame, 0x28) = v127;
            At<f32>(frame, 0x2C) = v126;
            f32 v128 = At<f32>((void*)m210, 0x6C);
            f32 v129 = At<f32>((void*)m210, 0x70);
            At<f32>(frame, 0x20) = v129;
            At<f32>(frame, 0x24) = v128;
            u32 m213;
            if (v125 == 0) {
                m213 = 0x1430;
            } else {
                m213 = 0x1440;
            }
            u64 t13 = (u64)((u64)(u64)self + (u64)m213);
            u32 v130 = At<u32>(a5, 0x460);
            u32 v131 = At<u32>(a5, 0x464);
            u32 v132 = (u32)At<u8>((void*)t11, 0x0);
            void* m216;
            void* m215;
            u64 m217;
            u64 m214;
            u64 m218;
            if (v132 != 0) {
                u64 t14 = (u64)((v130 == v131) ? (u64)(u64)((frame + 0x2C)) : (u64)(u64)((frame + 0x4C)));
                u64 t15 = (u64)((v130 == v131) ? (u64)(u64)((frame + 0x20)) : (u64)(u64)((frame + 0x40)));
                u64 t16 = (u64)((v130 == v131) ? (u64)(u64)((frame + 0x24)) : (u64)(u64)((frame + 0x44)));
                m216 = (frame + 0x28);
                m215 = (frame + 0x48);
                m217 = t14;
                m214 = t16;
                m218 = t15;
            } else {
                u64 t17 = (u64)((v130 == v131) ? (u64)(u64)((frame + 0x3C)) : (u64)(u64)((frame + 0x5C)));
                u64 t18 = (u64)((v130 == v131) ? (u64)(u64)((frame + 0x30)) : (u64)(u64)((frame + 0x50)));
                u64 t19 = (u64)((v130 == v131) ? (u64)(u64)((frame + 0x34)) : (u64)(u64)((frame + 0x54)));
                m216 = (frame + 0x38);
                m215 = (frame + 0x58);
                m217 = t17;
                m214 = t19;
                m218 = t18;
            }
            u64 t20 = (u64)((v130 == v131) ? (u64)(u64)m216 : (u64)(u64)m215);
            u32 v133 = At<u32>((void*)t13, 0x0);
            u64 m279;
            u64 m274;
            if ((s32)v133 >= (s32)0x1u) {
                f32 v134 = At<f32>((void*)m217, 0x0);
                u64 v135 = At<u64>((void*)m56, 0x0);
                At<void*>(frame, 0x8) = m56;
                f32 v136 = At<f32>((void*)m214, 0x0);
                f32 v137 = At<f32>((void*)m218, 0x0);
                At<f32>(frame, 0x0) = v136;
                At<f32>(frame, 0x4) = v137;
                f32 v138 = At<f32>((void*)t20, 0x0);
                f32 v139 = At<f32>(a5, 0x138);
                f32 v140 = At<f32>(a5, 0x18C);
                f32 v141 = At<f32>(a5, 0x190);
                f32 v142 = At<f32>(a5, 0x194);
                f32 v143 = At<f32>(a5, 0x198);
                f32 v144 = At<f32>(a5, 0x134);
                u64 v145 = At<u64>((void*)v135, 0x30);
                u64 r37 = ((u64 (*)(void*, u64, f32, f32))v145)(m56, 0x2F, v137, v136);
                if (!(r37 == 0)) {
                    f32 v146 = At<f32>(frame, 0x0);
                    f32 v147 = At<f32>(frame, 0x4);
                    f32 t21 = v139 * v140;
                    f32 t22 = v139 * v141;
                    f32 t23 = v139 * v142;
                    f32 t24 = 1.0f - v139;
                    f32 t25 = __builtin_elementwise_fma(v134, t24, t21);
                    f32 t26 = __builtin_elementwise_fma(v138, t24, t22);
                    f32 t27 = __builtin_elementwise_fma(v146, t24, t23);
                    f32 t28 = v139 * v143;
                    f32 t29 = __builtin_elementwise_fma(v147, t24, t28);
                    f32 t30 = v144 * t29;
                    At<f32>((void*)r37, 0x0) = t25;
                    At<f32>((void*)r37, 0x4) = t26;
                    At<f32>((void*)r37, 0x8) = t27;
                    At<f32>((void*)r37, 0xC) = t30;
                }
                u64 v148 = At<u64>(frame, 0x10);
                u32 v149 = At<u32>((void*)v148, 0x0);
                u64 r38 = Fn_710000E460((u64)v149, 0xFFFFFFFF);
                u64 v150 = At<u64>((void*)r38, 0x0);
                At<u64>(frame, 0x1E0) = v148;
                u64 v151 = At<u64>((void*)v150, 0x0);
                u64 v152 = At<u64>((void*)v151, 0x40);
                u64 r39 = ((u64 (*)(u64, void*, void*, void*))v152)(v150, a2, (frame + 0x1E0), (frame + 0x60));
                u64 m258;
                if (!((((u32)r39 >> 0) & 1) == 0)) {
                    goto tail20;
                }
                {
                    u64 v153 = G_710182FB30;
                    u64 m243;
                    if (v153 == 0) {
                        m243 = r39;
                    } else {
                        u64 v154 = At<u64>((void*)v150, 0x0);
                        u64 v155 = At<u64>((void*)v154, 0x30);
                        new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v155)(v150, (frame + 0x1E0), (frame + 0x60)));
                        u32 v156 = (u32)At<u8>(frame, 0x1D8);
                        u64 m235;
                        if (v156 == 0) {
                            m235 = 0x0;
                        } else {
                            u64 v157 = G_710182FB30;
                            u64 r41 = Fn_7100015BC8();
                            u64 v158 = At<u64>((void*)v157, 0x0);
                            u64 v159 = At<u64>((void*)v158, 0x20);
                            u64 r42 = ((u64 (*)(u64, u64, void*, u64))v159)(v157, v150, (frame + 0x1C0), (u64)(u32)r41);
                            u64 m229;
                            if ((((u32)r42 >> 0) & 1) == 0) {
                                m229 = r42;
                            } else {
                                u64 v160 = At<u64>((void*)v150, 0x0);
                                u64 v161 = At<u64>((void*)v160, 0x40);
                                u64 r43 = ((u64 (*)(u64, void*, void*, void*))v161)(v150, a2, (frame + 0x1E0), (frame + 0x60));
                                if ((((u32)r43 >> 0) & 1) != 0) {
                                    goto tail20;
                                }
                                m229 = r43;
                            }
                            m235 = m229;
                        }
                        m243 = m235;
                    }
                    m258 = m243;
                    goto tail21;
                }
                tail20:;
                {
                    u64 v162 = At<u64>((void*)t13, 0x8);
                    u64 v163 = (u64)(s32)At<u32>((void*)t13, 0x0);
                    At<u64>(frame, 0x1C0) = v162;
                    At<u64>(frame, 0x1C8) = v163;
                    Fn_71000551F0(a2, 0x3, (frame + 0x1C0));
                    u64 v164 = At<u64>((void*)v150, 0x0);
                    u64 v165 = At<u64>((void*)v164, 0x58);
                    u64 r45 = ((u64 (*)(u64, void*, void*))v165)(v150, a2, (frame + 0x60));
                    m258 = r45;
                }
                tail21:;
                u64 v166 = At<u64>(frame, 0x8);
                m279 = v166;
                m274 = m258;
            } else {
                m279 = (u64)(u64)m56;
                m274 = m203;
            }
            u64 m352;
            if (v130 == v131) {
                m352 = m274;
            } else {
                u32 v167 = At<u32>(frame, 0x1C);
                u32 m283;
                if (v167 == 0) {
                    m283 = 0x1470;
                } else {
                    m283 = 0x1480;
                }
                u32 v168 = (u32)At<u8>((void*)t11, 0x1);
                u64 t31 = (u64)((u64)(u64)self + (u64)m283);
                u32 v169 = (u32)At<u8>((void*)t11, 0x2);
                u64 t32 = (u64)((v168 != 0x0u) ? 0x4ull + 1 : 0x4ull);
                u64 t33 = (u64)((v169 == 0x0u) ? t32 : 0x6ull);
                u32 v170 = At<u32>(a5, 0x4);
                f32 m284;
                if (v170 == 0x1u) {
                    f32 v171 = At<f32>(a5, 0x13C);
                    m284 = v171;
                } else {
                    m284 = 0.0f;
                }
                u32 v172 = At<u32>((void*)t31, 0x0);
                u64 m333;
                if ((s32)v172 >= (s32)0x1u) {
                    u64 t34 = (u64)((u64)((u64)m210 + 0x4) + (t33 << 4));
                    f32 v173 = At<f32>((void*)t34, 0x0);
                    f32 v174 = At<f32>((void*)t34, 0x4);
                    f32 v175 = At<f32>((void*)t34, 0x8);
                    f32 v176 = At<f32>((void*)t34, 0xC);
                    u64 v177 = At<u64>((void*)m279, 0x0);
                    u64 v178 = At<u64>((void*)v177, 0x30);
                    u64 r46 = ((u64 (*)(u64, u64, f32, f32))v178)(m279, 0x2F, JUNK_S(0), JUNK_S(1));
                    if (!(r46 == 0)) {
                        f32 t35 = m284 + v173;
                        f32 t36 = m284 + v174;
                        At<f32>((void*)r46, 0x0) = t35;
                        At<f32>((void*)r46, 0x4) = t36;
                        f32 t37 = m284 + v175;
                        f32 t38 = v176 + 0.0f;
                        At<f32>((void*)r46, 0x8) = t37;
                        At<f32>((void*)r46, 0xC) = t38;
                    }
                    u64 v179 = At<u64>(frame, 0x10);
                    u32 v180 = At<u32>((void*)v179, 0x0);
                    u64 r47 = Fn_710000E460((u64)v180, 0xFFFFFFFF);
                    u64 v181 = At<u64>((void*)r47, 0x0);
                    At<u64>(frame, 0x1E0) = v179;
                    u64 v182 = At<u64>((void*)v181, 0x0);
                    u64 v183 = At<u64>((void*)v182, 0x40);
                    u64 r48 = ((u64 (*)(u64, void*, void*, void*))v183)(v181, a2, (frame + 0x1E0), (frame + 0x60));
                    u64 m321;
                    if (!((((u32)r48 >> 0) & 1) == 0)) {
                        goto tail22;
                    }
                    {
                        u64 v184 = G_710182FB30;
                        u64 m306;
                        if (v184 == 0) {
                            m306 = r48;
                        } else {
                            u64 v185 = At<u64>((void*)v181, 0x0);
                            u64 v186 = At<u64>((void*)v185, 0x30);
                            new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v186)(v181, (frame + 0x1E0), (frame + 0x60)));
                            u32 v187 = (u32)At<u8>(frame, 0x1D8);
                            u64 m298;
                            if (v187 == 0) {
                                m298 = 0x0;
                            } else {
                                u64 v188 = G_710182FB30;
                                u64 r50 = Fn_7100015BC8();
                                u64 v189 = At<u64>((void*)v188, 0x0);
                                u64 v190 = At<u64>((void*)v189, 0x20);
                                u64 r51 = ((u64 (*)(u64, u64, void*, u64))v190)(v188, v181, (frame + 0x1C0), (u64)(u32)r50);
                                u64 m292;
                                if ((((u32)r51 >> 0) & 1) == 0) {
                                    m292 = r51;
                                } else {
                                    u64 v191 = At<u64>((void*)v181, 0x0);
                                    u64 v192 = At<u64>((void*)v191, 0x40);
                                    u64 r52 = ((u64 (*)(u64, void*, void*, void*))v192)(v181, a2, (frame + 0x1E0), (frame + 0x60));
                                    if (!((((u32)r52 >> 0) & 1) == 0)) {
                                        goto tail22;
                                    }
                                    m292 = r52;
                                }
                                m298 = m292;
                            }
                            m306 = m298;
                        }
                        m321 = m306;
                        goto tail23;
                    }
                    tail22:;
                    {
                        u64 v193 = At<u64>((void*)t31, 0x8);
                        u64 v194 = (u64)(s32)At<u32>((void*)t31, 0x0);
                        At<u64>(frame, 0x1C0) = v193;
                        At<u64>(frame, 0x1C8) = v194;
                        Fn_71000551F0(a2, 0x3, (frame + 0x1C0));
                        u64 v195 = At<u64>((void*)v181, 0x0);
                        u64 v196 = At<u64>((void*)v195, 0x58);
                        u64 r54 = ((u64 (*)(u64, void*, void*))v196)(v181, a2, (frame + 0x60));
                        m321 = r54;
                    }
                    tail23:;
                    m333 = m321;
                } else {
                    m333 = m274;
                }
                m352 = m333;
            }
            m374 = m352;
        }
        m407 = m374;
    }
}
