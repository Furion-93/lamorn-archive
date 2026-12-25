// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Pair2 Fn_7100BAE0B4(void*, u64) __asm__("Fn_7100BAE0B4");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Pair2 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B83E4 {
    u8 mData[1];
};

void Init5B83E4(Obj5B83E4* self, u8* a1, u8* a2);

// 0x71005B83E4
void Init5B83E4(Obj5B83E4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    Fn_AssetRef_C1ERKS_((loc8 + 0x0), self);
    Pair2 p1 = Fn_AssetRef_Get((loc8 + 0x0));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v0 = At<u64>((void*)r1, 0x8);
    At<u64>(loc8, 0x10) = v0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x108);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>((void*)v0, 0x110);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x4Cu);
        u64 l2 = v2;
        for (;;) {
            u64 v3 = At<u64>(a1, 0x0);
            u64 v4 = At<u64>((void*)l2, 0x10);
            if ((u8*)v4 == (u8*)v3) {
                u64 v5 = At<u64>((void*)l2, 0x18);
                u64 v6 = At<u64>(a1, 0x8);
                if ((u8*)v5 != (u8*)v6) {
                    u64 v7 = At<u64>((void*)l2, 0x30);
                    if ((u8*)v7 == (u8*)v3) {
                        u64 v8 = At<u64>((void*)l2, 0x38);
                        u64 v9 = At<u64>(a1, 0x8);
                        if (!((u8*)v8 != (u8*)v9)) {
                            u32 v10 = At<u32>(a2, 0x0);
                            u32 v11 = At<u32>(a2, 0x4);
                            u64 t1 = (u64)(s32)v11;
                            u64 t2 = (u64)(s32)v10;
                            u64 t3 = (u64)(t2 + 0x1ull);
                            u32 m18;
                            u64 m17;
                            if (t3 <= t1) {
                                m18 = v10;
                                m17 = t1;
                            } else {
                                u32 t4 = (u32)((u32)t1 << 1);
                                u32 t5 = (u32)((t4 > 0x1u) ? t4 : 0x0u + 1);
                                u64 t6 = (u64)(s32)t5;
                                u64 l3 = t6;
                                for (;;) {
                                    u64 t7 = (u64)(l3 << 1);
                                    if (l3 < t3) {
                                        l3 = t7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t8 = (u64)(l3 + (l3 << 2));
                                u64 t9 = (u64)(t8 << 2);
                                u32 m4;
                                u64 m5;
                                u64 m3;
                                if (t9 == 0) {
                                    m4 = v10;
                                    m5 = t2;
                                    m3 = 0x0;
                                } else {
                                    u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                                    u32 v12 = At<u32>(a2, 0x0);
                                    u64 t10 = (u64)(s32)v12;
                                    m4 = v12;
                                    m5 = t10;
                                    m3 = r2;
                                }
                                u64 v13 = At<u64>(a2, 0x8);
                                u64 m8;
                                if (m4 != 0) {
                                    u64 t11 = (u64)(v13 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x14u);
                                    u64 l4 = v13;
                                    u64 l5 = m3;
                                    for (;;) {
                                        u64 v14 = At<u64>((void*)l4, 0x0);
                                        u64 v15 = At<u64>((void*)l4, 0x8);
                                        At<u64>((void*)l5, 0x0) = v14;
                                        At<u64>((void*)l5, 0x8) = v15;
                                        u32 v16 = At<u32>((void*)l4, 0x10);
                                        At<u32>((void*)l5, 0x10) = v16;
                                        if ((u8*)((u8*)l4 + 0x14) == (u8*)t11) {
                                            break;
                                        } else {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                    u64 v17 = At<u64>(a2, 0x8);
                                    m8 = v17;
                                } else {
                                    m8 = v13;
                                }
                                if (m8 != 0) {
                                    HeapFree((void*)m8);
                                }
                                u32 v24 = At<u32>(a2, 0x0);
                                At<u64>(a2, 0x8) = m3;
                                At<u32>(a2, 0x4) = (u32)l3;
                                m18 = v24;
                                m17 = l3;
                            }
                            u32 v25 = At<u32>((void*)l2, 0x40);
                            u32 m21;
                            if ((s32)m18 >= (s32)(u32)m17) {
                                u32 t17 = (u32)((u32)m17 << 1);
                                u32 t18 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t17);
                                u64 t19 = (u64)(s32)t18;
                                Pair2 p4 = Fn_7100BAE0B4(a2, t19);
                                u64 y4 = p4.y;
                                u32 v26 = At<u32>(a2, 0x0);
                                m21 = v26;
                            } else {
                                m21 = m18;
                            }
                            u64 v27 = At<u64>(a2, 0x8);
                            u32 t20 = (u32)(m21 + 0x1u);
                            At<u32>(a2, 0x0) = t20;
                            u64 t21 = (u64)(v27 + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0x14u);
                            u64 v28 = At<u64>((void*)l2, 0x10);
                            u64 v29 = At<u64>((void*)l2, 0x18);
                            At<u64>((void*)t21, 0x0) = v28;
                            At<u64>((void*)t21, 0x8) = v29;
                            At<u32>((void*)t21, 0x10) = v25;
                        }
                    }
                } else {
                    u32 v30 = At<u32>(a2, 0x0);
                    u32 v31 = At<u32>(a2, 0x4);
                    u64 t22 = (u64)(s32)v31;
                    u64 t23 = (u64)(s32)v30;
                    u64 t24 = (u64)(t23 + 0x1ull);
                    u32 m52;
                    u64 m51;
                    if (t24 <= t22) {
                        m52 = v30;
                        m51 = t22;
                    } else {
                        u32 t25 = (u32)((u32)t22 << 1);
                        u32 t26 = (u32)((t25 > 0x1u) ? t25 : 0x0u + 1);
                        u64 t27 = (u64)(s32)t26;
                        u64 l6 = t27;
                        for (;;) {
                            u64 t28 = (u64)(l6 << 1);
                            if (l6 < t24) {
                                l6 = t28;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t29 = (u64)(l6 + (l6 << 2));
                        u64 t30 = (u64)(t29 << 2);
                        u32 m38;
                        u64 m39;
                        u64 m37;
                        if (t30 == 0) {
                            m38 = v30;
                            m39 = t23;
                            m37 = 0x0;
                        } else {
                            u64 r5 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
                            u32 v32 = At<u32>(a2, 0x0);
                            u64 t31 = (u64)(s32)v32;
                            m38 = v32;
                            m39 = t31;
                            m37 = r5;
                        }
                        u64 v33 = At<u64>(a2, 0x8);
                        u64 m42;
                        if (m38 != 0) {
                            u64 t32 = (u64)(v33 + (u64)(s64)(s32)(u32)m39 * (u64)(s64)(s32)0x14u);
                            u64 l7 = v33;
                            u64 l8 = m37;
                            for (;;) {
                                u64 v34 = At<u64>((void*)l7, 0x0);
                                u64 v35 = At<u64>((void*)l7, 0x8);
                                At<u64>((void*)l8, 0x0) = v34;
                                At<u64>((void*)l8, 0x8) = v35;
                                u32 v36 = At<u32>((void*)l7, 0x10);
                                At<u32>((void*)l8, 0x10) = v36;
                                if ((u8*)((u8*)l7 + 0x14) != (u8*)t32) {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x14;
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v37 = At<u64>(a2, 0x8);
                            m42 = v37;
                        } else {
                            m42 = v33;
                        }
                        if (m42 != 0) {
                            HeapFree((void*)m42);
                        }
                        u32 v44 = At<u32>(a2, 0x0);
                        At<u64>(a2, 0x8) = m37;
                        At<u32>(a2, 0x4) = (u32)l6;
                        m52 = v44;
                        m51 = l6;
                    }
                    u32 v45 = At<u32>((void*)l2, 0x44);
                    u32 m55;
                    if ((s32)m52 >= (s32)(u32)m51) {
                        u32 t38 = (u32)((u32)m51 << 1);
                        u32 t39 = (u32)(((u32)m51 == 0x0u) ? 0x4u : t38);
                        u64 t40 = (u64)(s32)t39;
                        Pair2 p7 = Fn_7100BAE0B4(a2, t40);
                        u64 y7 = p7.y;
                        u32 v46 = At<u32>(a2, 0x0);
                        m55 = v46;
                    } else {
                        m55 = m52;
                    }
                    u64 v47 = At<u64>(a2, 0x8);
                    u32 t41 = (u32)(m55 + 0x1u);
                    At<u32>(a2, 0x0) = t41;
                    u64 t42 = (u64)(v47 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)0x14u);
                    u64 v48 = At<u64>((void*)l2, 0x30);
                    u64 v49 = At<u64>((void*)l2, 0x38);
                    At<u64>((void*)t42, 0x0) = v48;
                    At<u64>((void*)t42, 0x8) = v49;
                    At<u32>((void*)t42, 0x10) = v45;
                }
            } else {
                u64 v50 = At<u64>((void*)l2, 0x30);
                if ((u8*)v50 == (u8*)v3) {
                    u64 v51 = At<u64>((void*)l2, 0x38);
                    u64 v52 = At<u64>(a1, 0x8);
                    if (!((u8*)v51 != (u8*)v52)) {
                        u32 v53 = At<u32>(a2, 0x0);
                        u32 v54 = At<u32>(a2, 0x4);
                        u64 t43 = (u64)(s32)v54;
                        u64 t44 = (u64)(s32)v53;
                        u64 t45 = (u64)(t44 + 0x1ull);
                        u32 m80;
                        u64 m79;
                        if (t45 <= t43) {
                            m80 = v53;
                            m79 = t43;
                        } else {
                            u32 t46 = (u32)((u32)t43 << 1);
                            u32 t47 = (u32)((t46 > 0x1u) ? t46 : 0x0u + 1);
                            u64 t48 = (u64)(s32)t47;
                            u64 l9 = t48;
                            for (;;) {
                                u64 t49 = (u64)(l9 << 1);
                                if (l9 < t45) {
                                    l9 = t49;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t50 = (u64)(l9 + (l9 << 2));
                            u64 t51 = (u64)(t50 << 2);
                            u32 m66;
                            u64 m67;
                            u64 m65;
                            if (t51 == 0) {
                                m66 = v53;
                                m67 = t44;
                                m65 = 0x0;
                            } else {
                                u64 r8 = Fn__ZnamPKcPv(t51, G_71013B3A56, 0x0);
                                u32 v55 = At<u32>(a2, 0x0);
                                u64 t52 = (u64)(s32)v55;
                                m66 = v55;
                                m67 = t52;
                                m65 = r8;
                            }
                            u64 v56 = At<u64>(a2, 0x8);
                            u64 m70;
                            if (m66 != 0) {
                                u64 t53 = (u64)(v56 + (u64)(s64)(s32)(u32)m67 * (u64)(s64)(s32)0x14u);
                                u64 l10 = v56;
                                u64 l11 = m65;
                                for (;;) {
                                    u64 v57 = At<u64>((void*)l10, 0x0);
                                    u64 v58 = At<u64>((void*)l10, 0x8);
                                    At<u64>((void*)l11, 0x0) = v57;
                                    At<u64>((void*)l11, 0x8) = v58;
                                    u32 v59 = At<u32>((void*)l10, 0x10);
                                    At<u32>((void*)l11, 0x10) = v59;
                                    if ((u8*)((u8*)l10 + 0x14) == (u8*)t53) {
                                        break;
                                    } else {
                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x14;
                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x14;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    }
                                }
                                u64 v60 = At<u64>(a2, 0x8);
                                m70 = v60;
                            } else {
                                m70 = v56;
                            }
                            if (m70 != 0) {
                                HeapFree((void*)m70);
                            }
                            u32 v67 = At<u32>(a2, 0x0);
                            At<u64>(a2, 0x8) = m65;
                            At<u32>(a2, 0x4) = (u32)l9;
                            m80 = v67;
                            m79 = l9;
                        }
                        u32 v68 = At<u32>((void*)l2, 0x40);
                        u32 m83;
                        if ((s32)m80 >= (s32)(u32)m79) {
                            u32 t59 = (u32)((u32)m79 << 1);
                            u32 t60 = (u32)(((u32)m79 == 0x0u) ? 0x4u : t59);
                            u64 t61 = (u64)(s32)t60;
                            Pair2 p10 = Fn_7100BAE0B4(a2, t61);
                            u64 y10 = p10.y;
                            u32 v69 = At<u32>(a2, 0x0);
                            m83 = v69;
                        } else {
                            m83 = m80;
                        }
                        u64 v70 = At<u64>(a2, 0x8);
                        u32 t62 = (u32)(m83 + 0x1u);
                        At<u32>(a2, 0x0) = t62;
                        u64 t63 = (u64)(v70 + (u64)(s64)(s32)m83 * (u64)(s64)(s32)0x14u);
                        u64 v71 = At<u64>((void*)l2, 0x10);
                        u64 v72 = At<u64>((void*)l2, 0x18);
                        At<u64>((void*)t63, 0x0) = v71;
                        At<u64>((void*)t63, 0x8) = v72;
                        At<u32>((void*)t63, 0x10) = v68;
                    }
                }
            }
            if ((u8*)((u8*)l2 + 0x4C) != (u8*)t0) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4C;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100019F00((loc8 + 0x0));
}
