// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_71006806C0(void*) __asm__("Fn_71006806C0");
u64 Fn_71006806D0(u64) __asm__("Fn_71006806D0");
u64 Fn_CastEntity6806F8(u64) __asm__("_Z16CastEntity6806F8P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj67FF04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x3];
    u32 mUnk11C;  // 0x11C
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
};

u64 Fn_710067FF04(Obj67FF04* self, u8* a1) __asm__("Fn_710067FF04");

// 0x710067FF04
u64 Fn_710067FF04(Obj67FF04* self, u8* a1) {
    alignas(4) u8 locC[0x84];
    u32 v0 = self->mUnk120;
    u32 v1 = (u32)self->mUnk124;
    u32 m18;
    void* m17;
    u64 m15;
    if (v0 > 0x5u) {
        m18 = v1;
        m17 = a1;
        m15 = (u64)(u64)self;
    } else {
        u32 m13;
        void* m12;
        u64 m10;
        switch (v0) {
        case 4:
            {
                u64 v2 = self->mUnk30;
                u64 r0 = Fn_71006806C0((u8*)v2 + 0x178);
                u64 v3 = self->mUnk30;
                u64 r1 = Fn_71006806C0((u8*)v3 + 0x1A0);
                u32 t0 = (u32)(0x1u << (v1 & 31));
                u32 t1 = (u32)((u32)r0 & t0);
                u32 t2 = (u32)((u32)r1 & t0);
                u32 t4 = (u32)(0x6u);
                if (!(((u32)(t1 & 0xFFu) != 0)))  // cold
                    t4 = (u32)((u32)((u32)(((u32)(t2 & 0xFFu) == 0) ? v1 : 0x7u)));  // cold
                m13 = t4;
                m12 = a1;
                m10 = r1;
            }
            break;
        case 3:
            {
                u64 v4 = self->mUnk30;
                u64 r2 = Fn_71006806C0((u8*)v4 + 0x150);
                u32 t5 = (u32)((u32)r2 & 0xFFu);
                u32 t6 = (u32)(t5 >> (v1 & 31));
                u32 t7 = (u32)(((u32)(t6 & 0x1u) == 0) ? v1 : 0x5u);
                m13 = t7;
                m12 = a1;
                m10 = r2;
            }
            break;
        case 5:
            {
                u64 v5 = self->mUnk30;
                u64 r3 = Fn_71006806C0((u8*)v5 + 0x1C8);
                u32 t8 = (u32)((u32)r3 & 0xFFu);
                u32 t9 = (u32)(t8 >> (v1 & 31));
                u32 m8;
                void* m7;
                u64 m5;
                if (((t9 >> 0) & 1) == 0) {
                    m8 = v1;
                    m7 = a1;
                    m5 = r3;
                } else {
                    u32 v6 = (u32)self->mUnk118;
                    void* m3;
                    u64 m1;
                    if (v6 != 0) {
                        m3 = a1;
                        m1 = r3;
                    } else {
                        u32 v7 = self->mUnk110;
                        u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
                        u64 r5 = Fn_CastEntity6806F8(r4);
                        if (r5 == 0) {
                            At<u32>(self, 0x114) = 0x40400000;
                        } else {
                            u64 v8 = At<u64>((void*)r5, 0x30);
                            f32 v9 = At<f32>((void*)v8, 0x24);
                            At<f32>(self, 0x114) = v9;
                        }
                        self->mUnk118 = 0x1;
                        m3 = a1;
                        m1 = r5;
                    }
                    m8 = 0x8;
                    m7 = m3;
                    m5 = m1;
                }
                m13 = m8;
                m12 = m7;
                m10 = m5;
            }
            break;
        case 2:
            {
                u64 v10 = self->mUnk30;
                u64 r6 = Fn_71006806C0((u8*)v10 + 0x100);
                u32 t10 = (u32)((u32)r6 & 0xFFu);
                u32 t11 = (u32)(t10 >> (v1 & 31));
                u32 t12 = (u32)(((u32)(t11 & 0x1u) == 0) ? v1 : 0x3u);
                m13 = t12;
                m12 = a1;
                m10 = r6;
            }
            break;
        case 0:
            {
                u64 v11 = self->mUnk30;
                u64 r7 = Fn_71006806C0((u8*)v11 + 0xD8);
                u32 t13 = (u32)((u32)r7 & 0xFFu);
                u32 t14 = (u32)(t13 >> (v1 & 31));
                u32 t15 = (u32)(((u32)(t14 & 0x1u) == 0) ? v1 : 0x2u);
                m13 = t15;
                m12 = a1;
                m10 = r7;
            }
            break;
        case 1:
            {
                u64 v12 = self->mUnk30;
                u64 r8 = Fn_71006806C0((u8*)v12 + 0x128);
                u32 t16 = (u32)((u32)r8 & 0xFFu);
                u32 t17 = (u32)(t16 >> (v1 & 31));
                u32 t18 = (u32)(((u32)(t17 & 0x1u) == 0) ? v1 : 0x4u);
                m13 = t18;
                m12 = a1;
                m10 = r8;
            }
            break;
        }
        m18 = m13;
        m17 = m12;
        m15 = m10;
    }
    u32 v13 = self->mUnk11C;
    u64 m123;
    if (m18 == v13) {
        m123 = m15;
    } else {
        self->mUnk11C = m18;
        u64 t19 = (u64)((u8*)m17) + 0x6F0268ull;
        u64 v14 = At<u64>((void*)t19, 0x0);
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v14, 0x820);
        At<u64>(locC, 0x4C) = v16;
        if (v16 != 0) {
            for (;;) {
                u32 t20 = __atomic_load_n((u32*)((u8*)v16 + 0x30), __ATOMIC_ACQUIRE);
                u32 t21 = (u32)(t20 + 0x1u);
                u32 t22 = t20;
                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x30), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t23 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v17 = self->mUnkC8;
        u64 m33;
        if (v17 == 0) {
            m33 = m15;
        } else {
            u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x28);
            u64 m26;
            if ((u32)v18 == 0) {
                m26 = m15;
            } else {
                u64 v19 = At<u64>((void*)v17, 0x30);
                u64 t24 = (u64)(v18 << 3);
                u64 m24;
                u64 l0 = m15;
                u64 l1 = v19;
                u64 l2 = t24;
                for (;;) {
                    u64 v20 = At<u64>((void*)l1, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u8 t25 = __atomic_load_n((u8*)((u8*)v21 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m23;
                    if ((((u32)t25 >> 0) & 1) != 0) {
                        u64 r9 = Fn_710022F6C0(v21);
                        m23 = r9;
                    } else {
                        m23 = v21;
                    }
                    u64 t26 = (u64)(l2 - 0x8ull);
                    if (l2 != 0x8ull) {
                        u64 nl0 = m23;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        u64 nl2 = t26;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m24 = m23;
                        break;
                    }
                }
                m26 = m24;
            }
            u64 v22 = At<u64>((void*)v17, 0x8);
            u64 m32;
            if (m18 == 0) {
                u64 m28;
                if (m18 != 0) {
                    m28 = m26;
                } else {
                    u64 m27;
                    if (v22 == 0) {
                        u64 v23 = self->mUnkC8;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x28);
                        u64 r10 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v25)(v23, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m27 = r10;
                    } else {
                        m27 = m26;
                    }
                    m28 = m27;
                }
                m32 = m28;
            } else {
                u64 m31;
                if (v22 != 0) {
                    u64 v26 = self->mUnkC8;
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x30);
                    u64 r11 = ((u64 (*)(u64, u64, f32))v28)(v26, 0x0, JUNK_S(0));
                    m31 = r11;
                } else {
                    u64 m30;
                    if (m18 != 0) {
                        m30 = m26;
                    } else {
                        u64 m29;
                        if (v22 == 0) {
                            u64 v29 = self->mUnkC8;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x28);
                            u64 r12 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v31)(v29, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m29 = r12;
                        } else {
                            m29 = m26;
                        }
                        m30 = m29;
                    }
                    m31 = m30;
                }
                m32 = m31;
            }
            m33 = m32;
        }
        u64 v32 = self->mUnkD0;
        u64 m44;
        if (v32 == 0) {
            m44 = m33;
        } else {
            u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x28);
            u64 m37;
            if ((u32)v33 == 0) {
                m37 = m33;
            } else {
                u64 v34 = At<u64>((void*)v32, 0x30);
                u64 t27 = (u64)(v33 << 3);
                u64 m35;
                u64 l3 = m33;
                u64 l4 = v34;
                u64 l5 = t27;
                for (;;) {
                    u64 v35 = At<u64>((void*)l4, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u8 t28 = __atomic_load_n((u8*)((u8*)v36 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m34;
                    if ((((u32)t28 >> 0) & 1) != 0) {
                        u64 r13 = Fn_710022F6C0(v36);
                        m34 = r13;
                    } else {
                        m34 = v36;
                    }
                    u64 t29 = (u64)(l5 - 0x8ull);
                    if (l5 != 0x8ull) {
                        u64 nl3 = m34;
                        u64 nl4 = (u64)((u64)l4 + 0x8);
                        u64 nl5 = t29;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m35 = m34;
                        break;
                    }
                }
                m37 = m35;
            }
            u64 v37 = At<u64>((void*)v32, 0x8);
            u64 m43;
            if (m18 == 0x1u) {
                u64 m39;
                if (m18 != 0x1u) {
                    m39 = m37;
                } else {
                    u64 m38;
                    if (v37 == 0) {
                        u64 v38 = self->mUnkD0;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x28);
                        u64 r14 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v40)(v38, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m38 = r14;
                    } else {
                        m38 = m37;
                    }
                    m39 = m38;
                }
                m43 = m39;
            } else {
                u64 m42;
                if (v37 != 0) {
                    u64 v41 = self->mUnkD0;
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x30);
                    u64 r15 = ((u64 (*)(u64, u64, f32))v43)(v41, 0x0, JUNK_S(0));
                    m42 = r15;
                } else {
                    u64 m41;
                    if (m18 != 0x1u) {
                        m41 = m37;
                    } else {
                        u64 m40;
                        if (v37 == 0) {
                            u64 v44 = self->mUnkD0;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v45 = At<u64>((void*)v44, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x28);
                            u64 r16 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v46)(v44, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m40 = r16;
                        } else {
                            m40 = m37;
                        }
                        m41 = m40;
                    }
                    m42 = m41;
                }
                m43 = m42;
            }
            m44 = m43;
        }
        u64 v47 = self->mUnkD8;
        u64 m55;
        if (v47 == 0) {
            m55 = m44;
        } else {
            u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x28);
            u64 m48;
            if ((u32)v48 == 0) {
                m48 = m44;
            } else {
                u64 v49 = At<u64>((void*)v47, 0x30);
                u64 t30 = (u64)(v48 << 3);
                u64 m46;
                u64 l6 = m44;
                u64 l7 = v49;
                u64 l8 = t30;
                for (;;) {
                    u64 v50 = At<u64>((void*)l7, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u8 t31 = __atomic_load_n((u8*)((u8*)v51 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m45;
                    if ((((u32)t31 >> 0) & 1) != 0) {
                        u64 r17 = Fn_710022F6C0(v51);
                        m45 = r17;
                    } else {
                        m45 = v51;
                    }
                    u64 t32 = (u64)(l8 - 0x8ull);
                    if (l8 != 0x8ull) {
                        u64 nl6 = m45;
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        u64 nl8 = t32;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m46 = m45;
                        break;
                    }
                }
                m48 = m46;
            }
            u64 v52 = At<u64>((void*)v47, 0x8);
            u64 m54;
            if (m18 == 0x2u) {
                u64 m50;
                if (m18 != 0x2u) {
                    m50 = m48;
                } else {
                    u64 m49;
                    if (v52 == 0) {
                        u64 v53 = self->mUnkD8;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x28);
                        u64 r18 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v55)(v53, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m49 = r18;
                    } else {
                        m49 = m48;
                    }
                    m50 = m49;
                }
                m54 = m50;
            } else {
                u64 m53;
                if (v52 != 0) {
                    u64 v56 = self->mUnkD8;
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x30);
                    u64 r19 = ((u64 (*)(u64, u64, f32))v58)(v56, 0x0, JUNK_S(0));
                    m53 = r19;
                } else {
                    u64 m52;
                    if (m18 != 0x2u) {
                        m52 = m48;
                    } else {
                        u64 m51;
                        if (v52 == 0) {
                            u64 v59 = self->mUnkD8;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v60 = At<u64>((void*)v59, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x28);
                            u64 r20 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v61)(v59, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m51 = r20;
                        } else {
                            m51 = m48;
                        }
                        m52 = m51;
                    }
                    m53 = m52;
                }
                m54 = m53;
            }
            m55 = m54;
        }
        u64 v62 = self->mUnkE0;
        u64 m66;
        if (v62 == 0) {
            m66 = m55;
        } else {
            u64 v63 = (u64)(s32)At<u32>((void*)v62, 0x28);
            u64 m59;
            if ((u32)v63 == 0) {
                m59 = m55;
            } else {
                u64 v64 = At<u64>((void*)v62, 0x30);
                u64 t33 = (u64)(v63 << 3);
                u64 m57;
                u64 l9 = m55;
                u64 l10 = v64;
                u64 l11 = t33;
                for (;;) {
                    u64 v65 = At<u64>((void*)l10, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x0);
                    u8 t34 = __atomic_load_n((u8*)((u8*)v66 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m56;
                    if ((((u32)t34 >> 0) & 1) != 0) {
                        u64 r21 = Fn_710022F6C0(v66);
                        m56 = r21;
                    } else {
                        m56 = v66;
                    }
                    u64 t35 = (u64)(l11 - 0x8ull);
                    if (l11 != 0x8ull) {
                        u64 nl9 = m56;
                        u64 nl10 = (u64)((u64)l10 + 0x8);
                        u64 nl11 = t35;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m57 = m56;
                        break;
                    }
                }
                m59 = m57;
            }
            u64 v67 = At<u64>((void*)v62, 0x8);
            u64 m65;
            if (m18 == 0x3u) {
                u64 m61;
                if (m18 != 0x3u) {
                    m61 = m59;
                } else {
                    u64 m60;
                    if (v67 == 0) {
                        u64 v68 = self->mUnkE0;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v69 = At<u64>((void*)v68, 0x0);
                        u64 v70 = At<u64>((void*)v69, 0x28);
                        u64 r22 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v70)(v68, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m60 = r22;
                    } else {
                        m60 = m59;
                    }
                    m61 = m60;
                }
                m65 = m61;
            } else {
                u64 m64;
                if (v67 != 0) {
                    u64 v71 = self->mUnkE0;
                    u64 v72 = At<u64>((void*)v71, 0x0);
                    u64 v73 = At<u64>((void*)v72, 0x30);
                    u64 r23 = ((u64 (*)(u64, u64, f32))v73)(v71, 0x0, JUNK_S(0));
                    m64 = r23;
                } else {
                    u64 m63;
                    if (m18 != 0x3u) {
                        m63 = m59;
                    } else {
                        u64 m62;
                        if (v67 == 0) {
                            u64 v74 = self->mUnkE0;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v75 = At<u64>((void*)v74, 0x0);
                            u64 v76 = At<u64>((void*)v75, 0x28);
                            u64 r24 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v76)(v74, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m62 = r24;
                        } else {
                            m62 = m59;
                        }
                        m63 = m62;
                    }
                    m64 = m63;
                }
                m65 = m64;
            }
            m66 = m65;
        }
        u64 v77 = self->mUnkE8;
        u64 m77;
        if (v77 == 0) {
            m77 = m66;
        } else {
            u64 v78 = (u64)(s32)At<u32>((void*)v77, 0x28);
            u64 m70;
            if ((u32)v78 == 0) {
                m70 = m66;
            } else {
                u64 v79 = At<u64>((void*)v77, 0x30);
                u64 t36 = (u64)(v78 << 3);
                u64 m68;
                u64 l12 = m66;
                u64 l13 = v79;
                u64 l14 = t36;
                for (;;) {
                    u64 v80 = At<u64>((void*)l13, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x0);
                    u8 t37 = __atomic_load_n((u8*)((u8*)v81 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m67;
                    if ((((u32)t37 >> 0) & 1) != 0) {
                        u64 r25 = Fn_710022F6C0(v81);
                        m67 = r25;
                    } else {
                        m67 = v81;
                    }
                    u64 t38 = (u64)(l14 - 0x8ull);
                    if (l14 != 0x8ull) {
                        u64 nl12 = m67;
                        u64 nl13 = (u64)((u64)l13 + 0x8);
                        u64 nl14 = t38;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m68 = m67;
                        break;
                    }
                }
                m70 = m68;
            }
            u64 v82 = At<u64>((void*)v77, 0x8);
            u64 m76;
            if (m18 == 0x4u) {
                u64 m72;
                if (m18 != 0x4u) {
                    m72 = m70;
                } else {
                    u64 m71;
                    if (v82 == 0) {
                        u64 v83 = self->mUnkE8;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v84 = At<u64>((void*)v83, 0x0);
                        u64 v85 = At<u64>((void*)v84, 0x28);
                        u64 r26 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v85)(v83, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m71 = r26;
                    } else {
                        m71 = m70;
                    }
                    m72 = m71;
                }
                m76 = m72;
            } else {
                u64 m75;
                if (v82 != 0) {
                    u64 v86 = self->mUnkE8;
                    u64 v87 = At<u64>((void*)v86, 0x0);
                    u64 v88 = At<u64>((void*)v87, 0x30);
                    u64 r27 = ((u64 (*)(u64, u64, f32))v88)(v86, 0x0, JUNK_S(0));
                    m75 = r27;
                } else {
                    u64 m74;
                    if (m18 != 0x4u) {
                        m74 = m70;
                    } else {
                        u64 m73;
                        if (v82 == 0) {
                            u64 v89 = self->mUnkE8;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x28);
                            u64 r28 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v91)(v89, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m73 = r28;
                        } else {
                            m73 = m70;
                        }
                        m74 = m73;
                    }
                    m75 = m74;
                }
                m76 = m75;
            }
            m77 = m76;
        }
        u64 v92 = self->mUnkF0;
        u64 m88;
        if (v92 == 0) {
            m88 = m77;
        } else {
            u64 v93 = (u64)(s32)At<u32>((void*)v92, 0x28);
            u64 m81;
            if ((u32)v93 == 0) {
                m81 = m77;
            } else {
                u64 v94 = At<u64>((void*)v92, 0x30);
                u64 t39 = (u64)(v93 << 3);
                u64 m79;
                u64 l15 = m77;
                u64 l16 = v94;
                u64 l17 = t39;
                for (;;) {
                    u64 v95 = At<u64>((void*)l16, 0x0);
                    u64 v96 = At<u64>((void*)v95, 0x0);
                    u8 t40 = __atomic_load_n((u8*)((u8*)v96 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m78;
                    if ((((u32)t40 >> 0) & 1) != 0) {
                        u64 r29 = Fn_710022F6C0(v96);
                        m78 = r29;
                    } else {
                        m78 = v96;
                    }
                    u64 t41 = (u64)(l17 - 0x8ull);
                    if (l17 != 0x8ull) {
                        u64 nl15 = m78;
                        u64 nl16 = (u64)((u64)l16 + 0x8);
                        u64 nl17 = t41;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m79 = m78;
                        break;
                    }
                }
                m81 = m79;
            }
            u64 v97 = At<u64>((void*)v92, 0x8);
            u64 m87;
            if (m18 == 0x5u) {
                u64 m83;
                if (m18 != 0x5u) {
                    m83 = m81;
                } else {
                    u64 m82;
                    if (v97 == 0) {
                        u64 v98 = self->mUnkF0;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v99 = At<u64>((void*)v98, 0x0);
                        u64 v100 = At<u64>((void*)v99, 0x28);
                        u64 r30 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v100)(v98, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m82 = r30;
                    } else {
                        m82 = m81;
                    }
                    m83 = m82;
                }
                m87 = m83;
            } else {
                u64 m86;
                if (v97 != 0) {
                    u64 v101 = self->mUnkF0;
                    u64 v102 = At<u64>((void*)v101, 0x0);
                    u64 v103 = At<u64>((void*)v102, 0x30);
                    u64 r31 = ((u64 (*)(u64, u64, f32))v103)(v101, 0x0, JUNK_S(0));
                    m86 = r31;
                } else {
                    u64 m85;
                    if (m18 != 0x5u) {
                        m85 = m81;
                    } else {
                        u64 m84;
                        if (v97 == 0) {
                            u64 v104 = self->mUnkF0;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v105 = At<u64>((void*)v104, 0x0);
                            u64 v106 = At<u64>((void*)v105, 0x28);
                            u64 r32 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v106)(v104, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m84 = r32;
                        } else {
                            m84 = m81;
                        }
                        m85 = m84;
                    }
                    m86 = m85;
                }
                m87 = m86;
            }
            m88 = m87;
        }
        u64 v107 = self->mUnkF8;
        u64 m99;
        if (v107 == 0) {
            m99 = m88;
        } else {
            u64 v108 = (u64)(s32)At<u32>((void*)v107, 0x28);
            u64 m92;
            if ((u32)v108 == 0) {
                m92 = m88;
            } else {
                u64 v109 = At<u64>((void*)v107, 0x30);
                u64 t42 = (u64)(v108 << 3);
                u64 m90;
                u64 l18 = m88;
                u64 l19 = v109;
                u64 l20 = t42;
                for (;;) {
                    u64 v110 = At<u64>((void*)l19, 0x0);
                    u64 v111 = At<u64>((void*)v110, 0x0);
                    u8 t43 = __atomic_load_n((u8*)((u8*)v111 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m89;
                    if ((((u32)t43 >> 0) & 1) != 0) {
                        u64 r33 = Fn_710022F6C0(v111);
                        m89 = r33;
                    } else {
                        m89 = v111;
                    }
                    u64 t44 = (u64)(l20 - 0x8ull);
                    if (l20 != 0x8ull) {
                        u64 nl18 = m89;
                        u64 nl19 = (u64)((u64)l19 + 0x8);
                        u64 nl20 = t44;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        m90 = m89;
                        break;
                    }
                }
                m92 = m90;
            }
            u64 v112 = At<u64>((void*)v107, 0x8);
            u64 m98;
            if (m18 == 0x6u) {
                u64 m94;
                if (m18 != 0x6u) {
                    m94 = m92;
                } else {
                    u64 m93;
                    if (v112 == 0) {
                        u64 v113 = self->mUnkF8;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v114 = At<u64>((void*)v113, 0x0);
                        u64 v115 = At<u64>((void*)v114, 0x28);
                        u64 r34 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v115)(v113, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m93 = r34;
                    } else {
                        m93 = m92;
                    }
                    m94 = m93;
                }
                m98 = m94;
            } else {
                u64 m97;
                if (v112 != 0) {
                    u64 v116 = self->mUnkF8;
                    u64 v117 = At<u64>((void*)v116, 0x0);
                    u64 v118 = At<u64>((void*)v117, 0x30);
                    u64 r35 = ((u64 (*)(u64, u64, f32))v118)(v116, 0x0, JUNK_S(0));
                    m97 = r35;
                } else {
                    u64 m96;
                    if (m18 != 0x6u) {
                        m96 = m92;
                    } else {
                        u64 m95;
                        if (v112 == 0) {
                            u64 v119 = self->mUnkF8;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v120 = At<u64>((void*)v119, 0x0);
                            u64 v121 = At<u64>((void*)v120, 0x28);
                            u64 r36 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v121)(v119, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m95 = r36;
                        } else {
                            m95 = m92;
                        }
                        m96 = m95;
                    }
                    m97 = m96;
                }
                m98 = m97;
            }
            m99 = m98;
        }
        u64 v122 = self->mUnk100;
        u64 m110;
        if (v122 == 0) {
            m110 = m99;
        } else {
            u64 v123 = (u64)(s32)At<u32>((void*)v122, 0x28);
            u64 m103;
            if ((u32)v123 == 0) {
                m103 = m99;
            } else {
                u64 v124 = At<u64>((void*)v122, 0x30);
                u64 t45 = (u64)(v123 << 3);
                u64 m101;
                u64 l21 = m99;
                u64 l22 = v124;
                u64 l23 = t45;
                for (;;) {
                    u64 v125 = At<u64>((void*)l22, 0x0);
                    u64 v126 = At<u64>((void*)v125, 0x0);
                    u8 t46 = __atomic_load_n((u8*)((u8*)v126 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m100;
                    if ((((u32)t46 >> 0) & 1) != 0) {
                        u64 r37 = Fn_710022F6C0(v126);
                        m100 = r37;
                    } else {
                        m100 = v126;
                    }
                    u64 t47 = (u64)(l23 - 0x8ull);
                    if (l23 != 0x8ull) {
                        u64 nl21 = m100;
                        u64 nl22 = (u64)((u64)l22 + 0x8);
                        u64 nl23 = t47;
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m101 = m100;
                        break;
                    }
                }
                m103 = m101;
            }
            u64 v127 = At<u64>((void*)v122, 0x8);
            u64 m109;
            if (m18 == 0x7u) {
                u64 m105;
                if (m18 != 0x7u) {
                    m105 = m103;
                } else {
                    u64 m104;
                    if (v127 == 0) {
                        u64 v128 = self->mUnk100;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v129 = At<u64>((void*)v128, 0x0);
                        u64 v130 = At<u64>((void*)v129, 0x28);
                        u64 r38 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v130)(v128, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        m104 = r38;
                    } else {
                        m104 = m103;
                    }
                    m105 = m104;
                }
                m109 = m105;
            } else {
                u64 m108;
                if (v127 != 0) {
                    u64 v131 = self->mUnk100;
                    u64 v132 = At<u64>((void*)v131, 0x0);
                    u64 v133 = At<u64>((void*)v132, 0x30);
                    u64 r39 = ((u64 (*)(u64, u64, f32))v133)(v131, 0x0, JUNK_S(0));
                    m108 = r39;
                } else {
                    u64 m107;
                    if (m18 != 0x7u) {
                        m107 = m103;
                    } else {
                        u64 m106;
                        if (v127 == 0) {
                            u64 v134 = self->mUnk100;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v135 = At<u64>((void*)v134, 0x0);
                            u64 v136 = At<u64>((void*)v135, 0x28);
                            u64 r40 = ((u64 (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v136)(v134, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                            m106 = r40;
                        } else {
                            m106 = m103;
                        }
                        m107 = m106;
                    }
                    m108 = m107;
                }
                m109 = m108;
            }
            m110 = m109;
        }
        u64 v137 = self->mUnk108;
        if (!(v137 == 0)) {
            u64 v138 = (u64)(s32)At<u32>((void*)v137, 0x28);
            if (!((u32)v138 == 0)) {
                u64 v139 = At<u64>((void*)v137, 0x30);
                u64 t48 = (u64)(v138 << 3);
                u64 l24 = m110;
                u64 l25 = v139;
                u64 l26 = t48;
                for (;;) {
                    u64 v140 = At<u64>((void*)l25, 0x0);
                    u64 v141 = At<u64>((void*)v140, 0x0);
                    u8 t49 = __atomic_load_n((u8*)((u8*)v141 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m111;
                    if ((((u32)t49 >> 0) & 1) != 0) {
                        u64 r41 = Fn_710022F6C0(v141);
                        m111 = r41;
                    } else {
                        m111 = v141;
                    }
                    u64 t50 = (u64)(l26 - 0x8ull);
                    if (l26 != 0x8ull) {
                        u64 nl24 = m111;
                        u64 nl25 = (u64)((u64)l25 + 0x8);
                        u64 nl26 = t50;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v142 = At<u64>((void*)v137, 0x8);
            if (m18 == 0x8u) {
                if (!(m18 != 0x8u)) {
                    if (v142 == 0) {
                        u64 v143 = self->mUnk108;
                        At<u8>(locC, 0x30) = 0x0;
                        u64 v144 = At<u64>((void*)v143, 0x0);
                        u64 v145 = At<u64>((void*)v144, 0x28);
                        ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v145)(v143, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                    }
                }
            } else {
                if (v142 != 0) {
                    u64 v146 = self->mUnk108;
                    u64 v147 = At<u64>((void*)v146, 0x0);
                    u64 v148 = At<u64>((void*)v147, 0x30);
                    ((void (*)(u64, u64, f32))v148)(v146, 0x0, JUNK_S(0));
                } else {
                    if (!(m18 != 0x8u)) {
                        if (v142 == 0) {
                            u64 v149 = self->mUnk108;
                            At<u8>(locC, 0x30) = 0x0;
                            u64 v150 = At<u64>((void*)v149, 0x0);
                            u64 v151 = At<u64>((void*)v150, 0x28);
                            ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32))v151)(v149, v15, m17, 0x1, (locC + 0x4C), 0x1, 0x0, (locC + 0x0), JUNK_S(0));
                        }
                    }
                }
            }
        }
        u64 v152 = At<u64>(locC, 0x4C);
        u64 m122;
        if (v152 == 0) {
            m122 = v152;
        } else {
            u64 r45 = Fn_71006806D0(v152);
            m122 = r45;
        }
        m123 = m122;
    }
    return m123;
}
