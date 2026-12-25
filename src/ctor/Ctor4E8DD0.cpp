// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv INCONCLUSIVE with only weak notes (left-over float registers at Fn_7100085A70, which takes none),
// 83 % / 84 % covered by tools/synth/Fire4E8DD0.py; breaks of the connection type and of the record index
// mask come out DIFFERENT.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDA38[] __asm__("g_71017BDA38");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100085A70(u64, void*, u64, u64) __asm__("Fn_7100085A70");
u64 Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
u64 Fn_7100264778(void*, void*) __asm__("Fn_7100264778");
Floats4f Fn_7100270110(void*, u64) __asm__("Fn_7100270110");
Floats4f Fn_7100696280(u64, u64) __asm__("Fn_7100696280");
Floats4f Fn_7100696724(void*, u64) __asm__("Fn_7100696724");
Floats4f Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init4B14E8(void*, void*, u64, void*, void*, void*, u64) __asm__("_Z10Init4B14E8P9Obj4B14E8PhmS1_S1_S1_j");
u64 Fn_Init572B78(u64, void*, u64, void*, u64, void*, void*) __asm__("_Z10Init572B78P9Obj572B78PhmmmmS1_");
Floats4f Fn_Init695F6C(void*, u64, void*, u64) __asm__("_Z10Init695F6CP9Obj695F6Cmmm");
u64 Fn_Init6960E8(void*, void*, void*) __asm__("_Z10Init6960E8P9Obj6960E8PhS1_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4E8DD0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x118];
    u32 mUnk140;  // 0x140
};

u32 Fn_71004E8DD0(Obj4E8DD0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004E8DD0");

// 0x71004E8DD0
u32 Fn_71004E8DD0(Obj4E8DD0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x790];
    At<u8>(frame, 0x344) = 0x0;
    At<u8>(frame, 0x34C) = 0x1;
    At<void*>(frame, 0x338) = G_71017BDA38;
    At<u32>(frame, 0x348) = 0x3175DF36;
    u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x812CAB24, (frame + 0x338));
    u32 m723;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        u32 v0 = self->mUnk140;
        u64 m43;
        if (!((u32)(v0 + 0x1u) != 0)) {
            goto tail0;
        }
        {
            u64 v1 = self->mUnk20;
            u32 v2 = At<u32>((void*)v1, 0xF8);
            u64 m20;
            if (v2 == 0) {
                goto tail1;
            }
            {
                u64 v3 = At<u64>((void*)v1, 0x120);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 m0;
                if (v4 == 0) {
                    goto tail1;
                } else {
                    goto tail2;
                }
                tail2:;
                {
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x90);
                    u64 r1 = ((u64 (*)(u64))v6)(v4);
                    if (r1 == 0) {
                        goto tail0;
                    }
                    u32 v7 = self->mUnk140;
                    new ((frame + 0x58)) Result(Fn_NodeMatrixA7714(r1, (u64)v7));
                    u64 v8 = self->mUnk20;
                    m0 = v8;
                }
                m20 = m0;
                goto tail4;
            }
            tail1:;
            {
                u64 v9 = At<u64>((void*)v1, 0xD0);
                u64 v10 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                u64 m6;
                u64 m13;
                if ((u32)v10 == 0) {
                    m6 = v9;
                    goto tail5;
                }
                {
                    u64 t0 = (u64)(v10 << 2);
                    u64 l0 = v9;
                    u64 l1 = t0;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l0, 0x0);
                        if (v11 == 0xDF31EC16u) {
                            m6 = l0;
                            goto tail5;
                        } else {
                            u64 t1 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m13 = (u64)(u64)G_71013CE3C0;
                    goto tail6;
                }
                tail5:;
                {
                    u64 t2 = (u64)(v9 + (v10 << 2));
                    u64 m9;
                    if (m6 != t2) {
                        u64 v12 = At<u64>((void*)v1, 0xB0);
                        u64 t3 = (u64)(m6 - v9);
                        u64 t4 = (u64)(v12 + t3);
                        m9 = t4;
                    } else {
                        m9 = (u64)(u64)G_71013CE3C0;
                    }
                    m13 = m9;
                }
                tail6:;
                u32 v13 = At<u32>((void*)m13, 0x0);
                if ((u32)(v13 + 0x1u) == 0) {
                    goto tail0;
                }
                u64 t5 = (u64)((u64)v13 & 0x1FFFFull);
                u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v14 = At<u64>((void*)t7, 0x0);
                if (v14 == 0) {
                    goto tail0;
                }
                u32 v15 = At<u32>((void*)v14, 0x18);
                if (v15 != v13) {
                    goto tail0;
                }
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t8 = (u32)(v16 & 0x6u);
                if (t8 != 0x2u) {
                    goto tail0;
                }
                u64 v17 = At<u64>((void*)v14, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x10);
                u64 r3 = ((u64 (*)(u64))v18)(v14);
                if ((u32)r3 != 0xDF31EC16u) {
                    goto tail0;
                }
                u64 v19 = At<u64>((void*)v14, 0x148);
                if (!(v19 != 0)) {
                    goto tail0;
                }
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x90);
                u64 r4 = ((u64 (*)(u64))v21)(v19);
                if (r4 == 0) {
                    goto tail0;
                }
                u32 v22 = self->mUnk140;
                new ((frame + 0x58)) Result(Fn_NodeMatrixA7714(r4, (u64)v22));
                u64 v23 = self->mUnk20;
                m20 = v23;
            }
            tail4:;
            m43 = m20;
            goto tail11;
        }
        tail0:;
        {
            u64 v24 = self->mUnk20;
            u64 v25 = At<u64>((void*)v24, 0x38);
            Fn_memcpy((frame + 0x58), v25, 0x30);
            m43 = v24;
        }
        tail11:;
        u64 v26 = At<u64>((void*)m43, 0xD0);
        u64 v27 = (u64)(s32)At<u32>((void*)m43, 0xC8);
        u64 m47;
        u64 m53;
        if ((u32)v27 == 0) {
            m47 = v26;
            goto tail12;
        }
        {
            u64 t9 = (u64)(v27 << 2);
            u64 l2 = v26;
            u64 l3 = t9;
            for (;;) {
                u32 v28 = At<u32>((void*)l2, 0x0);
                if (v28 == 0xFBBDACDu) {
                    m47 = l2;
                    goto tail12;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m53 = (u64)(u64)G_71013CE3C0;
            goto tail13;
        }
        tail12:;
        {
            u64 t11 = (u64)(v26 + (v27 << 2));
            u64 m50;
            if (m47 != t11) {
                u64 v29 = At<u64>((void*)m43, 0xB0);
                u64 t12 = (u64)(m47 - v26);
                u64 t13 = (u64)(v29 + t12);
                m50 = t13;
            } else {
                m50 = (u64)(u64)G_71013CE3C0;
            }
            m53 = m50;
        }
        tail13:;
        u32 v30 = At<u32>((void*)m53, 0x0);
        u32 m74;
        if ((u32)(v30 + 0x1u) == 0) {
            goto tail14;
        }
        {
            u64 t14 = (u64)((u64)v30 & 0x1FFFFull);
            u64 t15 = (u64)((u64)(u64)a1 + (t14 << 4));
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v31 = At<u64>((void*)t16, 0x0);
            if (v31 == 0) {
                goto tail14;
            }
            u32 v32 = At<u32>((void*)v31, 0x18);
            if (v32 != v30) {
                goto tail14;
            }
            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
            u32 t17 = (u32)(v33 & 0x6u);
            if (t17 != 0x2u) {
                goto tail14;
            }
            u64 v34 = At<u64>((void*)v31, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x18);
            u64 r7 = ((u64 (*)(u64))v35)(v31);
            if ((u32)r7 != 0xFBBDACDu) {
                goto tail14;
            }
            u64 v36 = At<u64>((void*)v31, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x18);
            u64 r8 = ((u64 (*)(u64))v37)(v31);
            if ((u32)r8 != 0xFBBDACDu) {
                goto tail14;
            }
            u64 v38 = At<u64>((void*)v31, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x80);
            u64 r9 = ((u64 (*)(u64, void*))v39)(v31, a1);
            if (r9 == 0) {
                goto tail14;
            }
            u32 v40 = At<u32>((void*)r9, 0x0);
            m74 = v40;
            goto tail15;
        }
        tail14:;
        {
            m74 = 0xFFFFFFFF;
        }
        tail15:;
        At<u32>(frame, 0x338) = 0x0;
        u64 r10 = Fn_Init4B14E8((u8*)self + 0x80, a1, (u64)m74, (frame + 0x58), (frame + 0x338), (frame + 0x6F8), 0x0);
        u32 t18 = (u32)(((u32)((u32)r10 & 0x1u) != 0) ? 0x53CB04E2u : 0x1648EE2Cu);
        u64 v41 = self->mUnk20;
        u32 v42 = self->mUnk18;
        u64 v43 = At<u64>((void*)v41, 0x38);
        At<u32>(frame, 0x338) = v42;
        At<u8>(frame, 0x36C) = 0x1;
        Fn_memcpy((frame + 0x33C), v43, 0x30);
        At<u64>(frame, 0x6F8) = 0x0;
        At<void*>(frame, 0x700) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v44 = self->mUnk10;
        u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x30);
        if (!((u32)v45 == 0)) {
            u64 v46 = At<u64>((void*)v44, 0x38);
            u64 t23 = (u64)(v45 << 6);
            u64 l4 = v46;
            u64 l5 = t23;
            for (;;) {
                u32 v47 = At<u32>((void*)l4, 0x0);
                if (!(v47 != t18)) {
                    Fn_FireConnection(self, a1, l4, (frame + 0x6F8), (frame + 0x338));
                }
                u64 t24 = (u64)(l5 - 0x40ull);
                if (l5 != 0x40ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x40);
                    u64 nl5 = t24;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v48 = At<u64>(frame, 0x700);
        u32 m108;
        u32 t26 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m108 = t26;
        if ((s32)m108 <= (s32)0x0u) {
            u64 v49 = At<u64>(frame, 0x700);
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            ((void (*)(u64))v51)(v49);
        }
        m723 = (u32)r10;
    } else {
        At<u32>(frame, 0x54) = 0xFFFFFFFF;
        At<u32>(frame, 0x58) = 0x0;
        u32 v52 = self->mUnk140;
        u64 m162;
        f32 m155;
        f32 m156;
        f32 m157;
        f32 m158;
        if (!((u32)(v52 + 0x1u) != 0)) {
            goto tail16;
        }
        {
            u64 v53 = self->mUnk20;
            u32 v54 = At<u32>((void*)v53, 0xF8);
            u64 m139;
            if (v54 == 0) {
                goto tail17;
            }
            {
                u64 v55 = At<u64>((void*)v53, 0x120);
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 m119;
                if (v56 == 0) {
                    goto tail17;
                } else {
                    goto tail18;
                }
                tail18:;
                {
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x90);
                    u64 r14 = ((u64 (*)(u64))v58)(v56);
                    if (r14 == 0) {
                        goto tail16;
                    }
                    u32 v59 = self->mUnk140;
                    new ((frame + 0x6C4)) Result(Fn_NodeMatrixA7714(r14, (u64)v59));
                    u64 v60 = self->mUnk20;
                    m119 = v60;
                }
                m139 = m119;
                goto tail20;
            }
            tail17:;
            {
                u64 v61 = At<u64>((void*)v53, 0xD0);
                u64 v62 = (u64)(s32)At<u32>((void*)v53, 0xC8);
                u64 m125;
                u64 m132;
                if ((u32)v62 == 0) {
                    m125 = v61;
                    goto tail21;
                }
                {
                    u64 t29 = (u64)(v62 << 2);
                    u64 l6 = v61;
                    u64 l7 = t29;
                    for (;;) {
                        u32 v63 = At<u32>((void*)l6, 0x0);
                        if (v63 == 0xDF31EC16u) {
                            m125 = l6;
                            goto tail21;
                        } else {
                            u64 t30 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t30;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m132 = (u64)(u64)G_71013CE3C0;
                    goto tail22;
                }
                tail21:;
                {
                    u64 t31 = (u64)&((f32*)(v61))[v62];
                    u64 m128;
                    if (m125 != t31) {
                        u64 v64 = At<u64>((void*)v53, 0xB0);
                        u64 t32 = (u64)(m125 - v61);
                        u64 t33 = (u64)(v64 + t32);
                        m128 = t33;
                    } else {
                        m128 = (u64)(u64)G_71013CE3C0;
                    }
                    m132 = m128;
                }
                tail22:;
                u32 v65 = At<u32>((void*)m132, 0x0);
                if ((u32)(v65 + 0x1u) == 0) {
                    goto tail16;
                }
                u64 t34 = (u64)((u64)v65 & 0x1FFFFull);
                u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));
                u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                u64 v66 = At<u64>((void*)t36, 0x0);
                if (v66 == 0) {
                    goto tail16;
                }
                u32 v67 = At<u32>((void*)v66, 0x18);
                if (v67 != v65) {
                    goto tail16;
                }
                u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
                u32 t37 = (u32)(v68 & 0x6u);
                if (t37 != 0x2u) {
                    goto tail16;
                }
                u64 v69 = At<u64>((void*)v66, 0x0);
                u64 v70 = At<u64>((void*)v69, 0x10);
                u64 r16 = ((u64 (*)(u64))v70)(v66);
                if ((u32)r16 != 0xDF31EC16u) {
                    goto tail16;
                }
                u64 v71 = At<u64>((void*)v66, 0x148);
                if (!(v71 != 0)) {
                    goto tail16;
                }
                u64 v72 = At<u64>((void*)v71, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x90);
                u64 r17 = ((u64 (*)(u64))v73)(v71);
                if (r17 == 0) {
                    goto tail16;
                }
                u32 v74 = self->mUnk140;
                new ((frame + 0x6C4)) Result(Fn_NodeMatrixA7714(r17, (u64)v74));
                u64 v75 = self->mUnk20;
                m139 = v75;
            }
            tail20:;
            m162 = m139;
            m155 = 0.0f;
            m156 = 0.0f;
            m157 = 0.0f;
            m158 = 0.0f;
            goto tail27;
        }
        tail16:;
        {
            u64 v76 = self->mUnk20;
            u64 v77 = At<u64>((void*)v76, 0x38);
            Floats4f r19 = Fn_memcpy((frame + 0x6C4), v77, 0x30);
            m162 = v76;
            m155 = r19.f0;
            m156 = r19.f1;
            m157 = r19.f2;
            m158 = r19.f3;
        }
        tail27:;
        u64 v78 = At<u64>((void*)m162, 0xD0);
        u64 v79 = (u64)(s32)At<u32>((void*)m162, 0xC8);
        u64 m166;
        u64 m172;
        u64 t38 = (u64)(v79 << 2);
        u8* e9 = (u8*)((u64)((u8*)v78 + (t38)));
        if ((u8*)v78 == e9) {
            m166 = v78;
            goto tail28;
        }
        {
            u8* l8 = (u8*)(v78);
            for (;;) {
                u32 v80 = At<u32>(l8, 0x0);
                if (v80 == 0xFBBDACDu) {
                    m166 = (u64)l8;
                    goto tail28;
                } else {
                    u8* nl8 = l8 + 0x4;
                    if (nl8 != e9) {
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m172 = (u64)(u64)G_71013CE3C0;
            goto tail29;
        }
        tail28:;
        {
            u64 t40 = (u64)&((f32*)(v78))[v79];
            u64 m169;
            if (m166 != t40) {
                u64 v81 = At<u64>((void*)m162, 0xB0);
                u64 t41 = (u64)(m166 - v78);
                u64 t42 = (u64)(v81 + t41);
                m169 = t42;
            } else {
                m169 = (u64)(u64)G_71013CE3C0;
            }
            m172 = m169;
        }
        tail29:;
        u32 v82 = At<u32>((void*)m172, 0x0);
        u32 m205;
        f32 m195;
        f32 m196;
        f32 m197;
        f32 m198;
        if ((u32)(v82 + 0x1u) == 0) {
            m205 = 0xFFFFFFFF;
            m195 = m155;
            m196 = m156;
            m197 = m157;
            m198 = m158;
        } else {
            u64 t43 = (u64)((u64)v82 & 0x1FFFFull);
            u64 t44 = (u64)((u64)(u64)a1 + (t43 << 4));
            u64 t45 = (u64)((u8*)t44) + 0x570160ull;
            u64 v83 = At<u64>((void*)t45, 0x0);
            u32 m192;
            if (v83 == 0) {
                goto tail30;
            }
            {
                u32 v84 = At<u32>((void*)v83, 0x18);
                if (v84 != v82) {
                    goto tail30;
                }
                u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                u32 t46 = (u32)(v85 & 0x6u);
                if (t46 != 0x2u) {
                    goto tail30;
                }
                u64 v86 = At<u64>((void*)v83, 0x0);
                u64 v87 = At<u64>((void*)v86, 0x18);
                u64 r20 = ((u64 (*)(u64))v87)(v83);
                if ((u32)r20 != 0xFBBDACDu) {
                    goto tail30;
                }
                u64 v88 = At<u64>((void*)v83, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x18);
                u64 r21 = ((u64 (*)(u64))v89)(v83);
                if ((u32)r21 != 0xFBBDACDu) {
                    goto tail30;
                }
                u64 v90 = At<u64>((void*)v83, 0x0);
                u64 v91 = At<u64>((void*)v90, 0x80);
                u64 r22 = ((u64 (*)(u64, void*))v91)(v83, a1);
                if (r22 == 0) {
                    goto tail30;
                }
                u32 v92 = At<u32>((void*)r22, 0x0);
                m192 = v92;
                goto tail31;
            }
            tail30:;
            {
                m192 = 0xFFFFFFFF;
            }
            tail31:;
            m205 = m192;
            m195 = 0.0f;
            m196 = 0.0f;
            m197 = 0.0f;
            m198 = 0.0f;
        }
        Fn_Init4B14E8((u8*)self + 0x80, a1, (u64)m205, (frame + 0x6C4), (frame + 0x58), (frame + 0x54), 0x1);
        u32 v93 = At<u32>(frame, 0x58);
        u32 m704;
        if (v93 != 0) {
            u64 v94 = self->mUnk20;
            At<u8>(frame, 0x36C) = 0x1;
            u32 v95 = self->mUnk18;
            At<u32>(frame, 0x338) = v95;
            u64 v96 = At<u64>((void*)v94, 0x38);
            Floats4f r24 = Fn_memcpy((frame + 0x33C), v96, 0x30);
            u64 xj24_0 = JUNK_X(0);
            At<u64>(frame, 0x6F8) = 0x0;
            At<void*>(frame, 0x700) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v97 = self->mUnk10;
            u64 v98 = (u64)(s32)At<u32>((void*)v97, 0x30);
            f32 m226;
            f32 m227;
            f32 m228;
            f32 m229;
            u64 m230;
            if ((u32)v98 == 0) {
                m226 = r24.f0;
                m227 = r24.f1;
                m228 = r24.f2;
                m229 = r24.f3;
                m230 = xj24_0;
            } else {
                u64 v99 = At<u64>((void*)v97, 0x38);
                u64 t51 = (u64)(v98 << 6);
                f32 m218;
                f32 m219;
                f32 m220;
                f32 m221;
                u64 m222;
                u64 l10 = v99;
                u64 l11 = t51;
                for (;;) {
                    u32 v100 = At<u32>((void*)l10, 0x0);
                    f32 m211;
                    f32 m212;
                    f32 m213;
                    f32 m214;
                    u64 m215;
                    if (v100 != 0x53CB04E2u) {
                        m211 = 0.0f;
                        m212 = 0.0f;
                        m213 = 0.0f;
                        m214 = 0.0f;
                        m215 = 0x0;
                    } else {
                        Floats4f r25 = Fn_FireConnection(self, a1, l10, (frame + 0x6F8), (frame + 0x338));
                        u64 xj25_0 = JUNK_X(0);
                        m211 = r25.f0;
                        m212 = r25.f1;
                        m213 = r25.f2;
                        m214 = r25.f3;
                        m215 = xj25_0;
                    }
                    u64 t52 = (u64)(l11 - 0x40ull);
                    if (l11 != 0x40ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x40);
                        u64 nl11 = t52;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m218 = m211;
                        m219 = m212;
                        m220 = m213;
                        m221 = m214;
                        m222 = m215;
                        break;
                    }
                }
                m226 = m218;
                m227 = m219;
                m228 = m220;
                m229 = m221;
                m230 = m222;
            }
            u64 v101 = At<u64>(frame, 0x700);
            u32 m240;
            u32 t54 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m240 = t54;
            f32 m241;
            f32 m242;
            f32 m243;
            f32 m244;
            u64 m245;
            if ((s32)m240 <= (s32)0x0u) {
                u64 v102 = At<u64>(frame, 0x700);
                u64 v103 = At<u64>((void*)v102, 0x0);
                u64 v104 = At<u64>((void*)v103, 0x8);
                Floats4f r26 = ((Floats4f (*)(u64))v104)(v102);
                u64 xj26_0 = JUNK_X(0);
                m241 = r26.f0;
                m242 = r26.f1;
                m243 = r26.f2;
                m244 = r26.f3;
                m245 = xj26_0;
            } else {
                m241 = m226;
                m242 = m227;
                m243 = m228;
                m244 = m229;
                m245 = m230;
            }
            u64 v105 = self->mUnk10;
            At<u64>(frame, 0x6A8) = 0x0;
            At<u64>(frame, 0x6B0) = 0x0;
            At<void*>(frame, 0x6B8) = (frame + 0x348);
            At<u32>(frame, 0x338) = 0x0;
            At<u8>(frame, 0x33C) = 0x0;
            At<u32>(frame, 0x340) = 0x0;
            At<u64>(frame, 0x320) = 0x0;
            At<u32>(frame, 0x318) = 0x812CAB24;
            At<u32>(frame, 0x328) = 0x3175DF36;
            At<u64>(frame, 0x330) = 0x0;
            At<u8>(frame, 0x2C0) = 0x0;
            At<u32>(frame, 0x2C8) = 0xFFFFFFFF;
            At<void*>(frame, 0x2F8) = (u8*)a1 + 0x38;
            At<void*>(frame, 0x300) = (u8*)v105 + 0x40;
            u64 v106 = At<u64>((void*)v105, 0x58);
            u64 v107 = (u64)(s32)At<u32>((void*)v105, 0x50);
            u64 t57 = (u64)(v106 + (u64)(s64)(s32)(u32)v107 * (u64)(s64)(s32)0x30u);
            At<u32>(frame, 0x2F0) = 0xFFFFFFFF;
            At<void*>(frame, 0x2A0) = (frame + 0x2F8);
            At<void*>(frame, 0x308) = self;
            At<void*>(frame, 0x310) = (u8*)a1 + 0x38;
            At<u64>(frame, 0x2D0) = 0x0;
            At<u64>(frame, 0x2D8) = 0x0;
            At<u64>(frame, 0x2E0) = 0x0;
            At<u64>(frame, 0x2E8) = 0x0;
            At<u64>(frame, 0x290) = v106;
            At<u64>(frame, 0x298) = t57;
            u64 m260;
            u64 m259;
            u64 m255;
            if ((u32)v107 == 0) {
                m260 = v106;
                m259 = t57;
                m255 = m245;
            } else {
                u64 r27 = Fn_7100085A70((u64)(u64)(frame + 0x2F8), (frame + 0x290), t57, (u64)(u64)(frame + 0x2A8));
                u64 v108 = At<u64>(frame, 0x290);
                u64 v109 = At<u64>(frame, 0x298);
                m260 = v108;
                m259 = v109;
                m255 = r27;
            }
            u64 m580;
            u64 m584;
            if (m260 != m259) {
                At<void*>(frame, 0x8) = (frame + 0x6A8);
                At<void*>(frame, 0x18) = (frame + 0x5C);
                At<void*>(frame, 0x20) = (u8*)a1 + 0x6F02B8;
                At<void*>(frame, 0x28) = (u8*)a1 + 0x570160;
                At<void*>(frame, 0x30) = (frame + 0x2A8);
                At<void*>(frame, 0x38) = (frame + 0x704);
                At<void*>(frame, 0x40) = (frame + 0x768);
                At<void*>(frame, 0x48) = (frame + 0x6F8);
                At<void*>(frame, 0x10) = (frame + 0x3C8);
                u64 m566;
                u64 l12 = m255;
                u64 l13 = 0x812CAB24;
                for (;;) {
                    u32 v110 = At<u32>(frame, 0x2F0);
                    u64 m554;
                    if ((u32)(v110 + 0x1u) == 0) {
                        m554 = l13;
                    } else {
                        u64 v111 = At<u64>(frame, 0x28);
                        u64 t58 = (u64)((u64)v110 & 0x1FFFFull);
                        u64 t59 = (u64)(t58 << 4);
                        u64 t60 = (u64)((u8*)v111) + t59;
                        u64 v112 = At<u64>((void*)t60, 0x0);
                        u64 m544;
                        if (v112 == 0) {
                            m544 = l13;
                        } else {
                            u32 v113 = At<u32>((void*)v112, 0x18);
                            u64 m534;
                            if (v113 != v110) {
                                m534 = l13;
                            } else {
                                u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
                                u32 t61 = (u32)(v114 & 0x6u);
                                u64 m524;
                                if (t61 != 0x2u) {
                                    m524 = l13;
                                } else {
                                    u64 v115 = At<u64>((void*)v112, 0x0);
                                    u64 v116 = At<u64>((void*)v115, 0x10);
                                    Pair2 p28 = ((Pair2 (*)(u64, u64, u64))v116)(v112, JUNK_X(1), JUNK_X(2));
                                    u64 r28 = p28.x;
                                    u64 y28 = p28.y;
                                    u64 m514;
                                    if ((u32)r28 != 0x3175DF36u) {
                                        m514 = l13;
                                    } else {
                                        u32 v117 = At<u32>(frame, 0x340);
                                        At<u32>(frame, 0x338) = 0x0;
                                        u64 m289;
                                        u64 m290;
                                        u64 m292;
                                        if ((s32)v117 < (s32)0x1u) {
                                            m289 = r28;
                                            m290 = y28;
                                            m292 = l13;
                                        } else {
                                            u64 v118 = At<u64>(frame, 0x10);
                                            u64 m284;
                                            u64 m285;
                                            u64 l14 = 0x0;
                                            u64 l15 = v118;
                                            u64 l16 = (u64)v117;
                                            for (;;) {
                                                u64 v119 = At<u64>((void*)l15, 0x0);
                                                u64 m278;
                                                u64 m275;
                                                u64 m276;
                                                if (v119 != 0) {
                                                    u64 v120 = At<u64>(G_710182C348, 0x10);
                                                    u64 v121 = At<u64>(G_710182C348, 0);
                                                    u64 t62 = (u64)(v119 - v121);
                                                    u64 t63 = (u64)(t62 >> 17);
                                                    u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
                                                    u64 t65 = (u64)((u8*)v120) + t64;
                                                    u64 v122 = At<u64>((void*)t65, 0x0);
                                                    u64 v123 = At<u64>(G_710182C348, 0x20);
                                                    u64 t66 = (u64)((v122 == 0x0ull) ? v123 : v122);
                                                    u64 m269;
                                                    u64 m266;
                                                    u64 m267;
                                                    if (t66 == 0) {
                                                        m269 = l16;
                                                        m266 = t66;
                                                        m267 = v119;
                                                    } else {
                                                        u64 v124 = At<u64>((void*)t66, 0x0);
                                                        u64 v125 = At<u64>((void*)v124, 0x30);
                                                        Pair2 p29 = ((Pair2 (*)(u64, u64))v125)(t66, v119);
                                                        u64 r29 = p29.x;
                                                        u64 y29 = p29.y;
                                                        u32 v126 = At<u32>(frame, 0x340);
                                                        m269 = (u64)v126;
                                                        m266 = r29;
                                                        m267 = y29;
                                                    }
                                                    m278 = m269;
                                                    m275 = m266;
                                                    m276 = m267;
                                                } else {
                                                    m278 = l16;
                                                    m275 = 0x0;
                                                    m276 = v119;
                                                }
                                                if ((s64)(u64)((u64)l14 + 0x1) < (s64)(u64)(s32)(u32)m278) {
                                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                                    u64 nl15 = (u64)((u64)l15 + 0x90);
                                                    u64 nl16 = m278;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    m284 = m275;
                                                    m285 = m276;
                                                    break;
                                                }
                                            }
                                            m289 = m284;
                                            m290 = m285;
                                            m292 = (u64)((u64)l14 + 0x1);
                                        }
                                        u64 v127 = (u64)(s32)At<u32>(frame, 0x6A8);
                                        At<u32>(frame, 0x340) = 0x0;
                                        u64 m326;
                                        f32 m321;
                                        f32 m322;
                                        f32 m323;
                                        f32 m324;
                                        u64 m325;
                                        u64 m328;
                                        if ((u32)v127 != 0) {
                                            u64 v128 = At<u64>(frame, 0x6B0);
                                            u64 t67 = (u64)(v127 + (v127 << 3));
                                            u64 t68 = (u64)(t67 << 4);
                                            u64 m317;
                                            f32 m312;
                                            f32 m313;
                                            f32 m314;
                                            f32 m315;
                                            u64 m316;
                                            u64 m318;
                                            u64 l17 = m289;
                                            u64 l18 = t68;
                                            u64 l19 = (u64)((u64)v128 + 0x80);
                                            for (;;) {
                                                u64 v129 = At<u64>((void*)l19, 0x0);
                                                u64 m308;
                                                u64 m309;
                                                f32 m304;
                                                f32 m305;
                                                f32 m306;
                                                f32 m307;
                                                if (v129 != 0) {
                                                    u64 v130 = At<u64>(G_710182C348, 0x10);
                                                    u64 v131 = At<u64>(G_710182C348, 0);
                                                    u64 t69 = (u64)(v129 - v131);
                                                    u64 t70 = (u64)(t69 >> 17);
                                                    u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
                                                    u64 t72 = (u64)((u8*)v130) + t71;
                                                    u64 v132 = At<u64>((void*)t72, 0x0);
                                                    u64 v133 = At<u64>(G_710182C348, 0x20);
                                                    u64 t73 = (u64)((v132 == 0x0ull) ? v133 : v132);
                                                    u64 m300;
                                                    u64 m301;
                                                    f32 m296;
                                                    f32 m297;
                                                    f32 m298;
                                                    f32 m299;
                                                    if (t73 == 0) {
                                                        m300 = t73;
                                                        m301 = v129;
                                                        m296 = 0.0f;
                                                        m297 = 0.0f;
                                                        m298 = 0.0f;
                                                        m299 = 0.0f;
                                                    } else {
                                                        u64 v134 = At<u64>((void*)t73, 0x0);
                                                        u64 v135 = At<u64>((void*)v134, 0x30);
                                                        Floats4f r30 = ((Floats4f (*)(u64, u64))v135)(t73, v129);
                                                        u64 xj30_0 = JUNK_X(0);
                                                        u64 xj30_1 = JUNK_X(1);
                                                        m300 = xj30_0;
                                                        m301 = xj30_1;
                                                        m296 = r30.f0;
                                                        m297 = r30.f1;
                                                        m298 = r30.f2;
                                                        m299 = r30.f3;
                                                    }
                                                    m308 = m300;
                                                    m309 = m301;
                                                    m304 = m296;
                                                    m305 = m297;
                                                    m306 = m298;
                                                    m307 = m299;
                                                } else {
                                                    m308 = l17;
                                                    m309 = v129;
                                                    m304 = 0.0f;
                                                    m305 = 0.0f;
                                                    m306 = 0.0f;
                                                    m307 = 0.0f;
                                                }
                                                u64 t74 = (u64)(l18 - 0x90ull);
                                                if (l18 == 0x90ull) {
                                                    m317 = m309;
                                                    m312 = m304;
                                                    m313 = m305;
                                                    m314 = m306;
                                                    m315 = m307;
                                                    m316 = m308;
                                                    m318 = t74;
                                                    break;
                                                } else {
                                                    u64 nl17 = m308;
                                                    u64 nl18 = t74;
                                                    u64 nl19 = (u64)((u64)l19 + 0x90);
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                }
                                            }
                                            m326 = m317;
                                            m321 = m312;
                                            m322 = m313;
                                            m323 = m314;
                                            m324 = m315;
                                            m325 = m316;
                                            m328 = m318;
                                        } else {
                                            m326 = m290;
                                            m321 = 0.0f;
                                            m322 = 0.0f;
                                            m323 = 0.0f;
                                            m324 = 0.0f;
                                            m325 = m289;
                                            m328 = m292;
                                        }
                                        u64 v136 = At<u64>(frame, 0x20);
                                        At<u32>(frame, 0x6A8) = 0x0;
                                        u64 v137 = At<u64>((void*)v136, 0x0);
                                        u64 m339;
                                        u64 m336;
                                        if (v137 == 0) {
                                            u64 r31 = Fn_710017316C(a1, m326);
                                            u64 v138 = At<u64>(frame, 0x20);
                                            u64 v139 = At<u64>((void*)v138, 0x0);
                                            m339 = v139;
                                            m336 = r31;
                                        } else {
                                            m339 = v137;
                                            m336 = m325;
                                        }
                                        u64 v140 = (u64)(s32)At<u32>(frame, 0x58);
                                        u64 m483;
                                        u64 m486;
                                        if ((u32)v140 == 0) {
                                            m483 = m336;
                                            m486 = m328;
                                        } else {
                                            u64 v141 = At<u64>(frame, 0x18);
                                            u64 t75 = (u64)(v141 + (v140 << 2));
                                            u64 m473;
                                            u32 m475;
                                            u64 l20 = m336;
                                            u64 l21 = v141;
                                            for (;;) {
                                                u32 v142 = At<u32>((void*)l21, 0x0);
                                                u64 m464;
                                                if ((u32)(v142 + 0x1u) == 0) {
                                                    m464 = l20;
                                                } else {
                                                    u64 t76 = (u64)((u64)v142 & 0x7FFull);
                                                    u64 t77 = (u64)((u8*)m339 + 0x10) + (t76 << 3);
                                                    u64 v143 = At<u64>((void*)t77, 0x0);
                                                    u64 m455;
                                                    if (v143 == 0) {
                                                        m455 = l20;
                                                    } else {
                                                        u32 v144 = At<u32>((void*)v143, 0x0);
                                                        u64 m446;
                                                        if (v144 != v142) {
                                                            m446 = l20;
                                                        } else {
                                                            u32 v145 = At<u32>((void*)v143, 0x4);
                                                            At<u32>(frame, 0x780) = v142;
                                                            At<u32>(frame, 0x784) = v145;
                                                            u64 v146 = At<u64>(frame, 0x6B8);
                                                            u64 v147 = (u64)(s32)At<u32>(frame, 0x338);
                                                            u64 m373;
                                                            u64 m437;
                                                            if ((u32)v147 == 0) {
                                                                m373 = v146;
                                                                goto tail32;
                                                            }
                                                            {
                                                                u64 t78 = (u64)(v147 + (v147 << 3));
                                                                u64 t79 = (u64)(t78 << 4);
                                                                u64 m367;
                                                                u64 l22 = t79;
                                                                u64 l23 = v146;
                                                                for (;;) {
                                                                    u32 v148 = At<u32>((void*)l23, 0x0);
                                                                    if (v148 == v145) {
                                                                        m373 = l23;
                                                                        goto tail32;
                                                                    } else {
                                                                        u64 t80 = (u64)(l22 - 0x90ull);
                                                                        if (l22 != 0x90ull) {
                                                                            u64 nl22 = t80;
                                                                            u64 nl23 = (u64)((u64)l23 + 0x90);
                                                                            l22 = nl22;
                                                                            l23 = nl23;
                                                                            continue;
                                                                        } else {
                                                                            u32 v149 = (u32)At<u8>(frame, 0x33C);
                                                                            f32 m352;
                                                                            f32 m353;
                                                                            f32 m354;
                                                                            f32 m355;
                                                                            if (v149 != 0) {
                                                                                u64 v150 = At<u64>(frame, 0x8);
                                                                                Floats4f r32 = Fn_7100696280(v150, 0x1);
                                                                                u64 v151 = At<u64>(frame, 0x6B0);
                                                                                At<u64>(frame, 0x6B8) = v151;
                                                                                m352 = r32.f0;
                                                                                m353 = r32.f1;
                                                                                m354 = r32.f2;
                                                                                m355 = r32.f3;
                                                                            } else {
                                                                                f32 m341;
                                                                                f32 m342;
                                                                                f32 m343;
                                                                                f32 m344;
                                                                                if ((u32)v147 == 0x6u) {
                                                                                    Floats4f r33 = Fn_7100696724((frame + 0x338), 0xC);
                                                                                    m341 = r33.f0;
                                                                                    m342 = r33.f1;
                                                                                    m343 = r33.f2;
                                                                                    m344 = r33.f3;
                                                                                } else {
                                                                                    m341 = 0.0f;
                                                                                    m342 = 0.0f;
                                                                                    m343 = 0.0f;
                                                                                    m344 = 0.0f;
                                                                                }
                                                                                m352 = m341;
                                                                                m353 = m342;
                                                                                m354 = m343;
                                                                                m355 = m344;
                                                                            }
                                                                            u64 v152 = At<u64>(frame, 0x38);
                                                                            u64 v153 = At<u64>(frame, 0x40);
                                                                            u64 v154 = At<u64>(frame, 0x48);
                                                                            At<u32>(frame, 0x6F4) = v142;
                                                                            At<u32>(frame, 0x6F8) = 0x0;
                                                                            At<u8>(frame, 0x6FC) = 0x0;
                                                                            At<u32>(frame, 0x700) = 0x0;
                                                                            At<u64>(frame, 0x778) = v152;
                                                                            At<u64>((void*)v153, 0x0) = 0x0;
                                                                            At<u64>((void*)v153, 0x8) = 0x0;
                                                                            Floats4f r34 = Fn_Init695F6C((frame + 0x6F8), v152, (frame + 0x6F4), v154);
                                                                            u64 r35 = Fn_Init6960E8((frame + 0x338), (frame + 0x784), (frame + 0x6F8));
                                                                            u64 v155 = At<u64>(frame, 0x770);
                                                                            if (v155 == 0) {
                                                                                m367 = r35;
                                                                                break;
                                                                            } else {
                                                                                u64 v156 = At<u64>(G_710182C348, 0x10);
                                                                                u64 v157 = At<u64>(G_710182C348, 0);
                                                                                u64 t81 = (u64)(v155 - v157);
                                                                                u64 t82 = (u64)(t81 >> 17);
                                                                                u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
                                                                                u64 t84 = (u64)((u8*)v156) + t83;
                                                                                u64 v158 = At<u64>((void*)t84, 0x0);
                                                                                u64 v159 = At<u64>(G_710182C348, 0x20);
                                                                                u64 t85 = (u64)((v158 == 0x0ull) ? v159 : v158);
                                                                                if (t85 == 0) {
                                                                                    m367 = t85;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v160 = At<u64>((void*)t85, 0x0);
                                                                                    u64 v161 = At<u64>((void*)v160, 0x30);
                                                                                    u64 r36 = ((u64 (*)(u64, u64))v161)(t85, v155);
                                                                                    m367 = r36;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                m437 = m367;
                                                                goto tail33;
                                                            }
                                                            tail32:;
                                                            {
                                                                u64 t86 = (u64)(v146 + (u64)(s64)(s32)(u32)v147 * (u64)(s64)(s32)0x90u);
                                                                u64 m428;
                                                                if (m373 == t86) {
                                                                    u32 v162 = (u32)At<u8>(frame, 0x33C);
                                                                    f32 m385;
                                                                    f32 m386;
                                                                    f32 m387;
                                                                    f32 m388;
                                                                    if (v162 != 0) {
                                                                        u64 v163 = At<u64>(frame, 0x8);
                                                                        Floats4f r37 = Fn_7100696280(v163, 0x1);
                                                                        u64 v164 = At<u64>(frame, 0x6B0);
                                                                        At<u64>(frame, 0x6B8) = v164;
                                                                        m385 = r37.f0;
                                                                        m386 = r37.f1;
                                                                        m387 = r37.f2;
                                                                        m388 = r37.f3;
                                                                    } else {
                                                                        f32 m374;
                                                                        f32 m375;
                                                                        f32 m376;
                                                                        f32 m377;
                                                                        if ((u32)v147 == 0x6u) {
                                                                            Floats4f r38 = Fn_7100696724((frame + 0x338), 0xC);
                                                                            m374 = r38.f0;
                                                                            m375 = r38.f1;
                                                                            m376 = r38.f2;
                                                                            m377 = r38.f3;
                                                                        } else {
                                                                            m374 = 0.0f;
                                                                            m375 = 0.0f;
                                                                            m376 = 0.0f;
                                                                            m377 = 0.0f;
                                                                        }
                                                                        m385 = m374;
                                                                        m386 = m375;
                                                                        m387 = m376;
                                                                        m388 = m377;
                                                                    }
                                                                    u64 v165 = At<u64>(frame, 0x38);
                                                                    u64 v166 = At<u64>(frame, 0x40);
                                                                    u64 v167 = At<u64>(frame, 0x48);
                                                                    At<u32>(frame, 0x6F4) = v142;
                                                                    At<u32>(frame, 0x6F8) = 0x0;
                                                                    At<u8>(frame, 0x6FC) = 0x0;
                                                                    At<u32>(frame, 0x700) = 0x0;
                                                                    At<u64>(frame, 0x778) = v165;
                                                                    At<u64>((void*)v166, 0x0) = 0x0;
                                                                    At<u64>((void*)v166, 0x8) = 0x0;
                                                                    Floats4f r39 = Fn_Init695F6C((frame + 0x6F8), v165, (frame + 0x6F4), v167);
                                                                    u64 r40 = Fn_Init6960E8((frame + 0x338), (frame + 0x784), (frame + 0x6F8));
                                                                    u64 v168 = At<u64>(frame, 0x770);
                                                                    u64 m408;
                                                                    if (v168 == 0) {
                                                                        m408 = r40;
                                                                    } else {
                                                                        u64 v169 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v170 = At<u64>(G_710182C348, 0);
                                                                        u64 t87 = (u64)(v168 - v170);
                                                                        u64 t88 = (u64)(t87 >> 17);
                                                                        u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t90 = (u64)((u8*)v169) + t89;
                                                                        u64 v171 = At<u64>((void*)t90, 0x0);
                                                                        u64 v172 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t91 = (u64)((v171 == 0x0ull) ? v172 : v171);
                                                                        u64 m400;
                                                                        if (t91 == 0) {
                                                                            m400 = t91;
                                                                        } else {
                                                                            u64 v173 = At<u64>((void*)t91, 0x0);
                                                                            u64 v174 = At<u64>((void*)v173, 0x30);
                                                                            u64 r41 = ((u64 (*)(u64, u64))v174)(t91, v168);
                                                                            m400 = r41;
                                                                        }
                                                                        m408 = m400;
                                                                    }
                                                                    m428 = m408;
                                                                } else {
                                                                    u64 v175 = (u64)(s32)At<u32>((void*)m373, 0x8);
                                                                    u32 v176 = (u32)At<u8>((void*)m373, 0xC);
                                                                    u32 v177 = At<u32>((void*)m373, 0x7C);
                                                                    u32 t92 = (u32)((v176 == 0x0u) ? 0x19u : v177);
                                                                    f32 m413;
                                                                    f32 m414;
                                                                    f32 m415;
                                                                    f32 m416;
                                                                    if ((u64)((u64)v175 + 0x1) > (u64)(s32)t92) {
                                                                        u32 t93 = (u32)(t92 << 1);
                                                                        u32 t94 = (u32)((t93 > 0x1u) ? t93 : 0x0u + 1);
                                                                        u64 t95 = (u64)(s32)t94;
                                                                        u64 l24 = t95;
                                                                        for (;;) {
                                                                            u64 t96 = (u64)(l24 << 1);
                                                                            if (l24 < (u64)((u64)v175 + 0x1)) {
                                                                                l24 = t96;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        Floats4f r42 = Fn_7100270110((u8*)m373 + 0x8, l24);
                                                                        m413 = r42.f0;
                                                                        m414 = r42.f1;
                                                                        m415 = r42.f2;
                                                                        m416 = r42.f3;
                                                                    } else {
                                                                        m413 = 0.0f;
                                                                        m414 = 0.0f;
                                                                        m415 = 0.0f;
                                                                        m416 = 0.0f;
                                                                    }
                                                                    u64 r43 = Fn_7100264778((u8*)m373 + 0x8, (frame + 0x780));
                                                                    m428 = r43;
                                                                }
                                                                m437 = m428;
                                                            }
                                                            tail33:;
                                                            m446 = m437;
                                                        }
                                                        m455 = m446;
                                                    }
                                                    m464 = m455;
                                                }
                                                if ((u64)((u64)l21 + 0x4) != t75) {
                                                    u64 nl20 = m464;
                                                    u64 nl21 = (u64)((u64)l21 + 0x4);
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    m473 = m464;
                                                    m475 = v142;
                                                    break;
                                                }
                                            }
                                            m483 = m473;
                                            m486 = (u64)m475;
                                        }
                                        u64 v178 = (u64)(s32)At<u32>(frame, 0x338);
                                        u64 m507;
                                        if ((u32)v178 == 0) {
                                            m507 = m486;
                                        } else {
                                            u64 v179 = At<u64>(frame, 0x6B8);
                                            u64 t97 = (u64)(v179 + (u64)(s64)(s32)(u32)v178 * (u64)(s64)(s32)0x90u);
                                            u64 l25 = m483;
                                            u64 l26 = v179;
                                            for (;;) {
                                                u64 v180 = self->mUnk20;
                                                void* m493;
                                                if (v180 != 0) {
                                                    m493 = (u8*)v180 + 0x18;
                                                } else {
                                                    m493 = G_71013CE3C0;
                                                }
                                                u32 v181 = At<u32>((void*)l26, 0x0);
                                                u32 v182 = At<u32>((void*)m493, 0x0);
                                                At<u8>(frame, 0x728) = 0x0;
                                                At<u8>(frame, 0x28C) = 0x0;
                                                u64 r44 = Fn_Init572B78(v112, a1, (u64)v181, (u8*)l26 + 0x8, (u64)v182, (frame + 0x6F8), (frame + 0x25C));
                                                if ((u64)((u64)l26 + 0x90) != t97) {
                                                    u64 nl25 = r44;
                                                    u64 nl26 = (u64)((u64)l26 + 0x90);
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m507 = (u64)((u64)l26 + 0x90);
                                        }
                                        m514 = m507;
                                    }
                                    m524 = m514;
                                }
                                m534 = m524;
                            }
                            m544 = m534;
                        }
                        m554 = m544;
                    }
                    u64 v183 = At<u64>(frame, 0x298);
                    u64 v184 = At<u64>(frame, 0x2A0);
                    u64 v185 = At<u64>(frame, 0x30);
                    u64 r45 = Fn_7100085A70(v184, (frame + 0x290), v183, v185);
                    u64 v186 = At<u64>(frame, 0x290);
                    u64 v187 = At<u64>(frame, 0x298);
                    if (v186 != v187) {
                        u64 nl12 = r45;
                        u64 nl13 = m554;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m566 = r45;
                        break;
                    }
                }
                m580 = m566;
                m584 = 0x0;
            } else {
                m580 = m255;
                m584 = m259;
            }
            u64 v188 = At<u64>(frame, 0x6B0);
            u64 v189 = (u64)(s32)At<u32>(frame, 0x6A8);
            u64 m623;
            u64 m627;
            u64 m622;
            if ((u32)v189 == 0) {
                m623 = v188;
                m627 = m584;
                m622 = m580;
            } else {
                u64 t98 = (u64)(v189 + (v189 << 3));
                u64 t99 = (u64)(t98 << 4);
                u64 m613;
                u64 l27 = m580;
                u64 l28 = t99;
                u64 l29 = (u64)((u64)v188 + 0x80);
                for (;;) {
                    u64 v190 = At<u64>((void*)l29, 0x0);
                    u64 m605;
                    if (v190 != 0) {
                        u64 v191 = At<u64>(G_710182C348, 0x10);
                        u64 v192 = At<u64>(G_710182C348, 0);
                        u64 t100 = (u64)(v190 - v192);
                        u64 t101 = (u64)(t100 >> 17);
                        u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);
                        u64 t103 = (u64)((u8*)v191) + t102;
                        u64 v193 = At<u64>((void*)t103, 0x0);
                        u64 v194 = At<u64>(G_710182C348, 0x20);
                        u64 t104 = (u64)((v193 == 0x0ull) ? v194 : v193);
                        u64 m597;
                        if (t104 == 0) {
                            m597 = t104;
                        } else {
                            u64 v195 = At<u64>((void*)t104, 0x0);
                            u64 v196 = At<u64>((void*)v195, 0x30);
                            u64 r46 = ((u64 (*)(u64, u64, u64))v196)(t104, v190, JUNK_X(2));
                            m597 = r46;
                        }
                        m605 = m597;
                    } else {
                        m605 = l27;
                    }
                    u64 t105 = (u64)(l28 - 0x90ull);
                    if (l28 == 0x90ull) {
                        m613 = m605;
                        break;
                    } else {
                        u64 nl27 = m605;
                        u64 nl28 = t105;
                        u64 nl29 = (u64)((u64)l29 + 0x90);
                        l27 = nl27;
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    }
                }
                u64 v197 = At<u64>(frame, 0x6B0);
                m623 = v197;
                m627 = 0x0;
                m622 = m613;
            }
            u64 m646;
            if (m623 != 0) {
                u64 v198 = At<u64>(G_710182C348, 0x10);
                u64 v199 = At<u64>(G_710182C348, 0);
                u64 t106 = (u64)(m623 - v199);
                u64 t107 = (u64)(t106 >> 17);
                u64 t108 = (u64)(t107 & 0x7FFFFFFFFFF8ull);
                u64 t109 = (u64)((u8*)v198) + t108;
                u64 v200 = At<u64>((void*)t109, 0x0);
                u64 v201 = At<u64>(G_710182C348, 0x20);
                u64 t110 = (u64)((v200 == 0x0ull) ? v201 : v200);
                u64 m635;
                if (t110 == 0) {
                    m635 = t110;
                } else {
                    u64 v202 = At<u64>((void*)t110, 0x0);
                    u64 v203 = At<u64>((void*)v202, 0x30);
                    u64 r47 = ((u64 (*)(u64, u64, u64))v203)(t110, m623, m627);
                    m635 = r47;
                }
                m646 = m635;
            } else {
                m646 = m622;
            }
            u32 v204 = At<u32>(frame, 0x340);
            if (!((s32)v204 < (s32)0x1u)) {
                u64 l30 = m646;
                u64 l31 = 0x0;
                u64 l32 = (u64)(u64)(frame + 0x3C8);
                u64 l33 = (u64)v204;
                for (;;) {
                    u64 v205 = At<u64>((void*)l32, 0x0);
                    u64 m669;
                    u64 m666;
                    if (v205 != 0) {
                        u64 v206 = At<u64>(G_710182C348, 0x10);
                        u64 v207 = At<u64>(G_710182C348, 0);
                        u64 t111 = (u64)(v205 - v207);
                        u64 t112 = (u64)(t111 >> 17);
                        u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
                        u64 t114 = (u64)((u8*)v206) + t113;
                        u64 v208 = At<u64>((void*)t114, 0x0);
                        u64 v209 = At<u64>(G_710182C348, 0x20);
                        u64 t115 = (u64)((v208 == 0x0ull) ? v209 : v208);
                        u64 m660;
                        u64 m657;
                        if (t115 == 0) {
                            m660 = l33;
                            m657 = t115;
                        } else {
                            u64 v210 = At<u64>((void*)t115, 0x0);
                            u64 v211 = At<u64>((void*)v210, 0x30);
                            u64 r48 = ((u64 (*)(u64, u64, u64))v211)(t115, v205, JUNK_X(2));
                            u32 v212 = At<u32>(frame, 0x340);
                            m660 = (u64)v212;
                            m657 = r48;
                        }
                        m669 = m660;
                        m666 = m657;
                    } else {
                        m669 = l33;
                        m666 = l30;
                    }
                    if ((s64)(u64)((u64)l31 + 0x1) < (s64)(u64)(s32)(u32)m669) {
                        u64 nl30 = m666;
                        u64 nl31 = (u64)((u64)l31 + 0x1);
                        u64 nl32 = (u64)((u64)l32 + 0x90);
                        u64 nl33 = m669;
                        l30 = nl30;
                        l31 = nl31;
                        l32 = nl32;
                        l33 = nl33;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v213 = At<u32>(frame, 0x58);
            u32 t116 = (u32)((v213 != 0x0u) ? 1 : 0);
            m704 = t116;
        } else {
            m704 = 0x0;
        }
        m723 = m704;
    }
    u32 t117 = (u32)(m723 & 0x1u);
    return t117;
}
