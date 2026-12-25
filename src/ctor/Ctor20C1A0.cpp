// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

u64 Fn_710020A910(u64, u64, u64) __asm__("Fn_710020A910");
void Fn_710026DFF8(u64, void*) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(u64, u64) __asm__("Fn_710026E1E0");
Result Fn_Init20C730(u64, u64) __asm__("_Z10Init20C730P9Obj20C730Ph");

struct Obj20C1A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_710020C1A0(Obj20C1A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) __asm__("Fn_710020C1A0");

// 0x710020C1A0
void Fn_710020C1A0(Obj20C1A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0x110];
    At<u32>(a5, 0x0) = 0x0;
    At<u32>(a5, 0x8) = 0x0;
    At<u32>(a5, 0x90) = 0x0;
    u64 v0 = self->mUnk10;
    At<void*>(loc0, 0x0) = (u8*)a1 + 0x4B0080;
    At<u64>(loc0, 0x8) = a4;
    At<u64>(loc0, 0x18) = a3;
    At<void*>(loc0, 0x20) = (u8*)a1 + 0x90060;
    At<void*>(loc0, 0x40) = self;
    At<void*>(loc0, 0x48) = (u8*)a1 + 0x38;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc0, 0x28) = a1;
    At<void*>(loc0, 0x30) = a5;
    u64 m51;
    if ((u32)v1 == 0) {
        m51 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 m48;
        u64 l2 = 0x0;
        u64 l3 = v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l3, 0x0);
            u64 m45;
            if (v3 != (u32)a2) {
                m45 = l2;
            } else {
                u32 v4 = At<u32>((void*)l3, 0x14);
                u32 m23;
                u64 m24;
                u64 m22;
                u64 m39;
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 v25 = At<u64>(loc0, 0x20);
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    m23 = v4;
                    m24 = v26;
                    m22 = v26;
                    goto tail0;
                }
                {
                    u64 v5 = At<u64>((void*)l3, 0x4);
                    u64 m19;
                    u64 m18;
                    if (!(v5 == 0)) {
                        goto tail1;
                    }
                    {
                        u64 v6 = At<u64>((void*)l3, 0xC);
                        u64 m1;
                        u64 m0;
                        if (v6 != 0) {
                            goto tail1;
                        } else {
                            goto tail2;
                        }
                        tail2:;
                        {
                            u64 v7 = At<u64>(loc0, 0x20);
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            m1 = v8;
                            m0 = v8;
                        }
                        m19 = m1;
                        m18 = m0;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 v9 = At<u64>(loc0, 0x0);
                        u64 t1 = (u64)(s32)(u32)v5;
                        u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x0);
                        u64 t2 = (u64)((u64)((u64)v10 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v10 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v10 - 0x1));
                        u64 v11 = At<u64>(loc0, 0x28);
                        u64 t4 = (u64)&((u64*)(v11))[t3];
                        u64 t5 = (u64)(t4 + 0x4B0088ull);
                        u64 v12 = At<u64>((void*)t5, 0x0);
                        u64 v13 = At<u64>((void*)t5, 0x8);
                        u64 m15;
                        u64 m14;
                        if ((u8*)v13 == (u8*)v12) {
                            goto tail5;
                        }
                        {
                            u64 m9;
                            u64 l5 = v12;
                            for (;;) {
                                u64 v14 = At<u64>((void*)l5, 0x10);
                                if ((u8*)v5 == (u8*)v14) {
                                    u64 v15 = At<u64>((void*)l3, 0xC);
                                    u64 v16 = At<u64>((void*)l5, 0x18);
                                    if ((u8*)v15 == (u8*)v16) {
                                        u64 v17 = At<u64>(loc0, 0x20);
                                        u64 v18 = At<u64>((void*)v17, 0x0);
                                        if ((u8*)l5 == (u8*)v18) {
                                            m9 = l5;
                                            break;
                                        } else {
                                            u64 m5;
                                            u64 l6 = l5;
                                            for (;;) {
                                                u64 v19 = At<u64>((void*)l6, 0x10);
                                                if ((u8*)v19 != (u8*)v5) {
                                                    m5 = l6;
                                                    break;
                                                } else {
                                                    u64 v20 = At<u64>((void*)l6, 0x18);
                                                    if ((u8*)v20 != (u8*)v15) {
                                                        m5 = l6;
                                                        break;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)l6, 0x8);
                                                        if ((u8*)v21 != (u8*)v18) {
                                                            l6 = v21;
                                                            continue;
                                                        } else {
                                                            m5 = v18;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m9 = m5;
                                            break;
                                        }
                                    } else {
                                        goto tail6;
                                    }
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    u64 v22 = At<u64>((void*)l5, 0x8);
                                    if ((u8*)v22 != (u8*)v13) {
                                        l5 = v22;
                                        continue;
                                    } else {
                                        goto tail5;
                                    }
                                }
                            }
                            m15 = l5;
                            m14 = m9;
                            goto tail8;
                        }
                        tail5:;
                        {
                            u64 v23 = At<u64>(loc0, 0x20);
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            m15 = v24;
                            m14 = v24;
                        }
                        tail8:;
                        m19 = m15;
                        m18 = m14;
                    }
                    tail4:;
                    if (!((u8*)m19 == (u8*)m18)) {
                        m23 = 0xFFFFFFFF;
                        m24 = m19;
                        m22 = m18;
                        goto tail0;
                    }
                    m39 = l2;
                    goto tail9;
                }
                tail0:;
                {
                    u32 m33;
                    u64 l9 = l2;
                    u64 l10 = (u64)m23;
                    u64 l11 = m24;
                    for (;;) {
                        u64 m27;
                        u64 m30;
                        u64 m28;
                        u64 m29;
                        if ((u8*)l11 != (u8*)m22) {
                            u32 v27 = At<u32>((void*)l11, 0x20);
                            u64 v28 = At<u64>((void*)l11, 0x8);
                            m27 = (u64)v27;
                            m30 = l10;
                            m28 = l10;
                            m29 = v28;
                        } else {
                            m27 = l10;
                            m30 = 0xFFFFFFFF;
                            m28 = 0xFFFFFFFF;
                            m29 = m22;
                        }
                        u64 v29 = At<u64>(loc0, 0x40);
                        u64 v30 = At<u64>(loc0, 0x48);
                        u64 v31 = At<u64>((void*)v29, 0x20);
                        u64 r0 = Fn_710020A910(v30, v31, m27);
                        u32 t6 = (u32)((u32)r0 & 0x1u);
                        u32 t7 = (u32)((u32)l9 + t6);
                        if (m30 != 0xFFFFFFFFull) {
                            u64 nl9 = (u64)t7;
                            u64 nl10 = m28;
                            u64 nl11 = m29;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            if ((u8*)m29 != (u8*)m22) {
                                u64 nl9 = (u64)t7;
                                u64 nl10 = m30;
                                u64 nl11 = m29;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m33 = t7;
                                break;
                            }
                        }
                    }
                    m39 = (u64)m33;
                }
                tail9:;
                m45 = m39;
            }
            if ((u8*)((u64)l3 + 0x30) != (u8*)t0) {
                u64 nl2 = m45;
                u64 nl3 = (u64)((u64)l3 + 0x30);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m48 = m45;
                break;
            }
        }
        m51 = m48;
    }
    u64 v32 = At<u64>(loc0, 0x30);
    Fn_710026E1E0(v32, (u64)(u32)m51);
    u64 v33 = At<u64>(loc0, 0x40);
    u64 v34 = At<u64>((void*)v33, 0x10);
    u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x50);
    if (!((u32)v35 == 0)) {
        u64 v36 = At<u64>((void*)v34, 0x58);
        u64 v37 = At<u64>(loc0, 0x28);
        u64 t8 = (u64)(v36 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x30u);
        At<void*>(loc0, 0x38) = (u8*)v37 + 0x570160;
        At<u64>(loc0, 0x10) = t8;
        u64 l12 = a2;
        u64 l13 = 0xFFFFFFFF;
        u64 l14 = t8;
        u64 l15 = v36;
        for (;;) {
            u32 v38 = At<u32>((void*)l15, 0x0);
            u64 m137;
            u64 m135;
            u64 m136;
            if (v38 == (u32)l12) {
                u32 v39 = At<u32>((void*)l15, 0x14);
                u64 m75;
                u64 m77;
                u64 m76;
                u64 m132;
                u64 m129;
                u64 m130;
                if (!((u32)(v39 + 0x1u) == 0)) {
                    u64 v60 = At<u64>(loc0, 0x20);
                    u64 v61 = At<u64>((void*)v60, 0x0);
                    m75 = v61;
                    m77 = (u64)v39;
                    m76 = v61;
                    goto tail10;
                }
                {
                    u64 v40 = At<u64>((void*)l15, 0x4);
                    u64 m71;
                    u64 m72;
                    if (!(v40 == 0)) {
                        goto tail11;
                    }
                    {
                        u64 v41 = At<u64>((void*)l15, 0xC);
                        u64 m53;
                        u64 m54;
                        if (v41 != 0) {
                            goto tail11;
                        } else {
                            goto tail12;
                        }
                        tail12:;
                        {
                            u64 v42 = At<u64>(loc0, 0x20);
                            u64 v43 = At<u64>((void*)v42, 0x0);
                            m53 = v43;
                            m54 = v43;
                        }
                        m71 = m53;
                        m72 = m54;
                        goto tail14;
                    }
                    tail11:;
                    {
                        u64 v44 = At<u64>(loc0, 0x0);
                        u64 t9 = (u64)(s32)(u32)v40;
                        u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x0);
                        u64 t10 = (u64)((u64)((u64)v45 - 0x1) == 0 ? 0 : t9 / (u64)((u64)v45 - 0x1));
                        u64 t11 = (u64)(t9 - t10 * (u64)((u64)v45 - 0x1));
                        u64 v46 = At<u64>(loc0, 0x28);
                        u64 t12 = (u64)&((u64*)(v46))[t11];
                        u64 t13 = (u64)(t12 + 0x4B0088ull);
                        u64 v47 = At<u64>((void*)t13, 0x0);
                        u64 v48 = At<u64>((void*)t13, 0x8);
                        u64 m67;
                        u64 m68;
                        if (!((u8*)v48 != (u8*)v47)) {
                            goto tail15;
                        }
                        {
                            u64 m62;
                            u64 l17 = v47;
                            for (;;) {
                                u64 v49 = At<u64>((void*)l17, 0x10);
                                if ((u8*)v40 == (u8*)v49) {
                                    u64 v50 = At<u64>((void*)l15, 0xC);
                                    u64 v51 = At<u64>((void*)l17, 0x18);
                                    if ((u8*)v50 == (u8*)v51) {
                                        u64 v52 = At<u64>(loc0, 0x20);
                                        u64 v53 = At<u64>((void*)v52, 0x0);
                                        if ((u8*)l17 == (u8*)v53) {
                                            m62 = l17;
                                            break;
                                        } else {
                                            u64 m58;
                                            u64 l18 = l17;
                                            for (;;) {
                                                u64 v54 = At<u64>((void*)l18, 0x10);
                                                if ((u8*)v54 != (u8*)v40) {
                                                    m58 = l18;
                                                    break;
                                                } else {
                                                    u64 v55 = At<u64>((void*)l18, 0x18);
                                                    if ((u8*)v55 != (u8*)v50) {
                                                        m58 = l18;
                                                        break;
                                                    } else {
                                                        u64 v56 = At<u64>((void*)l18, 0x8);
                                                        if ((u8*)v56 != (u8*)v53) {
                                                            l18 = v56;
                                                            continue;
                                                        } else {
                                                            m58 = v53;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m62 = m58;
                                            break;
                                        }
                                    } else {
                                        goto tail16;
                                    }
                                } else {
                                    goto tail16;
                                }
                                tail16:;
                                {
                                    u64 v57 = At<u64>((void*)l17, 0x8);
                                    if ((u8*)v57 != (u8*)v48) {
                                        l17 = v57;
                                        continue;
                                    } else {
                                        goto tail15;
                                    }
                                }
                            }
                            m67 = l17;
                            m68 = m62;
                            goto tail18;
                        }
                        tail15:;
                        {
                            u64 v58 = At<u64>(loc0, 0x20);
                            u64 v59 = At<u64>((void*)v58, 0x0);
                            m67 = v59;
                            m68 = v59;
                        }
                        tail18:;
                        m71 = m67;
                        m72 = m68;
                    }
                    tail14:;
                    if (!((u8*)m71 == (u8*)m72)) {
                        m75 = m71;
                        m77 = l13;
                        m76 = m72;
                        goto tail10;
                    }
                    m132 = l14;
                    m129 = l12;
                    m130 = l13;
                    goto tail19;
                }
                tail10:;
                {
                    u64 m126;
                    u64 m124;
                    u64 l19 = l12;
                    u64 l20 = l13;
                    u64 l21 = m75;
                    u64 l22 = l14;
                    u64 l23 = m77;
                    for (;;) {
                        u64 m82;
                        u64 m81;
                        u64 m80;
                        if ((u8*)l21 != (u8*)m76) {
                            u32 v62 = At<u32>((void*)l21, 0x20);
                            u64 v63 = At<u64>((void*)l21, 0x8);
                            m82 = (u64)v62;
                            m81 = l23;
                            m80 = v63;
                        } else {
                            m82 = l23;
                            m81 = l20;
                            m80 = m76;
                        }
                        u64 v64 = At<u64>(loc0, 0x40);
                        u64 v65 = At<u64>(loc0, 0x48);
                        u64 v66 = At<u64>((void*)v64, 0x20);
                        u64 r2 = Fn_710020A910(v65, v66, m82);
                        u64 m121;
                        u64 m122;
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m121 = l20;
                            m122 = l22;
                        } else {
                            u64 m83;
                            if ((u8*)m82 == (u8*)l20) {
                                goto tail20;
                            }
                            {
                                u64 v67 = At<u64>(loc0, 0x38);
                                u64 t14 = (u64)(m82 & 0x1FFFFull);
                                u64 t15 = (u64)(t14 << 4);
                                u64 t16 = (u64)((u8*)v67) + t15;
                                u64 v68 = At<u64>((void*)t16, 0x0);
                                if (v68 == 0) {
                                    goto tail20;
                                }
                                u32 v69 = At<u32>((void*)v68, 0x18);
                                if ((u64)v69 != m82) {
                                    goto tail20;
                                }
                                u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                                u32 t17 = (u32)(v70 & 0x6u);
                                if (t17 != 0x2u) {
                                    goto tail20;
                                }
                                u64 v71 = At<u64>((void*)v68, 0x20);
                                m83 = v71;
                                goto tail22;
                            }
                            tail20:;
                            {
                                m83 = 0x0;
                            }
                            tail22:;
                            u64 v72 = At<u64>(loc0, 0x28);
                            new ((loc50 + 0x0)) Result(Fn_Init20C730(m82, v72));
                            u64 v73 = At<u64>(loc0, 0x30);
                            u32 v74 = (u32)At<u8>((void*)v73, 0x4);
                            u32 m84;
                            if (v74 != 0) {
                                u32 v75 = At<u32>((void*)v73, 0x94);
                                m84 = v75;
                            } else {
                                m84 = 0x20;
                            }
                            u32 v76 = At<u32>((void*)v73, 0x0);
                            u32 t18 = (u32)(v76 + 0x1u);
                            u32 v77 = At<u32>(loc50, 0x0);
                            u32 m85;
                            if (t18 > m84) {
                                u32 t19 = (u32)((s32)v76 >> 2);
                                u64 v78 = At<u64>(loc0, 0x30);
                                u32 t20 = (u32)((v77 > (u32)((s32)v76 >> 2)) ? v77 : t19);
                                u64 t21 = (u64)(s32)t20;
                                u64 t22 = (u64)(t21 + (u64)(s32)m84);
                                Fn_710026E1E0(v78, t22);
                                u32 v79 = At<u32>(loc50, 0x0);
                                m85 = v79;
                            } else {
                                m85 = v77;
                            }
                            if (!(m85 == 0)) {
                                if (!(m83 == 0)) {
                                    u64 v80 = At<u64>(loc50, 0xA0);
                                    u64 t23 = (u64)(s32)m85;
                                    u64 t24 = (u64)(t23 << 2);
                                    u8* l25 = (u8*)(v80);
                                    u8* e24 = (u8*)((u64)(l25 + (t24)));
                                    for (;;) {
                                        u32 v81 = At<u32>(l25, 0x0);
                                        if (!((u32)(v81 + 0x1u) == 0)) {
                                            u64 v82 = At<u64>(loc0, 0x38);
                                            u64 t25 = (u64)((u64)v81 & 0x1FFFFull);
                                            u64 t26 = (u64)(t25 << 4);
                                            u64 t27 = (u64)((u8*)v82) + t26;
                                            u64 v83 = At<u64>((void*)t27, 0x0);
                                            if (!(v83 == 0)) {
                                                u32 v84 = At<u32>((void*)v83, 0x18);
                                                if (!(v84 != v81)) {
                                                    u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                                                    u32 t28 = (u32)(v85 & 0x6u);
                                                    if (!(t28 != 0x2u)) {
                                                        u64 v86 = At<u64>((void*)v83, 0x20);
                                                        if (!(v86 == 0)) {
                                                            u64 v87 = At<u64>(loc0, 0x18);
                                                            u64 v88 = At<u64>(loc0, 0x48);
                                                            u32 v89 = At<u32>((void*)v86, 0x18);
                                                            u64 v90 = At<u64>((void*)v87, 0x0);
                                                            u64 v91 = At<u64>((void*)v90, 0x10);
                                                            u64 r5 = ((u64 (*)(u64, u64, u32))v91)(v87, v88, (u64)v89);
                                                            if (!((((u32)r5 >> 0) & 1) == 0)) {
                                                                if ((u8*)v86 == (u8*)m83) {
                                                                    goto tail23;
                                                                }
                                                                {
                                                                    u64 v92 = At<u64>(loc0, 0x8);
                                                                    u32 v93 = At<u32>((void*)m83, 0x18);
                                                                    u64 v94 = At<u64>(loc0, 0x48);
                                                                    u64 v95 = At<u64>((void*)v92, 0x0);
                                                                    u64 v96 = At<u64>((void*)v95, 0x10);
                                                                    u64 r6 = ((u64 (*)(u64, u64, u32))v96)(v92, v94, (u64)v93);
                                                                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                                                                        goto tail23;
                                                                    }
                                                                    goto tail24;
                                                                }
                                                                tail23:;
                                                                {
                                                                    u64 v97 = At<u64>(loc0, 0x30);
                                                                    u32 v98 = (u32)At<u8>((void*)v97, 0x4);
                                                                    u32 m92;
                                                                    if (v98 != 0) {
                                                                        u32 v99 = At<u32>((void*)v97, 0x94);
                                                                        m92 = v99;
                                                                    } else {
                                                                        m92 = 0x20;
                                                                    }
                                                                    u32 v100 = At<u32>((void*)v97, 0x0);
                                                                    u32 t29 = (u32)(v100 + 0x1u);
                                                                    if (t29 > m92) {
                                                                        u32 t30 = (u32)((s32)v100 >> 2);
                                                                        u32 t31 = (u32)((t30 > 0x1u) ? t30 : 0x0u + 1);
                                                                        u64 t32 = (u64)(s32)t31;
                                                                        u64 t33 = (u64)(t32 + (u64)(s32)m92);
                                                                        Fn_710026E1E0(v97, t33);
                                                                    }
                                                                    Fn_710026DFF8(v97, (u8*)v86 + 0x18);
                                                                }
                                                                tail24:;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u8* nl25 = l25 + 0x4;
                                        if ((u8*)nl25 != (u8*)e24) {
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            u64 v101 = At<u64>(loc50, 0x98);
                            if (v101 != 0) {
                                HeapFree((void*)v101);
                            }
                            u64 v108 = At<u64>(loc0, 0x10);
                            m121 = 0xFFFFFFFF;
                            m122 = v108;
                        }
                        if ((u8*)m81 != (u8*)m121) {
                            u64 nl20 = m121;
                            u64 nl21 = m80;
                            u64 nl22 = m122;
                            u64 nl23 = m81;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            if ((u8*)m80 == (u8*)m76) {
                                m126 = m122;
                                m124 = m121;
                                break;
                            } else {
                                u64 nl20 = m121;
                                u64 nl21 = m80;
                                u64 nl22 = m122;
                                u64 nl23 = m81;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            }
                        }
                    }
                    m132 = m126;
                    m129 = l19;
                    m130 = m124;
                }
                tail19:;
                m137 = m132;
                m135 = m129;
                m136 = m130;
            } else {
                m137 = l14;
                m135 = l12;
                m136 = l13;
            }
            if ((u8*)((u64)l15 + 0x30) != (u8*)m137) {
                u64 nl12 = m135;
                u64 nl13 = m136;
                u64 nl14 = m137;
                u64 nl15 = (u64)((u64)l15 + 0x30);
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                break;
            }
        }
    }
}
