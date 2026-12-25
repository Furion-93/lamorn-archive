// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_71003610AC(void*) __asm__("Fn_71003610AC");
void Fn_7100418648(void*, void*) __asm__("Fn_7100418648");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReservePodElems580F1C(u64, u64) __asm__("_Z21ReservePodElems580F1CP12PodElemArrayILm2EEm");
u64 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj580C20 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u64 mUnk148;  // 0x148
};

void Fn_7100580C20(Obj580C20* self, u8* a1, u32 a2) __asm__("Fn_7100580C20");

// 0x7100580C20
void Fn_7100580C20(Obj580C20* self, u8* a1, u32 a2) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk148;
    u64 m6;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
        Fn_memset(r0, 0x0, 0x80);
        At<u64>(loc18, 0x0) = r0;
        Fn_7100418648((u8*)self + 0x148, (loc18 + 0x0));
        Fn_71003610AC((loc18 + 0x0));
        u64 v1 = self->mUnk148;
        m6 = v1;
    } else {
        m6 = v0;
    }
    u32 v2 = At<u32>((void*)m6, 0x0);
    u64 m135;
    if ((s32)v2 < (s32)0x1u) {
        u64 t0 = (u64)(s32)v2;
        u64 t1 = (u64)(t0 + 0x1ull);
        u64 v3 = (u64)(s32)At<u32>((void*)m6, 0x4);
        u32 m30;
        u64 m31;
        u64 m29;
        if (t1 <= v3) {
            m30 = v2;
            m31 = v3;
            m29 = m6;
        } else {
            u64 t2 = (u64)(t1 << 1);
            u64 r4 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)m6, 0x0);
            u64 v5 = At<u64>((void*)m6, 0x8);
            u64 m9;
            if ((u32)v4 != 0) {
                u64 t3 = (u64)(v4 << 1);
                u64 l0 = v5;
                u64 l1 = t3;
                u64 l2 = r4;
                for (;;) {
                    u32 v6 = (u32)At<u16>((void*)l0, 0x0);
                    u64 t4 = (u64)(l1 - 0x2ull);
                    At<u16>((void*)l2, 0x0) = (u16)v6;
                    if (l1 != 0x2ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                        u64 nl1 = t4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>((void*)m6, 0x8);
                m9 = v7;
            } else {
                m9 = v5;
            }
            if (m9 != 0) {
                HeapFree((void*)m9);
            }
            At<u64>((void*)m6, 0x8) = r4;
            At<u32>((void*)m6, 0x4) = (u32)t1;
            u64 v14 = self->mUnk148;
            u32 v15 = At<u32>((void*)v14, 0x0);
            u32 v16 = At<u32>((void*)v14, 0x4);
            m30 = v15;
            m31 = (u64)v16;
            m29 = v14;
        }
        u32 m38;
        if ((s32)m30 >= (s32)(u32)m31) {
            u32 t10 = (u32)((u32)m31 << 1);
            u32 t11 = (u32)(((u32)m31 == 0x0u) ? 0x4u : t10);
            u64 t12 = (u64)(s32)t11;
            Fn_ReservePodElems580F1C(m29, t12);
            u32 v17 = At<u32>((void*)m29, 0x0);
            m38 = v17;
        } else {
            m38 = m30;
        }
        u32 t13 = (u32)(m38 + 0x1u);
        u64 v18 = At<u64>((void*)m29, 0x8);
        At<u32>((void*)m29, 0x0) = t13;
        u32 v19 = (u32)At<u16>(a1, 0x0);
        u64 t14 = (u64)((u8*)v18) + ((u64)(s32)m38 << 1);
        At<u16>((void*)t14, 0x0) = (u16)v19;
        u64 v20 = self->mUnk148;
        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x10);
        u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x14);
        u64 m51;
        u64 m52;
        u64 m50;
        if ((u64)(u64)((u8*)v21 + 0x1) > v22) {
            u64 t15 = (u64)((u64)(u64)((u8*)v21 + 0x1) << 2);
            u64 r7 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
            u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x10);
            u64 v24 = At<u64>((void*)v20, 0x18);
            u64 m41;
            if ((u32)v23 == 0) {
                m41 = v24;
            } else {
                u64 t16 = (u64)(v23 << 2);
                u64 l3 = v24;
                u64 l4 = t16;
                u64 l5 = r7;
                for (;;) {
                    u32 v25 = At<u32>((void*)l3, 0x0);
                    u64 t17 = (u64)(l4 - 0x4ull);
                    At<u32>((void*)l5, 0x0) = v25;
                    if (l4 != 0x4ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                        u64 nl4 = t17;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v26 = At<u64>((void*)v20, 0x18);
                m41 = v26;
            }
            Fn_Free(m41);
            At<u64>((void*)v20, 0x18) = r7;
            At<u32>((void*)v20, 0x14) = (u32)(u64)(u64)(u8*)v21 + 0x1;
            u64 v27 = self->mUnk148;
            u32 v28 = At<u32>((void*)v27, 0x10);
            u32 v29 = At<u32>((void*)v27, 0x14);
            m51 = (u64)v28;
            m52 = (u64)v29;
            m50 = v27;
        } else {
            m51 = v21;
            m52 = v22;
            m50 = v20;
        }
        u64 m60;
        if ((s32)(u32)m51 >= (s32)(u32)m52) {
            u32 t18 = (u32)((u32)m52 << 1);
            u32 t19 = (u32)(((u32)m52 == 0x0u) ? 0x4u : t18);
            u64 t20 = (u64)(s32)t19;
            Fn_SoundVoiceHeap_Reserve((u8*)m50 + 0x10, t20);
            u32 v30 = At<u32>((void*)m50, 0x10);
            m60 = (u64)v30;
        } else {
            m60 = m51;
        }
        u64 v31 = At<u64>((void*)m50, 0x18);
        u32 t21 = (u32)((u32)m60 + 0x1u);
        At<u32>((void*)m50, 0x10) = t21;
        u64 t22 = (u64)(v31 + ((u64)(s32)(u32)m60 << 2));
        m135 = t22;
    } else {
        u32 v32 = (u32)At<u16>(a1, 0x0);
        u64 t23 = (u64)((u64)v2 << 2);
        u64 v33 = At<u64>((void*)m6, 0x8);
        u64 m124;
        u64 l6 = v33;
        u64 l7 = 0x0;
        for (;;) {
            u32 v34 = (u32)At<u16>((void*)l6, 0x0);
            if (v32 != v34) {
                if (t23 != (u64)(u64)((u8*)l7 + 0x4)) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x2;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    u64 t24 = (u64)(s32)v2;
                    u64 t25 = (u64)(t24 + 0x1ull);
                    u64 v35 = (u64)(s32)At<u32>((void*)m6, 0x4);
                    u32 m84;
                    u64 m85;
                    u64 m83;
                    if (t25 <= v35) {
                        m84 = v2;
                        m85 = v35;
                        m83 = m6;
                    } else {
                        u64 t26 = (u64)(t25 << 1);
                        u64 r10 = Fn__ZnamPKcPv(t26, G_71013B3A56, 0x0);
                        u64 v36 = (u64)(s32)At<u32>((void*)m6, 0x0);
                        u64 v37 = At<u64>((void*)m6, 0x8);
                        u64 m63;
                        if ((u32)v36 != 0) {
                            u64 t27 = (u64)(v36 << 1);
                            u64 l8 = v37;
                            u64 l9 = t27;
                            u64 l10 = r10;
                            for (;;) {
                                u32 v38 = (u32)At<u16>((void*)l8, 0x0);
                                u64 t28 = (u64)(l9 - 0x2ull);
                                At<u16>((void*)l10, 0x0) = (u16)v38;
                                if (l9 != 0x2ull) {
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x2;
                                    u64 nl9 = t28;
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x2;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v39 = At<u64>((void*)m6, 0x8);
                            m63 = v39;
                        } else {
                            m63 = v37;
                        }
                        if (m63 != 0) {
                            HeapFree((void*)m63);
                        }
                        At<u64>((void*)m6, 0x8) = r10;
                        At<u32>((void*)m6, 0x4) = (u32)t25;
                        u64 v46 = self->mUnk148;
                        u32 v47 = At<u32>((void*)v46, 0x0);
                        u32 v48 = At<u32>((void*)v46, 0x4);
                        m84 = v47;
                        m85 = (u64)v48;
                        m83 = v46;
                    }
                    u32 m92;
                    if ((s32)m84 >= (s32)(u32)m85) {
                        u32 t34 = (u32)((u32)m85 << 1);
                        u32 t35 = (u32)(((u32)m85 == 0x0u) ? 0x4u : t34);
                        u64 t36 = (u64)(s32)t35;
                        Fn_ReservePodElems580F1C(m83, t36);
                        u32 v49 = At<u32>((void*)m83, 0x0);
                        m92 = v49;
                    } else {
                        m92 = m84;
                    }
                    u32 t37 = (u32)(m92 + 0x1u);
                    u64 v50 = At<u64>((void*)m83, 0x8);
                    At<u32>((void*)m83, 0x0) = t37;
                    u32 v51 = (u32)At<u16>(a1, 0x0);
                    u64 t38 = (u64)((u8*)v50) + ((u64)(s32)m92 << 1);
                    At<u16>((void*)t38, 0x0) = (u16)v51;
                    u64 v52 = self->mUnk148;
                    u64 v53 = (u64)(s32)At<u32>((void*)v52, 0x10);
                    u64 v54 = (u64)(s32)At<u32>((void*)v52, 0x14);
                    u64 m105;
                    u64 m106;
                    u64 m104;
                    if ((u64)(u64)((u8*)v53 + 0x1) > v54) {
                        u64 t39 = (u64)((u64)(u64)((u8*)v53 + 0x1) << 2);
                        u64 r13 = Fn__ZnamPKcPv(t39, G_71013B3A56, 0x0);
                        u64 v55 = (u64)(s32)At<u32>((void*)v52, 0x10);
                        u64 v56 = At<u64>((void*)v52, 0x18);
                        u64 m95;
                        if ((u32)v55 == 0) {
                            m95 = v56;
                        } else {
                            u64 t40 = (u64)(v55 << 2);
                            u64 l11 = v56;
                            u64 l12 = t40;
                            u64 l13 = r13;
                            for (;;) {
                                u32 v57 = At<u32>((void*)l11, 0x0);
                                u64 t41 = (u64)(l12 - 0x4ull);
                                At<u32>((void*)l13, 0x0) = v57;
                                if (l12 != 0x4ull) {
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                                    u64 nl12 = t41;
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v58 = At<u64>((void*)v52, 0x18);
                            m95 = v58;
                        }
                        Fn_Free(m95);
                        At<u64>((void*)v52, 0x18) = r13;
                        At<u32>((void*)v52, 0x14) = (u32)(u64)(u64)(u8*)v53 + 0x1;
                        u64 v59 = self->mUnk148;
                        u32 v60 = At<u32>((void*)v59, 0x10);
                        u32 v61 = At<u32>((void*)v59, 0x14);
                        m105 = (u64)v60;
                        m106 = (u64)v61;
                        m104 = v59;
                    } else {
                        m105 = v53;
                        m106 = v54;
                        m104 = v52;
                    }
                    u64 m114;
                    if ((s32)(u32)m105 >= (s32)(u32)m106) {
                        u32 t42 = (u32)((u32)m106 << 1);
                        u32 t43 = (u32)(((u32)m106 == 0x0u) ? 0x4u : t42);
                        u64 t44 = (u64)(s32)t43;
                        Fn_SoundVoiceHeap_Reserve((u8*)m104 + 0x10, t44);
                        u32 v62 = At<u32>((void*)m104, 0x10);
                        m114 = (u64)v62;
                    } else {
                        m114 = m105;
                    }
                    u64 v63 = At<u64>((void*)m104, 0x18);
                    u32 t45 = (u32)((u32)m114 + 0x1u);
                    At<u32>((void*)m104, 0x10) = t45;
                    u64 t46 = (u64)(v63 + ((u64)(s32)(u32)m114 << 2));
                    m124 = t46;
                    break;
                }
            } else {
                u64 v64 = At<u64>((void*)m6, 0x18);
                u64 t47 = (u64)(v64 + l7);
                m124 = t47;
                break;
            }
        }
        m135 = m124;
    }
    At<u32>((void*)m135, 0x0) = (u32)a2;
    u64 v65 = (u64)(s32)self->mUnk28;
    if (!((u32)v65 == 0)) {
        u64 v66 = self->mUnk30;
        u64 t48 = (u64)(v65 << 3);
        u64 l15 = v66;
        u64 l16 = t48;
        for (;;) {
            u64 v67 = At<u64>((void*)l15, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x0);
            u8 t49 = __atomic_load_n((u8*)((u8*)v68 + 0x178), __ATOMIC_ACQUIRE);
            if ((((u32)t49 >> 0) & 1) != 0) {
                Fn_710022F6C0(v68);
            }
            u64 t50 = (u64)(l16 - 0x8ull);
            if (l16 != 0x8ull) {
                u64 nl15 = (u64)(u64)(u8*)l15 + 0x8;
                u64 nl16 = t50;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
        u64 v69 = (u64)(s32)self->mUnk28;
        if (!((u32)v69 == 0)) {
            u64 v70 = self->mUnk30;
            u64 t51 = (u64)(v69 << 3);
            u64 l17 = v70;
            u64 l18 = t51;
            for (;;) {
                u64 v71 = At<u64>((void*)l17, 0x0);
                if (!(v71 == 0)) {
                    u64 v72 = At<u64>((void*)v71, 0x0);
                    u64 v73 = At<u64>((void*)v72, 0x120);
                    if (!(v73 == 0)) {
                        u64 v74 = (u64)(s16)At<u16>(a1, 0x0);
                        if ((u64)(v74 + 0x1ull) != 0) {
                            u64 v75 = At<u64>((void*)v73, 0x18);
                            u64 t52 = (u64)(v75 + (v74 << 3));
                            u64 v76 = At<u64>((void*)v72, 0x128);
                            u32 v77 = At<u32>((void*)t52, 0x4);
                            u64 t53 = (u64)((u64)v77 & 0x7FFull);
                            u64 t54 = (u64)((u8*)v76) + (t53 << 2);
                            At<u32>((void*)t54, 0x0) = (u32)a2;
                        }
                    }
                }
                u64 t55 = (u64)(l18 - 0x8ull);
                if (l18 != 0x8ull) {
                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x8;
                    u64 nl18 = t55;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
