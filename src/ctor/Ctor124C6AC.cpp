// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor124C6AC.py), 99 % / 99 % covered,
// 1000 states, no notes; 23 of 24 mutants differ, the other is a flag in a struct only a stub reads (+0xDF4, weak
// note). Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0 MP4_EQUIV_ARITY=0x71005D9718=8:0
// tools/equiv.py 0x710124C6AC --real --no-step-in
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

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
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013BF388[] __asm__("g_71013BF388");
extern u8 G_71013BF560[] __asm__("g_71013BF560");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B8490[] __asm__("g_71017B8490");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_7101A1517C[] __asm__("g_7101A1517C") __attribute__((aligned(4)));
extern u8 G_7101A15184[] __asm__("g_7101A15184") __attribute__((aligned(4)));
extern u8 G_7101A15188[] __asm__("g_7101A15188") __attribute__((aligned(8)));
extern u8 G_7101A1518C[] __asm__("g_7101A1518C") __attribute__((aligned(4)));
u64 Fn_7100220BCC(void*, u64, u32) __asm__("Fn_7100220BCC");
Result Fn_710022245C(u64, void*, u64, u64) __asm__("Fn_710022245C");
void Fn_71002CA6D0(void*, u64, u64, void*, u64) __asm__("Fn_71002CA6D0");
void Fn_71003FFA9C(void*, void*) __asm__("Fn_71003FFA9C");
u64 Fn_7100CAAAA0(void*, u64, u64) __asm__("Fn_7100CAAAA0");
void Fn_7100CC95D4(u64, void*, u64, u64) __asm__("Fn_7100CC95D4");
Result Fn_71011FF9B0(void*, u64, u64) __asm__("Fn_71011FF9B0");
u64 Fn_710124E1C4(void*, void*) __asm__("Fn_710124E1C4");
u64 Fn_710124E4EC(void*, void*, u64) __asm__("Fn_710124E4EC");
u64 Fn_FindFilteredLink29F1D0(void*, u64, u64) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Get698AC(u64, void*, u64, u64) __asm__("_Z8Get698ACP8Obj698ACPhmm");
void Fn_Init368C78(u64, void*) __asm__("_Z10Init368C78P9Obj368C78m");
void Fn_Init5D9718(u64, void*, u64, u64) __asm__("_Z10Init5D9718P9Obj5D9718mmmmmmmffffffff");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj124C6AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init124C6AC(Obj124C6AC* self, u8* a1, f32 f0);

// 0x710124C6AC
void Init124C6AC(Obj124C6AC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u64 t0 = (u64)((u64)(u64)self + 0x2308ull);
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m11;
    u64 m15;
    if (v1 == 0) {
        m11 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail1;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x387CD84Eu) {
                    m2 = l0;
                    goto tail1;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t3) {
                m3 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m2 - v2);
                u64 t5 = (u64)(v5 + t4);
                m3 = t5;
            }
            m7 = m3;
        }
        tail2:;
        u32 v6 = At<u32>((void*)m7, 0x0);
        if ((u32)(v6 + 0x1u) == 0) {
            m11 = (u64)(u64)self;
            goto tail0;
        }
        u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v7 = At<u64>((void*)t8, 0x0);
        if (v7 == 0) {
            m11 = (u64)(u64)self;
            goto tail0;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m11 = (u64)(u64)self;
            goto tail0;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t9 = (u32)(v9 & 0x6u);
        if (t9 != 0x2u) {
            m11 = (u64)(u64)self;
            goto tail0;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r0 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r0 != 0x387CD84Eu) {
            m11 = r0;
            goto tail0;
        }
        u64 v12 = At<u64>((void*)v7, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 r1 = ((u64 (*)(u64))v13)(v7);
        if ((u32)r1 != 0x387CD84Eu) {
            m11 = r1;
            goto tail0;
        }
        u32 v14 = At<u32>((void*)v7, 0x1B0);
        if (!(v14 == 0x1u)) {
            m11 = r1;
            goto tail0;
        }
        m15 = r1;
        goto tail7;
    }
    tail0:;
    {
        u32 v15 = (u32)At<u8>((void*)t0, 0x1);
        u64 m13;
        if (v15 == 0) {
            m13 = m11;
        } else {
            u64 r2 = Fn_710124E1C4(self, a1);
            m13 = r2;
        }
        m15 = m13;
    }
    tail7:;
    u32 v16 = (u32)At<u8>((void*)t0, 0x1);
    void* m104;
    void* m108;
    u64 m102;
    u64 m106;
    if (v16 == 0) {
        m104 = self;
        m102 = m15;
        goto tail8;
    }
    {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>((void*)v17, 0xF0);
        u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
        u64 m19;
        u64 m24;
        if ((u32)v19 == 0) {
            m19 = v18;
            goto tail9;
        }
        {
            u64 t10 = (u64)(v19 << 2);
            u64 l2 = v18;
            u64 l3 = t10;
            for (;;) {
                u32 v20 = At<u32>((void*)l2, 0x0);
                if (v20 == 0xCDF88CA0u) {
                    m19 = l2;
                    goto tail9;
                } else {
                    u64 t11 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t11;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m24 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t12 = (u64)&((f32*)(v18))[v19];
            u64 m20;
            if ((u8*)m19 == (u8*)t12) {
                m20 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v21 = At<u64>((void*)v17, 0xB0);
                u64 t13 = (u64)(m19 - v18);
                u64 t14 = (u64)(v21 + t13);
                m20 = t14;
            }
            m24 = m20;
        }
        tail10:;
        u32 v22 = At<u32>((void*)m24, 0x0);
        u64 m100;
        if ((u32)(v22 + 0x1u) == 0) {
            m100 = m15;
        } else {
            u64 t15 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t16 = (u64)((u64)(u64)a1 + (t15 << 4));
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v23 = At<u64>((void*)t17, 0x0);
            u64 m98;
            if (v23 == 0) {
                m98 = m15;
            } else {
                u32 v24 = At<u32>((void*)v23, 0x18);
                u64 m96;
                if (v24 != v22) {
                    m96 = m15;
                } else {
                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                    u32 t18 = (u32)(v25 & 0x6u);
                    u64 m94;
                    if (t18 != 0x2u) {
                        m94 = m15;
                    } else {
                        u64 v26 = At<u64>((void*)v23, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        u64 r3 = ((u64 (*)(u64))v27)(v23);
                        u64 m92;
                        if ((u32)r3 != 0xCDF88CA0u) {
                            m92 = r3;
                        } else {
                            u64 v28 = self->mUnk30;
                            u64 v29 = At<u64>((void*)v23, 0xB0);
                            u64 v30 = (u64)(s32)At<u32>((void*)v23, 0xA8);
                            u64 t19 = (u64)&((f32*)(v29))[v30];
                            u32 v31 = At<u32>((void*)v28, 0x24);
                            u64 m35;
                            u64 m34;
                            if ((s32)(u32)v30 < (s32)0x1u) {
                                m35 = v29;
                                m34 = r3;
                            } else {
                                u64 t20 = (u64)(v30 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m29;
                                u64 m28;
                                u64 l4 = v29;
                                u64 l5 = t20;
                                for (;;) {
                                    u64 t21 = (u64)(l5 >> 1);
                                    u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                    u64 t23 = (u64)(l5 + t22);
                                    u64 t24 = (u64)&((f32*)(l4))[t21];
                                    u32 v32 = At<u32>((void*)t24, 0x0);
                                    u64 t25 = (u64)((v32 < v31) ? t23 : t21);
                                    u64 t26 = (u64)((v32 < v31) ? (u64)((u64)t24 + 0x4) : l4);
                                    if ((s64)t25 > (s64)0x0ull) {
                                        u64 nl4 = t26;
                                        u64 nl5 = t25;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m29 = t26;
                                        m28 = t22;
                                        break;
                                    }
                                }
                                m35 = m29;
                                m34 = m28;
                            }
                            u64 m90;
                            if ((u8*)t19 == (u8*)m35) {
                                goto tail11;
                            }
                            {
                                u32 v33 = At<u32>((void*)m35, 0x0);
                                if (!(v33 <= v31)) {
                                    goto tail11;
                                }
                                u64 v34 = At<u64>((void*)v23, 0xC0);
                                if (v34 == 0) {
                                    goto tail11;
                                }
                                u64 t27 = (u64)(m35 - v29);
                                u64 t28 = (u64)(t27 << 1);
                                u64 t29 = (u64)((u8*)v34) + t28;
                                f32 v35 = At<f32>((void*)t29, 0x0);
                                f32 v36 = At<f32>(G_71013BE964, 0);
                                u64 m54;
                                if (!(v35 <= v36)) {
                                    goto tail11;
                                } else {
                                    goto tail14;
                                }
                                tail14:;
                                {
                                    u64 m42;
                                    if ((s32)(u32)v30 < (s32)0x1u) {
                                        m42 = v29;
                                    } else {
                                        u64 t30 = (u64)(v30 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m36;
                                        u64 l6 = v29;
                                        u64 l7 = t30;
                                        for (;;) {
                                            u64 t31 = (u64)(l7 >> 1);
                                            u64 t32 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                            u64 t33 = (u64)(l7 + t32);
                                            u64 t34 = (u64)&((f32*)(l6))[t31];
                                            u32 v37 = At<u32>((void*)t34, 0x0);
                                            u64 t35 = (u64)((v37 < v31) ? t33 : t31);
                                            u64 t36 = (u64)((v37 < v31) ? (u64)((u64)t34 + 0x4) : l6);
                                            if ((s64)t35 > (s64)0x0ull) {
                                                u64 nl6 = t36;
                                                u64 nl7 = t35;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m36 = t36;
                                                break;
                                            }
                                        }
                                        m42 = m36;
                                    }
                                    if (!(t19 == m42)) {
                                        u32 v38 = At<u32>((void*)m42, 0x0);
                                        if (v38 <= v31) {
                                            u64 t37 = (u64)(m42 - v29);
                                            u64 t38 = (u64)&((u16*)(v34))[t37];
                                            At<u32>((void*)t38, 0x0) = 0x447A0000;
                                            At<u16>((void*)t38, 0x5) = 0x0;
                                        }
                                    }
                                    u64 r4 = Fn_710124E1C4(self, a1);
                                    m54 = r4;
                                }
                                m90 = m54;
                                goto tail16;
                            }
                            tail11:;
                            {
                                u32 v39 = At<u32>((void*)v28, 0x38);
                                u64 m64;
                                u64 m63;
                                if ((s32)(u32)v30 < (s32)0x1u) {
                                    m64 = v29;
                                    m63 = m34;
                                } else {
                                    u64 t39 = (u64)(v30 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m58;
                                    u64 m57;
                                    u64 l8 = m34;
                                    u64 l9 = v29;
                                    u64 l10 = t39;
                                    for (;;) {
                                        u64 t40 = (u64)(l10 >> 1);
                                        u64 t41 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                        u64 t42 = (u64)(l10 + t41);
                                        u64 t43 = (u64)&((f32*)(l9))[t40];
                                        u32 v40 = At<u32>((void*)t43, 0x0);
                                        u64 t44 = (u64)((v40 < v39) ? t42 : t40);
                                        u64 t45 = (u64)((v40 < v39) ? (u64)((u64)t43 + 0x4) : l9);
                                        if ((s64)t44 > (s64)0x0ull) {
                                            u64 nl8 = t41;
                                            u64 nl9 = t45;
                                            u64 nl10 = t44;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m58 = t45;
                                            m57 = t41;
                                            break;
                                        }
                                    }
                                    m64 = m58;
                                    m63 = m57;
                                }
                                u64 m88;
                                if (t19 == m64) {
                                    m88 = m63;
                                } else {
                                    u32 v41 = At<u32>((void*)m64, 0x0);
                                    u64 m86;
                                    if (v41 <= v39) {
                                        u64 v42 = At<u64>((void*)v23, 0xC0);  // warm 2
                                        u64 m84;  // warm 2
                                        if (v42 == 0) {  // warm 2
                                            m84 = m63;  // warm 2
                                        } else {
                                            u64 t46 = (u64)(m64 - v29);  // warm 3
                                            u64 t47 = (u64)(t46 << 1);  // warm 3
                                            u64 t48 = (u64)((u8*)v42) + t47;  // warm 3
                                            f32 v43 = At<f32>((void*)t48, 0x0);  // warm 3
                                            f32 v44 = At<f32>(G_71013BE964, 0);  // warm 3
                                            u64 m82;  // warm 3
                                            if (!(v43 <= v44)) {  // warm 3
                                                m82 = m63;  // warm 3
                                            } else {
                                                u64 m72;  // warm 4
                                                if ((s32)(u32)v30 < (s32)0x1u) {  // warm 4
                                                    m72 = v29;  // warm 4
                                                } else {
                                                    u64 t49 = (u64)(v30 & 0x3FFFFFFFFFFFFFFFull);  // warm 5
                                                    u64 m66;  // warm 5
                                                    u64 l11 = v29;  // warm 5
                                                    u64 l12 = t49;  // warm 5
                                                    for (;;) {  // warm 5
                                                        u64 t50 = (u64)(l12 >> 1);  // warm 5
                                                        u64 t51 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));  // warm 5
                                                        u64 t52 = (u64)(l12 + t51);  // warm 5
                                                        u64 t53 = (u64)&((f32*)(l11))[t50];  // warm 5
                                                        u32 v45 = At<u32>((void*)t53, 0x0);  // warm 5
                                                        u64 t54 = (u64)((v45 < v31) ? t52 : t50);  // warm 5
                                                        u64 t55 = (u64)((v45 < v31) ? (u64)((u64)t53 + 0x4) : l11);  // warm 5
                                                        if ((s64)t54 > (s64)0x0ull) {  // warm 5
                                                            u64 nl11 = t55;  // warm 5
                                                            u64 nl12 = t54;  // warm 5
                                                            l11 = nl11;  // warm 5
                                                            l12 = nl12;  // warm 5
                                                            continue;
                                                        } else {
                                                            m66 = t55;  // warm 6
                                                            break;
                                                        }
                                                    }
                                                    m72 = m66;  // warm 7
                                                }
                                                if (!(t19 == m72)) {  // warm 8
                                                    u32 v46 = At<u32>((void*)m72, 0x0);  // warm 8
                                                    if (v46 <= v31) {  // warm 8
                                                        u64 t56 = (u64)(m72 - v29);  // warm 8
                                                        u64 t57 = (u64)&((u16*)(v42))[t56];  // warm 8
                                                        At<u32>((void*)t57, 0x0) = 0x447A0000;  // warm 8
                                                        At<u16>((void*)t57, 0x5) = 0x0;  // warm 8
                                                    }
                                                }
                                                u64 r5 = Fn_710124E1C4(self, a1);  // warm 9
                                                m82 = r5;  // warm 9
                                            }
                                            m84 = m82;  // warm 10
                                        }
                                        m86 = m84;  // warm 11
                                    } else {
                                        m86 = m63;
                                    }
                                    m88 = m86;
                                }
                                m90 = m88;
                            }
                            tail16:;
                            m92 = m90;
                        }
                        m94 = m92;
                    }
                    m96 = m94;
                }
                m98 = m96;
            }
            m100 = m98;
        }
        u32 v47 = (u32)At<u8>((void*)t0, 0x1);
        if (!(v47 != 0)) {
            m104 = self;
            m102 = m100;
            goto tail8;
        }
        m108 = self;
        m106 = m100;
        goto tail17;
    }
    tail8:;
    {
        At<u8>((void*)t0, 0x18) = 0x0;
        m108 = m104;
        m106 = m102;
    }
    tail17:;
    u64 v48 = At<u64>((void*)m108, 0x20);
    u64 v49 = At<u64>((void*)v48, 0xF0);
    u64 v50 = (u64)(s32)At<u32>((void*)v48, 0xE8);
    u64 m112;
    u64 m117;
    if ((u32)v50 == 0) {
        m112 = v49;
        goto tail18;
    }
    {
        u64 t58 = (u64)(v50 << 2);
        u64 l13 = v49;
        u64 l14 = t58;
        for (;;) {
            u32 v51 = At<u32>((void*)l13, 0x0);
            if (v51 == 0xCDF88CA0u) {
                m112 = l13;
                goto tail18;
            } else {
                u64 t59 = (u64)(l14 - 0x4ull);
                if (l14 != 0x4ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    u64 nl14 = t59;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
        }
        m117 = (u64)(u64)G_71013CE3C0;
        goto tail19;
    }
    tail18:;
    {
        u64 t60 = (u64)&((f32*)(v49))[v50];
        u64 m113;
        if (m112 == t60) {
            m113 = (u64)(u64)G_71013CE3C0;  // warm 12
        } else {
            u64 v52 = At<u64>((void*)v48, 0xB0);
            u64 t61 = (u64)(m112 - v49);
            u64 t62 = (u64)(v52 + t61);
            m113 = t62;
        }
        m117 = m113;
    }
    tail19:;
    u32 v53 = At<u32>((void*)m117, 0x0);
    u64 m142;
    if ((u32)(v53 + 0x1u) == 0) {
        m142 = m106;
    } else {
        u64 t63 = (u64)((u64)v53 & 0x1FFFFull);
        u64 t64 = (u64)((u64)(u64)a1 + (t63 << 4));
        u64 t65 = (u64)((u8*)t64) + 0x570160ull;
        u64 v54 = At<u64>((void*)t65, 0x0);
        u64 m140;
        if (v54 == 0) {
            m140 = m106;
        } else {
            u32 v55 = At<u32>((void*)v54, 0x18);
            u64 m138;
            if (v55 != v53) {
                m138 = m106;
            } else {
                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t66 = (u32)(v56 & 0x6u);
                u64 m136;
                if (t66 != 0x2u) {
                    m136 = m106;
                } else {
                    u64 v57 = At<u64>((void*)v54, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    u64 r6 = ((u64 (*)(u64))v58)(v54);
                    u64 m134;
                    if ((u32)r6 != 0xCDF88CA0u) {
                        m134 = r6;
                    } else {
                        u64 v59 = At<u64>((void*)v54, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x10);
                        u64 r7 = ((u64 (*)(u64))v60)(v54);
                        if (!((u32)r7 != 0xCDF88CA0u)) {
                            u64 v61 = At<u64>((void*)m108, 0x30);
                            u64 v62 = (u64)(s32)At<u32>((void*)v54, 0xA8);
                            u32 v63 = At<u32>((void*)v61, 0x10);
                            u64 v64 = At<u64>((void*)v54, 0xB0);
                            u64 t67 = (u64)&((f32*)(v64))[v62];
                            u64 m127;
                            if ((s32)(u32)v62 < (s32)0x1u) {
                                m127 = v64;
                            } else {
                                u64 t68 = (u64)(v62 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m121;
                                u64 l15 = v64;
                                u64 l16 = t68;
                                for (;;) {
                                    u64 t69 = (u64)(l16 >> 1);
                                    u64 t70 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                    u64 t71 = (u64)(l16 + t70);
                                    u64 t72 = (u64)&((f32*)(l15))[t69];
                                    u32 v65 = At<u32>((void*)t72, 0x0);
                                    u64 t73 = (u64)((v65 < v63) ? t71 : t69);
                                    u64 t74 = (u64)((v65 < v63) ? (u64)((u64)t72 + 0x4) : l15);
                                    if ((s64)t73 > (s64)0x0ull) {
                                        u64 nl15 = t74;
                                        u64 nl16 = t73;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m121 = t74;
                                        break;
                                    }
                                }
                                m127 = m121;
                            }
                            if (t67 == m127) {
                                goto tail20;
                            }
                            {
                                u32 v66 = At<u32>((void*)m127, 0x0);
                                if (!(v66 <= v63)) {
                                    goto tail20;
                                }
                                u64 v67 = At<u64>((void*)v54, 0xC0);
                                if (v67 == 0) {
                                    goto tail20;
                                }
                                u64 t75 = (u64)(m127 - v64);
                                u64 t76 = (u64)&((u16*)(v67))[t75];
                                u32 v68 = (u32)At<u8>((void*)t76, 0x4);
                                if (!(v68 != 0)) {
                                    goto tail20;
                                }
                                goto tail22;
                            }
                            tail20:;
                            {
                                At<u8>((void*)t0, 0x18) = 0x1;
                            }
                            tail22:;
                        }
                        m134 = r7;
                    }
                    m136 = m134;
                }
                m138 = m136;
            }
            m140 = m138;
        }
        m142 = m140;
    }
    u32 v69 = (u32)At<u8>((void*)t0, 0x1);
    if (v69 == 0) {
        u64 v70 = At<u64>(a1, 0x6F0268);
        u64 v71 = At<u64>((void*)v70, 0x20);
        if (!(v71 == 0)) {
            u64 v72 = At<u64>((void*)v71, 0xF0);
            u64 v73 = (u64)(s32)At<u32>((void*)v71, 0xE8);
            u64 m146;
            u64 m151;
            if ((u32)v73 == 0) {
                m146 = v72;
                goto tail23;
            }
            {
                u64 t77 = (u64)(v73 << 2);
                u64 l17 = v72;
                u64 l18 = t77;
                for (;;) {
                    u32 v74 = At<u32>((void*)l17, 0x0);
                    if (v74 == 0x387CD84Eu) {
                        m146 = l17;
                        goto tail23;
                    } else {
                        u64 t78 = (u64)(l18 - 0x4ull);
                        if (l18 != 0x4ull) {
                            u64 nl17 = (u64)((u64)l17 + 0x4);
                            u64 nl18 = t78;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m151 = (u64)(u64)G_71013CE3C0;
                goto tail24;
            }
            tail23:;
            {
                u64 t79 = (u64)&((f32*)(v72))[v73];
                u64 m147;
                if (m146 == t79) {
                    m147 = (u64)(u64)G_71013CE3C0;  // warm 13
                } else {
                    u64 v75 = At<u64>((void*)v71, 0xB0);
                    u64 t80 = (u64)(m146 - v72);
                    u64 t81 = (u64)(v75 + t80);
                    m147 = t81;
                }
                m151 = m147;
            }
            tail24:;
            u32 v76 = At<u32>((void*)m151, 0x0);
            if (!((u32)(v76 + 0x1u) == 0)) {
                u64 t82 = (u64)((u64)v76 & 0x1FFFFull);
                u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
                u64 v77 = At<u64>((void*)t84, 0x0);
                if (!(v77 == 0)) {
                    u32 v78 = At<u32>((void*)v77, 0x18);
                    if (!(v78 != v76)) {
                        u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                        u32 t85 = (u32)(v79 & 0x6u);
                        if (!(t85 != 0x2u)) {
                            u64 v80 = At<u64>((void*)v77, 0x0);
                            u64 v81 = At<u64>((void*)v80, 0x10);
                            u64 r8 = ((u64 (*)(u64))v81)(v77);
                            if (!((u32)r8 != 0x387CD84Eu)) {
                                u64 v82 = At<u64>((void*)v77, 0x0);
                                u64 v83 = At<u64>((void*)v82, 0x10);
                                u64 r9 = ((u64 (*)(u64))v83)(v77);
                                if (!((u32)r9 != 0x387CD84Eu)) {
                                    u32 v84 = At<u32>((void*)v77, 0x1B0);
                                    if (!(v84 != 0x1u)) {
                                        u64 v85 = At<u64>((void*)m108, 0x20);
                                        u64 v86 = At<u64>((void*)v85, 0xF0);
                                        u64 v87 = (u64)(s32)At<u32>((void*)v85, 0xE8);
                                        u64 m157;
                                        u64 m162;
                                        if ((u32)v87 == 0) {
                                            m157 = v86;
                                            goto tail25;
                                        }
                                        {
                                            u64 t86 = (u64)(v87 << 2);
                                            u64 l19 = v86;
                                            u64 l20 = t86;
                                            for (;;) {
                                                u32 v88 = At<u32>((void*)l19, 0x0);
                                                if (v88 == 0xCDF88CA0u) {
                                                    m157 = l19;
                                                    goto tail25;
                                                } else {
                                                    u64 t87 = (u64)(l20 - 0x4ull);
                                                    if (l20 != 0x4ull) {
                                                        u64 nl19 = (u64)((u64)l19 + 0x4);
                                                        u64 nl20 = t87;
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m162 = (u64)(u64)G_71013CE3C0;
                                            goto tail26;
                                        }
                                        tail25:;
                                        {
                                            u64 t88 = (u64)&((f32*)(v86))[v87];
                                            u64 m158;
                                            if (m157 == t88) {
                                                m158 = (u64)(u64)G_71013CE3C0;  // warm 14
                                            } else {
                                                u64 v89 = At<u64>((void*)v85, 0xB0);
                                                u64 t89 = (u64)(m157 - v86);
                                                u64 t90 = (u64)(v89 + t89);
                                                m158 = t90;
                                            }
                                            m162 = m158;
                                        }
                                        tail26:;
                                        u32 v90 = At<u32>((void*)m162, 0x0);
                                        if (!((u32)(v90 + 0x1u) == 0)) {
                                            u64 t91 = (u64)((u64)v90 & 0x1FFFFull);
                                            u64 t93 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t91];
                                            u64 v91 = At<u64>((void*)t93, 0x0);
                                            if (!(v91 == 0)) {
                                                u32 v92 = At<u32>((void*)v91, 0x18);
                                                if (!(v92 != v90)) {
                                                    u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
                                                    u32 t94 = (u32)(v93 & 0x6u);
                                                    if (!(t94 != 0x2u)) {
                                                        u64 v94 = At<u64>((void*)v91, 0x0);
                                                        u64 v95 = At<u64>((void*)v94, 0x10);
                                                        u64 r10 = ((u64 (*)(u64))v95)(v91);
                                                        if (!((u32)r10 != 0xCDF88CA0u)) {
                                                            u64 v96 = At<u64>((void*)m108, 0x30);
                                                            u64 v97 = (u64)(s32)At<u32>((void*)v91, 0xA8);
                                                            u32 v98 = At<u32>((void*)v96, 0x24);
                                                            u64 v99 = At<u64>((void*)v91, 0xB0);
                                                            u64 t95 = (u64)&((f32*)(v99))[v97];
                                                            u64 m172;
                                                            if ((s32)(u32)v97 < (s32)0x1u) {
                                                                m172 = v99;
                                                            } else {
                                                                u64 t96 = (u64)(v97 & 0x3FFFFFFFFFFFFFFFull);
                                                                u64 m166;
                                                                u64 l21 = v99;
                                                                u64 l22 = t96;
                                                                for (;;) {
                                                                    u64 t97 = (u64)(l22 >> 1);
                                                                    u64 t98 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l22 >> 1));
                                                                    u64 t99 = (u64)(l22 + t98);
                                                                    u64 t100 = (u64)&((f32*)(l21))[t97];
                                                                    u32 v100 = At<u32>((void*)t100, 0x0);
                                                                    u64 t101 = (u64)((v100 < v98) ? t99 : t97);
                                                                    u64 t102 = (u64)((v100 < v98) ? (u64)((u64)t100 + 0x4) : l21);
                                                                    if ((s64)t101 > (s64)0x0ull) {
                                                                        u64 nl21 = t102;
                                                                        u64 nl22 = t101;
                                                                        l21 = nl21;
                                                                        l22 = nl22;
                                                                        continue;
                                                                    } else {
                                                                        m166 = t102;
                                                                        break;
                                                                    }
                                                                }
                                                                m172 = m166;
                                                            }
                                                            if (!(t95 == m172)) {
                                                                u32 v101 = At<u32>((void*)m172, 0x0);
                                                                if (!(v101 > v98)) {
                                                                    u64 v102 = At<u64>((void*)v91, 0xC0);
                                                                    if (!(v102 == 0)) {
                                                                        u64 t103 = (u64)(m172 - v99);
                                                                        u64 t104 = (u64)(t103 << 1);
                                                                        u64 t105 = (u64)((u8*)v102) + t104;
                                                                        f32 v103 = At<f32>((void*)t105, 0x0);
                                                                        f32 v104 = At<f32>(G_71013BE964, 0);
                                                                        if (!(!(v103 <= v104))) {
                                                                            u64 m179;
                                                                            if ((s32)(u32)v97 < (s32)0x1u) {
                                                                                m179 = v99;  // warm 15
                                                                            } else {
                                                                                u64 t106 = (u64)(v97 & 0x3FFFFFFFFFFFFFFFull);
                                                                                u64 m173;
                                                                                u64 l23 = v99;
                                                                                u64 l24 = t106;
                                                                                for (;;) {
                                                                                    u64 t107 = (u64)(l24 >> 1);
                                                                                    u64 t108 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));
                                                                                    u64 t109 = (u64)(l24 + t108);
                                                                                    u64 t110 = (u64)&((f32*)(l23))[t107];
                                                                                    u32 v105 = At<u32>((void*)t110, 0x0);
                                                                                    u64 t111 = (u64)((v105 < v98) ? t109 : t107);
                                                                                    u64 t112 = (u64)((v105 < v98) ? (u64)((u64)t110 + 0x4) : l23);
                                                                                    if ((s64)t111 > (s64)0x0ull) {
                                                                                        u64 nl23 = t112;
                                                                                        u64 nl24 = t111;
                                                                                        l23 = nl23;
                                                                                        l24 = nl24;
                                                                                        continue;
                                                                                    } else {
                                                                                        m173 = t112;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                                m179 = m173;
                                                                            }
                                                                            if (!(t95 == m179)) {
                                                                                u32 v106 = At<u32>((void*)m179, 0x0);
                                                                                if (v106 <= v98) {
                                                                                    u64 t113 = (u64)(m179 - v99);  // warm 16
                                                                                    u64 t114 = (u64)&((u16*)(v102))[t113];  // warm 16
                                                                                    At<u32>((void*)t114, 0x0) = 0x447A0000;  // warm 16
                                                                                    At<u16>((void*)t114, 0x5) = 0x0;  // warm 16
                                                                                }
                                                                            }
                                                                            u64 v107 = At<u64>(a1, 0x6F0270);
                                                                            u64 v108 = At<u64>((void*)v107, 0x70);
                                                                            if (!(v108 == 0)) {
                                                                                u32 v109 = At<u32>(G_7101826D70, 0);
                                                                                u32 t115 = (u32)((v109 == 0x0u) ? 1 : 0);
                                                                                u64 t116 = (u64)&((f32*)(G_71013BF560))[(u64)(u32)t115];
                                                                                f32 v110 = At<f32>((void*)t116, 0x0);
                                                                                u32 v111 = At<u32>(a1, 0x6F0924);
                                                                                u32 t117 = (u32)(__builtin_ceilf(v110) != __builtin_ceilf(v110) ? 0 : __builtin_ceilf(v110) <= 0.0 ? (u32)0 : __builtin_ceilf(v110) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(v110));
                                                                                u32 t118 = (u32)(v111 + t117);
                                                                                At<u32>((void*)v108, 0xC08) = t118;
                                                                            }
                                                                            u64 v112 = At<u64>((void*)m108, 0x20);
                                                                            u32 v113 = At<u32>(G_7101A1517C, 0);
                                                                            At<u8>((void*)t0, 0x1) = 0x1;
                                                                            u32 v114 = At<u32>((void*)m108, 0x18);
                                                                            At<u8>(frame, 0x34) = 0x1;
                                                                            At<u32>(frame, 0x0) = v114;
                                                                            u64 v115 = At<u64>((void*)v112, 0x38);
                                                                            Pair2 p11 = Fn_memcpy((frame + 0x4), v115, 0x30);
                                                                            u64 r11 = p11.x;
                                                                            u64 y11 = p11.y;
                                                                            At<u64>(frame, 0x40) = 0x0;
                                                                            At<void*>(frame, 0x48) = G_7101825338;
                                                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            u64 v116 = At<u64>((void*)m108, 0x10);
                                                                            u64 v117 = (u64)(s32)At<u32>((void*)v116, 0x30);
                                                                            if (!((u32)v117 == 0)) {
                                                                                u64 v118 = At<u64>((void*)v116, 0x38);
                                                                                u64 t123 = (u64)(v117 << 6);
                                                                                u64 l25 = y11;
                                                                                u64 l26 = v118;
                                                                                u64 l27 = t123;
                                                                                for (;;) {
                                                                                    u32 v119 = At<u32>((void*)l26, 0x0);
                                                                                    u64 m191;
                                                                                    if (v119 != v113) {
                                                                                        m191 = l25;
                                                                                    } else {
                                                                                        Pair2 p12 = Fn_FireConnection(m108, a1, l26, (frame + 0x40), (frame + 0x0));
                                                                                        u64 r12 = p12.x;
                                                                                        u64 y12 = p12.y;
                                                                                        m191 = y12;
                                                                                    }
                                                                                    u64 t124 = (u64)(l27 - 0x40ull);
                                                                                    if (l27 != 0x40ull) {
                                                                                        u64 nl25 = m191;
                                                                                        u64 nl26 = (u64)((u64)l26 + 0x40);
                                                                                        u64 nl27 = t124;
                                                                                        l25 = nl25;
                                                                                        l26 = nl26;
                                                                                        l27 = nl27;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            u64 v120 = At<u64>(frame, 0x48);
                                                                            u32 m198;
                                                                            u32 t126 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m198 = t126;
                                                                            if (!((s32)m198 > (s32)0x0u)) {
                                                                                u64 v121 = At<u64>(frame, 0x48);
                                                                                u64 v122 = At<u64>((void*)v121, 0x0);
                                                                                u64 v123 = At<u64>((void*)v122, 0x8);
                                                                                ((void (*)(u64))v123)(v121);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u32 v124 = At<u32>((void*)m108, 0xB0);
        u32 m384;
        u64 m381;
        if ((u32)(v124 + 0x1u) != 0) {
            m384 = v124;
            m381 = m142;
            goto tail27;
        }
        {
            u32 v125 = At<u32>((void*)m108, 0x231C);
            u64 m378;
            if ((u32)(v125 + 0x1u) != 0) {
                m378 = m142;
            } else {
                At<u8>((void*)t0, 0x5) = 0x0;
                Fn_71003FFA9C(m108, a1);
                u64 v126 = At<u64>((void*)m108, 0x20);
                u64 v127 = At<u64>(a1, 0x6F0270);
                new ((frame + 0x0)) Result(Fn_71011FF9B0(a1, v127, v126));
                u64 r16 = Fn_FindFilteredLink29F1D0(a1, (u64)(u64)(frame + 0x0), 0x0);
                u32 m278;
                u32 m279;
                u64 m276;
                u64 m375;
                u64 m274;
                if (r16 == 0) {
                    u32 v128 = At<u32>((void*)m108, 0x118);
                    if (!(v128 == 0)) {
                        u64 v130 = At<u64>((void*)m108, 0x6B8);
                        u32 v131 = At<u32>((void*)m108, 0x58);
                        u32 v132 = At<u32>((void*)v130, 0xC);
                        u64 m268;
                        if (v131 != v132) {
                            At<u32>((void*)m108, 0x58) = v132;
                            u64 r18 = Fn_7100CAAAA0(a1, (u64)v131, (u64)v132);
                            m268 = r18;
                        } else {
                            m268 = r16;
                        }
                        u32 v133 = At<u32>((void*)v130, 0x8);
                        u32 v134 = (u32)At<u8>((void*)m108, 0x68);
                        At<u32>((void*)m108, 0xB4) = v133;
                        u32 v135 = At<u32>((void*)v130, 0x18);
                        u64 v136 = At<u64>((void*)v130, 0x10);
                        At<u64>((void*)m108, 0x5C) = v136;
                        m278 = v135;
                        m279 = v134;
                        m276 = m268;
                        goto tail28;
                    }
                    u32 v129 = At<u32>((void*)m108, 0x58);
                    u64 m266;
                    if ((u32)(v129 + 0x1u) == 0) {
                        m266 = r16;
                    } else {
                        At<u32>((void*)m108, 0x58) = 0xFFFFFFFF;
                        u64 r17 = Fn_7100CAAAA0(a1, (u64)v129, 0xFFFFFFFF);
                        m266 = r17;
                    }
                    m274 = m266;
                } else {
                    u32 v137 = (u32)At<u16>((void*)r16, 0x2D8);
                    if (!((u32)(v137 & 0x1Cu) != 0)) {
                        u32 v139 = At<u32>(frame, 0x0);
                        u32 v140 = At<u32>((void*)m108, 0x58);
                        u64 m272;
                        if (v140 != v139) {
                            At<u32>((void*)m108, 0x58) = v139;
                            u64 r20 = Fn_7100CAAAA0(a1, (u64)v140, (u64)v139);
                            m272 = r20;
                        } else {
                            m272 = r16;
                        }
                        u64 v141 = At<u64>(frame, 0x4);
                        u32 v142 = (u32)At<u8>((void*)m108, 0x68);
                        At<u64>((void*)m108, 0x5C) = v141;
                        u32 v143 = At<u32>(frame, 0xC);
                        m278 = v143;
                        m279 = v142;
                        m276 = m272;
                        goto tail28;
                    }
                    u32 v138 = At<u32>((void*)m108, 0x58);
                    u64 m270;
                    if ((u32)(v138 + 0x1u) == 0) {
                        m270 = r16;
                    } else {
                        At<u32>((void*)m108, 0x58) = 0xFFFFFFFF;
                        u64 r19 = Fn_7100CAAAA0(a1, (u64)v138, 0xFFFFFFFF);
                        m270 = r19;
                    }
                    m274 = m270;
                }
                m375 = m274;
                goto tail29;
                tail28:;
                {
                    At<u32>((void*)m108, 0x64) = m278;
                    if (!(m279 != 0)) {
                        At<u8>((void*)m108, 0x68) = 0x1;
                    }
                    u32 v144 = At<u32>((void*)m108, 0x58);
                    u64 m303;
                    if ((u32)(v144 + 0x1u) == 0) {
                        m303 = m276;
                    } else {
                        u64 t129 = (u64)((u64)v144 & 0x1FFFFull);
                        u64 t130 = (u64)((u64)(u64)a1 + (t129 << 4));
                        u64 t131 = (u64)((u8*)t130) + 0x570160ull;
                        u64 v145 = At<u64>((void*)t131, 0x0);
                        u64 m301;
                        if (v145 == 0) {
                            m301 = m276;
                        } else {
                            u32 v146 = At<u32>((void*)v145, 0x18);
                            u64 m299;
                            if (v146 != v144) {
                                m299 = m276;
                            } else {
                                u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
                                u32 t132 = (u32)(v147 & 0x6u);
                                u64 m297;
                                if (t132 != 0x2u) {
                                    m297 = m276;
                                } else {
                                    u64 v148 = At<u64>((void*)v145, 0x20);
                                    u64 m295;
                                    if (v148 == 0) {
                                        m295 = m276;
                                    } else {
                                        u64 r21 = Fn_7100220BCC(a1, v148, 0x0);
                                        u64 m293;
                                        if (r21 == 0) {
                                            m293 = r21;
                                        } else {
                                            u64 v149 = At<u64>((void*)r21, 0x98);
                                            u32 m283;
                                            if (v149 == 0) {
                                                m283 = 0xFFFFFFFF;
                                            } else {
                                                u64 v150 = At<u64>((void*)v149, 0x0);
                                                u64 v151 = At<u64>((void*)r21, 0x20);
                                                u64 v152 = At<u64>((void*)v150, 0x20);
                                                u64 r22 = ((u64 (*)(u64, void*, u64, void*))v152)(v149, a1, v151, (u8*)m108 + 0x5C);
                                                m283 = (u32)r22;
                                            }
                                            At<u32>((void*)m108, 0x6C) = m283;
                                            new ((frame + 0x0)) Result(Fn_710022245C(r21, a1, (u64)m283, 0xFFFFFFFF));
                                            u64 m291;
                                            if ((u64)((u64)m108 + 0x70) == (u64)(u64)((frame + 0x0))) {
                                                m291 = (u64)((u64)m108 + 0x70);
                                            } else {
                                                u32 v153 = (u32)At<u8>(frame, 0x3C);
                                                u64 m290;
                                                if (v153 == 0) {
                                                    At<u8>((void*)m108, 0xAC) = 0x0;
                                                    m290 = (u64)((u64)m108 + 0x70);
                                                } else {
                                                    u32 v154 = (u32)At<u8>((void*)m108, 0xAC);
                                                    u64 m288;
                                                    if (v154 != 0) {
                                                        u64 r24 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)m108 + 0x70, (u64)(u64)(frame + 0x0), 0x3C);
                                                        m288 = r24;
                                                    } else {
                                                        u64 r25 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)m108 + 0x70, (u64)(u64)(frame + 0x0), 0x38);
                                                        u32 v155 = At<u32>(frame, 0x38);
                                                        At<u32>((void*)m108, 0xA8) = v155;
                                                        At<u8>((void*)m108, 0xAC) = 0x1;
                                                        m288 = r25;
                                                    }
                                                    m290 = m288;
                                                }
                                                m291 = m290;
                                            }
                                            u32 v156 = (u32)At<u8>((void*)t0, 0x3);
                                            u64 m292;
                                            if (v156 != 0) {
                                                m292 = m291;
                                            } else {
                                                u64 r26 = Fn_710124E4EC(m108, a1, r21);
                                                m292 = r26;
                                            }
                                            m293 = m292;
                                        }
                                        m295 = m293;
                                    }
                                    m297 = m295;
                                }
                                m299 = m297;
                            }
                            m301 = m299;
                        }
                        m303 = m301;
                    }
                    f32 v157 = At<f32>((void*)m108, 0x2318);
                    u64 m338;
                    u64 m372;
                    if (!(!(v157 > 0.0f))) {
                        m338 = m303;
                        goto tail30;
                    }
                    {
                        u32 v158 = (u32)At<u8>((void*)t0, 0x18);
                        u64 m336;
                        if (v158 == 0) {
                            m336 = m303;
                        } else {
                            u64 v159 = At<u64>((void*)m108, 0x20);
                            u64 v160 = At<u64>((void*)v159, 0xF0);
                            u64 v161 = (u64)(s32)At<u32>((void*)v159, 0xE8);
                            u64 m307;
                            u64 m312;
                            if ((u32)v161 == 0) {
                                m307 = v160;
                                goto tail31;
                            }
                            {
                                u64 t133 = (u64)(v161 << 2);
                                u64 l28 = v160;
                                u64 l29 = t133;
                                for (;;) {
                                    u32 v162 = At<u32>((void*)l28, 0x0);
                                    if (v162 == 0xCDF88CA0u) {
                                        m307 = l28;
                                        goto tail31;
                                    } else {
                                        u64 t134 = (u64)(l29 - 0x4ull);
                                        if (l29 != 0x4ull) {
                                            u64 nl28 = (u64)((u64)l28 + 0x4);
                                            u64 nl29 = t134;
                                            l28 = nl28;
                                            l29 = nl29;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m312 = (u64)(u64)G_71013CE3C0;
                                goto tail32;
                            }
                            tail31:;
                            {
                                u64 t135 = (u64)&((f32*)(v160))[v161];
                                u64 m308;
                                if (m307 == t135) {
                                    m308 = (u64)(u64)G_71013CE3C0;  // warm 17
                                } else {
                                    u64 v163 = At<u64>((void*)v159, 0xB0);
                                    u64 t136 = (u64)(m307 - v160);
                                    u64 t137 = (u64)(v163 + t136);
                                    m308 = t137;
                                }
                                m312 = m308;
                            }
                            tail32:;
                            u32 v164 = At<u32>((void*)m312, 0x0);
                            u64 m334;
                            if ((u32)(v164 + 0x1u) == 0) {
                                m334 = m303;
                            } else {
                                u64 t138 = (u64)((u64)v164 & 0x1FFFFull);
                                u64 t139 = (u64)((u64)(u64)a1 + (t138 << 4));
                                u64 t140 = (u64)((u8*)t139) + 0x570160ull;
                                u64 v165 = At<u64>((void*)t140, 0x0);
                                u64 m333;
                                if (v165 == 0) {
                                    m333 = m303;
                                } else {
                                    u32 v166 = At<u32>((void*)v165, 0x18);
                                    u64 m332;
                                    if (v166 != v164) {
                                        m332 = m303;
                                    } else {
                                        u32 v167 = (u32)At<u8>((void*)v165, 0x1C);
                                        u32 t141 = (u32)(v167 & 0x6u);
                                        u64 m331;
                                        if (t141 != 0x2u) {
                                            m331 = m303;
                                        } else {
                                            u64 v168 = At<u64>((void*)v165, 0x0);
                                            u64 v169 = At<u64>((void*)v168, 0x10);
                                            u64 r27 = ((u64 (*)(u64, u64, u64, f32))v169)(v165, 0x0, 0x0, v157);
                                            u64 m329;
                                            if ((u32)r27 != 0xCDF88CA0u) {
                                                m329 = r27;
                                            } else {
                                                u64 v170 = At<u64>((void*)v165, 0x0);
                                                u64 v171 = At<u64>((void*)v170, 0x10);
                                                u64 r28 = ((u64 (*)(u64))v171)(v165);
                                                if (!((u32)r28 != 0xCDF88CA0u)) {
                                                    u64 v172 = At<u64>((void*)m108, 0x30);
                                                    u64 v173 = (u64)(s32)At<u32>((void*)v165, 0xA8);
                                                    u32 v174 = At<u32>((void*)v172, 0x10);
                                                    u64 v175 = At<u64>((void*)v165, 0xB0);
                                                    u64 t142 = (u64)&((f32*)(v175))[v173];
                                                    u64 m322;
                                                    if ((s32)(u32)v173 < (s32)0x1u) {
                                                        m322 = v175;
                                                    } else {
                                                        u64 t143 = (u64)(v173 & 0x3FFFFFFFFFFFFFFFull);
                                                        u64 m316;
                                                        u64 l30 = v175;
                                                        u64 l31 = t143;
                                                        for (;;) {
                                                            u64 t144 = (u64)(l31 >> 1);
                                                            u64 t145 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l31 >> 1));
                                                            u64 t146 = (u64)(l31 + t145);
                                                            u64 t147 = (u64)&((f32*)(l30))[t144];
                                                            u32 v176 = At<u32>((void*)t147, 0x0);
                                                            u64 t148 = (u64)((v176 < v174) ? t146 : t144);
                                                            u64 t149 = (u64)((v176 < v174) ? (u64)((u64)t147 + 0x4) : l30);
                                                            if ((s64)t148 > (s64)0x0ull) {
                                                                u64 nl30 = t149;
                                                                u64 nl31 = t148;
                                                                l30 = nl30;
                                                                l31 = nl31;
                                                                continue;
                                                            } else {
                                                                m316 = t149;
                                                                break;
                                                            }
                                                        }
                                                        m322 = m316;
                                                    }
                                                    if (!(t142 == m322)) {
                                                        u32 v177 = At<u32>((void*)m322, 0x0);
                                                        if (v177 <= v174) {
                                                            u64 v178 = At<u64>((void*)v165, 0xC0);  // warm 18
                                                            if (!(v178 == 0)) {  // warm 18
                                                                u64 t150 = (u64)(m322 - v175);  // warm 18
                                                                u64 t151 = (u64)&((u16*)(v178))[t150];  // warm 18
                                                                u32 v179 = (u32)At<u8>((void*)t151, 0x4);  // warm 18
                                                                if (v179 != 0) {  // warm 18
                                                                    m338 = r28;  // warm 18
                                                                    goto tail30;  // warm 18
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                m329 = r28;
                                            }
                                            m331 = m329;
                                        }
                                        m332 = m331;
                                    }
                                    m333 = m332;
                                }
                                m334 = m333;
                            }
                            m336 = m334;
                        }
                        m372 = m336;
                        goto tail33;
                    }
                    tail30:;
                    {
                        u32 v180 = (u32)At<u8>((void*)m108, 0x68);
                        u32 m340;
                        if (!(v180 != 0)) {
                            m340 = v180;
                            goto tail34;
                        }
                        {
                            u64 v181 = At<u64>((void*)m108, 0x5C);
                            At<u64>((void*)m108, 0x108) = v181;
                            u32 v182 = (u32)At<u8>((void*)m108, 0x114);
                            u32 v183 = At<u32>((void*)m108, 0x64);
                            At<u32>((void*)m108, 0x110) = v183;
                            if (!(v182 != 0)) {
                                m340 = 0x1;
                                goto tail34;
                            }
                            goto tail35;
                        }
                        tail34:;
                        {
                            At<u8>((void*)m108, 0x114) = (u8)m340;
                        }
                        tail35:;
                        u32 v184 = At<u32>((void*)m108, 0x58);
                        u64 m368;
                        if ((u32)(v184 + 0x1u) == 0) {
                            m368 = m338;
                        } else {
                            u64 t152 = (u64)((u64)v184 & 0x1FFFFull);
                            u64 t153 = (u64)((u64)(u64)a1 + (t152 << 4));
                            u64 t154 = (u64)((u8*)t153) + 0x570160ull;
                            u64 v185 = At<u64>((void*)t154, 0x0);
                            u64 m364;
                            if (v185 == 0) {
                                m364 = m338;
                            } else {
                                u32 v186 = At<u32>((void*)v185, 0x18);
                                u64 m360;
                                if (v186 != v184) {
                                    m360 = m338;
                                } else {
                                    u32 v187 = (u32)At<u8>((void*)v185, 0x1C);
                                    u32 t155 = (u32)(v187 & 0x6u);
                                    u64 m356;
                                    if (t155 != 0x2u) {
                                        m356 = m338;
                                    } else {
                                        u64 v188 = At<u64>((void*)v185, 0x20);
                                        u64 m353;
                                        if (v188 == 0) {
                                            m353 = m338;
                                        } else {
                                            At<void*>(frame, 0x0) = G_71017BDB50;
                                            u32 v189 = At<u32>((void*)v188, 0xE8);
                                            u64 m350;
                                            u64 m348;
                                            if ((s32)v189 < (s32)0x1u) {
                                                m350 = (u64)(u64)G_71013CE3C0;
                                                m348 = m338;
                                            } else {
                                                u64 m345;
                                                u64 m344;
                                                u64 l32 = m338;
                                                u64 l33 = 0x0;
                                                u64 l34 = (u64)v189;
                                                for (;;) {
                                                    u64 v190 = At<u64>((void*)v188, 0xF0);
                                                    u64 t156 = (u64)&((f32*)(v190))[l33];
                                                    u32 v191 = At<u32>((void*)t156, 0x0);
                                                    u64 m343;
                                                    u64 m342;
                                                    if (v191 == 0x157533DDu) {
                                                        u64 v192 = At<u64>((void*)v188, 0xB0);
                                                        u64 t157 = (u64)&((f32*)(v192))[l33];
                                                        u32 v193 = At<u32>((void*)t157, 0x0);
                                                        u64 v194 = At<u64>(frame, 0x0);
                                                        u64 v195 = At<u64>((void*)v194, 0x10);
                                                        u64 r29 = ((u64 (*)(void*, void*, u64))v195)((frame + 0x0), (u8*)a1 + 0x38, (u64)v193);
                                                        if ((((u32)r29 >> 0) & 1) != 0) {
                                                            u64 v196 = At<u64>((void*)v188, 0xB0);
                                                            u64 t158 = (u64)&((f32*)(v196))[l33];
                                                            m345 = t158;
                                                            m344 = r29;
                                                            break;
                                                        } else {
                                                            u32 v197 = At<u32>((void*)v188, 0xE8);
                                                            m343 = (u64)v197;
                                                            m342 = r29;
                                                            goto tail36;
                                                        }
                                                    } else {
                                                        m343 = l34;
                                                        m342 = l32;
                                                        goto tail36;
                                                    }
                                                    tail36:;
                                                    {
                                                        if ((s64)(u64)((u64)l33 + 0x1) < (s64)(u64)(s32)(u32)m343) {
                                                            u64 nl32 = m342;
                                                            u64 nl33 = (u64)((u64)l33 + 0x1);
                                                            u64 nl34 = m343;
                                                            l32 = nl32;
                                                            l33 = nl33;
                                                            l34 = nl34;
                                                            continue;
                                                        } else {
                                                            m345 = (u64)(u64)G_71013CE3C0;
                                                            m344 = m342;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m350 = m345;
                                                m348 = m344;
                                            }
                                            u32 v198 = At<u32>((void*)m350, 0x0);
                                            if (!((u32)(v198 + 0x1u) == 0)) {
                                                u32 v199 = At<u32>((void*)m108, 0x58);
                                                At<u32>((void*)m108, 0x231C) = v199;
                                                f32 v200 = At<f32>((void*)m108, 0x2314);
                                                f32 v201 = At<f32>(G_71013BECC8, 0);
                                                f32 t159 = v200 + v201;
                                                f32 v202 = At<f32>(G_71013BEC88, 0);
                                                f32 t160 = (t159 >= 0.0f) ? v200 : v202;
                                                At<f32>((void*)m108, 0x2314) = t160;
                                            }
                                            m353 = m348;
                                        }
                                        m356 = m353;
                                    }
                                    m360 = m356;
                                }
                                m364 = m360;
                            }
                            m368 = m364;
                        }
                        m372 = m368;
                    }
                    tail33:;
                    m375 = m372;
                }
                tail29:;
                m378 = m375;
            }
            u32 v203 = At<u32>((void*)m108, 0xB0);
            if (!((u32)(v203 + 0x1u) == 0)) {
                m384 = v203;
                m381 = m378;
                goto tail27;
            }
            goto tail38;
        }
        tail27:;
        {
            f32 v204 = At<f32>((void*)m108, 0x2318);
            u32 m441;
            u64 m439;
            if (!(!(v204 > 0.0f))) {
                m441 = m384;
                m439 = m381;
                goto tail39;
            }
            {
                u32 v205 = (u32)At<u8>((void*)t0, 0x18);
                if (v205 == 0) {
                    goto tail40;
                } else {
                    u64 v206 = At<u64>((void*)m108, 0x20);
                    u64 v207 = At<u64>((void*)v206, 0xF0);
                    u64 v208 = (u64)(s32)At<u32>((void*)v206, 0xE8);
                    u64 m387;
                    u64 m392;
                    if ((u32)v208 == 0) {
                        m387 = v207;
                        goto tail41;
                    }
                    {
                        u64 t161 = (u64)(v208 << 2);
                        u64 l35 = v207;
                        u64 l36 = t161;
                        for (;;) {
                            u32 v209 = At<u32>((void*)l35, 0x0);
                            if (v209 == 0xCDF88CA0u) {
                                m387 = l35;
                                goto tail41;
                            } else {
                                u64 t162 = (u64)(l36 - 0x4ull);
                                if (l36 != 0x4ull) {
                                    u64 nl35 = (u64)((u64)l35 + 0x4);
                                    u64 nl36 = t162;
                                    l35 = nl35;
                                    l36 = nl36;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m392 = (u64)(u64)G_71013CE3C0;
                        goto tail42;
                    }
                    tail41:;
                    {
                        u64 t163 = (u64)&((f32*)(v207))[v208];
                        u64 m388;
                        if (m387 == t163) {
                            m388 = (u64)(u64)G_71013CE3C0;  // warm 19
                        } else {
                            u64 v210 = At<u64>((void*)v206, 0xB0);
                            u64 t164 = (u64)(m387 - v207);
                            u64 t165 = (u64)(v210 + t164);
                            m388 = t165;
                        }
                        m392 = m388;
                    }
                    tail42:;
                    u32 v211 = At<u32>((void*)m392, 0x0);
                    if ((u32)(v211 + 0x1u) == 0) {
                        goto tail40;
                    } else {
                        u64 t166 = (u64)((u64)v211 & 0x1FFFFull);
                        u64 t167 = (u64)((u64)(u64)a1 + (t166 << 4));
                        u64 t168 = (u64)((u8*)t167) + 0x570160ull;
                        u64 v212 = At<u64>((void*)t168, 0x0);
                        if (v212 == 0) {
                            goto tail40;
                        } else {
                            u32 v213 = At<u32>((void*)v212, 0x18);
                            if (v213 != v211) {
                                goto tail40;
                            } else {
                                u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
                                u32 t169 = (u32)(v214 & 0x6u);
                                if (t169 != 0x2u) {
                                    goto tail40;
                                } else {
                                    u64 v215 = At<u64>((void*)v212, 0x0);
                                    u64 v216 = At<u64>((void*)v215, 0x10);
                                    u64 r30 = ((u64 (*)(u64, u64, u64, f32))v216)(v212, 0x0, 0x0, v204);
                                    if ((u32)r30 != 0xCDF88CA0u) {
                                        goto tail40;
                                    } else {
                                        u64 v217 = At<u64>((void*)v212, 0x0);
                                        u64 v218 = At<u64>((void*)v217, 0x10);
                                        u64 r31 = ((u64 (*)(u64))v218)(v212);
                                        if ((u32)r31 != 0xCDF88CA0u) {
                                            goto tail40;
                                        } else {
                                            u64 v219 = At<u64>((void*)m108, 0x30);
                                            u64 v220 = (u64)(s32)At<u32>((void*)v212, 0xA8);
                                            u32 v221 = At<u32>((void*)v219, 0x10);
                                            u64 v222 = At<u64>((void*)v212, 0xB0);
                                            u64 t170 = (u64)&((f32*)(v222))[v220];
                                            u64 m402;
                                            if ((s32)(u32)v220 < (s32)0x1u) {
                                                m402 = v222;
                                            } else {
                                                u64 t171 = (u64)(v220 & 0x3FFFFFFFFFFFFFFFull);
                                                u64 m396;
                                                u64 l37 = v222;
                                                u64 l38 = t171;
                                                for (;;) {
                                                    u64 t172 = (u64)(l38 >> 1);
                                                    u64 t173 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l38 >> 1));
                                                    u64 t174 = (u64)(l38 + t173);
                                                    u64 t175 = (u64)&((f32*)(l37))[t172];
                                                    u32 v223 = At<u32>((void*)t175, 0x0);
                                                    u64 t176 = (u64)((v223 < v221) ? t174 : t172);
                                                    u64 t177 = (u64)((v223 < v221) ? (u64)((u64)t175 + 0x4) : l37);
                                                    if ((s64)t176 > (s64)0x0ull) {
                                                        u64 nl37 = t177;
                                                        u64 nl38 = t176;
                                                        l37 = nl37;
                                                        l38 = nl38;
                                                        continue;
                                                    } else {
                                                        m396 = t177;
                                                        break;
                                                    }
                                                }
                                                m402 = m396;
                                            }
                                            if (t170 == m402) {
                                                goto tail40;
                                            } else {
                                                u32 v224 = At<u32>((void*)m402, 0x0);
                                                if (v224 <= v221) {
                                                    u64 v225 = At<u64>((void*)v212, 0xC0);  // warm 20
                                                    if (v225 == 0) {  // warm 20
                                                        goto tail40;  // warm 20
                                                    } else {
                                                        u64 t178 = (u64)(m402 - v222);  // warm 21
                                                        u64 t179 = (u64)&((u16*)(v225))[t178];  // warm 21
                                                        u32 v226 = (u32)At<u8>((void*)t179, 0x4);  // warm 21
                                                        u32 v227 = At<u32>((void*)m108, 0xB0);  // warm 21
                                                        if ((v226 != 0x0u) ? (u32)(v227 + 0x1u) == 0 : 1) {  // warm 21
                                                            goto tail40;  // warm 21
                                                        } else {
                                                            m441 = v227;  // warm 22
                                                            m439 = r31;  // warm 22
                                                            goto tail39;  // warm 22
                                                        }
                                                    }
                                                } else {
                                                    goto tail40;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail40:;
                {
                    u64 r32 = Fn_FindFilteredLink29F1D0(a1, (u64)((u64)m108 + 0xB0), 0x0);
                    if (!(r32 == 0)) {
                        Fn_Init368C78(r32, a1);
                        u32 v228 = At<u32>((void*)r32, 0x2B0);
                        u32 t180 = (u32)(v228 - 0x4u);
                        if (!(t180 < 0x3u)) {
                            u64 v229 = At<u64>((void*)m108, 0x20);
                            u32 v230 = At<u32>(G_7101A1518C, 0);
                            u32 v231 = At<u32>((void*)m108, 0x18);
                            At<u32>(frame, 0x0) = v231;
                            u64 v232 = At<u64>((void*)v229, 0x38);
                            At<u8>(frame, 0x34) = 0x1;
                            Pair2 p34 = Fn_memcpy((frame + 0x4), v232, 0x30);
                            u64 r34 = p34.x;
                            u64 y34 = p34.y;
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v233 = At<u64>((void*)m108, 0x10);
                            u64 v234 = (u64)(s32)At<u32>((void*)v233, 0x30);
                            if (!((u32)v234 == 0)) {
                                u64 v235 = At<u64>((void*)v233, 0x38);
                                u64 t185 = (u64)(v234 << 6);
                                u64 l39 = y34;
                                u64 l40 = v235;
                                u64 l41 = t185;
                                for (;;) {
                                    u32 v236 = At<u32>((void*)l40, 0x0);
                                    u64 m407;
                                    if (v236 != v230) {
                                        m407 = l39;
                                    } else {
                                        Pair2 p35 = Fn_FireConnection(m108, a1, l40, (frame + 0x40), (frame + 0x0));
                                        u64 r35 = p35.x;
                                        u64 y35 = p35.y;
                                        m407 = y35;
                                    }
                                    u64 t186 = (u64)(l41 - 0x40ull);
                                    if (l41 != 0x40ull) {
                                        u64 nl39 = m407;
                                        u64 nl40 = (u64)((u64)l40 + 0x40);
                                        u64 nl41 = t186;
                                        l39 = nl39;
                                        l40 = nl40;
                                        l41 = nl41;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v237 = At<u64>(frame, 0x48);
                            u32 m414;
                            u32 t188 = __atomic_sub_fetch((u32*)((u8*)v237 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m414 = t188;
                            if ((s32)m414 <= (s32)0x0u) {
                                u64 v238 = At<u64>(frame, 0x48);
                                u64 v239 = At<u64>((void*)v238, 0x0);
                                u64 v240 = At<u64>((void*)v239, 0x8);
                                ((void (*)(u64))v240)(v238);
                            }
                        }
                    }
                    u32 v241 = At<u32>((void*)m108, 0x2310);
                    u32 t191 = (u32)(v241 - 0x1u);
                    if (!(t191 > 0x1u)) {
                        At<u64>((void*)m108, 0x2310) = 0x3ECCCCCD00000000;
                        u64 v242 = At<u64>(a1, 0x10);
                        u64 v243 = At<u64>((void*)v242, 0x8);
                        u64 t192 = (u64)((u8*)v243) + 0x7F5D0ull;
                        u64 v244 = At<u64>((void*)t192, 0x0);
                        u64 r37 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                        At<void*>((void*)r37, 0x0) = G_71017B8490;
                        At<u64>((void*)r37, 0x8) = 0x300000001;
                        u64 v245 = (u64)(s32)At<u32>((void*)v244, 0x2AC);
                        At<void*>(frame, 0x0) = (u8*)r37 + 0xC;
                        At<u64>(frame, 0x8) = r37;
                        Fn_71002CA6D0((u8*)v244 + 0x290, v245, 0x1, (frame + 0x0), 0x0);
                        u64 v246 = At<u64>(frame, 0x8);
                        u32 m424;
                        u32 t194 = __atomic_sub_fetch((u32*)((u8*)v246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m424 = t194;
                        if ((s32)m424 <= (s32)0x0u) {
                            u64 v247 = At<u64>(frame, 0x8);
                            u64 v248 = At<u64>((void*)v247, 0x0);
                            u64 v249 = At<u64>((void*)v248, 0x8);
                            ((void (*)(u64))v249)(v247);
                        }
                    }
                    At<u8>((void*)m108, 0x114) = 0x0;
                    u64 v250 = At<u64>(G_71013CB294, 0);
                    u64 v251 = At<u64>(G_71013CB294, 0x8);
                    u32 v252 = At<u32>(G_71013CB294, 0x10);
                    At<u8>((void*)t0, 0x3) = 0x0;
                    At<u64>((void*)m108, 0xC0) = v251;
                    At<u64>((void*)m108, 0xB0) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)m108, 0xB8) = v250;
                    At<u32>((void*)m108, 0xC8) = v252;
                }
                goto tail54;
            }
            tail39:;
            {
                u32 t197 = (u32)(m441 & 0x1FFFFu);
                u64 t198 = (u64)(((u64)t197 & 0xFFFFFFFF) << 4);
                At<void*>(frame, 0x58) = (u8*)a1 + 0x570160;
                u64 t199 = (u64)((u8*)a1 + 0x570160) + t198;
                u64 v253 = At<u64>((void*)t199, 0x0);
                if (v253 == 0) {
                    goto tail55;
                }
                {
                    u32 v254 = At<u32>((void*)v253, 0x18);
                    if (v254 != m441) {
                        goto tail55;
                    }
                    u32 v255 = (u32)At<u8>((void*)v253, 0x1C);
                    u32 t200 = (u32)(v255 & 0x6u);
                    if (t200 != 0x2u) {
                        goto tail55;
                    }
                    u64 v256 = At<u64>((void*)v253, 0x20);
                    if (v256 == 0) {
                        goto tail55;
                    }
                    At<void*>(frame, 0x0) = G_71017BDB50;
                    u32 v257 = At<u32>((void*)v256, 0xE8);
                    u64 m450;
                    if ((s32)v257 < (s32)0x1u) {
                        m450 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 m445;
                        u64 l42 = m439;
                        u64 l43 = 0x0;
                        u64 l44 = (u64)v257;
                        for (;;) {
                            u64 v258 = At<u64>((void*)v256, 0xF0);
                            u64 t201 = (u64)&((f32*)(v258))[l43];
                            u32 v259 = At<u32>((void*)t201, 0x0);
                            u64 m443;
                            u64 m442;
                            if (v259 == 0x157533DDu) {
                                u64 v260 = At<u64>((void*)v256, 0xB0);
                                u64 t202 = (u64)&((f32*)(v260))[l43];
                                u32 v261 = At<u32>((void*)t202, 0x0);
                                u64 v262 = At<u64>(frame, 0x0);
                                u64 v263 = At<u64>((void*)v262, 0x10);
                                u64 r40 = ((u64 (*)(void*, void*, u64))v263)((frame + 0x0), (u8*)a1 + 0x38, (u64)v261);
                                if ((((u32)r40 >> 0) & 1) != 0) {
                                    u64 v264 = At<u64>((void*)v256, 0xB0);
                                    u64 t203 = (u64)&((f32*)(v264))[l43];
                                    m445 = t203;
                                    break;
                                } else {
                                    u32 v265 = At<u32>((void*)v256, 0xE8);
                                    m443 = (u64)v265;
                                    m442 = r40;
                                    goto tail59;
                                }
                            } else {
                                m443 = l44;
                                m442 = l42;
                                goto tail59;
                            }
                            tail59:;
                            {
                                if ((s64)(u64)((u64)l43 + 0x1) < (s64)(u64)(s32)(u32)m443) {
                                    u64 nl42 = m442;
                                    u64 nl43 = (u64)((u64)l43 + 0x1);
                                    u64 nl44 = m443;
                                    l42 = nl42;
                                    l43 = nl43;
                                    l44 = nl44;
                                    continue;
                                } else {
                                    m445 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m450 = m445;
                    }
                    u32 v266 = At<u32>((void*)m450, 0x0);
                    if ((u32)(v266 + 0x1u) == 0) {
                        goto tail55;
                    }
                    u32 v267 = At<u32>((void*)m108, 0xB4);
                    if ((u32)(v267 + 0x1u) == 0) {
                        goto tail62;
                    } else {
                        u64 v268 = At<u64>(frame, 0x58);
                        u64 t204 = (u64)((u64)v267 & 0x1FFFFull);
                        u64 t206 = (u64)&((Elem10*)((u8*)v268))[t204];
                        u64 v269 = At<u64>((void*)t206, 0x0);
                        if (v269 == 0) {
                            goto tail62;
                        } else {
                            u32 v270 = At<u32>((void*)v269, 0x18);
                            if (v270 != v267) {
                                goto tail62;
                            } else {
                                u32 v271 = (u32)At<u8>((void*)v269, 0x1C);
                                u32 t207 = (u32)(v271 & 0x6u);
                                if (t207 != 0x2u) {
                                    goto tail62;
                                } else {
                                    u32 t208 = (u32)(v271 & 0xF8u);
                                    if (t208 != 0xD8u) {
                                        goto tail55;
                                    } else {
                                        goto tail62;
                                    }
                                }
                            }
                        }
                    }
                    tail62:;
                    {
                        u32 v272 = (u32)At<u8>((void*)t0, 0x3);
                        if (!(v272 != 0)) {
                            u32 v273 = At<u32>((void*)m108, 0xB0);
                            if (!((u32)(v273 + 0x1u) == 0)) {
                                u64 v274 = At<u64>(frame, 0x58);
                                u64 t209 = (u64)((u64)v273 & 0x1FFFFull);
                                u64 t211 = (u64)&((Elem10*)((u8*)v274))[t209];
                                u64 v275 = At<u64>((void*)t211, 0x0);
                                if (!(v275 == 0)) {
                                    u32 v276 = At<u32>((void*)v275, 0x18);
                                    if (!(v276 != v273)) {
                                        u32 v277 = (u32)At<u8>((void*)v275, 0x1C);
                                        u32 t212 = (u32)(v277 & 0x6u);
                                        if (!(t212 != 0x2u)) {
                                            u64 v278 = At<u64>((void*)v275, 0x20);
                                            if (!(v278 == 0)) {
                                                u64 r41 = Fn_7100220BCC(a1, v278, 0x0);
                                                if (!(r41 == 0)) {
                                                    u32 v279 = At<u32>((void*)m108, 0x6C);
                                                    new ((frame + 0x0)) Result(Fn_710022245C(r41, a1, (u64)v279, 0xFFFFFFFF));
                                                    if (!((u64)((u64)m108 + 0x70) == (u64)(u64)((frame + 0x0)))) {
                                                        u32 v280 = (u32)At<u8>(frame, 0x3C);
                                                        if (v280 == 0) {
                                                            At<u8>((void*)m108, 0xAC) = 0x0;
                                                        } else {
                                                            u32 v281 = (u32)At<u8>((void*)m108, 0xAC);
                                                            if (v281 != 0) {
                                                                Fn_memcpy((u8*)m108 + 0x70, (u64)(u64)(frame + 0x0), 0x3C);  // warm 23
                                                            } else {
                                                                Fn_memcpy((u8*)m108 + 0x70, (u64)(u64)(frame + 0x0), 0x38);
                                                                u32 v282 = At<u32>(frame, 0x38);
                                                                At<u32>((void*)m108, 0xA8) = v282;
                                                                At<u8>((void*)m108, 0xAC) = 0x1;
                                                            }
                                                        }
                                                    }
                                                    Fn_710124E4EC(m108, a1, r41);
                                                    u32 v283 = (u32)At<u8>((void*)m108, 0x68);
                                                    u32 m461;
                                                    if (!(v283 != 0)) {
                                                        m461 = v283;
                                                        goto tail67;
                                                    }
                                                    {
                                                        u64 v284 = At<u64>((void*)m108, 0x5C);
                                                        At<u64>((void*)m108, 0x108) = v284;
                                                        u32 v285 = (u32)At<u8>((void*)m108, 0x114);
                                                        u32 v286 = At<u32>((void*)m108, 0x64);
                                                        At<u32>((void*)m108, 0x110) = v286;
                                                        if (!(v285 != 0)) {
                                                            m461 = 0x1;
                                                            goto tail67;
                                                        }
                                                        goto tail68;
                                                    }
                                                    tail67:;
                                                    {
                                                        At<u8>((void*)m108, 0x114) = (u8)m461;
                                                    }
                                                    tail68:;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        f32 v287 = At<f32>((void*)m108, 0x2314);
                        if (!(!(v287 <= 0.0f))) {
                            u32 v288 = At<u32>((void*)m108, 0x2310);
                            if (!(v288 != 0)) {
                                u64 r46 = Fn_FindFilteredLink29F1D0(a1, (u64)((u64)m108 + 0xB0), 0x0);
                                if (!(r46 == 0)) {
                                    Fn_Get698AC(r46, a1, 0x0, 0x0);
                                    u32 v289 = At<u32>((void*)r46, 0x2D4);
                                    u64 v290 = At<u64>((void*)r46, 0x2C4);
                                    u64 v291 = At<u64>((void*)r46, 0x2CC);
                                    At<u32>((void*)m108, 0xC8) = v289;
                                    At<u64>((void*)m108, 0xB8) = v290;
                                    At<u64>((void*)m108, 0xC0) = v291;
                                    u32 v292 = (u32)At<u8>((void*)t0, 0x0);
                                    if (!(v292 != 0)) {
                                        u32 v293 = At<u32>((void*)r46, 0x2B0);
                                        u32 t213 = (u32)(v293 - 0x4u);
                                        if (!(t213 > 0x2u)) {
                                            u64 v294 = At<u64>((void*)m108, 0x20);
                                            u32 v295 = At<u32>(G_7101A15188, 0);
                                            u32 v296 = At<u32>((void*)m108, 0x18);
                                            At<u32>(frame, 0x0) = v296;
                                            u64 v297 = At<u64>((void*)v294, 0x38);
                                            At<u8>(frame, 0x34) = 0x1;
                                            Pair2 p48 = Fn_memcpy((frame + 0x4), v297, 0x30);
                                            u64 r48 = p48.x;
                                            u64 y48 = p48.y;
                                            At<u64>(frame, 0x40) = 0x0;
                                            At<void*>(frame, 0x48) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v298 = At<u64>((void*)m108, 0x10);
                                            u64 v299 = (u64)(s32)At<u32>((void*)v298, 0x30);
                                            if (!((u32)v299 == 0)) {
                                                u64 v300 = At<u64>((void*)v298, 0x38);
                                                u64 t218 = (u64)(v299 << 6);
                                                u64 l45 = y48;
                                                u64 l46 = v300;
                                                u64 l47 = t218;
                                                for (;;) {
                                                    u32 v301 = At<u32>((void*)l46, 0x0);
                                                    u64 m481;
                                                    if (v301 != v295) {
                                                        m481 = l45;
                                                    } else {
                                                        Pair2 p49 = Fn_FireConnection(m108, a1, l46, (frame + 0x40), (frame + 0x0));
                                                        u64 r49 = p49.x;
                                                        u64 y49 = p49.y;
                                                        m481 = y49;
                                                    }
                                                    u64 t219 = (u64)(l47 - 0x40ull);
                                                    if (l47 != 0x40ull) {
                                                        u64 nl45 = m481;
                                                        u64 nl46 = (u64)((u64)l46 + 0x40);
                                                        u64 nl47 = t219;
                                                        l45 = nl45;
                                                        l46 = nl46;
                                                        l47 = nl47;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v302 = At<u64>(frame, 0x48);
                                            u32 m488;
                                            u32 t221 = __atomic_sub_fetch((u32*)((u8*)v302 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m488 = t221;
                                            if ((s32)m488 <= (s32)0x0u) {
                                                u64 v303 = At<u64>(frame, 0x48);  // warm 24
                                                u64 v304 = At<u64>((void*)v303, 0x0);  // warm 24
                                                u64 v305 = At<u64>((void*)v304, 0x8);  // warm 24
                                                ((void (*)(u64))v305)(v303);  // warm 24
                                            }
                                            u64 v306 = At<u64>(a1, 0x10);
                                            u64 v307 = At<u64>((void*)v306, 0x8);
                                            u64 t224 = (u64)((u8*)v307) + 0x7F5D0ull;
                                            u64 v308 = At<u64>((void*)t224, 0x0);
                                            u64 r51 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                                            At<void*>((void*)r51, 0x0) = G_71017B8490;
                                            At<u64>((void*)r51, 0x8) = 0x200000001;
                                            u64 v309 = (u64)(s32)At<u32>((void*)v308, 0x2AC);
                                            At<void*>(frame, 0x0) = (u8*)r51 + 0xC;
                                            At<u64>(frame, 0x8) = r51;
                                            Fn_71002CA6D0((u8*)v308 + 0x290, v309, 0x1, (frame + 0x0), 0x0);
                                            u64 v310 = At<u64>(frame, 0x8);
                                            u32 m491;
                                            u32 t226 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m491 = t226;
                                            if ((s32)m491 <= (s32)0x0u) {
                                                u64 v311 = At<u64>(frame, 0x8);  // warm 25
                                                u64 v312 = At<u64>((void*)v311, 0x0);  // warm 25
                                                u64 v313 = At<u64>((void*)v312, 0x8);  // warm 25
                                                ((void (*)(u64))v313)(v311);  // warm 25
                                            }
                                            u64 v314 = At<u64>(a1, 0x10);
                                            u64 v315 = At<u64>((void*)v314, 0x8);
                                            u64 t229 = (u64)((u8*)v315) + 0x7F5D0ull;
                                            u64 v316 = At<u64>((void*)t229, 0x0);
                                            u32 v317 = At<u32>((void*)v316, 0x2D0);
                                            u32 t230 = (u32)(v317 | 0x2u);
                                            At<u32>((void*)v316, 0x2D0) = t230;
                                            At<u8>((void*)t0, 0x0) = 0x1;
                                            At<u32>((void*)m108, 0x2310) = 0x1;
                                            u32 v318 = At<u32>((void*)r46, 0x2B0);
                                            u32 t231 = (u32)(v318 - 0x4u);
                                            f32 v319 = At<f32>(G_71013BEC88, 0);
                                            f32 t232 = (t231 < 0x3u) ? v319 : 0.0f;
                                            At<f32>((void*)m108, 0x2318) = t232;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    goto tail69;
                }
                tail55:;
                {
                    u64 r54 = Fn_FindFilteredLink29F1D0(a1, (u64)((u64)m108 + 0xB0), 0x0);
                    if (!(r54 == 0)) {
                        Fn_Init368C78(r54, a1);
                        u32 v320 = At<u32>((void*)r54, 0x2B0);
                        u32 t233 = (u32)(v320 - 0x4u);
                        if (!(t233 < 0x3u)) {
                            u64 v321 = At<u64>((void*)m108, 0x20);
                            u32 v322 = At<u32>(G_7101A1518C, 0);
                            u32 v323 = At<u32>((void*)m108, 0x18);
                            At<u32>(frame, 0x0) = v323;
                            u64 v324 = At<u64>((void*)v321, 0x38);
                            At<u8>(frame, 0x34) = 0x1;
                            Pair2 p56 = Fn_memcpy((frame + 0x4), v324, 0x30);
                            u64 r56 = p56.x;
                            u64 y56 = p56.y;
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v325 = At<u64>((void*)m108, 0x10);
                            u64 v326 = (u64)(s32)At<u32>((void*)v325, 0x30);
                            if (!((u32)v326 == 0)) {
                                u64 v327 = At<u64>((void*)v325, 0x38);
                                u64 t238 = (u64)(v326 << 6);
                                u64 l48 = y56;
                                u64 l49 = v327;
                                u64 l50 = t238;
                                for (;;) {
                                    u32 v328 = At<u32>((void*)l49, 0x0);
                                    u64 m541;
                                    if (v328 != v322) {
                                        m541 = l48;
                                    } else {
                                        Pair2 p57 = Fn_FireConnection(m108, a1, l49, (frame + 0x40), (frame + 0x0));
                                        u64 r57 = p57.x;
                                        u64 y57 = p57.y;
                                        m541 = y57;
                                    }
                                    u64 t239 = (u64)(l50 - 0x40ull);
                                    if (l50 != 0x40ull) {
                                        u64 nl48 = m541;
                                        u64 nl49 = (u64)((u64)l49 + 0x40);
                                        u64 nl50 = t239;
                                        l48 = nl48;
                                        l49 = nl49;
                                        l50 = nl50;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v329 = At<u64>(frame, 0x48);
                            u32 m548;
                            u32 t241 = __atomic_sub_fetch((u32*)((u8*)v329 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m548 = t241;
                            if ((s32)m548 <= (s32)0x0u) {
                                u64 v330 = At<u64>(frame, 0x48);
                                u64 v331 = At<u64>((void*)v330, 0x0);
                                u64 v332 = At<u64>((void*)v331, 0x8);
                                ((void (*)(u64))v332)(v330);
                            }
                        }
                    }
                    u32 v333 = At<u32>((void*)m108, 0x2310);
                    u32 t244 = (u32)(v333 - 0x1u);
                    if (!(t244 > 0x1u)) {
                        At<u64>((void*)m108, 0x2310) = 0x3ECCCCCD00000000;
                        u64 v334 = At<u64>(a1, 0x10);
                        u64 v335 = At<u64>((void*)v334, 0x8);
                        u64 t245 = (u64)((u8*)v335) + 0x7F5D0ull;
                        u64 v336 = At<u64>((void*)t245, 0x0);
                        u64 r59 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                        At<void*>((void*)r59, 0x0) = G_71017B8490;
                        At<u64>((void*)r59, 0x8) = 0x300000001;
                        u64 v337 = (u64)(s32)At<u32>((void*)v336, 0x2AC);
                        At<void*>(frame, 0x0) = (u8*)r59 + 0xC;
                        At<u64>(frame, 0x8) = r59;
                        Fn_71002CA6D0((u8*)v336 + 0x290, v337, 0x1, (frame + 0x0), 0x0);
                        u64 v338 = At<u64>(frame, 0x8);
                        u32 m558;
                        u32 t247 = __atomic_sub_fetch((u32*)((u8*)v338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m558 = t247;
                        if ((s32)m558 <= (s32)0x0u) {
                            u64 v339 = At<u64>(frame, 0x8);
                            u64 v340 = At<u64>((void*)v339, 0x0);
                            u64 v341 = At<u64>((void*)v340, 0x8);
                            ((void (*)(u64))v341)(v339);
                        }
                    }
                    At<u8>((void*)m108, 0x114) = 0x0;
                    u64 v342 = At<u64>(G_71013CB294, 0);
                    u64 v343 = At<u64>(G_71013CB294, 0x8);
                    u32 v344 = At<u32>(G_71013CB294, 0x10);
                    At<u8>((void*)t0, 0x3) = 0x0;
                    At<u64>((void*)m108, 0xC0) = v343;
                    At<u64>((void*)m108, 0xB0) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)m108, 0xB8) = v342;
                    At<u32>((void*)m108, 0xC8) = v344;
                }
                tail69:;
            }
            tail54:;
        }
        tail38:;
    }
    f32 v345 = At<f32>((void*)m108, 0x2314);
    f32 v346 = At<f32>((void*)m108, 0x2318);
    u64 t250 = (u64)((u64)(u64)m108 + 0x231Cull);
    f32 t251 = v345 - f0;
    f32 t252 = v346 - f0;
    u32 v347 = At<u32>((void*)m108, 0x231C);
    f32 t253 = 0.0f - t251;
    f32 t254 = 0.0f - t252;
    f32 t255 = (t253 >= 0.0f) ? 0.0f : t251;
    At<f32>((void*)m108, 0x2314) = t255;
    f32 t256 = (t254 >= 0.0f) ? 0.0f : t252;
    At<f32>((void*)m108, 0x2318) = t256;
    if (!((u32)(v347 + 0x1u) == 0)) {
        u64 r62 = Fn_FindFilteredLink29F1D0(a1, t250, 0x0);
        if (r62 == 0) {
            goto tail70;
        }
        {
            f32 v348 = At<f32>((void*)m108, 0x2318);
            if (!(v348 > 0.0f)) {
                u32 v349 = (u32)At<u8>((void*)t0, 0x18);
                if (v349 == 0) {
                    goto tail72;
                } else {
                    u64 v350 = At<u64>((void*)m108, 0x20);
                    u64 v351 = At<u64>((void*)v350, 0xF0);
                    u64 v352 = (u64)(s32)At<u32>((void*)v350, 0xE8);
                    u64 m577;
                    u64 m582;
                    if ((u32)v352 == 0) {
                        m577 = v351;
                        goto tail73;
                    }
                    {
                        u64 t257 = (u64)(v352 << 2);
                        u64 l51 = v351;
                        u64 l52 = t257;
                        for (;;) {
                            u32 v353 = At<u32>((void*)l51, 0x0);
                            if (v353 == 0xCDF88CA0u) {
                                m577 = l51;
                                goto tail73;
                            } else {
                                u64 t258 = (u64)(l52 - 0x4ull);
                                if (l52 != 0x4ull) {
                                    u64 nl51 = (u64)((u64)l51 + 0x4);
                                    u64 nl52 = t258;
                                    l51 = nl51;
                                    l52 = nl52;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m582 = (u64)(u64)G_71013CE3C0;
                        goto tail74;
                    }
                    tail73:;
                    {
                        u64 t259 = (u64)&((f32*)(v351))[v352];
                        u64 m578;
                        if (m577 == t259) {
                            m578 = (u64)(u64)G_71013CE3C0;  // warm 26
                        } else {
                            u64 v354 = At<u64>((void*)v350, 0xB0);
                            u64 t260 = (u64)(m577 - v351);
                            u64 t261 = (u64)(v354 + t260);
                            m578 = t261;
                        }
                        m582 = m578;
                    }
                    tail74:;
                    u32 v355 = At<u32>((void*)m582, 0x0);
                    if ((u32)(v355 + 0x1u) == 0) {
                        goto tail72;
                    } else {
                        u64 t262 = (u64)((u64)v355 & 0x1FFFFull);
                        u64 t263 = (u64)((u64)(u64)a1 + (t262 << 4));
                        u64 t264 = (u64)((u8*)t263) + 0x570160ull;
                        u64 v356 = At<u64>((void*)t264, 0x0);
                        if (v356 == 0) {
                            goto tail72;
                        } else {
                            u32 v357 = At<u32>((void*)v356, 0x18);
                            if (v357 != v355) {
                                goto tail72;
                            } else {
                                u32 v358 = (u32)At<u8>((void*)v356, 0x1C);
                                u32 t265 = (u32)(v358 & 0x6u);
                                if (t265 != 0x2u) {
                                    goto tail72;
                                } else {
                                    u64 v359 = At<u64>((void*)v356, 0x0);
                                    u64 v360 = At<u64>((void*)v359, 0x10);
                                    u64 r63 = ((u64 (*)(u64, f32))v360)(v356, v348);
                                    if ((u32)r63 != 0xCDF88CA0u) {
                                        goto tail72;
                                    } else {
                                        u64 v361 = At<u64>((void*)v356, 0x0);
                                        u64 v362 = At<u64>((void*)v361, 0x10);
                                        u64 r64 = ((u64 (*)(u64))v362)(v356);
                                        if ((u32)r64 != 0xCDF88CA0u) {
                                            goto tail72;
                                        } else {
                                            u64 v363 = At<u64>((void*)m108, 0x30);
                                            u64 v364 = (u64)(s32)At<u32>((void*)v356, 0xA8);
                                            u32 v365 = At<u32>((void*)v363, 0x10);
                                            u64 v366 = At<u64>((void*)v356, 0xB0);
                                            u64 t266 = (u64)&((f32*)(v366))[v364];
                                            u64 m592;
                                            if ((s32)(u32)v364 < (s32)0x1u) {
                                                m592 = v366;
                                            } else {
                                                u64 t267 = (u64)(v364 & 0x3FFFFFFFFFFFFFFFull);
                                                u64 m586;
                                                u64 l53 = v366;
                                                u64 l54 = t267;
                                                for (;;) {
                                                    u64 t268 = (u64)(l54 >> 1);
                                                    u64 t269 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l54 >> 1));
                                                    u64 t270 = (u64)(l54 + t269);
                                                    u64 t271 = (u64)&((f32*)(l53))[t268];
                                                    u32 v367 = At<u32>((void*)t271, 0x0);
                                                    u64 t272 = (u64)((v367 < v365) ? t270 : t268);
                                                    u64 t273 = (u64)((v367 < v365) ? (u64)((u64)t271 + 0x4) : l53);
                                                    if ((s64)t272 > (s64)0x0ull) {
                                                        u64 nl53 = t273;
                                                        u64 nl54 = t272;
                                                        l53 = nl53;
                                                        l54 = nl54;
                                                        continue;
                                                    } else {
                                                        m586 = t273;
                                                        break;
                                                    }
                                                }
                                                m592 = m586;
                                            }
                                            if (t266 == m592) {
                                                goto tail72;
                                            } else {
                                                u32 v368 = At<u32>((void*)m592, 0x0);
                                                if (v368 <= v365) {
                                                    u64 v369 = At<u64>((void*)v356, 0xC0);  // warm 27
                                                    if (v369 == 0) {  // warm 27
                                                        goto tail72;  // warm 27
                                                    } else {
                                                        u64 t274 = (u64)(m592 - v366);  // warm 28
                                                        u64 t275 = (u64)&((u16*)(v369))[t274];  // warm 28
                                                        u32 v370 = (u32)At<u8>((void*)t275, 0x4);  // warm 28
                                                        if (v370 != 0) {  // warm 28
                                                            goto tail71;  // warm 28
                                                        } else {
                                                            goto tail72;  // warm 29
                                                        }
                                                    }
                                                } else {
                                                    goto tail72;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail72:;
                {
                    f32 v371 = At<f32>((void*)m108, 0x2314);
                    f32 v372 = At<f32>(G_71013BECC8, 0);
                    f32 t276 = v371 + v372;
                    f32 v373 = At<f32>(G_71013BEC88, 0);
                    f32 t277 = (t276 >= 0.0f) ? v371 : v373;
                    At<f32>((void*)m108, 0x2314) = t277;
                    goto tail70;
                }
            } else {
                goto tail71;
            }
            tail71:;
            {
                f32 v374 = At<f32>((void*)m108, 0x2314);
                if (!(!(v374 <= 0.0f))) {
                    Fn_7100CC95D4(r62, a1, 0x0, 0x1);
                    Fn_Init5D9718(r62, a1, 0x0, 0x0);
                    u32 v375 = At<u32>((void*)r62, 0x2D4);
                    u64 v376 = At<u64>((void*)r62, 0x2C4);
                    u64 v377 = At<u64>((void*)r62, 0x2CC);
                    At<u32>((void*)m108, 0xC8) = v375;
                    At<u64>((void*)m108, 0xB8) = v376;
                    At<u64>((void*)m108, 0xC0) = v377;
                    u64 v378 = At<u64>((void*)m108, 0x20);
                    u32 v379 = At<u32>((void*)r62, 0x2B0);
                    u32 t278 = (u32)(v379 - 0x4u);
                    f32 v380 = At<f32>(G_71013BEC88, 0);
                    f32 t279 = (t278 < 0x3u) ? v380 : 0.0f;
                    At<f32>((void*)m108, 0x2318) = t279;
                    u32 v381 = At<u32>((void*)r62, 0x18);
                    At<u8>(frame, 0x34) = 0x1;
                    At<u32>((void*)m108, 0xB0) = v381;
                    u32 v382 = At<u32>(G_7101A15184, 0);
                    u32 v383 = At<u32>((void*)m108, 0x18);
                    u64 v384 = At<u64>((void*)v378, 0x38);
                    At<u32>(frame, 0x0) = v383;
                    Pair2 p67 = Fn_memcpy((frame + 0x4), v384, 0x30);
                    u64 r67 = p67.x;
                    u64 y67 = p67.y;
                    At<u64>(frame, 0x40) = 0x0;
                    At<void*>(frame, 0x48) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v385 = At<u64>((void*)m108, 0x10);
                    u64 v386 = (u64)(s32)At<u32>((void*)v385, 0x30);
                    if (!((u32)v386 == 0)) {
                        u64 v387 = At<u64>((void*)v385, 0x38);
                        u64 t284 = (u64)(v386 << 6);
                        u64 l55 = y67;
                        u64 l56 = v387;
                        u64 l57 = t284;
                        for (;;) {
                            u32 v388 = At<u32>((void*)l56, 0x0);
                            u64 m601;
                            if (v388 != v382) {
                                m601 = l55;
                            } else {
                                Pair2 p68 = Fn_FireConnection(m108, a1, l56, (frame + 0x40), (frame + 0x0));
                                u64 r68 = p68.x;
                                u64 y68 = p68.y;
                                m601 = y68;
                            }
                            u64 t285 = (u64)(l57 - 0x40ull);
                            if (l57 != 0x40ull) {
                                u64 nl55 = m601;
                                u64 nl56 = (u64)((u64)l56 + 0x40);
                                u64 nl57 = t285;
                                l55 = nl55;
                                l56 = nl56;
                                l57 = nl57;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v389 = At<u64>(frame, 0x48);
                    u32 m608;
                    u32 t287 = __atomic_sub_fetch((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m608 = t287;
                    if ((s32)m608 <= (s32)0x0u) {
                        u64 v390 = At<u64>(frame, 0x48);
                        u64 v391 = At<u64>((void*)v390, 0x0);
                        u64 v392 = At<u64>((void*)v391, 0x8);
                        ((void (*)(u64))v392)(v390);
                    }
                    At<u8>((void*)t0, 0x0) = 0x0;
                    goto tail70;
                }
            }
            goto tail86;
        }
        tail70:;
        {
            At<u32>((void*)t250, 0x0) = 0xFFFFFFFF;
        }
        tail86:;
    }
    u32 v393 = At<u32>((void*)m108, 0x2310);
    if (v393 == 0x2u) {
        u64 v394 = At<u64>(a1, 0x10);
        u64 v395 = At<u64>((void*)v394, 0x8);
        u64 t290 = (u64)((u8*)v395) + 0x7F5D0ull;
        u64 v396 = At<u64>((void*)t290, 0x0);
        u32 v397 = At<u32>((void*)v396, 0x38);
        if (!(v397 == 0x1u)) {
            At<u8>((void*)t0, 0x0) = 0x0;
            At<u64>((void*)m108, 0x2310) = 0x3ECCCCCD00000000;
            At<u32>((void*)m108, 0x231C) = 0xFFFFFFFF;
            u64 r70 = Fn_FindFilteredLink29F1D0(a1, (u64)((u64)m108 + 0xB0), 0x0);
            if (!(r70 == 0)) {
                Fn_Init368C78(r70, a1);
                u64 v398 = At<u64>((void*)m108, 0x20);
                u32 v399 = At<u32>(G_7101A1518C, 0);
                u32 v400 = At<u32>((void*)m108, 0x18);
                At<u32>(frame, 0x0) = v400;
                u64 v401 = At<u64>((void*)v398, 0x38);
                At<u8>(frame, 0x34) = 0x1;
                Pair2 p72 = Fn_memcpy((frame + 0x4), v401, 0x30);
                u64 r72 = p72.x;
                u64 y72 = p72.y;
                At<u64>(frame, 0x40) = 0x0;
                At<void*>(frame, 0x48) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v402 = At<u64>((void*)m108, 0x10);
                u64 v403 = (u64)(s32)At<u32>((void*)v402, 0x30);
                if (!((u32)v403 == 0)) {
                    u64 v404 = At<u64>((void*)v402, 0x38);
                    u64 t295 = (u64)(v403 << 6);
                    u64 l58 = y72;
                    u64 l59 = v404;
                    u64 l60 = t295;
                    for (;;) {
                        u32 v405 = At<u32>((void*)l59, 0x0);
                        u64 m627;
                        if (v405 != v399) {
                            m627 = l58;
                        } else {
                            Pair2 p73 = Fn_FireConnection(m108, a1, l59, (frame + 0x40), (frame + 0x0));
                            u64 r73 = p73.x;
                            u64 y73 = p73.y;
                            m627 = y73;
                        }
                        u64 t296 = (u64)(l60 - 0x40ull);
                        if (l60 != 0x40ull) {
                            u64 nl58 = m627;
                            u64 nl59 = (u64)((u64)l59 + 0x40);
                            u64 nl60 = t296;
                            l58 = nl58;
                            l59 = nl59;
                            l60 = nl60;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v406 = At<u64>(frame, 0x48);
                u32 m634;
                u32 t298 = __atomic_sub_fetch((u32*)((u8*)v406 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m634 = t298;
                if ((s32)m634 <= (s32)0x0u) {
                    u64 v407 = At<u64>(frame, 0x48);  // warm 30
                    u64 v408 = At<u64>((void*)v407, 0x0);  // warm 30
                    u64 v409 = At<u64>((void*)v408, 0x8);  // warm 30
                    ((void (*)(u64))v409)(v407);  // warm 30
                }
                u32 v410 = At<u32>((void*)r70, 0x2B0);
                u32 t301 = (u32)(v410 - 0x4u);
                u32 t302 = (u32)((t301 < 0x3u) ? 1 : 0);
                u64 t303 = (u64)&((f32*)(G_71013BF388))[(u64)(u32)t302];
                f32 v411 = At<f32>((void*)t303, 0x0);
                At<f32>((void*)m108, 0x2314) = v411;
            }
            u64 v412 = At<u64>(G_71013CB294, 0);
            u64 v413 = At<u64>(G_71013CB294, 0x8);
            u32 v414 = At<u32>(G_71013CB294, 0x10);
            At<u64>((void*)m108, 0xB0) = 0xFFFFFFFFFFFFFFFF;
            At<u64>((void*)m108, 0xB8) = v412;
            At<u64>((void*)m108, 0xC0) = v413;
            At<u32>((void*)m108, 0xC8) = v414;
        }
    } else {
        if (!(v393 != 0x1u)) {
            u64 v415 = At<u64>(a1, 0x10);
            u64 v416 = At<u64>((void*)v415, 0x8);
            u64 t304 = (u64)((u8*)v416) + 0x7F5D0ull;
            u64 v417 = At<u64>((void*)t304, 0x0);
            u32 v418 = (u32)At<u8>((void*)v417, 0x2D0);
            if (!(((v418 >> 1) & 1) != 0)) {
                At<u32>((void*)m108, 0x2310) = 0x2;
                u64 r75 = Fn_FindFilteredLink29F1D0(a1, t250, 0x0);
                if (!(r75 == 0)) {
                    u32 v419 = At<u32>((void*)r75, 0x2B0);
                    u32 t305 = (u32)(v419 - 0x4u);
                    f32 v420 = At<f32>(G_71013BEC88, 0);
                    f32 t306 = (t305 < 0x3u) ? v420 : 0.0f;
                    At<f32>((void*)m108, 0x2318) = t306;
                }
            }
        }
    }
    u32 v421 = At<u32>((void*)m108, 0xB0);
    if (!((u32)(v421 + 0x1u) == 0)) {
        u64 t307 = (u64)((u64)v421 & 0x1FFFFull);
        u64 t308 = (u64)((u64)(u64)a1 + (t307 << 4));
        u64 t309 = (u64)((u8*)t308) + 0x570160ull;
        u64 v422 = At<u64>((void*)t309, 0x0);
        if (!(v422 == 0)) {
            u32 v423 = At<u32>((void*)v422, 0x18);
            if (!(v423 != v421)) {
                u32 v424 = (u32)At<u8>((void*)v422, 0x1C);
                u32 t310 = (u32)(v424 & 0x6u);
                if (!(t310 != 0x2u)) {
                    u64 v425 = At<u64>((void*)v422, 0x20);
                    if (!(v425 == 0)) {
                        u32 v426 = (u32)At<u8>((void*)m108, 0x114);
                        void* m651;
                        if (v426 == 0) {
                            u64 v427 = At<u64>((void*)v425, 0x38);
                            m651 = (u8*)v427 + 0x3C;
                        } else {
                            m651 = (u8*)m108 + 0x108;
                        }
                        u64 v428 = At<u64>((void*)m651, 0x0);
                        u32 v429 = At<u32>((void*)m651, 0x8);
                        At<u32>((void*)m108, 0x104) = v429;
                        At<u64>((void*)m108, 0xFC) = v428;
                    }
                }
            }
        }
    }
}
