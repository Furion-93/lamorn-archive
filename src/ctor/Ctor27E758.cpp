// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A1E2CC __asm__("g_7101A1E2CC");
extern u32 G_7101A1E2EC __asm__("g_7101A1E2EC");
Result Fn_710020E140(void*, u64, u64, u64, f32, f32) __asm__("Fn_710020E140") NOCAPTURE;
u64 Fn_71002192C0(void*, void*, u64) __asm__("Fn_71002192C0");
Pair2 Fn_71003BA394(void*, u64, void*) __asm__("Fn_71003BA394");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Init1003428(u64, void*, u64) __asm__("_Z11Init1003428P10Obj1003428mm");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj27E758 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x30];
 u32 mUnk58;  // 0x58
 u8 mPad5C[0x4];
 u64 mUnk60;  // 0x60
 u8 mPad68[0x50];
 u32 mUnkB8;  // 0xB8
 u32 mUnkBC;  // 0xBC
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x14];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x4C];
 u32 mUnk128;  // 0x128
 u8 mPad12C[0x4];
 u64 mUnk130;  // 0x130
 u32 mUnk138;  // 0x138
 u8 mUnk13C;  // 0x13C
 u8 mPad13D[0x3];
 u32 mUnk140;  // 0x140
 u8 mPad144[0x584];
 u32 mUnk6C8;  // 0x6C8
 u8 mPad6CC[0xC];
 u64 mUnk6D8;  // 0x6D8
 u8 mPad6E0[0x16B4];
 u32 mUnk1D94;  // 0x1D94
};

void Fn_710027E758(Obj27E758* self, u8* a1, u32 a2) __asm__("Fn_710027E758");

// 0x710027E758
void Fn_710027E758(Obj27E758* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = self->mUnkB8;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (!(v4 == 0)) {
            u32 v5 = self->mUnk138;
            u64 m4;
            if (!(v5 != 0)) {
                goto tail0;
            }
            {
                u64 v6 = self->mUnk6D8;
                u32 t4 = (u32)(v5 - 0x1u);
                u64 t5 = (u64)(v6 + (u64)(s64)(s32)t4 * (u64)(s64)(s32)0x2Cu);
                u32 v7 = At<u32>((void*)t5, 0xC);
                if ((u32)(v7 + 0x1u) == 0) {
                    goto tail0;
                }
                u64 t6 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                u64 v8 = At<u64>((void*)t8, 0x0);
                if (v8 == 0) {
                    goto tail0;
                }
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != v7) {
                    goto tail0;
                }
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t9 = (u32)(v10 & 0x6u);
                if (t9 != 0x2u) {
                    goto tail0;
                }
                u64 v11 = At<u64>((void*)v8, 0x20);
                m4 = v11;
                goto tail1;
            }
            tail0:;
            {
                m4 = 0x0;
            }
            tail1:;
            u64 r0 = Fn_71002192C0(self, a1, m4);
            u64 m90;
            u32 m95;
            u64 m92;
            u64 m94;
            u32 m96;
            if ((((u32)r0 >> 0) & 1) == 0) {
                goto tail2;
            }
            {
                if ((((u32)a2 >> 0) & 1) != 0) {
                    goto tail2;
                }
                u32 t10 = (u32)((m4 != 0x0ull) ? 1 : 0);
                m90 = r0;
                m95 = t10;
                m92 = m4;
                m94 = v4;
                m96 = v5;
                goto tail3;
            }
            tail2:;
            {
                u32 v12 = self->mUnk138;
                At<u64>(frame, 0x58) = v4;
                At<u32>(frame, 0x0) = v12;
                At<u32>(frame, 0x4) = v5;
                u64 m29;
                u64 m27;
                if (v12 == 0) {
                    m29 = m4;
                    m27 = r0;
                } else {
                    u64 m26;
                    u64 m24;
                    u64 l0 = m4;
                    u64 l1 = (u64)v12;
                    for (;;) {
                        u64 v13 = (u64)(s32)self->mUnk128;
                        u64 t11 = (u64)((l0 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)l0 + 0x18));
                        u64 t12 = (u64)(s32)(u32)l1;
                        u32 v14 = At<u32>((void*)t11, 0x0);
                        u64 t13 = (u64)(t12 - 0x1ull);
                        self->mUnkC0 = v14;
                        u64 v15 = self->mUnk130;
                        u64 m9;
                        u64 m13;
                        u64 m12;
                        if ((u32)v13 == 0) {
                            m9 = v15;
                            goto tail4;
                        }
                        {
                            u64 v16 = self->mUnk6D8;
                            u64 t14 = (u64)(v13 + (v13 << 1));
                            u64 t15 = (u64)(t14 << 2);
                            u64 t16 = (u64)(v16 + t13 * 0x2Cull);
                            u32 v17 = At<u32>((void*)t16, 0x8);
                            u64 l2 = v15;
                            u64 l3 = t15;
                            for (;;) {
                                u32 v18 = At<u32>((void*)l2, 0x0);
                                if (v18 == v17) {
                                    m9 = l2;
                                    goto tail4;
                                } else {
                                    u64 t17 = (u64)(l3 - 0xCull);
                                    if (l3 != 0xCull) {
                                        u64 nl2 = (u64)((u64)l2 + 0xC);
                                        u64 nl3 = t17;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m13 = t13;
                            m12 = (u64)((u64)l2 + 0xC);
                            goto tail5;
                        }
                        tail4:;
                        {
                            u64 t18 = (u64)(v15 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xCu);
                            u64 m11;
                            u64 m10;
                            if (m9 == t18) {
                                m11 = t13;
                                m10 = m9;
                            } else {
                                Pair2 p1 = Fn_71003BA394((u8*)self + 0x128, m9, (u8*)m9 + 0xC);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                u32 v19 = self->mUnk138;
                                u32 t19 = (u32)(v19 - 0x1u);
                                m11 = (u64)t19;
                                m10 = y1;
                            }
                            m13 = m11;
                            m12 = m10;
                        }
                        tail5:;
                        self->mUnk138 = (u32)m13;
                        u32 v20 = (u32)self->mUnk13C;
                        u64 t20 = (u64)((v20 == 0x0u) ? 0x140ull : 0x6C8ull);
                        u64 t21 = (u64)(self) + t20;
                        u32 v21 = At<u32>((void*)t21, 0x0);
                        u32 t22 = (u32)(v21 - 0x1u);
                        u64 t23 = (u64)(self) + t20;
                        At<u32>((void*)t23, 0x0) = t22;
                        u32 v22 = self->mUnk58;
                        u64 v23 = self->mUnk60;
                        u32 t24 = (u32)(v22 - 0x1u);
                        u64 t25 = (u64)&((Stride<16>*)(v23))[(u64)(s32)t24];
                        u64 v24 = At<u64>((void*)t25, 0x8);
                        u64 m17;
                        u32 m16;
                        u64 m15;
                        if (v24 != 0) {
                            At<u64>((void*)t25, 0x8) = 0x0;
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x8);
                            Pair2 p2 = ((Pair2 (*)(u64, u64))v26)(v24, m12);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v27 = self->mUnk60;
                            u32 v28 = self->mUnk58;
                            m17 = v27;
                            m16 = v28;
                            m15 = y2;
                        } else {
                            m17 = v23;
                            m16 = v22;
                            m15 = m12;
                        }
                        u64 t26 = (u64)(m17 + ((u64)(s32)m16 << 4));
                        u64 v29 = At<u64>((void*)t26, -0x8);
                        u32 m20;
                        if (v29 != 0) {
                            At<u64>((void*)t26, -0x8) = 0x0;
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x8);
                            ((void (*)(u64, u64))v31)(v29, m15);
                            u32 v32 = self->mUnk58;
                            m20 = v32;
                        } else {
                            m20 = m16;
                        }
                        u32 t27 = (u32)(m20 - 0x1u);
                        self->mUnk58 = t27;
                        u32 v33 = self->mUnk138;
                        u64 m22;
                        if (!(v33 != 0)) {
                            goto tail6;
                        }
                        {
                            u64 v34 = self->mUnk6D8;
                            u32 t28 = (u32)(v33 - 0x1u);
                            u64 t29 = (u64)(v34 + (u64)(s64)(s32)t28 * (u64)(s64)(s32)0x2Cu);
                            u32 v35 = At<u32>((void*)t29, 0xC);
                            if ((u32)(v35 + 0x1u) == 0) {
                                goto tail6;
                            }
                            u64 t30 = (u64)((u64)v35 & 0x1FFFFull);
                            u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                            u64 v36 = At<u64>((void*)t32, 0x0);
                            if (v36 == 0) {
                                goto tail6;
                            }
                            u32 v37 = At<u32>((void*)v36, 0x18);
                            if (v37 != v35) {
                                goto tail6;
                            }
                            u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                            u32 t33 = (u32)(v38 & 0x6u);
                            if (t33 != 0x2u) {
                                goto tail6;
                            }
                            u64 v39 = At<u64>((void*)v36, 0x20);
                            m22 = v39;
                            goto tail7;
                        }
                        tail6:;
                        {
                            m22 = 0x0;
                        }
                        tail7:;
                        u64 r4 = Fn_71002192C0(self, a1, m22);
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            m26 = m22;
                            m24 = r4;
                            break;
                        } else {
                            u32 v40 = self->mUnk138;
                            if (v40 != 0) {
                                u64 nl0 = m22;
                                u64 nl1 = (u64)v40;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m26 = m22;
                                m24 = r4;
                                break;
                            }
                        }
                    }
                    m29 = m26;
                    m27 = m24;
                }
                u32 v41 = At<u32>(frame, 0x0);
                u32 t34 = (u32)((m29 != 0x0ull) ? 1 : 0);
                u64 m85;
                u64 m88;
                u32 m89;
                if (v41 == 0) {
                    u64 v42 = At<u64>(frame, 0x58);
                    u32 v43 = At<u32>(frame, 0x4);
                    m85 = m27;
                    m88 = v42;
                    m89 = v43;
                } else {
                    u32 v44 = At<u32>(frame, 0x4);
                    u64 m81;
                    u64 m84;
                    if (m29 == 0) {
                        u64 v45 = At<u64>(frame, 0x58);
                        m81 = m27;
                        m84 = v45;
                    } else {
                        u32 v46 = self->mUnkBC;
                        u64 v47 = At<u64>(frame, 0x58);
                        u64 m78;
                        if ((u32)(v46 + 0x1u) == 0) {
                            m78 = m27;
                        } else {
                            u64 t35 = (u64)((u64)v46 & 0x1FFFFull);
                            u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                            u64 v48 = At<u64>((void*)t37, 0x0);
                            u64 m75;
                            if (v48 == 0) {
                                m75 = m27;
                            } else {
                                u32 v49 = At<u32>((void*)v48, 0x18);
                                u64 m72;
                                if (v49 != v46) {
                                    m72 = m27;
                                } else {
                                    u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                                    u32 t38 = (u32)(v50 & 0x6u);
                                    u64 m69;
                                    if (t38 != 0x2u) {
                                        m69 = m27;
                                    } else {
                                        u64 v51 = At<u64>((void*)v48, 0x20);
                                        u64 m66;
                                        if (v51 == 0) {
                                            m66 = m27;
                                        } else {
                                            u64 v52 = At<u64>((void*)v51, 0xF0);
                                            u64 v53 = (u64)(s32)At<u32>((void*)v51, 0xE8);
                                            u64 m35;
                                            u64 m40;
                                            if ((u32)v53 == 0) {
                                                m35 = v52;
                                                goto tail8;
                                            }
                                            {
                                                u64 t39 = (u64)(v53 << 2);
                                                u64 l4 = v52;
                                                u64 l5 = t39;
                                                for (;;) {
                                                    u32 v54 = At<u32>((void*)l4, 0x0);
                                                    if (v54 == 0xB692D28Bu) {
                                                        m35 = l4;
                                                        goto tail8;
                                                    } else {
                                                        u64 t40 = (u64)(l5 - 0x4ull);
                                                        if (l5 != 0x4ull) {
                                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                                            u64 nl5 = t40;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m40 = (u64)(u64)G_71013CE3C0;
                                                goto tail9;
                                            }
                                            tail8:;
                                            {
                                                u64 t41 = (u64)&((f32*)(v52))[v53];
                                                u64 m36;
                                                if (m35 == t41) {
                                                    m36 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v55 = At<u64>((void*)v51, 0xB0);
                                                    u64 t42 = (u64)(m35 - v52);
                                                    u64 t43 = (u64)(v55 + t42);
                                                    m36 = t43;
                                                }
                                                m40 = m36;
                                            }
                                            tail9:;
                                            u32 v56 = At<u32>((void*)m40, 0x0);
                                            u64 m63;
                                            if ((u32)(v56 + 0x1u) == 0) {
                                                m63 = m27;
                                            } else {
                                                u64 t44 = (u64)((u64)v56 & 0x1FFFFull);
                                                u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];
                                                u64 v57 = At<u64>((void*)t46, 0x0);
                                                u64 m61;
                                                if (v57 == 0) {
                                                    m61 = m27;
                                                } else {
                                                    u32 v58 = At<u32>((void*)v57, 0x18);
                                                    u64 m59;
                                                    if (v58 != v56) {
                                                        m59 = m27;
                                                    } else {
                                                        u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                                                        u32 t47 = (u32)(v59 & 0x6u);
                                                        u64 m57;
                                                        if (t47 != 0x2u) {
                                                            m57 = m27;
                                                        } else {
                                                            u64 v60 = At<u64>((void*)v57, 0x0);
                                                            u64 v61 = At<u64>((void*)v60, 0x10);
                                                            u64 r5 = ((u64 (*)(u64))v61)(v57);
                                                            u64 m55;
                                                            if ((u32)r5 != 0xB692D28Bu) {
                                                                m55 = r5;
                                                            } else {
                                                                u64 v62 = At<u64>((void*)v57, 0x0);
                                                                u64 v63 = At<u64>((void*)v62, 0x10);
                                                                u64 r6 = ((u64 (*)(u64))v63)(v57);
                                                                u64 m49;
                                                                if ((u32)r6 != 0xB692D28Bu) {
                                                                    m49 = r6;
                                                                } else {
                                                                    u64 v64 = At<u64>((void*)m29, 0x20);
                                                                    void* m44;
                                                                    if (v64 != 0) {
                                                                        m44 = (u8*)v64 + 0x18;
                                                                    } else {
                                                                        m44 = G_71013CE3C0;
                                                                    }
                                                                    u32 v65 = At<u32>((void*)m44, 0x0);
                                                                    u64 r7 = Fn_Init1003428(v57, a1, (u64)v65);
                                                                    m49 = r7;
                                                                }
                                                                m55 = m49;
                                                            }
                                                            m57 = m55;
                                                        }
                                                        m59 = m57;
                                                    }
                                                    m61 = m59;
                                                }
                                                m63 = m61;
                                            }
                                            m66 = m63;
                                        }
                                        m69 = m66;
                                    }
                                    m72 = m69;
                                }
                                m75 = m72;
                            }
                            m78 = m75;
                        }
                        m81 = m78;
                        m84 = v47;
                    }
                    m85 = m81;
                    m88 = m84;
                    m89 = v44;
                }
                m90 = m85;
                m95 = t34;
                m92 = m29;
                m94 = m88;
                m96 = m89;
            }
            tail3:;
            u32 v66 = self->mUnk138;
            if (!(v66 == 0)) {
                u64 v67 = self->mUnk6D8;
                u64 l6 = m90;
                u64 l7 = v67;
                u64 l8 = (u64)v66;
                u64 l9 = v67;
                for (;;) {
                    u32 v68 = At<u32>((void*)l7, 0xC);
                    u64 m106;
                    u64 m107;
                    if ((u32)(v68 + 0x1u) == 0) {
                        m106 = l8;
                        m107 = l9;
                    } else {
                        u64 t48 = (u64)((u64)v68 & 0x1FFFFull);
                        u64 t50 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t48];
                        u64 v69 = At<u64>((void*)t50, 0x0);
                        u64 m104;
                        u64 m105;
                        if (v69 == 0) {
                            m104 = l8;
                            m105 = l9;
                        } else {
                            u32 v70 = At<u32>((void*)v69, 0x18);
                            u64 m102;
                            u64 m103;
                            if (v70 != v68) {
                                m102 = l8;
                                m103 = l9;
                            } else {
                                u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
                                u32 t51 = (u32)(v71 & 0x6u);
                                u64 m100;
                                u64 m101;
                                if (t51 != 0x2u) {
                                    m100 = l8;
                                    m101 = l9;
                                } else {
                                    u64 v72 = At<u64>((void*)v69, 0x20);
                                    u64 m98;
                                    u64 m99;
                                    if (v72 == 0) {
                                        m98 = l8;
                                        m99 = l9;
                                    } else {
                                        new ((frame + 0x8)) Result(Fn_710020E140(a1, v72, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                                        u32 v73 = (u32)At<u8>(frame, 0x2C);
                                        if (!(v73 == 0)) {
                                            u64 v74 = At<u64>(frame, 0x8);
                                            At<u64>(frame, 0x40) = v74;
                                            u32 v75 = At<u32>(frame, 0x10);
                                            At<u32>(frame, 0x48) = v75;
                                            At<u64>((void*)l7, 0x10) = v74;
                                            At<u32>((void*)l7, 0x18) = v75;
                                        }
                                        u64 v76 = self->mUnk6D8;
                                        u32 v77 = self->mUnk138;
                                        m98 = (u64)v77;
                                        m99 = v76;
                                    }
                                    m100 = m98;
                                    m101 = m99;
                                }
                                m102 = m100;
                                m103 = m101;
                            }
                            m104 = m102;
                            m105 = m103;
                        }
                        m106 = m104;
                        m107 = m105;
                    }
                    u64 t52 = (u64)(m107 + (u64)(s64)(s32)(u32)m106 * (u64)(s64)(s32)0x2Cu);
                    if ((u64)((u64)l7 + 0x2C) != t52) {
                        u64 nl7 = (u64)((u64)l7 + 0x2C);
                        u64 nl8 = m106;
                        u64 nl9 = m107;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            if (m95 == 0) {
                goto tail10;
            }
            {
                new ((frame + 0x8)) Result(Fn_710020E140(a1, m92, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                u32 v78 = (u32)At<u8>(frame, 0x2C);
                if (v78 == 0) {
                    goto tail10;
                }
                u64 v79 = At<u64>((void*)m94, 0x38);
                f32 v80 = At<f32>(frame, 0x10);
                f32 v81 = At<f32>(frame, 0x8);
                f32 v82 = At<f32>(frame, 0xC);
                f32 v83 = At<f32>((void*)v79, 0x3C);
                f32 t53 = __builtin_fabsf(v81 - v83);
                f32 m113;
                if (!(t53 < 1.1920928955078125e-07f)) {
                    m113 = t53;
                    goto tail11;
                }
                {
                    f32 v84 = At<f32>((void*)v79, 0x40);
                    f32 t54 = __builtin_fabsf(v82 - v84);
                    if (!(t54 < 1.1920928955078125e-07f)) {
                        m113 = t54;
                        goto tail11;
                    }
                    f32 v85 = At<f32>((void*)v79, 0x44);
                    f32 t55 = __builtin_fabsf(v80 - v85);
                    if (!(t55 < 1.1920928955078125e-07f)) {
                        m113 = t55;
                        goto tail11;
                    }
                    goto tail13;
                }
                tail11:;
                {
                    At<f32>((void*)v79, 0xC) = v81;
                    At<f32>((void*)v79, 0x1C) = v82;
                    At<f32>((void*)v79, 0x2C) = v80;
                    u64 v86 = At<u64>((void*)m94, 0x38);
                    At<f32>((void*)v86, 0x3C) = v81;
                    At<f32>((void*)v86, 0x40) = v82;
                    At<f32>((void*)v86, 0x44) = v80;
                    u64 v87 = At<u64>((void*)m94, 0x178);
                    if (!(v87 == 0)) {
                        f32 l10 = v81;
                        f32 l11 = v82;
                        f32 l12 = v80;
                        f32 l13 = m113;
                        u64 l14 = v87;
                        for (;;) {
                            u64 v88 = At<u64>((void*)l14, 0x18);
                            u64 v89 = At<u64>((void*)l14, 0x20);
                            u64 v90 = At<u64>((void*)l14, 0x28);
                            u64 t56 = (u64)(v88 + (u64)((s64)v90 >> 1));
                            u64 m114;
                            if ((((u32)v90 >> 0) & 1) == 0) {
                                m114 = v89;
                            } else {
                                u64 v91 = At<u64>((void*)t56, 0x0);
                                u64 t57 = (u64)((u8*)v91) + v89;
                                u64 v92 = At<u64>((void*)t57, 0x0);
                                m114 = v92;
                            }
                            u64 v93 = At<u64>((void*)l14, 0x10);
                            Floats4f r10 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))m114)(t56, m94, l10, l11, l12, l13, JUNK_S(4));
                            if (v93 == 0) {
                                break;
                            } else {
                                f32 nl10 = r10.f0;
                                f32 nl11 = r10.f1;
                                f32 nl12 = r10.f2;
                                f32 nl13 = r10.f3;
                                u64 nl14 = v93;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            }
                        }
                    }
                }
                tail13:;
                goto tail14;
            }
            tail10:;
            {
                if (!(m96 == 0)) {
                    u32 v94 = self->mUnk1D94;
                    if (v94 == 0) {
                        goto tail15;
                    }
                    {
                        u64 t58 = (u64)(self) + 0x1D90ull;
                        u32 v95 = (u32)At<u8>((void*)t58, 0x0);
                        if (!(v95 == 0)) {
                            goto tail15;
                        }
                        goto tail16;
                    }
                    tail15:;
                    {
                        u64 v96 = self->mUnk20;
                        u32 v97 = G_7101A1E2CC;
                        u32 v98 = self->mUnk18;
                        At<u32>(frame, 0x8) = v98;
                        u64 v99 = At<u64>((void*)v96, 0x38);
                        At<u8>(frame, 0x3C) = 0x1;
                        Fn_memcpy((frame + 0xC), v99, 0x30);
                        At<u64>(frame, 0x40) = 0x0;
                        At<void*>(frame, 0x48) = G_7101825338;
                        for (;;) {
                            u32 t59 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t60 = (u32)(t59 + 0x1u);
                            u32 t61 = t59;
                            u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t62 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v100 = self->mUnk10;
                        u64 v101 = (u64)(s32)At<u32>((void*)v100, 0x30);
                        if (!((u32)v101 == 0)) {
                            u64 v102 = At<u64>((void*)v100, 0x38);
                            u64 t63 = (u64)(v101 << 6);
                            u64 l15 = v102;
                            u64 l16 = t63;
                            for (;;) {
                                u32 v103 = At<u32>((void*)l15, 0x0);
                                if (!(v103 != v97)) {
                                    Fn_FireConnection(self, a1, l15, (frame + 0x40), (frame + 0x8));
                                }
                                u64 t64 = (u64)(l16 - 0x40ull);
                                if (l16 != 0x40ull) {
                                    u64 nl15 = (u64)((u64)l15 + 0x40);
                                    u64 nl16 = t64;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v104 = At<u64>(frame, 0x48);
                        u32 m140;
                        for (;;) {
                            u32 t65 = __atomic_load_n((u32*)((u8*)v104 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t66 = (u32)(t65 - 0x1u);
                            u32 t67 = t65;
                            u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v104 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t68 != 0) {
                                continue;
                            } else {
                                m140 = t66;
                                break;
                            }
                        }
                        if ((s32)m140 <= (s32)0x0u) {
                            u64 v105 = At<u64>(frame, 0x48);
                            u64 v106 = At<u64>((void*)v105, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x8);
                            ((void (*)(u64))v107)(v105);
                        }
                    }
                    tail16:;
                }
                u32 v108 = G_7101A1E2EC;
                u64 r14 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v108);
                u64 m143;
                if ((u32)((u32)r14 + 0x1u) == 0) {
                    goto tail17;
                }
                {
                    u32 t69 = (u32)((u32)r14 & 0x1FFFFu);
                    u64 t70 = (u64)(((u64)t69 & 0xFFFFFFFF) << 4);
                    u64 t71 = (u64)((u8*)a1 + 0x570160) + t70;
                    u64 v109 = At<u64>((void*)t71, 0x0);
                    if (v109 == 0) {
                        goto tail17;
                    }
                    u32 v110 = At<u32>((void*)v109, 0x18);
                    if (v110 != (u32)r14) {
                        goto tail17;
                    }
                    u32 v111 = (u32)At<u8>((void*)v109, 0x1C);
                    u32 t72 = (u32)(v111 & 0x6u);
                    if (t72 != 0x2u) {
                        goto tail17;
                    }
                    u64 v112 = At<u64>((void*)v109, 0x20);
                    if (v112 == 0) {
                        goto tail17;
                    }
                    m143 = v112;
                    goto tail19;
                }
                tail17:;
                {
                    u64 v113 = self->mUnk20;
                    m143 = v113;
                }
                tail19:;
                u64 v114 = At<u64>((void*)m143, 0x38);
                f32 v115 = At<f32>((void*)v114, 0x44);
                f32 v116 = At<f32>((void*)v114, 0x3C);
                f32 v117 = At<f32>((void*)v114, 0x40);
                u64 v118 = At<u64>((void*)m94, 0x38);
                f32 v119 = At<f32>((void*)v118, 0x3C);
                f32 t73 = __builtin_fabsf(v116 - v119);
                f32 m144;
                u64 m165;
                if (!(t73 < 1.1920928955078125e-07f)) {
                    m144 = t73;
                    goto tail20;
                }
                {
                    f32 v120 = At<f32>((void*)v118, 0x40);
                    f32 t74 = __builtin_fabsf(v117 - v120);
                    if (!(t74 < 1.1920928955078125e-07f)) {
                        m144 = t74;
                        goto tail20;
                    }
                    f32 v121 = At<f32>((void*)v118, 0x44);
                    f32 t75 = __builtin_fabsf(v115 - v121);
                    if (!(t75 < 1.1920928955078125e-07f)) {
                        m144 = t75;
                        goto tail20;
                    }
                    m165 = r14;
                    goto tail22;
                }
                tail20:;
                {
                    At<f32>((void*)v118, 0xC) = v116;
                    At<f32>((void*)v118, 0x1C) = v117;
                    At<f32>((void*)v118, 0x2C) = v115;
                    u64 v122 = At<u64>((void*)m94, 0x38);
                    At<f32>((void*)v122, 0x3C) = v116;
                    At<f32>((void*)v122, 0x40) = v117;
                    At<f32>((void*)v122, 0x44) = v115;
                    u64 v123 = At<u64>((void*)m94, 0x178);
                    u64 m158;
                    if (v123 == 0) {
                        m158 = r14;
                    } else {
                        u64 m151;
                        f32 l17 = v116;
                        f32 l18 = v117;
                        f32 l19 = v115;
                        f32 l20 = m144;
                        u64 l21 = v123;
                        for (;;) {
                            u64 v124 = At<u64>((void*)l21, 0x18);
                            u64 v125 = At<u64>((void*)l21, 0x20);
                            u64 v126 = At<u64>((void*)l21, 0x28);
                            u64 t76 = (u64)(v124 + (u64)((s64)v126 >> 1));
                            u64 m145;
                            if ((((u32)v126 >> 0) & 1) == 0) {
                                m145 = v125;
                            } else {
                                u64 v127 = At<u64>((void*)t76, 0x0);
                                u64 t77 = (u64)((u8*)v127) + v125;
                                u64 v128 = At<u64>((void*)t77, 0x0);
                                m145 = v128;
                            }
                            u64 v129 = At<u64>((void*)l21, 0x10);
                            Floats4f r15 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))m145)(t76, m94, l17, l18, l19, l20, JUNK_S(4));
                            u64 xj15_0 = JUNK_X(0);
                            if (v129 == 0) {
                                m151 = xj15_0;
                                break;
                            } else {
                                f32 nl17 = r15.f0;
                                f32 nl18 = r15.f1;
                                f32 nl19 = r15.f2;
                                f32 nl20 = r15.f3;
                                u64 nl21 = v129;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            }
                        }
                        m158 = m151;
                    }
                    m165 = m158;
                }
                tail22:;
                self->mUnk128 = 0x0;
                self->mUnk138 = 0x0;
                u64 t78 = (u64)(self) + 0x1D90ull;
                At<u8>((void*)t78, 0x0) = 0x0;
                u64 v130 = (u64)(s32)self->mUnk58;
                self->mUnk140 = 0x0;
                self->mUnk6C8 = 0x0;
                if (!((u32)v130 == 0)) {
                    u64 v131 = self->mUnk60;
                    u64 t79 = (u64)(v130 << 4);
                    u64 m168;
                    u64 l22 = m165;
                    u64 l23 = t79;
                    u64 l24 = (u64)((u64)v131 + 0x8);
                    for (;;) {
                        u64 v132 = At<u64>((void*)l24, 0x0);
                        u64 m167;
                        if (v132 != 0) {
                            At<u64>((void*)l24, 0x0) = 0x0;
                            u64 v133 = At<u64>((void*)v132, 0x0);
                            u64 v134 = At<u64>((void*)v133, 0x8);
                            u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v134)(v132, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                            m167 = r16;
                        } else {
                            m167 = v132;
                        }
                        u64 t80 = (u64)(l23 - 0x10ull);
                        if (l23 != 0x10ull) {
                            u64 nl22 = m167;
                            u64 nl23 = t80;
                            u64 nl24 = (u64)((u64)l24 + 0x10);
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            continue;
                        } else {
                            m168 = m167;
                            break;
                        }
                    }
                    u64 v135 = (u64)(s32)self->mUnk58;
                    if (!((u32)v135 == 0)) {
                        u64 v136 = self->mUnk60;
                        u64 t81 = (u64)(v135 << 4);
                        u64 l25 = m168;
                        u64 l26 = t81;
                        u64 l27 = (u64)((u64)v136 + 0x8);
                        for (;;) {
                            u64 v137 = At<u64>((void*)l27, 0x0);
                            u64 m170;
                            if (v137 != 0) {
                                At<u64>((void*)l27, 0x0) = 0x0;
                                u64 v138 = At<u64>((void*)v137, 0x0);
                                u64 v139 = At<u64>((void*)v138, 0x8);
                                u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v139)(v137, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                m170 = r17;
                            } else {
                                m170 = v137;
                            }
                            u64 t82 = (u64)(l26 - 0x10ull);
                            if (l26 != 0x10ull) {
                                u64 nl25 = m170;
                                u64 nl26 = t82;
                                u64 nl27 = (u64)((u64)l27 + 0x10);
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                self->mUnk58 = 0x0;
                self->mUnkD8 = 0x0;
            }
            tail14:;
        }
    }
}
