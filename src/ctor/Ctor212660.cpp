// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710002C600(void*, void*, u64) __asm__("Fn_710002C600");
Pair2 Fn_RBTreeInsertFixup(u64, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj212660 {
    u8 mData[1];
};

u64 Fn_7100212660(Obj212660* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100212660");

// 0x7100212660
u64 Fn_7100212660(Obj212660* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    At<u64>(frame, 0x20) = (u64)(u64)a2;
    u32 v0 = At<u32>(a2, 0x0);
    At<u64>(frame, 0x8) = a4;
    At<void*>(frame, 0x28) = (u8*)a2 + 0x4;
    u64 m106;
    if (v0 == 0) {
        m106 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a1, 0x18);
        u64 v2 = At<u64>(frame, 0x28);
        At<void*>(frame, 0x10) = (u8*)a3 + 0x18;
        At<void*>(frame, 0x18) = (u8*)self + 0x570160;
        u64 m98;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)(u8*)a2 + 0x4;
        u64 l11 = v2;
        u64 l12 = (u64)(u64)a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v3 = At<u32>((void*)l11, 0x0);
            u64 m92;
            u64 m93;
            if ((u32)(v3 + 0x1u) == 0) {
                m92 = l8;
                m93 = l9;
            } else {
                u64 v4 = At<u64>(frame, 0x18);
                u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t2 = (u64)&((Elem10*)((u8*)v4))[t0];
                u64 v5 = At<u64>((void*)t2, 0x0);
                u64 m86;
                u64 m87;
                if (v5 == 0) {
                    m86 = l8;
                    m87 = l9;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    u64 m80;
                    u64 m81;
                    if (v6 != v3) {
                        m80 = l8;
                        m81 = l9;
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t3 = (u32)(v7 & 0x6u);
                        u64 m74;
                        u64 m75;
                        if (t3 != 0x2u) {
                            m74 = l8;
                            m75 = l9;
                        } else {
                            u64 v8 = At<u64>((void*)v5, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x18);
                            Pair2 p0 = ((Pair2 (*)(u64))v9)(v5);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 m68;
                            u64 m69;
                            if ((u32)r0 != 0x3F069BE4u) {
                                m68 = r0;
                                m69 = y0;
                            } else {
                                u32 v10 = At<u32>((void*)v5, 0x18);
                                u64 v11 = At<u64>(a3, 0x28);
                                u32 t4 = (u32)((v10 < v1) ? v10 : v1);
                                u32 t5 = (u32)((v1 > v10) ? v1 : v10);
                                u64 m62;
                                u64 m63;
                                if (v11 == 0) {
                                    goto tail0;
                                }
                                {
                                    u64 m7;
                                    u64 l17 = 0x0;
                                    u64 l18 = v11;
                                    for (;;) {
                                        u32 v12 = At<u32>((void*)l18, 0x1C);
                                        u64 m5;
                                        u64 m4;
                                        if (v12 < t4) {
                                            goto tail1;
                                        }
                                        {
                                            if (v12 != t4) {
                                                goto tail2;
                                            } else {
                                                u32 v13 = At<u32>((void*)l18, 0x20);
                                                if (v13 >= t5) {
                                                    goto tail2;
                                                } else {
                                                    goto tail1;
                                                }
                                            }
                                            tail2:;
                                            {
                                            }
                                            m5 = l18;
                                            m4 = l18;
                                            goto tail4;
                                        }
                                        tail1:;
                                        {
                                            m5 = (u64)(u64)(u8*)l18 + 0x8;
                                            m4 = l17;
                                        }
                                        tail4:;
                                        u64 v14 = At<u64>((void*)m5, 0x0);
                                        if (v14 != 0) {
                                            u64 nl17 = m4;
                                            u64 nl18 = v14;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m7 = m4;
                                            break;
                                        }
                                    }
                                    if (m7 == 0) {
                                        goto tail0;
                                    }
                                    u32 v15 = At<u32>((void*)m7, 0x1C);
                                    if (t4 < v15) {
                                        goto tail0;
                                    }
                                    if (!(t4 != v15)) {
                                        u32 v16 = At<u32>((void*)m7, 0x20);
                                        if (!(t5 >= v16)) {
                                            goto tail0;
                                        }
                                    }
                                    m62 = r0;
                                    m63 = y0;
                                    goto tail7;
                                }
                                tail0:;
                                {
                                    u64 v17 = At<u64>((void*)v5, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0xC0);
                                    u64 r1 = ((u64 (*)(u64, void*, void*))v18)(v5, self, a1);
                                    u32 m12;
                                    if ((((u32)r1 >> 0) & 1) != 0) {
                                        u32 v19 = At<u32>((void*)v5, 0x18);
                                        u64 t6 = (u64)(((u64)v19 >> 5) & 0xFFF);
                                        u64 v20 = At<u64>(frame, 0x8);
                                        u64 t7 = (u64)&((f32*)((u8*)v20))[t6];
                                        u32 v21 = At<u32>((void*)t7, 0x0);
                                        u32 t8 = (u32)(v21 >> (v19 & 31));
                                        u32 t9 = (u32)(((u32)(t8 & 0x1u) == 0) ? 1 : 0);
                                        m12 = t9;
                                    } else {
                                        m12 = 0x0;
                                    }
                                    u64 v22 = At<u64>(a1, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0xC0);
                                    Pair2 p2 = ((Pair2 (*)(void*, void*, u64))v23)(a1, self, v5);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    u32 m13;
                                    if ((((u32)r2 >> 0) & 1) != 0) {
                                        u32 v24 = At<u32>(a1, 0x18);
                                        u64 t10 = (u64)(((u64)v24 >> 5) & 0xFFF);
                                        u64 v25 = At<u64>(frame, 0x8);
                                        u64 t11 = (u64)&((f32*)((u8*)v25))[t10];
                                        u32 v26 = At<u32>((void*)t11, 0x0);
                                        u32 t12 = (u32)(v26 >> (v24 & 31));
                                        u32 t13 = (u32)(((u32)(t12 & 0x1u) == 0) ? 1 : 0);
                                        m13 = t13;
                                    } else {
                                        m13 = 0x0;
                                    }
                                    u32 t14 = (u32)(m12 | m13);
                                    u64 m36;
                                    u64 m37;
                                    if (t14 == 0x1u) {
                                        Pair2 p3 = Fn_710002C600(self, a1, v5);
                                        u64 r3 = p3.x;
                                        u64 y3 = p3.y;
                                        u64 m30;
                                        u64 m31;
                                        if ((((u32)r3 >> 0) & 1) == 0) {
                                            m30 = r3;
                                            m31 = y3;
                                        } else {
                                            u64 m18;
                                            u64 m19;
                                            if (m12 == 0) {
                                                m18 = r3;
                                                m19 = y3;
                                            } else {
                                                u64 v27 = At<u64>((void*)v5, 0x0);
                                                u64 v28 = At<u64>((void*)v27, 0x88);
                                                Pair2 p4 = ((Pair2 (*)(u64, void*, void*))v28)(v5, self, a1);
                                                u64 r4 = p4.x;
                                                u64 y4 = p4.y;
                                                m18 = r4;
                                                m19 = y4;
                                            }
                                            u64 m24;
                                            u64 m25;
                                            if (m13 == 0) {
                                                m24 = m18;
                                                m25 = m19;
                                            } else {
                                                u64 v29 = At<u64>(a1, 0x0);
                                                u64 v30 = At<u64>((void*)v29, 0x88);
                                                Pair2 p5 = ((Pair2 (*)(void*, void*, u64))v30)(a1, self, v5);
                                                u64 r5 = p5.x;
                                                u64 y5 = p5.y;
                                                m24 = r5;
                                                m25 = y5;
                                            }
                                            m30 = m24;
                                            m31 = m25;
                                        }
                                        m36 = m30;
                                        m37 = m31;
                                    } else {
                                        m36 = r2;
                                        m37 = y2;
                                    }
                                    u32 v31 = At<u32>(a3, 0x14);
                                    u32 t15 = (u32)(v31 >> 5);
                                    u64 m56;
                                    u64 m57;
                                    if (t15 > 0xFCu) {
                                        m56 = m36;
                                        m57 = m37;
                                    } else {
                                        u64 v32 = At<u64>(a3, 0x28);
                                        u64 m50;
                                        u64 m51;
                                        if (v32 == 0) {
                                            u64 v33 = At<u64>(a3, 0x8);
                                            u64 v34 = At<u64>((void*)v33, 0x0);
                                            At<u64>(a3, 0x8) = v34;
                                            u64 t16 = (u64)((u64)t4 | ((u64)t5 << 32));
                                            At<u32>((void*)v33, 0x20) = 0x0;
                                            At<u64>((void*)v33, 0x0) = 0x0;
                                            At<u64>((void*)v33, 0x10) = 0x0;
                                            At<u64>((void*)v33, 0x18) = 0x0;
                                            At<u64>((void*)v33, 0x24) = t16;
                                            At<u64>((void*)v33, 0x8) = 0x0;
                                            u32 v35 = At<u32>(a3, 0x14);
                                            At<void*>(a3, 0x20) = (u8*)v33 + 0x8;
                                            At<void*>(a3, 0x28) = (u8*)v33 + 0x8;
                                            At<void*>(a3, 0x18) = (u8*)v33 + 0x8;
                                            u32 t17 = (u32)(v35 + 0x1u);
                                            At<u32>(a3, 0x14) = t17;
                                            m50 = m36;
                                            m51 = m37;
                                        } else {
                                            u64 m44;
                                            u64 m45;
                                            u64 l19 = v32;
                                            for (;;) {
                                                u32 v36 = At<u32>((void*)l19, 0x1C);
                                                if (t4 < v36) {
                                                    goto tail8;
                                                } else {
                                                    if (t4 != v36) {
                                                        goto tail9;
                                                    } else {
                                                        u32 v37 = At<u32>((void*)l19, 0x20);
                                                        if (t5 < v37) {
                                                            goto tail8;
                                                        } else {
                                                            goto tail9;
                                                        }
                                                    }
                                                    tail9:;
                                                    {
                                                        if (v36 < t4) {
                                                            goto tail11;
                                                        } else {
                                                            u32 v38 = At<u32>((void*)l19, 0x20);
                                                            if (v38 >= t5) {
                                                                m44 = m36;
                                                                m45 = m37;
                                                                break;
                                                            } else {
                                                                goto tail11;
                                                            }
                                                        }
                                                        tail11:;
                                                        {
                                                            u64 v39 = At<u64>((void*)l19, 0x8);
                                                            if (v39 != 0) {
                                                                l19 = v39;
                                                                continue;
                                                            } else {
                                                                u64 v40 = At<u64>(a3, 0x8);
                                                                u64 v41 = At<u64>((void*)v40, 0x0);
                                                                At<u64>(a3, 0x8) = v41;
                                                                At<u64>((void*)v40, 0x0) = 0x0;
                                                                At<u32>((void*)v40, 0x20) = 0x1;
                                                                u64 t18 = (u64)((u64)t4 | ((u64)t5 << 32));
                                                                At<u64>((void*)v40, 0x10) = 0x0;
                                                                At<u64>((void*)v40, 0x18) = l19;
                                                                At<u64>((void*)v40, 0x24) = t18;
                                                                At<u64>((void*)v40, 0x8) = 0x0;
                                                                At<void*>((void*)l19, 0x8) = (u8*)v40 + 0x8;
                                                                u64 v42 = At<u64>(a3, 0x20);
                                                                if ((u8*)v42 == (u8*)l19) {
                                                                    At<void*>(a3, 0x20) = (u8*)v40 + 0x8;
                                                                }
                                                                u32 v43 = At<u32>(a3, 0x14);
                                                                u32 t19 = (u32)(v43 + 0x1u);
                                                                u64 v44 = At<u64>(frame, 0x10);
                                                                At<u32>(a3, 0x14) = t19;
                                                                Pair2 p6 = Fn_RBTreeInsertFixup(v44, (u8*)v40 + 0x8);
                                                                u64 r6 = p6.x;
                                                                u64 y6 = p6.y;
                                                                m44 = r6;
                                                                m45 = y6;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                tail8:;
                                                {
                                                    u64 v45 = At<u64>((void*)l19, 0x0);
                                                    if (v45 != 0) {
                                                        l19 = v45;
                                                        continue;
                                                    } else {
                                                        u64 v46 = At<u64>(a3, 0x8);
                                                        u64 v47 = At<u64>((void*)v46, 0x0);
                                                        At<u64>(a3, 0x8) = v47;
                                                        At<u64>((void*)v46, 0x0) = 0x0;
                                                        At<u32>((void*)v46, 0x20) = 0x1;
                                                        u64 t20 = (u64)((u64)t4 | ((u64)t5 << 32));
                                                        At<u64>((void*)v46, 0x10) = 0x0;
                                                        At<u64>((void*)v46, 0x18) = l19;
                                                        At<u64>((void*)v46, 0x24) = t20;
                                                        At<u64>((void*)v46, 0x8) = 0x0;
                                                        At<void*>((void*)l19, 0x0) = (u8*)v46 + 0x8;
                                                        u64 v48 = At<u64>(a3, 0x18);
                                                        if (!((u8*)v48 != (u8*)l19)) {
                                                            u64 v49 = At<u64>(frame, 0x10);
                                                            At<void*>((void*)v49, 0x0) = (u8*)v46 + 0x8;
                                                        }
                                                        u32 v50 = At<u32>(a3, 0x14);
                                                        u32 t21 = (u32)(v50 + 0x1u);
                                                        u64 v51 = At<u64>(frame, 0x10);
                                                        At<u32>(a3, 0x14) = t21;
                                                        Pair2 p7 = Fn_RBTreeInsertFixup(v51, (u8*)v46 + 0x8);
                                                        u64 r7 = p7.x;
                                                        u64 y7 = p7.y;
                                                        m44 = r7;
                                                        m45 = y7;
                                                        break;
                                                    }
                                                }
                                            }
                                            m50 = m44;
                                            m51 = m45;
                                        }
                                        m56 = m50;
                                        m57 = m51;
                                    }
                                    m62 = m56;
                                    m63 = m57;
                                }
                                tail7:;
                                m68 = m62;
                                m69 = m63;
                            }
                            m74 = m68;
                            m75 = m69;
                        }
                        m80 = m74;
                        m81 = m75;
                    }
                    m86 = m80;
                    m87 = m81;
                }
                m92 = m86;
                m93 = m87;
            }
            u64 v52 = At<u64>(frame, 0x20);
            u64 v53 = At<u64>(frame, 0x28);
            u64 v54 = (u64)(s32)At<u32>((void*)v52, 0x0);
            u64 t22 = (u64)&((f32*)(v53))[v54];
            if ((u8*)t22 != (u8*)((u8*)l11 + 0x4)) {
                u64 nl8 = m92;
                u64 nl9 = m93;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m98 = m92;
                break;
            }
        }
        m106 = m98;
    }
    return m106;
}
