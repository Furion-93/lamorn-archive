// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u64 G_7101882690 __asm__("g_7101882690");
extern u64 G_7101882698 __asm__("g_7101882698");
void Fn_7100408C24(u64, u32, f32) __asm__("Fn_7100408C24");
u64 Fn_71008EFC20(u64) __asm__("Fn_71008EFC20");
u64 Fn_71008EFD24(u64) __asm__("Fn_71008EFD24");
u64 Fn_71009010F0(u64) __asm__("Fn_71009010F0");
Pair2 Fn_71009011C0(u64, u64) __asm__("Fn_71009011C0");
void Fn_7100E6B288(void*) __asm__("Fn_7100E6B288");
void Fn_7100EB1C6C(u64, f32) __asm__("Fn_7100EB1C6C");
Pair2 Fn_FreeChannel_PushBack(void*, void*) __asm__("_ZN11FreeChannel8PushBackEP8FreeNode");
Pair2 Fn_PageTable51FEA4_SetRange(void*, u64, u64, u64) __asm__("_ZN15PageTable51FEA48SetRangeEmmm");

struct ObjEB086C {
    u8 mPad0[0x20];
    u8 mUnk20;  // 0x20
};

u32 InitEB086C(ObjEB086C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EB086C
u32 InitEB086C(ObjEB086C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v0 - 0x8u);
    if (!(t0 > 0xBu)) {
        switch (t0) {
        case 0:
            {
                self->mUnk20 = 0x1;
                u64 v1 = G_7101882698;
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v1, 0x18);
                u64 v4 = At<u64>((void*)v1, 0x30);
                u64 v5 = At<u64>((void*)v1, 0x48);
                if ((((v2 == 0x0ull) ? v3 == 0x0ull : 0) ? v4 == 0x0ull : 0) ? v5 != 0x0ull : 1) {
                    goto tail0;
                }
                {
                    u64 v6 = At<u64>((void*)v1, 0x60);
                    if (!(v6 == 0)) {
                        goto tail0;
                    }
                    goto tail1;
                }
                tail0:;
                {
                    u64 v7 = G_7101882690;
                    u64 v8 = At<u64>((void*)v7, 0x70);
                    u64 m18;
                    if (v8 == 0) {
                        m18 = v1;
                        goto tail2;
                    }
                    {
                        f32 l0 = f0;
                        f32 l1 = f1;
                        f32 l2 = f2;
                        f32 l3 = f3;
                        f32 l4 = f4;
                        f32 l5 = f5;
                        f32 l6 = f6;
                        f32 l7 = f7;
                        u64 l8 = v1;
                        u64 l9 = (u64)(u64)a1;
                        u64 l10 = v8;
                        u64 l11 = a2;
                        u64 l12 = 0xFFFFFFFFFFFFFFFF;
                        u64 l13 = a3;
                        u64 l14 = a4;
                        u64 l15 = a5;
                        u64 l16 = a6;
                        u64 l17 = a7;
                        u64 l18 = (u64)(u64)G_7101882000;
                        u64 l19 = v7;
                        for (;;) {
                            u64 v9 = At<u64>((void*)l10, 0x10);
                            u64 v10 = At<u64>((void*)v9, 0x1F0);
                            u64 m3;
                            u64 m5;
                            u64 m1;
                            u64 m2;
                            u64 m4;
                            if ((u64)(v10 + 0x1ull) != 0) {
                                At<u64>(frame, 0x0) = l10;
                                At<u64>(frame, 0x8) = l19;
                                u64 r0 = Fn_71009010F0(l8);
                                u64 v11 = At<u64>((void*)v9, 0x1F0);
                                Pair2 p1 = Fn_71009011C0(r0, v11);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                if (r1 == 0) {
                                    u64 v12 = At<u64>((void*)v9, 0x1F0);
                                    u64 v13 = At<u64>(frame, 0x0);
                                    u64 v14 = At<u64>(frame, 0x8);
                                    if ((u64)(v12 + 0x1ull) != 0) {
                                        break;
                                    } else {
                                        m3 = v13;
                                        m5 = v14;
                                        m1 = r1;
                                        m2 = y1;
                                        m4 = (u64)(u64)G_7101882000;
                                        goto tail3;
                                    }
                                } else {
                                    Pair2 p2 = Fn_FreeChannel_PushBack((u8*)v9 + 0x188, (u8*)r1 + 0x8);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    u64 v15 = At<u64>(frame, 0x0);
                                    u64 v16 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v9, 0x1F0) = l12;
                                    m3 = v15;
                                    m5 = v16;
                                    m1 = r2;
                                    m2 = y2;
                                    m4 = (u64)(u64)G_7101882000;
                                    goto tail3;
                                }
                            } else {
                                m3 = l10;
                                m5 = l19;
                                m1 = l8;
                                m2 = l9;
                                m4 = l18;
                                goto tail3;
                            }
                            tail3:;
                            {
                                u64 v17 = At<u64>((void*)v9, 0x60);
                                u64 m8;
                                u64 m6;
                                u64 m7;
                                u64 m9;
                                u64 m10;
                                u64 m11;
                                if (v17 == 0) {
                                    u64 v18 = At<u64>((void*)v9, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x10);
                                    At<u64>(frame, 0x0) = m3;
                                    At<u64>(frame, 0x8) = m5;
                                    ((void (*)(u64))v19)(v9);
                                    u64 v20 = At<u64>((void*)v9, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x18);
                                    ((void (*)(u64))v21)(v9);
                                    u64 r5 = Fn_71008EFD24(v9);
                                    u64 r6 = Fn_71008EFC20(v9);
                                    u64 v22 = At<u64>(frame, 0x8);
                                    Pair2 p7 = Fn_PageTable51FEA4_SetRange(G_710182C348, r5, r6, v22);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    u64 v23 = At<u64>(frame, 0x0);
                                    u64 v24 = At<u64>(frame, 0x8);
                                    m8 = v23;
                                    m6 = r7;
                                    m7 = y7;
                                    m9 = 0xFFFFFFFFFFFFFFFF;
                                    m10 = (u64)(u64)G_7101882000;
                                    m11 = v24;
                                } else {
                                    m8 = m3;
                                    m6 = m1;
                                    m7 = m2;
                                    m9 = l12;
                                    m10 = m4;
                                    m11 = m5;
                                }
                                u64 v25 = At<u64>((void*)m8, 0x8);
                                if (v25 != 0) {
                                    u64 nl8 = m6;
                                    u64 nl9 = m7;
                                    u64 nl10 = v25;
                                    u64 nl12 = m9;
                                    u64 nl18 = m10;
                                    u64 nl19 = m11;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l12 = nl12;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    u64 v26 = At<u64>((void*)m10, 0x698);
                                    m18 = v26;
                                    goto tail2;
                                }
                            }
                        }
                        goto tail6;
                    }
                    tail2:;
                    {
                        u64 v27 = At<u64>(a1, 0x8);
                        f32 v28 = At<f32>((void*)v27, 0x8);
                        Fn_7100408C24(m18, 0x0, v28);
                    }
                    tail6:;
                }
                tail1:;
            }
            break;
        case 2:
            {
                self->mUnk20 = 0x1;
                u64 v29 = G_7101882698;
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v29, 0x18);
                u64 v32 = At<u64>((void*)v29, 0x30);
                u64 v33 = At<u64>((void*)v29, 0x48);
                if ((((v30 == 0x0ull) ? v31 == 0x0ull : 0) ? v32 == 0x0ull : 0) ? v33 != 0x0ull : 1) {
                    goto tail7;
                }
                {
                    u64 v34 = At<u64>((void*)v29, 0x60);
                    if (!(v34 == 0)) {
                        goto tail7;
                    }
                    goto tail8;
                }
                tail7:;
                {
                    u64 v35 = G_7101882690;
                    u64 v36 = At<u64>((void*)v35, 0x70);
                    u64 m45;
                    if (v36 == 0) {
                        m45 = v29;
                        goto tail9;
                    }
                    {
                        f32 l20 = f0;
                        f32 l21 = f1;
                        f32 l22 = f2;
                        f32 l23 = f3;
                        f32 l24 = f4;
                        f32 l25 = f5;
                        f32 l26 = f6;
                        f32 l27 = f7;
                        u64 l28 = v29;
                        u64 l29 = (u64)(u64)a1;
                        u64 l30 = v36;
                        u64 l31 = a2;
                        u64 l32 = 0xFFFFFFFFFFFFFFFF;
                        u64 l33 = a3;
                        u64 l34 = a4;
                        u64 l35 = a5;
                        u64 l36 = a6;
                        u64 l37 = a7;
                        u64 l38 = (u64)(u64)G_7101882000;
                        u64 l39 = v35;
                        for (;;) {
                            u64 v37 = At<u64>((void*)l30, 0x10);
                            u64 v38 = At<u64>((void*)v37, 0x1F0);
                            u64 m30;
                            u64 m32;
                            u64 m28;
                            u64 m29;
                            u64 m31;
                            if ((u64)(v38 + 0x1ull) != 0) {
                                At<u64>(frame, 0x0) = l30;
                                At<u64>(frame, 0x8) = l39;
                                u64 r9 = Fn_71009010F0(l28);
                                u64 v39 = At<u64>((void*)v37, 0x1F0);
                                Pair2 p10 = Fn_71009011C0(r9, v39);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                if (r10 == 0) {
                                    u64 v40 = At<u64>((void*)v37, 0x1F0);
                                    u64 v41 = At<u64>(frame, 0x0);
                                    u64 v42 = At<u64>(frame, 0x8);
                                    if ((u64)(v40 + 0x1ull) != 0) {
                                        break;
                                    } else {
                                        m30 = v41;
                                        m32 = v42;
                                        m28 = r10;
                                        m29 = y10;
                                        m31 = (u64)(u64)G_7101882000;
                                        goto tail10;
                                    }
                                } else {
                                    Pair2 p11 = Fn_FreeChannel_PushBack((u8*)v37 + 0x188, (u8*)r10 + 0x8);
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    u64 v43 = At<u64>(frame, 0x0);
                                    u64 v44 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v37, 0x1F0) = l32;
                                    m30 = v43;
                                    m32 = v44;
                                    m28 = r11;
                                    m29 = y11;
                                    m31 = (u64)(u64)G_7101882000;
                                    goto tail10;
                                }
                            } else {
                                m30 = l30;
                                m32 = l39;
                                m28 = l28;
                                m29 = l29;
                                m31 = l38;
                                goto tail10;
                            }
                            tail10:;
                            {
                                u64 v45 = At<u64>((void*)v37, 0x60);
                                u64 m35;
                                u64 m33;
                                u64 m34;
                                u64 m36;
                                u64 m37;
                                u64 m38;
                                if (v45 == 0) {
                                    u64 v46 = At<u64>((void*)v37, 0x0);
                                    u64 v47 = At<u64>((void*)v46, 0x10);
                                    At<u64>(frame, 0x0) = m30;
                                    At<u64>(frame, 0x8) = m32;
                                    ((void (*)(u64))v47)(v37);
                                    u64 v48 = At<u64>((void*)v37, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x18);
                                    ((void (*)(u64))v49)(v37);
                                    u64 r14 = Fn_71008EFD24(v37);
                                    u64 r15 = Fn_71008EFC20(v37);
                                    u64 v50 = At<u64>(frame, 0x8);
                                    Pair2 p16 = Fn_PageTable51FEA4_SetRange(G_710182C348, r14, r15, v50);
                                    u64 r16 = p16.x;
                                    u64 y16 = p16.y;
                                    u64 v51 = At<u64>(frame, 0x0);
                                    u64 v52 = At<u64>(frame, 0x8);
                                    m35 = v51;
                                    m33 = r16;
                                    m34 = y16;
                                    m36 = 0xFFFFFFFFFFFFFFFF;
                                    m37 = (u64)(u64)G_7101882000;
                                    m38 = v52;
                                } else {
                                    m35 = m30;
                                    m33 = m28;
                                    m34 = m29;
                                    m36 = l32;
                                    m37 = m31;
                                    m38 = m32;
                                }
                                u64 v53 = At<u64>((void*)m35, 0x8);
                                if (v53 != 0) {
                                    u64 nl28 = m33;
                                    u64 nl29 = m34;
                                    u64 nl30 = v53;
                                    u64 nl32 = m36;
                                    u64 nl38 = m37;
                                    u64 nl39 = m38;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    l32 = nl32;
                                    l38 = nl38;
                                    l39 = nl39;
                                    continue;
                                } else {
                                    u64 v54 = At<u64>((void*)m37, 0x698);
                                    m45 = v54;
                                    goto tail9;
                                }
                            }
                        }
                        goto tail13;
                    }
                    tail9:;
                    {
                        u64 v55 = At<u64>(a1, 0x8);
                        f32 v56 = At<f32>((void*)v55, 0x8);
                        Fn_7100408C24(m45, 0x0, v56);
                    }
                    tail13:;
                }
                tail8:;
            }
            break;
        case 3:
            {
                u64 v57 = G_7101882698;
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v57, 0x18);
                u64 v60 = At<u64>((void*)v57, 0x30);
                u64 v61 = At<u64>((void*)v57, 0x48);
                if ((((v58 == 0x0ull) ? v59 == 0x0ull : 0) ? v60 == 0x0ull : 0) ? v61 != 0x0ull : 1) {
                    goto tail14;
                }
                {
                    u64 v62 = At<u64>((void*)v57, 0x60);
                    if (!(v62 == 0)) {
                        goto tail14;
                    }
                    goto tail15;
                }
                tail14:;
                {
                    u64 v63 = At<u64>(a1, 0x8);
                    f32 v64 = At<f32>((void*)v63, 0x8);
                    Fn_7100EB1C6C(v57, v64);
                }
                tail15:;
            }
            break;
        case 10:
            {
                self->mUnk20 = 0x0;
                u64 v65 = G_7101882698;
                u64 v66 = At<u64>((void*)v65, 0x0);
                u64 v67 = At<u64>((void*)v65, 0x18);
                u64 v68 = At<u64>((void*)v65, 0x30);
                u64 v69 = At<u64>((void*)v65, 0x48);
                if (!((((v66 == 0x0ull) ? v67 == 0x0ull : 0) ? v68 == 0x0ull : 0) ? v69 != 0x0ull : 1)) {
                    u64 v70 = At<u64>((void*)v65, 0x60);
                    if (!(v70 != 0)) {
                        At<u8>((void*)v65, 0x78) = 0x0;
                        u64 v71 = G_7101882690;
                        u64 v72 = At<u64>((void*)v71, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x20);
                        ((void (*)(u64))v73)(v71);
                    }
                }
            }
            break;
        case 11:
            {
                u32 v74 = (u32)self->mUnk20;
                if (!(v74 != 0)) {
                    u64 v75 = G_7101882698;
                    u64 v76 = At<u64>((void*)v75, 0x30);
                    if (!(v76 == 0)) {
                        Fn_7100E6B288((u8*)v76 + 0x10);
                    }
                }
            }
            break;
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            break;
        }
    }
    u32 v77 = At<u32>(a1, 0x4);
    u32 t1 = (u32)((v77 == 0x5u) ? 0x3u : 0x0u);
    return t1;
}
