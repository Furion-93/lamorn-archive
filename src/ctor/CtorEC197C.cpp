// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101827000[] __asm__("g_7101827000");
extern u32 G_71018272A4 __asm__("g_71018272A4");
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882B70[] __asm__("g_7101882B70");
extern u64 G_7101882B78 __asm__("g_7101882B78");
extern u32 G_7101882B80 __asm__("g_7101882B80");
extern u64 G_7101882B88 __asm__("g_7101882B88");
extern u8 G_7101882BC8[] __asm__("g_7101882BC8");
extern u8 G_7101882BD8[] __asm__("g_7101882BD8");
extern u8 G_7101882BF0[] __asm__("g_7101882BF0");
extern u64 G_7101882BF8 __asm__("g_7101882BF8");
extern u8 G_7101882C00[] __asm__("g_7101882C00");
extern u32 G_7101882C04 __asm__("g_7101882C04");
extern u64 G_7101882C08 __asm__("g_7101882C08");
extern u32 G_7101882C18 __asm__("g_7101882C18");
extern u64 G_7101882C20 __asm__("g_7101882C20");
extern u32 G_7101882C28 __asm__("g_7101882C28");
extern u64 G_7101882C30 __asm__("g_7101882C30");
u64 Fn_71005C79BC(void*, u64, u64, u64) __asm__("Fn_71005C79BC");
u64 Fn_71005C7B5C(void*, u64) __asm__("Fn_71005C7B5C");
void Fn_InsertU32CopiesB(void*, u64, u64, u64) __asm__("_Z16InsertU32CopiesBP16HeapRecordVectorIjEPjlPKj");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEC197C {
    u8 mData[1];
};

void Fn_7100EC197C(ObjEC197C* self) __asm__("Fn_7100EC197C");

// 0x7100EC197C
void Fn_7100EC197C(ObjEC197C* self) {
    u32 v0 = At<u32>(G_7101882BC8, 0);
    At<u32>(G_7101882BF0, 0) = 0x0;
    if (v0 == 0) {
        u64 v1 = G_7101882BF8;
        if (v1 != 0) {
            HeapFree((void*)v1);
        }
        At<u64>(G_7101882BF0, 0) = 0x0;
        G_7101882BF8 = 0x0;
    } else {
        u64 t5 = (u64)(s32)v0;
        u32 v8 = At<u32>(G_7101882BF0, 0x4);
        u32 m28;
        if (v8 < v0) {
            u64 t6 = (u64)(t5 << 2);
            u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u64 v9 = G_7101882BF8;
            u64 v10 = (u64)(s32)At<u32>(G_7101882BF0, 0);
            u64 m14;
            u64 t7 = (u64)(v10 << 2);
            u8* e1 = (u8*)((u64)((u8*)v9 + (t7)));
            if ((u8*)v9 == e1) {
                m14 = v9;
            } else {
                u8* l0 = (u8*)(v9);
                u64 l2 = r1;
                for (;;) {
                    u32 v11 = At<u32>(l0, 0x0);
                    At<u32>((void*)l2, 0x0) = v11;
                    u8* nl0 = l0 + 0x4;
                    if ((u8*)nl0 != (u8*)e1) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l0 = nl0;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = G_7101882BF8;
                m14 = v12;
            }
            if (m14 != 0) {
                HeapFree((void*)m14);
            }
            u64 v19 = (u64)(s32)At<u32>(G_7101882BC8, 0);
            G_7101882BF8 = r1;
            At<u32>(G_7101882BF0, 0x4) = v0;
            u32 m22;
            if ((u32)v19 != 0) {
                u64 v20 = At<u64>(G_7101882BC8, 0x8);
                u64 t14 = (u64)(v20 + (v19 << 2));
                u64 l3 = r1;
                u64 l4 = v20;
                for (;;) {
                    u32 v21 = At<u32>((void*)l4, 0x0);
                    At<u32>((void*)l3, 0x0) = v21;
                    if ((u8*)((u64)l4 + 0x4) != (u8*)t14) {
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v22 = At<u32>(G_7101882BC8, 0);
                m22 = v22;
            } else {
                m22 = 0x0;
            }
            m28 = m22;
        } else {
            u64 v23 = G_7101882BF8;
            u64 v24 = At<u64>(G_7101882BC8, 0x8);
            u64 t15 = (u64)(v24 + (t5 << 2));
            u64 l5 = v23;
            u64 l6 = v24;
            for (;;) {
                u32 v25 = At<u32>((void*)l6, 0x0);
                At<u32>((void*)l5, 0x0) = v25;
                if ((u8*)((u64)l6 + 0x4) != (u8*)t15) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            u32 v26 = At<u32>(G_7101882BC8, 0);
            m28 = v26;
        }
        At<u32>(G_7101882BF0, 0) = m28;
    }
    if (!((u64)(u64)G_7101882BF0 == (u64)(u64)G_7101882BC8)) {
        u32 v27 = At<u32>(G_7101882BD8, 0);
        At<u32>(G_7101882C00, 0) = 0x0;
        if (v27 == 0) {
            u64 v28 = G_7101882C08;
            if (v28 != 0) {
                HeapFree((void*)v28);
            }
            At<u64>(G_7101882C00, 0) = 0x0;
            G_7101882C08 = 0x0;
        } else {
            u64 t21 = (u64)(s32)v27;
            u32 v35 = G_7101882C04;
            u32 m58;
            if (v35 < v27) {
                u64 t22 = (u64)(t21 << 2);
                u64 r4 = Fn__ZnamPKcPv(t22, G_71013B3A56, 0x0);
                u64 v36 = G_7101882C08;
                u64 v37 = (u64)(s32)At<u32>(G_7101882C00, 0);
                if ((u32)v37 != 0) {
                    u64 t23 = (u64)(v37 << 2);
                    u64 l7 = v36;
                    u64 l8 = t23;
                    u64 l9 = r4;
                    for (;;) {
                        f32 v38 = At<f32>((void*)l7, 0x0);
                        u64 t24 = (u64)(l8 - 0x4ull);
                        At<f32>((void*)l9, 0x0) = v38;
                        if (l8 != 0x4ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x4);
                            u64 nl8 = t24;
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v39 = G_7101882C08;
                    if (!(v39 == 0)) {
                        HeapFree((void*)v39);
                    }
                } else {
                    if (v36 != 0) {
                        HeapFree((void*)v36);
                    }
                }
                G_7101882C08 = r4;
                G_7101882C04 = v27;
                u64 v52 = (u64)(s32)At<u32>(G_7101882BD8, 0);
                u32 m52;
                if ((u32)v52 == 0) {
                    m52 = 0x0;
                } else {
                    u64 v53 = At<u64>(G_7101882BD8, 0x8);
                    u64 t35 = (u64)(v53 + (v52 << 2));
                    u64 l10 = r4;
                    u64 l11 = v53;
                    for (;;) {
                        f32 v54 = At<f32>((void*)l11, 0x0);
                        At<f32>((void*)l10, 0x0) = v54;
                        if ((u8*)((u64)l11 + 0x4) != (u8*)t35) {
                            u64 nl10 = (u64)((u64)l10 + 0x4);
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v55 = At<u32>(G_7101882BD8, 0);
                    m52 = v55;
                }
                m58 = m52;
            } else {
                u64 v56 = G_7101882C08;
                u64 v57 = At<u64>(G_7101882BD8, 0x8);
                u64 t36 = (u64)(v57 + (t21 << 2));
                u64 l12 = v56;
                u64 l13 = v57;
                for (;;) {
                    f32 v58 = At<f32>((void*)l13, 0x0);
                    At<f32>((void*)l12, 0x0) = v58;
                    if ((u8*)((u64)l13 + 0x4) != (u8*)t36) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = (u64)((u64)l13 + 0x4);
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v59 = At<u32>(G_7101882BD8, 0);
                m58 = v59;
            }
            At<u32>(G_7101882C00, 0) = m58;
        }
    }
    u64 v60 = (u64)(s32)At<u32>(G_7101882BC8, 0);
    u64 t37 = (u64)(v60 << 1);
    Fn_71005C7B5C(G_7101882BC8, t37);
    u32 v61 = G_7101882C18;
    if (!(v61 == 0)) {
        u32 v62 = G_7101882C28;
        u64 l15 = (u64)v62;
        u64 l16 = (u64)v61;
        for (;;) {
            u64 v63 = G_7101882C20;
            u32 t38 = (u32)((u32)l16 - 0x1u);
            u64 t39 = (u64)(v63 + ((u64)(s32)t38 << 2));
            u64 v64 = (u64)(s32)At<u32>(G_7101882BC8, 0);
            u64 v65 = At<u64>(G_7101882BC8, 0x8);
            u64 m73;
            if ((s32)(u32)v64 < (s32)0x1u) {
                m73 = v65;
            } else {
                u32 v66 = At<u32>((void*)t39, 0x0);
                u64 t40 = (u64)(v64 & 0x3FFFFFFFFFFFFFFFull);
                u64 m67;
                u64 l17 = v65;
                u64 l18 = t40;
                for (;;) {
                    u64 t41 = (u64)(l18 >> 1);
                    u64 t42 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
                    u64 t43 = (u64)(l18 + t42);
                    u64 t44 = (u64)(l17 + (t41 << 2));
                    u32 v67 = At<u32>((void*)t44, 0x0);
                    u64 t45 = (u64)((v67 < v66) ? t43 : t41);
                    u64 t46 = (u64)((v67 < v66) ? (u64)((u64)t44 + 0x4) : l17);
                    if ((s64)t45 > (s64)0x0ull) {
                        u64 nl17 = t46;
                        u64 nl18 = t45;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        m67 = t46;
                        break;
                    }
                }
                m73 = m67;
            }
            u64 v68 = G_7101882C30;
            u32 t47 = (u32)((u32)l15 - 0x1u);
            u64 t48 = (u64)(v68 + ((u64)(s32)t47 << 2));
            u64 t49 = (u64)(v65 + (v64 << 2));
            u64 v69 = At<u64>(G_7101882BD8, 0x8);
            u64 t50 = (u64)(m73 - v65);
            u64 t51 = (u64)(v69 + t50);
            if ((u8*)t49 == (u8*)m73) {
                Fn_InsertU32CopiesB(G_7101882BC8, m73, 0x1, t39);
                Fn_71005C79BC(G_7101882BD8, t51, 0x1, t48);
            } else {
                u32 v70 = At<u32>((void*)t39, 0x0);
                u32 v71 = At<u32>((void*)m73, 0x0);
                if (v70 >= v71) {
                    f32 v72 = At<f32>((void*)t48, 0x0);
                    At<f32>((void*)t51, 0x0) = v72;
                } else {
                    Fn_InsertU32CopiesB(G_7101882BC8, m73, 0x1, t39);
                    Fn_71005C79BC(G_7101882BD8, t51, 0x1, t48);
                }
            }
            u32 v73 = G_7101882C18;
            u32 t52 = (u32)(v73 - 0x1u);
            u32 v74 = G_7101882C28;
            G_7101882C18 = t52;
            u32 t53 = (u32)(v74 - 0x1u);
            G_7101882C28 = t53;
            if (t52 != 0) {
                u64 nl15 = (u64)t53;
                u64 nl16 = (u64)t52;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v75 = At<u32>(G_7101882BC8, 0);
    if (!((u32)v60 == v75)) {
        u32 v76 = G_71018272A4;
        u32 t54 = (u32)(v76 + 0x1u);
        G_71018272A4 = t54;
    }
    u32 v77 = G_7101882B80;
    At<u32>(G_7101882B70, 0) = 0x0;
    if (v77 == 0) {
        u64 v78 = G_7101882B78;
        if (v78 != 0) {
            HeapFree((void*)v78);
        }
        At<u64>(G_7101882B70, 0) = 0x0;
        G_7101882B78 = 0x0;
    } else {
        u64 t60 = (u64)(s32)v77;
        u32 v85 = At<u32>(G_7101882B70, 0x4);
        u64 m122;
        if (v85 < v77) {
            u64 t61 = (u64)(t60 + (t60 << 2));
            u64 t62 = (u64)(t61 << 2);
            u64 r13 = Fn__ZnamPKcPv(t62, G_71013B3A56, 0x0);
            u64 v86 = G_7101882B78;
            u64 v87 = (u64)(s32)At<u32>(G_7101882B70, 0);
            if (!((u32)v87 == 0)) {
                u64 t63 = (u64)(v87 + (v87 << 2));
                u64 t64 = (u64)(t63 << 2);
                u64 l19 = v86;
                u64 l20 = t64;
                u64 l21 = r13;
                for (;;) {
                    u64 v88 = At<u64>((void*)l19, 0x0);
                    u64 v89 = At<u64>((void*)l19, 0x8);
                    u64 t65 = (u64)(l20 - 0x14ull);
                    u32 v90 = At<u32>((void*)l19, 0x10);
                    At<u32>((void*)l21, 0x10) = v90;
                    At<u64>((void*)l21, 0x0) = v88;
                    At<u64>((void*)l21, 0x8) = v89;
                    if (l20 != 0x14ull) {
                        u64 nl19 = (u64)((u64)l19 + 0x14);
                        u64 nl20 = t65;
                        u64 nl21 = (u64)((u64)l21 + 0x14);
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            if (v86 != 0) {
                HeapFree((void*)v86);
            }
            G_7101882B78 = r13;
            At<u32>(G_7101882B70, 0x4) = v77;
            u64 v97 = (u64)(s32)G_7101882B80;
            if (!((u32)v97 == 0)) {
                u64 v98 = G_7101882B88;
                u64 t71 = (u64)(v98 + (u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0x14u);
                u64 l22 = r13;
                u64 l23 = v98;
                for (;;) {
                    u64 v99 = At<u64>((void*)l23, 0x0);
                    u64 v100 = At<u64>((void*)l23, 0x8);
                    u32 v101 = At<u32>((void*)l23, 0x10);
                    At<u32>((void*)l22, 0x10) = v101;
                    At<u64>((void*)l22, 0x0) = v99;
                    At<u64>((void*)l22, 0x8) = v100;
                    if ((u8*)((u64)l23 + 0x14) != (u8*)t71) {
                        u64 nl22 = (u64)((u64)l22 + 0x14);
                        u64 nl23 = (u64)((u64)l23 + 0x14);
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m122 = v97;
        } else {
            u64 v102 = G_7101882B78;
            u64 v103 = G_7101882B88;
            u64 t72 = (u64)(v103 + (u64)(s64)(s32)(u32)t60 * (u64)(s64)(s32)0x14u);
            u64 l24 = v102;
            u64 l25 = v103;
            for (;;) {
                u64 v104 = At<u64>((void*)l25, 0x0);
                u64 v105 = At<u64>((void*)l25, 0x8);
                u32 v106 = At<u32>((void*)l25, 0x10);
                At<u32>((void*)l24, 0x10) = v106;
                At<u64>((void*)l24, 0x0) = v104;
                At<u64>((void*)l24, 0x8) = v105;
                if ((u8*)((u64)l25 + 0x14) != (u8*)t72) {
                    u64 nl24 = (u64)((u64)l24 + 0x14);
                    u64 nl25 = (u64)((u64)l25 + 0x14);
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    break;
                }
            }
            m122 = (u64)v77;
        }
        At<u32>(G_7101882B70, 0) = (u32)m122;
    }
}
