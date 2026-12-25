// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D0E94[] __asm__("g_71013D0E94");  // "NMDOLEDOASDOLPDODBDONEDOFDDOBKAOLBKOTHSOKTAOITAOTPDONOHIEIDI"
extern u8 G_71017CCCD0[] __asm__("g_71017CCCD0");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_710024836C(void*, void*) __asm__("Fn_710024836C");
u64 Fn_7100306364(void*) __asm__("Fn_7100306364");
Floats4f _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm(void*, u64) __asm__("_ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm");

struct Obj304CD4 {
    u8 mData[1];
};

void Init304CD4(Obj304CD4* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5, u32 a6);

// 0x7100304CD4
void Init304CD4(Obj304CD4* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5, u32 a6) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x330];
    At<void*>(loc8, 0x10) = self;
    u64 t0 = (u64)&((u64*)(G_71017CCCD0))[(u64)(u32)(u32)a5];
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u64>(loc8, 0x0) = a3;
    At<u64>(loc8, 0x8) = a1;
    void* m13;
    void* m12;
    if ((u32)a5 != 0x1u) {
        m13 = a4;
        m12 = a2;
    } else {
        u32 v1 = (u32)At<u8>(a4, 0x88);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t1 = (u32)((v1 >> 2) & 0x1);
        At<u8>(loc20, 0x4) = (u8)t1;
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x28);
        ((void (*)(void*, u32, void*))v3)(a2, 0x4F495244, (loc20 + 0x0));
        u32 v4 = At<u32>(a4, 0x88);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t2 = (u32)((v4 >> 7) & 0x1);
        At<u8>(loc20, 0x4) = (u8)t2;
        u64 v5 = At<u64>(a2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x28);
        ((void (*)(void*, u32, void*))v6)(a2, 0x4F544144, (loc20 + 0x0));
        u32 v7 = (u32)At<u8>(a4, 0x88);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t3 = (u32)((v7 >> 6) & 0x1);
        At<u8>(loc20, 0x4) = (u8)t3;
        u64 v8 = At<u64>(a2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x28);
        ((void (*)(void*, u32, void*))v9)(a2, 0x4F544454, (loc20 + 0x0));
        u32 v10 = At<u32>(a4, 0x88);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t4 = (u32)(((u32)(v10 & 0x3u) != 0) ? 1 : 0);
        At<u8>(loc20, 0x4) = (u8)t4;
        u64 v11 = At<u64>(a2, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x28);
        ((void (*)(void*, u32, void*))v12)(a2, 0x4F444B41, (loc20 + 0x0));
        u32 v13 = (u32)At<u8>(a4, 0x88);
        u32 t5 = (u32)(0x4F444149u | 0x802u);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t6 = (u32)(v13 & 0x1u);
        At<u8>(loc20, 0x4) = (u8)t6;
        u64 v14 = At<u64>(a2, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x28);
        ((void (*)(void*, u64, void*))v15)(a2, (u64)t5, (loc20 + 0x0));
        u32 v16 = (u32)At<u8>(a4, 0x88);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t7 = (u32)((v16 >> 3) & 0x1);
        At<u8>(loc20, 0x4) = (u8)t7;
        u64 v17 = At<u64>(a2, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x28);
        ((void (*)(void*, u32, void*))v18)(a2, 0x4F444946, (loc20 + 0x0));
        u32 v19 = At<u32>(a4, 0x84);
        if (!(v19 > 0x6u)) {
            At<u32>(loc20, 0x0) = 0x0;
            u64 t8 = (u64)&((f32*)(G_71013D0E94))[(u64)v19];
            u32 v20 = At<u32>((void*)t8, 0x0);
            At<u8>(loc20, 0x4) = 0x1;
            u64 v21 = At<u64>(a2, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x28);
            ((void (*)(void*, u32, void*))v22)(a2, (u64)v20, (loc20 + 0x0));
            At<u32>(loc20, 0x0) = 0x0;
            u32 t9 = (u32)((v19 < 0x2u) ? 1 : 0);
            At<u8>(loc20, 0x4) = (u8)t9;
            u64 v23 = At<u64>(a2, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x28);
            ((void (*)(void*, u32, void*))v24)(a2, 0x4F444149, (loc20 + 0x0));
        }
        u32 v25 = (u32)At<u8>(a4, 0x80);
        At<u32>(loc20, 0x0) = 0x0;
        u32 t10 = (u32)(v25 & 0x1u);
        At<u8>(loc20, 0x4) = (u8)t10;
        u64 v26 = At<u64>(a2, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x28);
        ((void (*)(void*, u32, void*))v27)(a2, 0x4F445048, (loc20 + 0x0));
        u32 t11 = (u32)((v25 >> 1) & 0x1);
        At<u32>(loc20, 0x0) = 0x0;
        At<u8>(loc20, 0x4) = (u8)t11;
        u64 v28 = At<u64>(a2, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x28);
        ((void (*)(void*, u32, void*))v29)(a2, 0x4F444649, (loc20 + 0x0));
        u32 t12 = (u32)((v25 >> 2) & 0x1);
        At<u32>(loc20, 0x0) = 0x0;
        At<u8>(loc20, 0x4) = (u8)t12;
        u64 v30 = At<u64>(a2, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x28);
        ((void (*)(void*, u32, void*))v31)(a2, 0x4F444943, (loc20 + 0x0));
        u32 t13 = (u32)((v25 >> 3) & 0x1);
        At<u32>(loc20, 0x0) = 0x0;
        At<u8>(loc20, 0x4) = (u8)t13;
        u64 v32 = At<u64>(a2, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x28);
        ((void (*)(void*, u32, void*))v33)(a2, 0x4F444C49, (loc20 + 0x0));
        u32 t14 = (u32)((v25 >> 4) & 0x1);
        At<u32>(loc20, 0x0) = 0x0;
        At<u8>(loc20, 0x4) = (u8)t14;
        u64 v34 = At<u64>(a2, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x28);
        ((void (*)(void*, u32, void*))v35)(a2, 0x4F444C41, (loc20 + 0x0));
        m13 = a4;
        m12 = a2;
    }
    u32 v36 = At<u32>((void*)m13, 0x8C);
    u32 v37 = G_71013CB294;
    At<u32>(loc20, 0x2AC) = 0x4;
    At<u8>(loc20, 0x2B0) = 0x0;
    u64 m24;
    if (v36 == v37) {
        u64 v38 = At<u64>((void*)m12, 0x0);  // warm 300
        u32 v39 = At<u32>((void*)v0, 0xC);  // warm 300
        u64 v40 = At<u64>((void*)v38, 0x30);  // warm 300
        u64 r13 = ((u64 (*)(void*, u32, void*))v40)(m12, (u64)v39, (loc20 + 0x2AC));  // warm 300
        u64 m18;  // warm 300
        if ((((u32)r13 >> 0) & 1) == 0) {  // warm 300
            m18 = 0x0;
        } else {  // warm 300
            u64 r14 = Fn_7100306364((loc20 + 0x2AC));
            m18 = r14;
        }
        m24 = m18;  // warm 300
    } else {
        m24 = 0x1;
    }
    u32 t15 = (u32)((u32)m24 & 0x1u);
    u32 v41 = At<u32>((void*)v0, 0xC);
    At<u8>(loc20, 0x4) = (u8)t15;
    u64 v42 = At<u64>((void*)m12, 0x0);
    At<u32>(loc20, 0x0) = 0x0;
    u64 v43 = At<u64>((void*)v42, 0x28);
    ((void (*)(void*, u32, void*))v43)(m12, (u64)v41, (loc20 + 0x0));
    if (!((u32)a6 == 0x494E564Cu)) {
        At<u32>(loc20, 0x0) = 0x0;
        At<u8>(loc20, 0x4) = 0x1;
        u64 v44 = At<u64>((void*)m12, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x28);
        ((void (*)(void*, u32, void*))v45)(m12, (u64)(u32)a6, (loc20 + 0x0));
        u32 v46 = At<u32>((void*)v0, 0x10);
        At<u32>(loc20, 0x0) = 0x3;
        At<u32>(loc20, 0x4) = (u32)a6;
        u64 v47 = At<u64>((void*)m12, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x28);
        ((void (*)(void*, u32, void*))v48)(m12, (u64)v46, (loc20 + 0x0));
    }
    u32 v49 = At<u32>((void*)v0, 0x14);
    At<u32>(loc20, 0x0) = 0x3;
    At<u32>(loc20, 0x4) = 0x494E564C;
    u64 v50 = At<u64>((void*)m12, 0x0);
    u64 v51 = At<u64>((void*)v50, 0x28);
    ((void (*)(void*, u32, void*))v51)(m12, (u64)v49, (loc20 + 0x0));
    u64 v52 = (u64)(s32)At<u32>((void*)m13, 0xA0);
    At<u8>(loc20, 0x4) = 0x0;
    At<u64>(loc20, 0x290) = 0x0;
    At<u64>(loc20, 0x298) = 0x0;
    At<void*>(loc20, 0x2A0) = (loc20 + 0xC);
    At<u32>(loc20, 0x0) = 0x0;
    At<u32>(loc20, 0x8) = 0x0;
    Floats4f r19 = _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm((loc20 + 0x0), v52);
    u32 v53 = At<u32>((void*)m13, 0xA0);
    if (!((s32)v53 < (s32)0x1u)) {
        f32 l0 = r19.f0;
        f32 l1 = r19.f1;
        f32 l2 = r19.f2;
        f32 l3 = r19.f3;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = (u64)v53;
        for (;;) {
            u64 v54 = At<u64>((void*)m13, 0x188);
            u64 t16 = (u64)((u8*)v54) + l5;
            u32 v55 = (u32)At<u8>((void*)t16, 0x0);
            u64 m37;
            u64 m36;
            if (v55 != 0) {
                u64 v56 = At<u64>((void*)m13, 0x140);
                u64 t17 = (u64)&((f32*)(v56))[l5];
                u32 v57 = At<u32>((void*)t17, 0x0);
                At<u32>(loc20, 0x2B4) = v57;
                u64 v58 = At<u64>((void*)m13, 0x198);
                u64 v59 = At<u64>((void*)m13, 0x1A0);
                At<u64>(loc20, 0x2B8) = v58;
                At<u64>(loc20, 0x2C0) = v59;
                Pair2 p20 = Fn_710024836C((loc20 + 0x0), (loc20 + 0x2B4));
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                u32 v60 = At<u32>((void*)m13, 0xA0);
                m37 = (u64)v60;
                m36 = y20;
            } else {
                m37 = l6;
                m36 = l4;
            }
            if ((s64)(u64)(u64)((u8*)l5 + 0x1) < (s64)(u64)(s32)(u32)m37) {
                u64 nl4 = m36;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                u64 nl6 = m37;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v61 = (u64)(s32)At<u32>(loc20, 0x0);
    if (!((u32)v61 == 0)) {
        u64 v62 = At<u64>(loc20, 0x2A0);
        u64 t18 = (u64)(v62 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x14u);
        if ((u32)a5 == 0) {
            u64 l7 = v62;
            for (;;) {
                u64 v63 = At<u64>(loc8, 0x10);
                u64 v64 = At<u64>((void*)v63, 0x130);
                u64 v65 = (u64)(s32)At<u32>((void*)v64, 0xD8);
                u64 v66 = At<u64>((void*)v64, 0xE0);
                u64 m56;
                if ((s32)(u32)v65 < (s32)0x1u) {
                    m56 = v66;
                } else {
                    u64 t19 = (u64)&((f32*)(v65))[v65];
                    u64 t20 = (u64)(t19 << 2);
                    u64 t21 = (u64)(((unsigned __int128)(u64)t20 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u32 v67 = At<u32>((void*)l7, 0x0);
                    u64 t22 = (u64)(t21 >> 4);
                    u64 m50;
                    u64 l8 = v66;
                    u64 l9 = t22;
                    for (;;) {
                        u64 t23 = (u64)(l9 >> 1);
                        u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                        u64 t25 = (u64)(l9 + t24);
                        u64 t26 = (u64)(l8 + t23 * 0x14ull);
                        u32 v68 = At<u32>((void*)t26, 0x0);
                        u64 t27 = (u64)((v68 < v67) ? t25 : t23);
                        u64 t28 = (u64)((v68 < v67) ? (u64)(u64)((u8*)t26 + 0x14) : l8);
                        if ((s64)t27 > (s64)0x0ull) {
                            u64 nl8 = t28;
                            u64 nl9 = t27;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m50 = t28;
                            break;
                        }
                    }
                    m56 = m50;
                }
                u64 t29 = (u64)(v66 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x14u);
                u32 m64;
                if (t29 == m56) {
                    m64 = 0x494E564C;
                } else {
                    u32 v69 = At<u32>((void*)l7, 0x0);
                    u32 v70 = At<u32>((void*)m56, 0x0);
                    u32 m60;
                    if (v69 >= v70) {
                        u64 v71 = At<u64>((void*)v64, 0xF0);
                        u32 m57;
                        if (v71 == 0) {
                            m57 = 0x494E564C;
                        } else {
                            u64 t30 = (u64)(m56 - v66);
                            u64 t31 = (u64)(t30 >> 2);
                            u64 t32 = (u64)(t31 * 0x99999999999999A0ull);
                            u64 t33 = (u64)((u8*)v71) + t32;
                            u32 v72 = At<u32>((void*)t33, 0x0);
                            m57 = v72;
                        }
                        m60 = m57;
                    } else {
                        m60 = 0x494E564C;
                    }
                    m64 = m60;
                }
                u64 v73 = At<u64>((void*)m12, 0x0);
                At<u32>(loc20, 0x2B4) = 0x0;
                At<u8>(loc20, 0x2B8) = 0x1;
                u64 v74 = At<u64>((void*)v73, 0x28);
                ((void (*)(void*, u32, void*))v74)(m12, (u64)m64, (loc20 + 0x2B4));
                if ((u64)(u64)((u8*)l7 + 0x14) != t18) {
                    l7 = (u64)(u64)(u8*)l7 + 0x14;
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 l10 = v62;
            for (;;) {
                u64 v75 = At<u64>(loc8, 0x10);
                u64 v76 = At<u64>((void*)v75, 0x130);
                u64 v77 = (u64)(s32)At<u32>((void*)v76, 0x100);
                u64 v78 = At<u64>((void*)v76, 0x108);
                u64 m81;
                if ((s32)(u32)v77 < (s32)0x1u) {
                    m81 = v78;
                } else {
                    u64 t34 = (u64)&((f32*)(v77))[v77];
                    u64 t35 = (u64)(t34 << 2);
                    u64 t36 = (u64)(((unsigned __int128)(u64)t35 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u32 v79 = At<u32>((void*)l10, 0x0);
                    u64 t37 = (u64)(t36 >> 4);
                    u64 m75;
                    u64 l11 = v78;
                    u64 l12 = t37;
                    for (;;) {
                        u64 t38 = (u64)(l12 >> 1);
                        u64 t39 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                        u64 t40 = (u64)(l12 + t39);
                        u64 t41 = (u64)(l11 + t38 * 0x14ull);
                        u32 v80 = At<u32>((void*)t41, 0x0);
                        u64 t42 = (u64)((v80 < v79) ? t40 : t38);
                        u64 t43 = (u64)((v80 < v79) ? (u64)(u64)((u8*)t41 + 0x14) : l11);
                        if ((s64)t42 > (s64)0x0ull) {
                            u64 nl11 = t43;
                            u64 nl12 = t42;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m75 = t43;
                            break;
                        }
                    }
                    m81 = m75;
                }
                u64 t44 = (u64)(v78 + (u64)(s64)(s32)(u32)v77 * (u64)(s64)(s32)0x14u);
                u32 m89;
                if (t44 == m81) {
                    m89 = 0x494E564C;
                } else {
                    u32 v81 = At<u32>((void*)l10, 0x0);
                    u32 v82 = At<u32>((void*)m81, 0x0);
                    u32 m85;
                    if (v81 >= v82) {
                        u64 v83 = At<u64>((void*)v76, 0x118);
                        u32 m82;
                        if (v83 == 0) {
                            m82 = 0x494E564C;
                        } else {
                            u64 t45 = (u64)(m81 - v78);
                            u64 t46 = (u64)(t45 >> 2);
                            u64 t47 = (u64)(t46 * 0x99999999999999A0ull);
                            u64 t48 = (u64)((u8*)v83) + t47;
                            u32 v84 = At<u32>((void*)t48, 0x0);
                            m82 = v84;
                        }
                        m85 = m82;
                    } else {
                        m85 = 0x494E564C;
                    }
                    m89 = m85;
                }
                u64 v85 = At<u64>((void*)m12, 0x0);
                At<u32>(loc20, 0x2B4) = 0x0;
                At<u8>(loc20, 0x2B8) = 0x1;
                u64 v86 = At<u64>((void*)v85, 0x28);
                ((void (*)(void*, u32, void*))v86)(m12, (u64)m89, (loc20 + 0x2B4));
                if ((u64)(u64)((u8*)l10 + 0x14) != t18) {
                    l10 = (u64)(u64)(u8*)l10 + 0x14;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v87 = At<u32>((void*)m13, 0x88);
    u32 m120;
    if (((v87 >> 4) & 1) != 0) {
        u32 v88 = At<u32>((void*)v0, 0x0);
        At<u8>(loc20, 0x2B8) = 0x1;
        u64 v89 = At<u64>((void*)m12, 0x0);
        At<u32>(loc20, 0x2B4) = 0x0;
        u64 v90 = At<u64>((void*)v89, 0x28);
        ((void (*)(void*, u32, void*))v90)(m12, (u64)v88, (loc20 + 0x2B4));
        u32 v91 = At<u32>((void*)m13, 0x88);
        m120 = v91;
    } else {
        m120 = v87;
    }
    if (((m120 >> 5) & 1) != 0) {
        u32 v92 = At<u32>((void*)v0, 0x4);
        At<u8>(loc20, 0x2B8) = 0x1;
        u64 v93 = At<u64>((void*)m12, 0x0);
        At<u32>(loc20, 0x2B4) = 0x0;
        u64 v94 = At<u64>((void*)v93, 0x28);
        ((void (*)(void*, u32, void*))v94)(m12, (u64)v92, (loc20 + 0x2B4));
    }
    if ((u32)a5 != 0) {
        u64 v95 = At<u64>(loc8, 0x0);
        u64 v96 = At<u64>((void*)v95, 0xF0);
        u64 v97 = (u64)(s32)At<u32>((void*)v95, 0xE8);
        u64 m135;
        if ((u32)v97 == 0) {
            u64 t49 = (u64)&((f32*)(v96))[v97];
            u64 m126;
            if (v96 == t49) {
                m126 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v98 = At<u64>((void*)v95, 0xB0);
                u64 t50 = (u64)(v96 - v96);
                u64 t51 = (u64)(v98 + t50);
                m126 = t51;
            }
            m135 = m126;
        } else {
            u64 t52 = (u64)(v97 << 2);
            u64 m129;
            u64 l13 = v96;
            u64 l14 = t52;
            for (;;) {
                u32 v99 = At<u32>((void*)l13, 0x0);
                if (v99 == 0x86692789u) {
                    u64 t53 = (u64)&((f32*)(v96))[v97];
                    if (l13 == t53) {
                        m129 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v100 = At<u64>((void*)v95, 0xB0);
                        u64 t54 = (u64)(l13 - v96);
                        u64 t55 = (u64)(v100 + t54);
                        m129 = t55;
                        break;
                    }
                } else {
                    u64 t56 = (u64)(l14 - 0x4ull);
                    if (l14 != 0x4ull) {
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                        u64 nl14 = t56;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m129 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m135 = m129;
        }
        u32 v101 = At<u32>((void*)m135, 0x0);
        if (!((u32)(v101 + 0x1u) == 0)) {
            u64 v102 = At<u64>(loc8, 0x8);
            u64 t57 = (u64)((u64)v101 & 0x1FFFFull);
            u64 t58 = (u64)&((Stride<16>*)(v102))[t57];
            u64 t59 = (u64)((u8*)t58) + 0x570160ull;
            u64 v103 = At<u64>((void*)t59, 0x0);
            if (!(v103 == 0)) {
                u32 v104 = At<u32>((void*)v103, 0x18);
                if (!(v104 != v101)) {
                    u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                    u32 t60 = (u32)(v105 & 0x6u);
                    if (!(t60 != 0x2u)) {
                        u64 v106 = At<u64>((void*)v103, 0x0);
                        u64 v107 = At<u64>((void*)v106, 0x10);
                        u64 r25 = ((u64 (*)(u64))v107)(v103);
                        if ((u32)r25 == 0x86692789u) {
                            u64 v108 = At<u64>((void*)v103, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x10);
                            u64 r26 = ((u64 (*)(u64))v109)(v103);
                            if (!((u32)r26 != 0x86692789u)) {
                                u64 v110 = At<u64>((void*)v103, 0x30);
                                u32 v111 = At<u32>((void*)v0, 0x8);
                                u32 v112 = At<u32>((void*)m13, 0x8C);
                                u64 v113 = At<u64>((void*)v110, 0xCD0);
                                u64 v114 = (u64)(s32)At<u32>((void*)v110, 0xC30);
                                u64 t61 = (u64)&((f32*)(v113))[v114];
                                u64 m145;
                                if ((s32)(u32)v114 < (s32)0x1u) {
                                    m145 = v113;
                                } else {
                                    u64 t62 = (u64)(v114 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m139;
                                    u64 l15 = v113;
                                    u64 l16 = t62;
                                    for (;;) {
                                        u64 t63 = (u64)(l16 >> 1);
                                        u64 t64 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                        u64 t65 = (u64)(l16 + t64);
                                        u64 t66 = (u64)&((f32*)(l15))[t63];
                                        u32 v115 = At<u32>((void*)t66, 0x0);
                                        u64 t67 = (u64)((v115 < v112) ? t65 : t63);
                                        u64 t68 = (u64)((v115 < v112) ? (u64)(u64)((u8*)t66 + 0x4) : l15);
                                        if ((s64)t67 > (s64)0x0ull) {
                                            u64 nl15 = t68;
                                            u64 nl16 = t67;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m139 = t68;
                                            break;
                                        }
                                    }
                                    m145 = m139;
                                }
                                u32 m150;
                                if (t61 == m145) {
                                    m150 = 0x0;
                                } else {
                                    u32 v116 = At<u32>((void*)m145, 0x0);
                                    u32 m147;
                                    if (v116 <= v112) {
                                        u64 v117 = At<u64>((void*)v110, 0xD18);
                                        u32 m146;
                                        if (v117 == 0) {
                                            m146 = 0x0;
                                        } else {
                                            u64 t69 = (u64)(m145 - v113);
                                            u64 t70 = (u64)((s64)t69 >> 2);
                                            u64 t71 = (u64)((u8*)v117) + t70;
                                            u32 v118 = (u32)At<u8>((void*)t71, 0x0);
                                            u32 t72 = (u32)((v118 != 0x0u) ? 1 : 0);
                                            m146 = t72;
                                        }
                                        m147 = m146;
                                    } else {
                                        m147 = 0x0;
                                    }
                                    m150 = m147;
                                }
                                At<u8>(loc20, 0x2B8) = (u8)m150;
                                u64 v119 = At<u64>((void*)m12, 0x0);
                                At<u32>(loc20, 0x2B4) = 0x0;
                                u64 v120 = At<u64>((void*)v119, 0x28);
                                ((void (*)(void*, u32, void*))v120)(m12, (u64)v111, (loc20 + 0x2B4));
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v121 = At<u64>(loc8, 0x10);
        u32 v122 = At<u32>((void*)v121, 0x1F54);
        if (!((u32)(v122 + 0x1u) == 0)) {
            u64 v123 = At<u64>(loc8, 0x8);
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)v123, v122, 0x86692789u);
            if (ent0) {
                u64 v124 = (u64)ent0;
                u64 v129 = At<u64>((void*)v124, 0x30);
                u32 v130 = At<u32>((void*)v0, 0x8);
                u32 v131 = At<u32>((void*)m13, 0x8C);
                u64 v132 = At<u64>((void*)v129, 0xCD0);
                u64 v133 = (u64)(s32)At<u32>((void*)v129, 0xC30);
                u64 t77 = (u64)&((f32*)(v132))[v133];
                u64 m190;
                if ((s32)(u32)v133 < (s32)0x1u) {
                    m190 = v132;
                } else {
                    u64 t78 = (u64)(v133 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m184;
                    u64 l17 = v132;
                    u64 l18 = t78;
                    for (;;) {
                        u64 t79 = (u64)(l18 >> 1);
                        u64 t80 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
                        u64 t81 = (u64)(l18 + t80);
                        u64 t82 = (u64)&((f32*)(l17))[t79];
                        u32 v134 = At<u32>((void*)t82, 0x0);
                        u64 t83 = (u64)((v134 < v131) ? t81 : t79);
                        u64 t84 = (u64)((v134 < v131) ? (u64)(u64)((u8*)t82 + 0x4) : l17);
                        if ((s64)t83 > (s64)0x0ull) {
                            u64 nl17 = t84;
                            u64 nl18 = t83;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m184 = t84;
                            break;
                        }
                    }
                    m190 = m184;
                }
                u32 m195;
                if (t77 == m190) {
                    m195 = 0x0;
                } else {
                    u32 v135 = At<u32>((void*)m190, 0x0);
                    u32 m192;
                    if (v135 <= v131) {
                        u64 v136 = At<u64>((void*)v129, 0xD18);
                        u32 m191;
                        if (v136 == 0) {
                            m191 = 0x0;
                        } else {
                            u64 t85 = (u64)(m190 - v132);
                            u64 t86 = (u64)((s64)t85 >> 2);
                            u64 t87 = (u64)((u8*)v136) + t86;
                            u32 v137 = (u32)At<u8>((void*)t87, 0x0);
                            u32 t88 = (u32)((v137 != 0x0u) ? 1 : 0);
                            m191 = t88;
                        }
                        m192 = m191;
                    } else {
                        m192 = 0x0;
                    }
                    m195 = m192;
                }
                At<u8>(loc20, 0x2B8) = (u8)m195;
                u64 v138 = At<u64>((void*)m12, 0x0);
                At<u32>(loc20, 0x2B4) = 0x0;
                u64 v139 = At<u64>((void*)v138, 0x28);
                ((void (*)(void*, u32, void*))v139)(m12, (u64)v130, (loc20 + 0x2B4));
            }
        }
    }
    u64 v140 = At<u64>(loc20, 0x298);
    if (v140 != 0) {
        u64 v141 = At<u64>(G_710182C348, 0x10);
        u64 v142 = At<u64>(G_710182C348, 0);
        u64 t89 = (u64)(v140 - v142);
        u64 t90 = (u64)(t89 >> 17);
        u64 t91 = (u64)(t90 & 0x7FFFFFFFFFF8ull);
        u64 t92 = (u64)((u8*)v141) + t91;
        u64 v143 = At<u64>((void*)t92, 0x0);
        u64 v144 = At<u64>(G_710182C348, 0x20);
        u64 t93 = (u64)((v143 == 0x0ull) ? v144 : v143);
        if (!(t93 == 0)) {
            u64 v145 = At<u64>((void*)t93, 0x0);
            u64 v146 = At<u64>((void*)v145, 0x30);
            ((void (*)(u64, u64))v146)(t93, v140);
        }
    }
}
