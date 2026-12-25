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

struct Obj5478C {
    u8 mPad0[0x168];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x80];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x54];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    u8 mUnk250;  // 0x250
};

void Init5478C(Obj5478C* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5);

// 0x710005478C
void Init5478C(Obj5478C* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x290];
    At<u64>(frame, 0x18) = a4;
    u64 t0 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x30u);
    u32 v0 = (u32)self->mUnk250;
    u32 v1 = (u32)At<u8>((void*)t0, 0x288);
    u64 m510;
    if ((v0 != 0x0u) ? v1 == 0x0u : 1) {
        m510 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnk248;
        At<u32>(frame, 0x60) = 0x0;
        At<u32>(frame, 0x88) = v2;
        u32 v3 = self->mUnk1F0;
        if (!(v3 == 0)) {
            u64 l0 = (u64)((u64)self + 0x218);
            u64 l1 = 0x0;
            u64 l2 = (u64)v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, -0x18);
                u64 t1 = (u64)((u64)(u64)((frame + 0x68)) + ((u64)(s32)(u32)l1 << 4));
                u64 t2 = (u64)(l2 - 0x1ull);
                u32 v5 = At<u32>((void*)l0, -0x8);
                At<u64>((void*)t1, 0x0) = v4;
                u32 v6 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)t1, 0x8) = v5;
                At<u32>((void*)t1, 0xC) = v6;
                u32 v7 = At<u32>(frame, 0x60);
                u32 t3 = (u32)(v7 + 0x1u);
                At<u32>(frame, 0x60) = t3;
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)t3;
                    u64 nl2 = t2;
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
        u64 m477;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m477 = r0;
        } else {
            u64 t4 = (u64)(t0 + 0x260ull);
            At<u64>(frame, 0x64) = 0xFFFFFFFF;
            u64 v8 = At<u64>((void*)t4, 0x8);
            u32 v9 = At<u32>((void*)t4, 0x18);
            At<u32>(frame, 0x90) = 0xFFFFFFFF;
            u32 v10 = At<u32>((void*)t4, 0x20);
            u64 v11 = At<u64>((void*)v8, 0x90);
            u32 v12 = At<u32>((void*)v8, 0xA0);
            At<u64>(a2, 0x808) = v8;
            At<u32>(a2, 0x820) = v10;
            At<u8>(frame, 0x1BC) = 0x0;
            At<u64>(frame, 0x98) = 0x1;
            At<u64>(frame, 0xA0) = 0x0;
            u64 t5 = (u64)(v11 + (u64)v9);
            At<u32>(a2, 0x810) = v12;
            At<u64>(a2, 0x818) = t5;
            u32 v13 = At<u32>(a3, 0x3B4);
            At<u32>(frame, 0x60) = v13;
            u32 m13;
            void* m12;
            if ((u32)a1 == 0) {
                m13 = 0x1350;  // cold
                m12 = (u8*)a5 + 0x220;  // cold
            } else {
                m13 = 0x1360;
                m12 = (u8*)a5 + 0x308;
            }
            u64 t6 = (u64)((u64)(u64)self + (u64)m13);
            f32 v14 = At<f32>((void*)m12, 0x14);
            f32 v15 = At<f32>((void*)m12, 0x18);
            f32 v16 = At<f32>((void*)m12, 0x1C);
            At<f32>(frame, 0x58) = v15;
            At<f32>(frame, 0x5C) = v14;
            f32 v17 = At<f32>(a5, 0x148);
            u32 v18 = At<u32>((void*)t6, 0x0);
            At<f32>(frame, 0x50) = v17;
            At<f32>(frame, 0x54) = v16;
            void* m70;
            u64 m64;
            if ((s32)v18 < (s32)0x1u) {
                m70 = m12;
                m64 = r0;
            } else {
                u64 v19 = self->mUnk168;
                void* m56;
                u64 m50;
                if (v19 == 0) {
                    m56 = m12;
                    m50 = v19;
                } else {
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x30);
                    u64 r1 = ((u64 (*)(u64, u64))v21)(v19, 0x2F);
                    if (!(r1 == 0)) {
                        At<f32>((void*)r1, 0x0) = v14;
                        At<f32>((void*)r1, 0x4) = v15;
                        At<f32>((void*)r1, 0x8) = v16;
                        At<f32>((void*)r1, 0xC) = v17;
                    }
                    u64 v22 = At<u64>(frame, 0x18);
                    u32 v23 = At<u32>((void*)v22, 0x0);
                    u64 r2 = Fn_710000E460((u64)v23, 0xFFFFFFFF);
                    u64 v24 = At<u64>((void*)r2, 0x0);
                    At<u64>(frame, 0x1E0) = v22;
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x40);
                    u64 r3 = ((u64 (*)(u64, void*, void*, void*))v26)(v24, a2, (frame + 0x1E0), (frame + 0x60));
                    void* m35;
                    void* m43;
                    u64 m41;
                    if (!((((u32)r3 >> 0) & 1) == 0)) {
                        m35 = m12;
                        goto tail0;
                    }
                    {
                        u64 v27 = G_710182FB30;
                        u64 m18;
                        u64 m26;
                        if (v27 != 0) {
                            u64 v28 = At<u64>((void*)v24, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x30);
                            new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v29)(v24, (frame + 0x1E0), (frame + 0x60)));
                            u32 v30 = (u32)At<u8>(frame, 0x1D8);
                            if (v30 == 0) {
                                m18 = 0x0;
                                goto tail1;
                            } else {
                                u64 v31 = G_710182FB30;
                                u64 r5 = Fn_7100015BC8();
                                u64 v32 = At<u64>((void*)v31, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x20);
                                u64 r6 = ((u64 (*)(u64, u64, void*, u64))v33)(v31, v24, (frame + 0x1C0), (u64)(u32)r5);
                                if ((((u32)r6 >> 0) & 1) == 0) {
                                    m18 = r6;
                                    goto tail1;
                                } else {
                                    u64 v34 = At<u64>((void*)v24, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0x40);
                                    u64 r7 = ((u64 (*)(u64, void*, void*, void*))v35)(v24, a2, (frame + 0x1E0), (frame + 0x60));
                                    if ((((u32)r7 >> 0) & 1) == 0) {
                                        m18 = r7;
                                        goto tail1;
                                    } else {
                                        m35 = m12;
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
                        m43 = m12;
                        m41 = m26;
                        goto tail4;
                    }
                    tail0:;
                    {
                        u64 v36 = At<u64>((void*)t6, 0x8);
                        u64 v37 = (u64)(s32)At<u32>((void*)t6, 0x0);
                        At<u64>(frame, 0x1C0) = v36;
                        At<u64>(frame, 0x1C8) = v37;
                        Fn_71000551F0(a2, 0x1, (frame + 0x1C0));
                        u64 v38 = At<u64>((void*)v24, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x58);
                        u64 r9 = ((u64 (*)(u64, void*, void*))v39)(v24, a2, (frame + 0x60));
                        m43 = m35;
                        m41 = r9;
                    }
                    tail4:;
                    m56 = m43;
                    m50 = m41;
                }
                m70 = m56;
                m64 = m50;
            }
            u32 m74;
            if ((u32)a1 == 0) {
                m74 = 0x1390;  // cold
            } else {
                m74 = 0x13A0;
            }
            u64 t7 = (u64)((u64)(u64)self + (u64)m74);
            u32 v40 = At<u32>((void*)t7, 0x0);
            void* m139;
            u64 m133;
            if ((s32)v40 < (s32)0x1u) {
                m139 = m70;
                m133 = m64;
            } else {
                u64 v41 = self->mUnk168;
                void* m121;
                u64 m115;
                if (v41 == 0) {
                    m121 = m70;
                    m115 = v41;
                } else {
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    f32 v43 = At<f32>((void*)m70, 0xC);
                    f32 v44 = At<f32>((void*)m70, 0x4);
                    f32 v45 = At<f32>((void*)m70, 0x8);
                    f32 v46 = At<f32>(a5, 0x150);
                    u64 v47 = At<u64>((void*)v42, 0x30);
                    u64 r10 = ((u64 (*)(u64, u64))v47)(v41, 0x2F);
                    if (!(r10 == 0)) {
                        At<f32>((void*)r10, 0x0) = v44;
                        At<f32>((void*)r10, 0x4) = v45;
                        At<f32>((void*)r10, 0x8) = v43;
                        At<f32>((void*)r10, 0xC) = v46;
                    }
                    u64 v48 = At<u64>(frame, 0x18);
                    u32 v49 = At<u32>((void*)v48, 0x0);
                    u64 r11 = Fn_710000E460((u64)v49, 0xFFFFFFFF);
                    u64 v50 = At<u64>((void*)r11, 0x0);
                    At<u64>(frame, 0x1E0) = v48;
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x40);
                    u64 r12 = ((u64 (*)(u64, void*, void*, void*))v52)(v50, a2, (frame + 0x1E0), (frame + 0x60));
                    void* m96;
                    void* m104;
                    u64 m102;
                    if (!((((u32)r12 >> 0) & 1) == 0)) {
                        m96 = m70;
                        goto tail5;
                    }
                    {
                        u64 v53 = G_710182FB30;
                        u64 m79;
                        u64 m87;
                        if (v53 != 0) {
                            u64 v54 = At<u64>((void*)v50, 0x0);
                            u64 v55 = At<u64>((void*)v54, 0x30);
                            new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v55)(v50, (frame + 0x1E0), (frame + 0x60)));
                            u32 v56 = (u32)At<u8>(frame, 0x1D8);
                            if (v56 == 0) {
                                m79 = 0x0;
                                goto tail6;
                            } else {
                                u64 v57 = G_710182FB30;
                                u64 r14 = Fn_7100015BC8();
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x20);
                                u64 r15 = ((u64 (*)(u64, u64, void*, u64))v59)(v57, v50, (frame + 0x1C0), (u64)(u32)r14);
                                if ((((u32)r15 >> 0) & 1) == 0) {
                                    m79 = r15;
                                    goto tail6;
                                } else {
                                    u64 v60 = At<u64>((void*)v50, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x40);
                                    u64 r16 = ((u64 (*)(u64, void*, void*, void*))v61)(v50, a2, (frame + 0x1E0), (frame + 0x60));
                                    if ((((u32)r16 >> 0) & 1) == 0) {
                                        m79 = r16;
                                        goto tail6;
                                    } else {
                                        m96 = m70;
                                        goto tail5;
                                    }
                                }
                            }
                        } else {
                            m79 = r12;
                            goto tail6;
                        }
                        tail6:;
                        {
                            m87 = m79;
                        }
                        m104 = m70;
                        m102 = m87;
                        goto tail9;
                    }
                    tail5:;
                    {
                        u64 v62 = At<u64>((void*)t7, 0x8);
                        u64 v63 = (u64)(s32)At<u32>((void*)t7, 0x0);
                        At<u64>(frame, 0x1C0) = v62;
                        At<u64>(frame, 0x1C8) = v63;
                        Fn_71000551F0(a2, 0x1, (frame + 0x1C0));
                        u64 v64 = At<u64>((void*)v50, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x58);
                        u64 r18 = ((u64 (*)(u64, void*, void*))v65)(v50, a2, (frame + 0x60));
                        m104 = m96;
                        m102 = r18;
                    }
                    tail9:;
                    m121 = m104;
                    m115 = m102;
                }
                m139 = m121;
                m133 = m115;
            }
            u32 m143;
            if ((u32)a1 == 0) {
                m143 = 0x13D0;  // cold
            } else {
                m143 = 0x13E0;
            }
            u64 t8 = (u64)((u64)(u64)self + (u64)m143);
            f32 v66 = At<f32>((void*)m139, 0x24);
            f32 v67 = At<f32>((void*)m139, 0x28);
            f32 v68 = At<f32>((void*)m139, 0x2C);
            f32 v69 = At<f32>((void*)m139, 0x30);
            u32 v70 = At<u32>((void*)t8, 0x0);
            At<f32>(frame, 0x48) = v67;
            At<f32>(frame, 0x4C) = v66;
            At<f32>(frame, 0x40) = v69;
            At<f32>(frame, 0x44) = v68;
            void* m202;
            u64 m196;
            if ((s32)v70 < (s32)0x1u) {
                m202 = m139;
                m196 = m133;
            } else {
                u64 v71 = self->mUnk168;
                void* m187;
                u64 m181;
                if (v71 == 0) {
                    m187 = m139;
                    m181 = v71;
                } else {
                    u64 v72 = At<u64>((void*)v71, 0x0);
                    f32 v73 = At<f32>(a5, 0x148);
                    u64 v74 = At<u64>((void*)v72, 0x30);
                    u64 r19 = ((u64 (*)(u64, u64, f32))v74)(v71, 0x2F, v69);
                    if (!(r19 == 0)) {
                        At<f32>((void*)r19, 0x0) = v66;
                        At<f32>((void*)r19, 0x4) = v67;
                        At<f32>((void*)r19, 0x8) = v68;
                        At<f32>((void*)r19, 0xC) = v73;
                    }
                    u64 v75 = At<u64>(frame, 0x18);
                    u32 v76 = At<u32>((void*)v75, 0x0);
                    u64 r20 = Fn_710000E460((u64)v76, 0xFFFFFFFF);
                    u64 v77 = At<u64>((void*)r20, 0x0);
                    At<u64>(frame, 0x1E0) = v75;
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x40);
                    u64 r21 = ((u64 (*)(u64, void*, void*, void*))v79)(v77, a2, (frame + 0x1E0), (frame + 0x60));
                    void* m165;
                    void* m173;
                    u64 m171;
                    if (!((((u32)r21 >> 0) & 1) == 0)) {
                        m165 = m139;
                        goto tail10;
                    }
                    {
                        u64 v80 = G_710182FB30;
                        u64 m148;
                        u64 m156;
                        if (v80 != 0) {
                            u64 v81 = At<u64>((void*)v77, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x30);
                            new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v82)(v77, (frame + 0x1E0), (frame + 0x60)));
                            u32 v83 = (u32)At<u8>(frame, 0x1D8);
                            if (v83 == 0) {
                                m148 = 0x0;
                                goto tail11;
                            } else {
                                u64 v84 = G_710182FB30;
                                u64 r23 = Fn_7100015BC8();
                                u64 v85 = At<u64>((void*)v84, 0x0);
                                u64 v86 = At<u64>((void*)v85, 0x20);
                                u64 r24 = ((u64 (*)(u64, u64, void*, u64))v86)(v84, v77, (frame + 0x1C0), (u64)(u32)r23);
                                if ((((u32)r24 >> 0) & 1) == 0) {
                                    m148 = r24;
                                    goto tail11;
                                } else {
                                    u64 v87 = At<u64>((void*)v77, 0x0);
                                    u64 v88 = At<u64>((void*)v87, 0x40);
                                    u64 r25 = ((u64 (*)(u64, void*, void*, void*))v88)(v77, a2, (frame + 0x1E0), (frame + 0x60));
                                    if ((((u32)r25 >> 0) & 1) == 0) {
                                        m148 = r25;
                                        goto tail11;
                                    } else {
                                        m165 = m139;
                                        goto tail10;
                                    }
                                }
                            }
                        } else {
                            m148 = r21;
                            goto tail11;
                        }
                        tail11:;
                        {
                            m156 = m148;
                        }
                        m173 = m139;
                        m171 = m156;
                        goto tail14;
                    }
                    tail10:;
                    {
                        u64 v89 = At<u64>((void*)t8, 0x8);
                        u64 v90 = (u64)(s32)At<u32>((void*)t8, 0x0);
                        At<u64>(frame, 0x1C0) = v89;
                        At<u64>(frame, 0x1C8) = v90;
                        Fn_71000551F0(a2, 0x1, (frame + 0x1C0));
                        u64 v91 = At<u64>((void*)v77, 0x0);
                        u64 v92 = At<u64>((void*)v91, 0x58);
                        u64 r27 = ((u64 (*)(u64, void*, void*))v92)(v77, a2, (frame + 0x60));
                        m173 = m165;
                        m171 = r27;
                    }
                    tail14:;
                    m187 = m173;
                    m181 = m171;
                }
                m202 = m187;
                m196 = m181;
            }
            u32 m206;
            if ((u32)a1 == 0) {
                m206 = 0x1410;  // cold
            } else {
                m206 = 0x1420;
            }
            u64 t9 = (u64)((u64)(u64)self + (u64)m206);
            u64 t10 = (u64)((u64)(u64)self + 0x132Cull);
            u32 v93 = At<u32>((void*)t9, 0x0);
            void* m275;
            u64 m268;
            if ((s32)v93 < (s32)0x1u) {
                m275 = m202;
                m268 = m196;
            } else {
                u64 v94 = self->mUnk168;
                void* m256;
                u64 m249;
                if (v94 == 0) {
                    m256 = m202;
                    m249 = v94;
                } else {
                    u64 v95 = At<u64>((void*)v94, 0x0);
                    f32 v96 = At<f32>(a5, 0x148);
                    f32 v97 = At<f32>((void*)m202, 0x34);
                    f32 v98 = At<f32>((void*)m202, 0x38);
                    u64 v99 = At<u64>((void*)v95, 0x30);
                    f32 v100 = At<f32>((void*)m202, 0x3C);
                    f32 v101 = At<f32>((void*)m202, 0x40);
                    u64 r28 = ((u64 (*)(u64, u64, f32))v99)(v94, 0x2F, JUNK_S(0));
                    if (!(r28 == 0)) {
                        f32 t11 = v101 * v96;
                        At<f32>((void*)r28, 0x0) = v97;
                        At<f32>((void*)r28, 0x4) = v98;
                        At<f32>((void*)r28, 0x8) = v100;
                        At<f32>((void*)r28, 0xC) = t11;
                    }
                    u64 v102 = At<u64>(frame, 0x18);
                    u32 v103 = At<u32>((void*)v102, 0x0);
                    u64 r29 = Fn_710000E460((u64)v103, 0xFFFFFFFF);
                    u64 v104 = At<u64>((void*)r29, 0x0);
                    At<u64>(frame, 0x1E0) = v102;
                    u64 v105 = At<u64>((void*)v104, 0x0);
                    u64 v106 = At<u64>((void*)v105, 0x40);
                    u64 r30 = ((u64 (*)(u64, void*, void*, void*))v106)(v104, a2, (frame + 0x1E0), (frame + 0x60));
                    void* m230;
                    void* m238;
                    u64 m235;
                    if (!((((u32)r30 >> 0) & 1) == 0)) {
                        m230 = m202;
                        goto tail15;
                    }
                    {
                        u64 v107 = G_710182FB30;
                        u64 m212;
                        u64 m220;
                        if (v107 != 0) {
                            u64 v108 = At<u64>((void*)v104, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x30);
                            new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v109)(v104, (frame + 0x1E0), (frame + 0x60)));
                            u32 v110 = (u32)At<u8>(frame, 0x1D8);
                            if (v110 == 0) {
                                m212 = 0x0;
                                goto tail16;
                            } else {
                                u64 v111 = G_710182FB30;
                                u64 r32 = Fn_7100015BC8();
                                u64 v112 = At<u64>((void*)v111, 0x0);
                                u64 v113 = At<u64>((void*)v112, 0x20);
                                u64 r33 = ((u64 (*)(u64, u64, void*, u64))v113)(v111, v104, (frame + 0x1C0), (u64)(u32)r32);
                                if ((((u32)r33 >> 0) & 1) == 0) {
                                    m212 = r33;
                                    goto tail16;
                                } else {
                                    u64 v114 = At<u64>((void*)v104, 0x0);
                                    u64 v115 = At<u64>((void*)v114, 0x40);
                                    u64 r34 = ((u64 (*)(u64, void*, void*, void*))v115)(v104, a2, (frame + 0x1E0), (frame + 0x60));
                                    if ((((u32)r34 >> 0) & 1) == 0) {
                                        m212 = r34;
                                        goto tail16;
                                    } else {
                                        m230 = m202;
                                        goto tail15;
                                    }
                                }
                            }
                        } else {
                            m212 = r30;
                            goto tail16;
                        }
                        tail16:;
                        {
                            m220 = m212;
                        }
                        m238 = m202;
                        m235 = m220;
                        goto tail19;
                    }
                    tail15:;
                    {
                        u64 v116 = At<u64>((void*)t9, 0x8);
                        u64 v117 = (u64)(s32)At<u32>((void*)t9, 0x0);
                        At<u64>(frame, 0x1C0) = v116;
                        At<u64>(frame, 0x1C8) = v117;
                        Fn_71000551F0(a2, 0x1, (frame + 0x1C0));
                        u64 v118 = At<u64>((void*)v104, 0x0);
                        u64 v119 = At<u64>((void*)v118, 0x58);
                        u64 r36 = ((u64 (*)(u64, void*, void*))v119)(v104, a2, (frame + 0x60));
                        m238 = m230;
                        m235 = r36;
                    }
                    tail19:;
                    m256 = m238;
                    m249 = m235;
                }
                m275 = m256;
                m268 = m249;
            }
            f32 v120 = At<f32>((void*)m275, 0x54);
            f32 v121 = At<f32>((void*)m275, 0x58);
            At<f32>(frame, 0x38) = v121;
            At<f32>(frame, 0x3C) = v120;
            f32 v122 = At<f32>((void*)m275, 0x5C);
            f32 v123 = At<f32>((void*)m275, 0x60);
            At<f32>(frame, 0x30) = v123;
            At<f32>(frame, 0x34) = v122;
            f32 v124 = At<f32>((void*)m275, 0x64);
            f32 v125 = At<f32>((void*)m275, 0x68);
            At<f32>(frame, 0x28) = v125;
            At<f32>(frame, 0x2C) = v124;
            f32 v126 = At<f32>((void*)m275, 0x6C);
            f32 v127 = At<f32>((void*)m275, 0x70);
            At<f32>(frame, 0x20) = v127;
            At<f32>(frame, 0x24) = v126;
            u32 m278;
            if ((u32)a1 == 0) {
                m278 = 0x1450;  // cold
            } else {
                m278 = 0x1460;
            }
            u64 t12 = (u64)((u64)(u64)self + (u64)m278);
            u32 v128 = At<u32>(a5, 0x460);
            u32 v129 = At<u32>(a5, 0x464);
            u32 v130 = (u32)At<u8>((void*)t10, 0x0);
            void* m281;
            void* m280;
            u64 m282;
            u64 m279;
            u64 m283;
            if (v130 != 0) {
                u64 t13 = (u64)((v128 == v129) ? (u64)(u64)((frame + 0x2C)) : (u64)(u64)((frame + 0x4C)));  // cold
                u64 t14 = (u64)((v128 == v129) ? (u64)(u64)((frame + 0x20)) : (u64)(u64)((frame + 0x40)));  // cold
                u64 t15 = (u64)((v128 == v129) ? (u64)(u64)((frame + 0x24)) : (u64)(u64)((frame + 0x44)));  // cold
                m281 = (frame + 0x28);  // cold
                m280 = (frame + 0x48);  // cold
                m282 = t13;  // cold
                m279 = t15;  // cold
                m283 = t14;  // cold
            } else {
                u64 t16 = (u64)((v128 == v129) ? (u64)(u64)((frame + 0x3C)) : (u64)(u64)((frame + 0x5C)));
                u64 t17 = (u64)((v128 == v129) ? (u64)(u64)((frame + 0x30)) : (u64)(u64)((frame + 0x50)));
                u64 t18 = (u64)((v128 == v129) ? (u64)(u64)((frame + 0x34)) : (u64)(u64)((frame + 0x54)));
                m281 = (frame + 0x38);
                m280 = (frame + 0x58);
                m282 = t16;
                m279 = t18;
                m283 = t17;
            }
            u64 t19 = (u64)((v128 == v129) ? (u64)(u64)m281 : (u64)(u64)m280);
            u32 v131 = At<u32>((void*)t12, 0x0);
            u32 m365;
            u64 m360;
            if ((s32)v131 < (s32)0x1u) {
                m365 = (u32)a1;
                m360 = m268;
            } else {
                u64 v132 = self->mUnk168;
                u32 m344;
                u64 m339;
                if (v132 == 0) {
                    m344 = (u32)a1;
                    m339 = v132;
                } else {
                    f32 v133 = At<f32>((void*)m282, 0x0);
                    At<u32>(frame, 0x14) = (u32)a1;
                    u64 v134 = At<u64>((void*)v132, 0x0);
                    f32 v135 = At<f32>((void*)m279, 0x0);
                    f32 v136 = At<f32>((void*)m283, 0x0);
                    At<f32>(frame, 0xC) = v135;
                    At<f32>(frame, 0x10) = v136;
                    f32 v137 = At<f32>((void*)t19, 0x0);
                    f32 v138 = At<f32>(a5, 0x138);
                    f32 v139 = At<f32>(a5, 0x18C);
                    f32 v140 = At<f32>(a5, 0x190);
                    f32 v141 = At<f32>(a5, 0x194);
                    f32 v142 = At<f32>(a5, 0x198);
                    f32 v143 = At<f32>(a5, 0x134);
                    u64 v144 = At<u64>((void*)v134, 0x30);
                    u64 r37 = ((u64 (*)(u64, u64, f32, f32))v144)(v132, 0x2F, v136, v135);
                    if (!(r37 == 0)) {
                        f32 v145 = At<f32>(frame, 0xC);
                        f32 v146 = At<f32>(frame, 0x10);
                        f32 t20 = v138 * v139;
                        f32 t21 = v138 * v140;
                        f32 t22 = v138 * v141;
                        f32 t23 = 1.0f - v138;
                        f32 t24 = __builtin_elementwise_fma(v133, t23, t20);
                        f32 t25 = __builtin_elementwise_fma(v137, t23, t21);
                        f32 t26 = __builtin_elementwise_fma(v145, t23, t22);
                        f32 t27 = v138 * v142;
                        f32 t28 = __builtin_elementwise_fma(v146, t23, t27);
                        f32 t29 = v143 * t28;
                        At<f32>((void*)r37, 0x0) = t24;
                        At<f32>((void*)r37, 0x4) = t25;
                        At<f32>((void*)r37, 0x8) = t26;
                        At<f32>((void*)r37, 0xC) = t29;
                    }
                    u64 v147 = At<u64>(frame, 0x18);
                    u32 v148 = At<u32>((void*)v147, 0x0);
                    u64 r38 = Fn_710000E460((u64)v148, 0xFFFFFFFF);
                    u64 v149 = At<u64>((void*)r38, 0x0);
                    At<u64>(frame, 0x1E0) = v147;
                    u64 v150 = At<u64>((void*)v149, 0x0);
                    u64 v151 = At<u64>((void*)v150, 0x40);
                    u64 r39 = ((u64 (*)(u64, void*, void*, void*))v151)(v149, a2, (frame + 0x1E0), (frame + 0x60));
                    u64 m323;
                    if (!((((u32)r39 >> 0) & 1) == 0)) {
                        goto tail20;
                    }
                    {
                        u64 v152 = G_710182FB30;
                        u64 m308;
                        if (v152 == 0) {
                            m308 = r39;
                        } else {
                            u64 v153 = At<u64>((void*)v149, 0x0);
                            u64 v154 = At<u64>((void*)v153, 0x30);
                            new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v154)(v149, (frame + 0x1E0), (frame + 0x60)));
                            u32 v155 = (u32)At<u8>(frame, 0x1D8);
                            u64 m300;
                            if (v155 == 0) {
                                m300 = 0x0;
                            } else {
                                u64 v156 = G_710182FB30;
                                u64 r41 = Fn_7100015BC8();
                                u64 v157 = At<u64>((void*)v156, 0x0);
                                u64 v158 = At<u64>((void*)v157, 0x20);
                                u64 r42 = ((u64 (*)(u64, u64, void*, u64))v158)(v156, v149, (frame + 0x1C0), (u64)(u32)r41);
                                u64 m294;
                                if ((((u32)r42 >> 0) & 1) == 0) {
                                    m294 = r42;
                                } else {
                                    u64 v159 = At<u64>((void*)v149, 0x0);
                                    u64 v160 = At<u64>((void*)v159, 0x40);
                                    u64 r43 = ((u64 (*)(u64, void*, void*, void*))v160)(v149, a2, (frame + 0x1E0), (frame + 0x60));
                                    if ((((u32)r43 >> 0) & 1) != 0) {
                                        goto tail20;
                                    }
                                    m294 = r43;
                                }
                                m300 = m294;
                            }
                            m308 = m300;
                        }
                        m323 = m308;
                        goto tail21;
                    }
                    tail20:;
                    {
                        u64 v161 = At<u64>((void*)t12, 0x8);
                        u64 v162 = (u64)(s32)At<u32>((void*)t12, 0x0);
                        At<u64>(frame, 0x1C0) = v161;
                        At<u64>(frame, 0x1C8) = v162;
                        Fn_71000551F0(a2, 0x1, (frame + 0x1C0));
                        u64 v163 = At<u64>((void*)v149, 0x0);
                        u64 v164 = At<u64>((void*)v163, 0x58);
                        u64 r45 = ((u64 (*)(u64, void*, void*))v164)(v149, a2, (frame + 0x60));
                        m323 = r45;
                    }
                    tail21:;
                    u32 v165 = At<u32>(frame, 0x14);
                    m344 = v165;
                    m339 = m323;
                }
                m365 = m344;
                m360 = m339;
            }
            u64 m455;
            if (v128 == v129) {
                m455 = m360;
            } else {
                u32 m369;
                if (m365 == 0) {
                    m369 = 0x1490;  // cold
                } else {
                    m369 = 0x14A0;
                }
                u32 v166 = (u32)At<u8>((void*)t10, 0x1);
                u64 t30 = (u64)((u64)(u64)self + (u64)m369);
                u32 v167 = (u32)At<u8>((void*)t10, 0x2);
                u64 t31 = (u64)((v166 != 0x0u) ? 0x4ull + 1 : 0x4ull);
                u64 t32 = (u64)((v167 == 0x0u) ? t31 : 0x6ull);
                u32 v168 = At<u32>(a5, 0x4);
                f32 m370;
                if (v168 == 0x1u) {
                    f32 v169 = At<f32>(a5, 0x13C);  // cold
                    m370 = v169;  // cold
                } else {
                    m370 = 0.0f;
                }
                u32 v170 = At<u32>((void*)t30, 0x0);
                u64 m436;
                if ((s32)v170 < (s32)0x1u) {
                    m436 = m360;
                } else {
                    u64 v171 = self->mUnk168;
                    u64 m419;
                    if (v171 == 0) {
                        m419 = v171;
                    } else {
                        u64 t33 = (u64)((u64)((u64)m275 + 0x4) + (t32 << 4));
                        f32 v172 = At<f32>((void*)t33, 0x0);
                        f32 v173 = At<f32>((void*)t33, 0x4);
                        f32 v174 = At<f32>((void*)t33, 0x8);
                        f32 v175 = At<f32>((void*)t33, 0xC);
                        u64 v176 = At<u64>((void*)v171, 0x0);
                        u64 v177 = At<u64>((void*)v176, 0x30);
                        u64 r46 = ((u64 (*)(u64, u64, f32, f32))v177)(v171, 0x2F, JUNK_S(0), JUNK_S(1));
                        if (!(r46 == 0)) {
                            f32 t34 = m370 + v172;
                            f32 t35 = m370 + v173;
                            At<f32>((void*)r46, 0x0) = t34;
                            At<f32>((void*)r46, 0x4) = t35;
                            f32 t36 = m370 + v174;
                            f32 t37 = v175 + 0.0f;
                            At<f32>((void*)r46, 0x8) = t36;
                            At<f32>((void*)r46, 0xC) = t37;
                        }
                        u64 v178 = At<u64>(frame, 0x18);
                        u32 v179 = At<u32>((void*)v178, 0x0);
                        u64 r47 = Fn_710000E460((u64)v179, 0xFFFFFFFF);
                        u64 v180 = At<u64>((void*)r47, 0x0);
                        At<u64>(frame, 0x1E0) = v178;
                        u64 v181 = At<u64>((void*)v180, 0x0);
                        u64 v182 = At<u64>((void*)v181, 0x40);
                        u64 r48 = ((u64 (*)(u64, void*, void*, void*))v182)(v180, a2, (frame + 0x1E0), (frame + 0x60));
                        u64 m407;
                        if (!((((u32)r48 >> 0) & 1) == 0)) {
                            goto tail22;
                        }
                        {
                            u64 v183 = G_710182FB30;
                            u64 m392;
                            if (v183 == 0) {
                                m392 = r48;
                            } else {
                                u64 v184 = At<u64>((void*)v180, 0x0);
                                u64 v185 = At<u64>((void*)v184, 0x30);
                                new ((frame + 0x1C0)) Result(((Result (*)(u64, void*, void*))v185)(v180, (frame + 0x1E0), (frame + 0x60)));
                                u32 v186 = (u32)At<u8>(frame, 0x1D8);
                                u64 m384;
                                if (v186 == 0) {
                                    m384 = 0x0;
                                } else {
                                    u64 v187 = G_710182FB30;
                                    u64 r50 = Fn_7100015BC8();
                                    u64 v188 = At<u64>((void*)v187, 0x0);
                                    u64 v189 = At<u64>((void*)v188, 0x20);
                                    u64 r51 = ((u64 (*)(u64, u64, void*, u64))v189)(v187, v180, (frame + 0x1C0), (u64)(u32)r50);
                                    u64 m378;
                                    if ((((u32)r51 >> 0) & 1) == 0) {
                                        m378 = r51;
                                    } else {
                                        u64 v190 = At<u64>((void*)v180, 0x0);
                                        u64 v191 = At<u64>((void*)v190, 0x40);
                                        u64 r52 = ((u64 (*)(u64, void*, void*, void*))v191)(v180, a2, (frame + 0x1E0), (frame + 0x60));
                                        if ((((u32)r52 >> 0) & 1) != 0) {
                                            goto tail22;
                                        }
                                        m378 = r52;
                                    }
                                    m384 = m378;
                                }
                                m392 = m384;
                            }
                            m407 = m392;
                            goto tail23;
                        }
                        tail22:;
                        {
                            u64 v192 = At<u64>((void*)t30, 0x8);
                            u64 v193 = (u64)(s32)At<u32>((void*)t30, 0x0);
                            At<u64>(frame, 0x1C0) = v192;
                            At<u64>(frame, 0x1C8) = v193;
                            Fn_71000551F0(a2, 0x1, (frame + 0x1C0));
                            u64 v194 = At<u64>((void*)v180, 0x0);
                            u64 v195 = At<u64>((void*)v194, 0x58);
                            u64 r54 = ((u64 (*)(u64, void*, void*))v195)(v180, a2, (frame + 0x60));
                            m407 = r54;
                        }
                        tail23:;
                        m419 = m407;
                    }
                    m436 = m419;
                }
                m455 = m436;
            }
            m477 = m455;
        }
        m510 = m477;
    }
}
