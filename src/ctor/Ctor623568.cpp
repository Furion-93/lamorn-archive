// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_7100031880(u64, u64) __asm__("Fn_7100031880");
u64 Fn_710040F9B8(u64, u64) __asm__("Fn_710040F9B8");
void Fn_7100623AF0(void*, void*, void*) __asm__("Fn_7100623AF0");
u64 Fn_7100623B98(u64, void*) __asm__("Fn_7100623B98");
u64 Fn_7100624364(void*) __asm__("Fn_7100624364");
u64 Fn_7100624390(void*, u64) __asm__("Fn_7100624390");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveHeapPodElems62425C(void*, u64) __asm__("_Z25ReserveHeapPodElems62425CP11Array62425Cm");
u64 Fn_ReserveSharedItems624128(void*, u64) __asm__("_Z24ReserveSharedItems624128P21SharedItemArray624128m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj623568 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x6C];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

void Init623568(Obj623568* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100623568
void Init623568(Obj623568* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x10);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v1 + v0);
    u32 v2 = (u32)self->mUnk04;
    u32 m35;
    u64 m24;
    if ((v2 == 0x0u) ? t0 >= 0x5ull : 0) {
        self->mUnk04 = 0x1;
        u64 r0 = Fn_ReserveSharedItems624128((u8*)self + 0x70, t0);
        u64 v3 = (u64)(s32)self->mUnk08;
        u64 m11;
        if ((u32)v3 != 0) {
            u64 t1 = (u64)(v3 + (v3 << 1));
            u64 t2 = (u64)(t1 << 3);
            u64 m4;
            u64 l0 = (u64)((u64)self + 0x10);
            u64 l1 = t2;
            for (;;) {
                u64 r1 = Fn_7100624390((u8*)self + 0x70, l0);
                u64 t3 = (u64)(l1 - 0x18ull);
                if (l1 == 0x18ull) {
                    m4 = r1;
                    break;
                } else {
                    u64 nl0 = (u64)((u64)l0 + 0x18);
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            m11 = m4;
        } else {
            m11 = r0;
        }
        u64 v4 = self->mUnk78;
        self->mUnk80 = v4;
        u32 v5 = (u32)self->mUnk04;
        m35 = v5;
        m24 = m11;
    } else {
        m35 = v2;
        m24 = (u64)(u64)self;
    }
    u64 m45;
    if (m35 != 0) {
        u64 r2 = Fn_ReserveSharedItems624128((u8*)self + 0x70, t0);
        u64 v6 = self->mUnk78;
        self->mUnk80 = v6;
        m45 = r2;
    } else {
        m45 = m24;
    }
    u64 v7 = (u64)(s32)At<u32>(a2, 0x10);
    u64 v8 = (u64)(s32)At<u32>(a1, 0x0);
    u64 t4 = (u64)(v8 + v7);
    u32 v9 = (u32)At<u8>(a1, 0x4);
    u64 m174;
    if (v9 != 0) {
        goto tail0;
    }
    {
        u64 m130;
        if (t4 >= 0x5ull) {
            At<u8>(a1, 0x4) = 0x1;
            u64 v10 = (u64)(s32)At<u32>(a1, 0x104);
            u64 m80;
            if (t4 <= v10) {
                m80 = m45;
            } else {
                u64 t5 = (u64)(t4 << 6);
                u64 t6 = (u64)(t5 - (t4 << 2));
                u64 r3 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                u64 v11 = At<u64>(a1, 0x108);
                u64 v12 = (u64)(s32)At<u32>(a1, 0x100);
                u64 m68;
                if ((u32)v12 != 0) {
                    u64 t7 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x3Cu);
                    u64 l2 = v11;
                    u64 l3 = r3;
                    for (;;) {
                        Fn_memcpy(l3, l2, 0x38);
                        u32 v13 = At<u32>((void*)l2, 0x38);
                        At<u32>((void*)l3, 0x38) = v13;
                        if ((u64)((u64)l2 + 0x3C) != t7) {
                            u64 nl2 = (u64)((u64)l2 + 0x3C);
                            u64 nl3 = (u64)((u64)l3 + 0x3C);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = At<u64>(a1, 0x108);
                    m68 = v14;
                } else {
                    m68 = v11;
                }
                u64 r5 = Fn_Free(m68);
                At<u64>(a1, 0x108) = r3;
                At<u32>(a1, 0x104) = (u32)t4;
                m80 = r5;
            }
            u64 v15 = (u64)(s32)At<u32>(a1, 0x8);
            u64 m109;
            if ((u32)v15 != 0) {
                u64 t8 = (u64)(v15 << 6);
                u64 t9 = (u64)(t8 - (v15 << 2));
                u64 m98;
                u64 l4 = m80;
                u8* l5 = (u8*)a1 + 0xC;
                u8* e6 = (u8*)((u64)(l5 + (t9)));
                for (;;) {
                    u64 r6 = Fn_710040F9B8((u64)((u64)a1 + 0x100), (u64)l5);
                    u8* nl5 = l5 + 0x3C;
                    if (nl5 == e6) {
                        m98 = r6;
                        break;
                    } else {
                        u64 nl4 = r6;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                m109 = m98;
            } else {
                m109 = m80;
            }
            u64 v16 = At<u64>(a1, 0x108);
            At<u64>(a1, 0x110) = v16;
            u32 v17 = (u32)At<u8>(a1, 0x4);
            if (!(v17 == 0)) {
                goto tail0;
            }
            m130 = m109;
        } else {
            m130 = m45;
        }
        m174 = m130;
        goto tail1;
    }
    tail0:;
    {
        u64 r7 = Fn_ReserveHeapPodElems62425C((u8*)a1 + 0x100, t4);
        u64 v18 = At<u64>(a1, 0x108);
        At<u64>(a1, 0x110) = v18;
        m174 = r7;
    }
    tail1:;
    u64 v19 = (u64)(s32)At<u32>(a2, 0x10);
    u64 m390;
    if ((u32)v19 != 0) {
        At<void*>(frame, 0x28) = (u8*)a1 + 0x100;
        u64 v20 = (u64)Got_7101822E08;
        u64 v21 = At<u64>(a2, 0x18);
        u64 t11 = (u64)(v21 + (v19 << 4));
        At<void*>(frame, 0x20) = (u8*)v20 + 0x8;
        u64 m374;
        u64 l7 = m174;
        u64 l8 = v21;
        for (;;) {
            u64 v22 = At<u64>((void*)l8, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u64 r8 = ((u64 (*)(u64))v24)(v22);
            if ((u32)r8 != 0xCEF3FCF1u) {
                u64 r9 = Fn_7100624364(self);
                At<u32>(a1, 0x0) = 0x0;
                At<u32>(a1, 0x8) = 0x0;
                At<u32>(a1, 0x100) = 0x0;
                m374 = r9;
                break;
            } else {
                u64 v25 = At<u64>((void*)l8, 0x0);
                if (v25 == 0) {
                    At<u8>(frame, 0x30) = 0x0;
                    At<u64>(frame, 0x38) = 0x0;
                    goto tail2;
                }
                {
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x28);
                    new ((frame + 0x30)) Result(((Result (*)(u64, u64))v27)(v25, l8));
                    u32 v28 = (u32)At<u8>(frame, 0x30);
                    if (v28 == 0) {
                        goto tail2;
                    }
                    {
                        u64 v29 = At<u64>(frame, 0x38);
                        At<u8>(frame, 0x30) = 0x0;
                        At<u64>(frame, 0x70) = v29;
                        if (v29 == 0) {
                            goto tail3;
                        }
                        u64 r11 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r11, 0x10) = v29;
                        At<u64>(frame, 0x78) = r11;
                        At<u32>((void*)r11, 0x8) = 0x1;
                        At<void*>((void*)r11, 0x0) = G_71017BDFD8;
                        goto tail4;
                    }
                    tail3:;
                    {
                        At<void*>(frame, 0x78) = G_7101825338;
                        for (;;) {
                            u64 v30 = At<u64>(frame, 0x20);
                            u32 t12 = __atomic_load_n((u32*)((u8*)v30), __ATOMIC_ACQUIRE);
                            u32 t13 = (u32)(t12 + 0x1u);
                            u32 t14 = t12;
                            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t15 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    tail4:;
                    goto tail5;
                }
                tail2:;
                {
                    At<u64>(frame, 0x70) = 0x0;
                    At<void*>(frame, 0x78) = G_7101825338;
                    for (;;) {
                        u64 v31 = At<u64>(frame, 0x20);
                        u32 t16 = __atomic_load_n((u32*)((u8*)v31), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 + 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                tail5:;
                u32 v32 = (u32)At<u8>(frame, 0x30);
                if (v32 != 0) {
                    u64 v33 = At<u64>(frame, 0x38);
                    if (!(v33 == 0)) {
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        ((void (*)(u64))v35)(v33);
                    }
                }
                u64 v36 = (u64)(s32)self->mUnk00;
                u32 v37 = (u32)self->mUnk04;
                u32 m270;
                if ((u32)(u64)((u64)v36 + 0x1) < 0x5u) {
                    m270 = v37;
                } else {
                    u32 m260;
                    if (v37 == 0) {
                        self->mUnk04 = 0x1;
                        Fn_ReserveSharedItems624128((u8*)self + 0x70, (u64)((u64)v36 + 0x1));
                        u64 v38 = (u64)(s32)self->mUnk08;
                        if ((u32)v38 != 0) {
                            u64 t20 = (u64)(v38 + (v38 << 1));
                            u64 t21 = (u64)(t20 << 3);
                            At<u64>(frame, 0x18) = t21;
                            u64 l9 = (u64)((u64)self + 0x10);
                            for (;;) {
                                At<u64>(frame, 0x10) = l9;
                                Fn_7100624390((u8*)self + 0x70, l9);
                                u64 v39 = At<u64>(frame, 0x10);
                                u64 v40 = At<u64>(frame, 0x18);
                                u64 t22 = (u64)(v40 - 0x18ull);
                                At<u64>(frame, 0x18) = t22;
                                if (v40 == 0x18ull) {
                                    break;
                                } else {
                                    l9 = (u64)((u64)v39 + 0x18);
                                    continue;
                                }
                            }
                        }
                        u64 v41 = self->mUnk78;
                        self->mUnk80 = v41;
                        u32 v42 = (u32)self->mUnk04;
                        m260 = v42;
                    } else {
                        m260 = v37;
                    }
                    m270 = m260;
                }
                if (m270 != 0) {
                    Fn_7100623AF0((u8*)self + 0x70, (frame + 0x70), a4);
                    u64 v43 = self->mUnk78;
                    self->mUnk80 = v43;
                } else {
                    u64 v44 = (u64)(s32)self->mUnk08;
                    u64 t23 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x18u);
                    u64 v45 = At<u64>(frame, 0x70);
                    u64 v46 = At<u64>(frame, 0x78);
                    At<u64>((void*)t23, 0x0) = v45;
                    At<u64>((void*)t23, 0x8) = v46;
                    __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v47 = At<u32>(a4, 0x0);
                    u64 t28 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x18u);
                    At<u32>((void*)t28, 0x10) = v47;
                    u32 v48 = self->mUnk08;
                    u32 t29 = (u32)(v48 + 0x1u);
                    self->mUnk08 = t29;
                }
                u32 v49 = self->mUnk00;
                u32 t30 = (u32)(v49 + 0x1u);
                u64 v50 = At<u64>(frame, 0x70);
                self->mUnk00 = t30;
                new ((frame + 0x30)) Result(Fn_7100031880(v50, a3));
                u32 v51 = (u32)At<u8>(a1, 0x4);
                u64 m355;
                if (v51 != 0) {
                    goto tail6;
                }
                {
                    u64 v52 = (u64)(s32)At<u32>(a1, 0x0);
                    u64 m339;
                    if ((u32)(u64)((u64)v52 + 0x1) >= 0x5u) {
                        At<u8>(a1, 0x4) = 0x1;
                        u32 v53 = At<u32>(a1, 0x104);
                        u64 m309;
                        if (v53 >= (u32)(u64)((u64)v52 + 0x1)) {
                            m309 = 0x0;
                        } else {
                            u64 t31 = (u64)((u64)((u64)v52 + 0x1) << 6);
                            u64 t32 = (u64)(t31 - ((u64)((u64)v52 + 0x1) << 2));
                            u64 r17 = Fn__ZnamPKcPv(t32, G_71013B3A56, 0x0);
                            u64 v54 = At<u64>(a1, 0x108);
                            At<u64>(frame, 0x18) = r17;
                            u64 v55 = (u64)(s32)At<u32>(a1, 0x100);
                            u64 m299;
                            if ((u32)v55 != 0) {
                                u64 t33 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x3Cu);
                                At<u64>(frame, 0x10) = t33;
                                u64 l10 = v54;
                                u64 l11 = r17;
                                u64 l12 = v54;
                                for (;;) {
                                    At<u64>(frame, 0x0) = l12;
                                    At<u64>(frame, 0x8) = l11;
                                    u64 r18 = Fn_memcpy(l11, l12, 0x38);
                                    u64 v56 = At<u64>(frame, 0x0);
                                    u64 v57 = At<u64>(frame, 0x8);
                                    u64 v58 = At<u64>(frame, 0x10);
                                    u32 v59 = At<u32>((void*)v56, 0x38);
                                    At<u32>((void*)v57, 0x38) = v59;
                                    if ((u64)((u64)v56 + 0x3C) != v58) {
                                        u64 nl10 = r18;
                                        u64 nl11 = (u64)((u64)v57 + 0x3C);
                                        u64 nl12 = (u64)((u64)v56 + 0x3C);
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v60 = At<u64>(a1, 0x108);
                                m299 = v60;
                            } else {
                                m299 = v54;
                            }
                            u64 r19 = Fn_Free(m299);
                            u64 v61 = At<u64>(frame, 0x18);
                            At<u32>(a1, 0x104) = (u32)(u64)((u64)v52 + 0x1);
                            At<u64>(a1, 0x108) = v61;
                            m309 = r19;
                        }
                        u64 v62 = (u64)(s32)At<u32>(a1, 0x8);
                        if ((u32)v62 != 0) {
                            u64 t34 = (u64)(v62 << 6);
                            u64 t35 = (u64)(t34 - (v62 << 2));
                            At<u64>(frame, 0x18) = t35;
                            u64 l13 = m309;
                            u64 l14 = (u64)((u64)a1 + 0xC);
                            for (;;) {
                                u64 v63 = At<u64>(frame, 0x28);
                                u64 r20 = Fn_710040F9B8(v63, l14);
                                u64 v64 = At<u64>(frame, 0x18);
                                u64 t36 = (u64)(v64 - 0x3Cull);
                                At<u64>(frame, 0x18) = t36;
                                if (v64 == 0x3Cull) {
                                    break;
                                } else {
                                    u64 nl13 = r20;
                                    u64 nl14 = (u64)((u64)l14 + 0x3C);
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                }
                            }
                        }
                        u64 v65 = At<u64>(a1, 0x108);
                        At<u64>(a1, 0x110) = v65;
                        u32 v66 = (u32)At<u8>(a1, 0x4);
                        if (v66 == 0) {
                            goto tail7;
                        } else {
                            goto tail6;
                        }
                    } else {
                        goto tail7;
                    }
                    tail7:;
                    {
                        u64 v67 = (u64)(s32)At<u32>(a1, 0x8);
                        u64 t37 = (u64)((u64)((u64)a1 + 0xC) + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x3Cu);
                        u64 r21 = Fn_memcpy(t37, (u64)(u64)(frame + 0x30), 0x3C);
                        u32 v68 = At<u32>(a1, 0x8);
                        u32 t38 = (u32)(v68 + 0x1u);
                        At<u32>(a1, 0x8) = t38;
                        m339 = r21;
                    }
                    m355 = m339;
                    goto tail9;
                }
                tail6:;
                {
                    u64 v69 = At<u64>(frame, 0x28);
                    u64 r22 = Fn_7100623B98(v69, (frame + 0x30));
                    u64 v70 = At<u64>(a1, 0x108);
                    At<u64>(a1, 0x110) = v70;
                    m355 = r22;
                }
                tail9:;
                u32 v71 = At<u32>(a1, 0x0);
                u32 t39 = (u32)(v71 + 0x1u);
                At<u32>(a1, 0x0) = t39;
                u64 v72 = At<u64>(frame, 0x78);
                u32 m360;
                u32 t41 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m360 = t41;
                u64 m365;
                if ((s32)m360 <= (s32)0x0u) {
                    u64 v73 = At<u64>(frame, 0x78);
                    u64 v74 = At<u64>((void*)v73, 0x0);
                    u64 v75 = At<u64>((void*)v74, 0x8);
                    u64 r23 = ((u64 (*)(u64))v75)(v73);
                    m365 = r23;
                } else {
                    m365 = m355;
                }
                if ((u64)((u64)l8 + 0x10) == t11) {
                    m374 = m365;
                    break;
                } else {
                    u64 nl7 = m365;
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
        }
        m390 = m374;
    } else {
        m390 = m174;
    }
}
