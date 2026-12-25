// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_710003DD2C(u64, void*, u64) __asm__("Fn_710003DD2C");
u64 Fn_710003EA10(void*, void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_710003EA10");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
void Fn_71005B6B08(void*, void*) __asm__("Fn_71005B6B08");
void Fn_7100685BC0(void*, void*, u64, void*, u64, void*) __asm__("Fn_7100685BC0");
Floats4f Fn_7100E8F8D8(u64, void*, f32) __asm__("Fn_7100E8F8D8");
u64 Fn_Init401910(u64, void*) __asm__("_Z10Init401910P9Obj401910m");
u64 Fn_Init6BC400(void*) __asm__("_Z10Init6BC400P9Obj6BC400mmmmmmmffffffff");

struct Obj147764 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x74];
    f32 mUnk80;  // 0x80
    u8 mPad84[0xB0];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x4B];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u8 mPad198[0x20];
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x14];
    u64 mUnk1D0;  // 0x1D0
};

u64 Init147764(Obj147764* self, u8* a1, f32 f0);

// 0x7100147764
u64 Init147764(Obj147764* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x1A0];
    u32 v0 = (u32)self->mUnk134;
    u64 v1 = self->mUnk190;
    u64 m114;
    if ((v0 == 0x0u) ? v1 == 0x0ull : 0) {
        u32 v2 = self->mUnk08;
        u64 m2;
        if ((u32)(v2 + 0x1u) == 0) {
            goto tail0;
        }
        {
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v2);
            if (!ent0) {
                goto tail0;
            } else {
                u64 v3 = (u64)ent0;
                m2 = v3;
                goto tail2;
            }
        }
        tail0:;
        {
            m2 = 0x0;
        }
        tail2:;
        Floats4f r0 = Fn_7100E8F8D8(m2, a1, f0);
        u64 xj0_0 = JUNK_X(0);
        u32 v6 = (u32)At<u8>((void*)m2, 0x3A0);
        u32 m28;
        u64 m26;
        if (((v6 >> 0) & 1) != 0) {
            u64 v7 = self->mUnk190;
            u32 m21;
            u64 m19;
            if (v7 != 0) {
                m21 = v6;
                m19 = xj0_0;
            } else {
                u64 v8 = self->mUnk188;
                u32 v9 = At<u32>((void*)m2, 0x18);
                u32 m7;
                u32 m14;
                u64 m12;
                if (v8 != 0) {
                    u32 v10 = At<u32>((void*)v8, 0x18);
                    if (v10 == v9) {
                        m7 = v9;
                        goto tail3;
                    }
                    u32 v11 = At<u32>((void*)v8, 0x6B8);
                    if (v11 == v9) {
                        m7 = v10;
                        goto tail3;
                    }
                } else {
                    u32 v12 = self->mUnk08;
                    if (!(v12 != v9)) {
                        m7 = v9;
                        goto tail3;
                    }
                }
                m14 = v6;
                m12 = xj0_0;
                goto tail5;
                tail3:;
                {
                    u32 t4 = (u32)(m7 & 0x1FFFFu);
                    u64 t5 = (u64)((u64)a1 + ((u64)(u32)t4 << 4));
                    At<u8>(frame, 0x4) = 0x0;
                    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                    u64 v13 = At<u64>((void*)t6, 0x0);
                    u64 r1 = Fn_710003EA10(self, a1, v13, m2, (frame + 0x0), r0.f0, r0.f1, r0.f2, r0.f3);
                    u32 v14 = (u32)At<u8>((void*)m2, 0x3A0);
                    m14 = v14;
                    m12 = r1;
                }
                tail5:;
                m21 = m14;
                m19 = m12;
            }
            m28 = m21;
            m26 = m19;
        } else {
            m28 = v6;
            m26 = xj0_0;
        }
        u64 m64;
        if (((m28 >> 3) & 1) == 0) {
            m64 = m26;
        } else {
            u32 v15 = At<u32>((void*)m2, 0x1C0);
            u64 m57;
            if ((u32)(v15 + 0x1u) == 0) {
                m57 = m26;
            } else {
                u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
                u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v16 = At<u64>((void*)t9, 0x0);
                u64 m51;
                if (v16 == 0) {
                    m51 = m26;
                } else {
                    u32 v17 = At<u32>((void*)v16, 0x18);
                    u64 m45;
                    if (v17 != v15) {
                        m45 = m26;
                    } else {
                        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                        u32 t10 = (u32)(v18 & 0x6u);
                        u64 m39;
                        if (t10 != 0x2u) {
                            m39 = m26;
                        } else {
                            u64 v19 = At<u64>((void*)v16, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x10);
                            u64 r2 = ((u64 (*)(u64))v20)(v16);
                            u64 m33;
                            if ((u32)r2 != 0x4FE57689u) {
                                m33 = r2;
                            } else {
                                u64 r3 = Fn_710003DD2C(v16, a1, 0x6);
                                m33 = r3;
                            }
                            m39 = m33;
                        }
                        m45 = m39;
                    }
                    m51 = m45;
                }
                m57 = m51;
            }
            m64 = m57;
        }
        m114 = m64;
    } else {
        u64 m99;
        if (v1 == 0) {
            m99 = (u64)(u64)self;
        } else {
            u32 v21 = (u32)At<u8>((void*)v1, 0x3A0);
            u64 m93;
            if (((v21 >> 3) & 1) != 0) {
                m93 = (u64)(u64)self;
            } else {
                Floats4f r4 = Fn_7100E8F8D8(v1, a1, f0);
                u64 xj4_0 = JUNK_X(0);
                u32 v22 = (u32)At<u8>((void*)v1, 0x3A0);
                u64 m87;
                if (((v22 >> 0) & 1) != 0) {
                    u64 v23 = self->mUnk190;
                    u64 m81;
                    if (v23 != 0) {
                        m81 = xj4_0;
                    } else {
                        u64 v24 = self->mUnk188;
                        u32 v25 = At<u32>((void*)v1, 0x18);
                        u32 m69;
                        u64 m75;
                        if (v24 != 0) {
                            u32 v26 = At<u32>((void*)v24, 0x18);
                            if (v26 == v25) {
                                m69 = v25;
                                goto tail6;
                            }
                            u32 v27 = At<u32>((void*)v24, 0x6B8);
                            if (v27 == v25) {
                                m69 = v26;
                                goto tail6;
                            }
                        } else {
                            u32 v28 = self->mUnk08;
                            if (!(v28 != v25)) {
                                m69 = v25;
                                goto tail6;
                            }
                        }
                        m75 = xj4_0;
                        goto tail8;
                        tail6:;
                        {
                            u32 t11 = (u32)(m69 & 0x1FFFFu);
                            u64 t12 = (u64)((u64)a1 + ((u64)(u32)t11 << 4));
                            At<u8>(frame, 0x4) = 0x0;
                            u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                            u64 v29 = At<u64>((void*)t13, 0x0);
                            u64 r5 = Fn_710003EA10(self, a1, v29, v1, (frame + 0x0), r4.f0, r4.f1, r4.f2, r4.f3);
                            m75 = r5;
                        }
                        tail8:;
                        m81 = m75;
                    }
                    m87 = m81;
                } else {
                    m87 = xj4_0;
                }
                m93 = m87;
            }
            m99 = m93;
        }
        f32 v30 = self->mUnk80;
        f32 t14 = v30 + f0;
        u64 v31 = self->mUnk1D0;
        self->mUnk80 = t14;
        u32 v32 = (u32)At<u8>((void*)v31, 0x134);
        if (v32 != 0) {
            goto tail9;
        }
        {
            u64 v33 = At<u64>((void*)v31, 0x190);
            if (v33 == 0) {
                goto tail10;
            } else {
                u32 v34 = (u32)At<u8>((void*)v33, 0x6EC);
                if (v34 != 0) {
                    goto tail9;
                } else {
                    u32 v35 = (u32)At<u8>((void*)v33, 0x6ED);
                    if (v35 == 0) {
                        goto tail10;
                    } else {
                        goto tail9;
                    }
                }
            }
            tail10:;
            {
                At<u32>(self, 0x84) = 0x0;
            }
            goto tail13;
        }
        tail9:;
        {
            f32 v36 = At<f32>(self, 0x84);
            f32 t15 = v36 + f0;
            At<f32>(self, 0x84) = t15;
        }
        tail13:;
        m114 = m99;
    }
    u64 v37 = self->mUnk188;
    u64 m250;
    if (v37 == 0) {
        m250 = m114;
    } else {
        Floats4f r6 = Fn_7100E8F8D8(v37, a1, f0);
        u32 v38 = (u32)At<u8>((void*)v37, 0x3A0);
        if (((v38 >> 0) & 1) != 0) {
            u64 v39 = self->mUnk190;
            if (!(v39 != 0)) {
                u64 v40 = self->mUnk188;
                u32 v41 = At<u32>((void*)v37, 0x18);
                u32 m119;
                if (v40 != 0) {
                    u32 v42 = At<u32>((void*)v40, 0x18);
                    if (v42 == v41) {
                        m119 = v41;
                        goto tail14;
                    }
                    u32 v43 = At<u32>((void*)v40, 0x6B8);
                    if (v43 == v41) {
                        m119 = v42;
                        goto tail14;
                    }
                } else {
                    u32 v44 = self->mUnk08;
                    if (!(v44 != v41)) {
                        m119 = v41;
                        goto tail14;
                    }
                }
                goto tail16;
                tail14:;
                {
                    u32 t16 = (u32)(m119 & 0x1FFFFu);
                    u64 t17 = (u64)((u64)a1 + ((u64)(u32)t16 << 4));
                    At<u8>(frame, 0x4) = 0x0;
                    u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                    u64 v45 = At<u64>((void*)t18, 0x0);
                    Fn_710003EA10(self, a1, v45, v37, (frame + 0x0), r6.f0, r6.f1, r6.f2, r6.f3);
                }
                tail16:;
            }
        }
        u64 v46 = self->mUnk188;
        u64 r8 = Fn_Init401910(v46, a1);
        u64 m246;
        if ((((u32)r8 >> 0) & 1) == 0) {
            m246 = r8;
        } else {
            u64 v47 = self->mUnk188;
            u32 v48 = At<u32>((void*)v47, 0x6B8);
            u32 v49 = At<u32>((void*)v47, 0x6B0);
            u64 m151;
            if ((u32)(v49 + 0x1u) == 0) {
                m151 = r8;
            } else {
                u64 t19 = (u64)((u64)v49 & 0x1FFFFull);
                u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
                u64 t21 = (u64)((u8*)t20) + 0x570160ull;
                u64 v50 = At<u64>((void*)t21, 0x0);
                u64 m149;
                if (v50 == 0) {
                    m149 = r8;
                } else {
                    u32 v51 = At<u32>((void*)v50, 0x18);
                    u64 m147;
                    if (v51 != v49) {
                        m147 = r8;
                    } else {
                        u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                        u32 t22 = (u32)(v52 & 0x6u);
                        u64 m145;
                        if (t22 != 0x2u) {
                            m145 = r8;
                        } else {
                            u64 v53 = At<u64>((void*)v50, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x10);
                            u64 r9 = ((u64 (*)(u64))v54)(v50);
                            u64 m143;
                            if ((u32)r9 != 0x4FE57689u) {
                                m143 = r9;
                            } else {
                                u64 r10 = Fn_710003DD2C(v50, a1, 0x4);
                                m143 = r10;
                            }
                            m145 = m143;
                        }
                        m147 = m145;
                    }
                    m149 = m147;
                }
                m151 = m149;
            }
            void* m213;
            u64 m242;
            if ((u32)(v48 + 0x1u) == 0) {
                m213 = a1;
                goto tail17;
            }
            {
                u64 t23 = (u64)((u64)v48 & 0x1FFFFull);
                u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                u64 v55 = At<u64>((void*)t25, 0x0);
                if (v55 == 0) {
                    m213 = a1;
                    goto tail17;
                }
                u32 v56 = At<u32>((void*)v55, 0x18);
                if (v56 != v48) {
                    m213 = a1;
                    goto tail17;
                }
                u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                u32 t26 = (u32)(v57 & 0x6u);
                if (t26 != 0x2u) {
                    m213 = a1;
                    goto tail17;
                }
                u32 t27 = (u32)(v57 & 0xF8u);
                u64 m210;
                if (t27 != 0xD8u) {
                    u32 v58 = (u32)At<u8>((void*)v55, 0x538);
                    u64 m163;
                    if (((v58 >> 5) & 1) != 0) {
                        goto tail22;
                    } else {
                        u32 v59 = At<u32>((void*)v55, 0x548);
                        if (v59 != 0) {
                            goto tail22;
                        } else {
                            u32 v60 = At<u32>((void*)v55, 0x610);
                            if (v60 != 0) {
                                goto tail22;
                            } else {
                                u32 v61 = At<u32>((void*)v55, 0x5A8);
                                if (v61 != 0) {
                                    goto tail22;
                                } else {
                                    m213 = a1;
                                    goto tail17;
                                }
                            }
                        }
                    }
                    tail22:;
                    {
                        u64 v62 = At<u64>((void*)v55, 0x548);
                        u32 v63 = At<u32>((void*)v55, 0x550);
                        At<u64>(frame, 0x10) = v62;
                        u64 v64 = At<u64>((void*)v55, 0x538);
                        u32 v65 = At<u32>((void*)v55, 0x540);
                        At<u32>(frame, 0x18) = v63;
                        At<u64>(frame, 0x0) = v64;
                        At<u32>(frame, 0x8) = v65;
                        Fn_710013FF44((frame + 0x20), (u8*)v55 + 0x558);
                        u64 v66 = At<u64>((void*)v55, 0x588);
                        u64 v67 = At<u64>((void*)v55, 0x590);
                        u64 v68 = At<u64>((void*)v55, 0x598);
                        At<u64>(frame, 0x50) = v66;
                        At<u64>(frame, 0x58) = v67;
                        u64 v69 = At<u64>((void*)v55, 0x5A0);
                        At<u64>(frame, 0x60) = v68;
                        At<u64>(frame, 0x68) = v69;
                        for (;;) {
                            u32 t28 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t29 = (u32)(t28 + 0x1u);
                            u32 t30 = t28;
                            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t31 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v70 = At<u32>((void*)v55, 0x5A8);
                        u32 v71 = At<u32>((void*)v55, 0x5B0);
                        At<u32>(frame, 0x70) = v70;
                        At<u32>(frame, 0x78) = v71;
                        Fn_710013FF44((frame + 0x80), (u8*)v55 + 0x5B8);
                        u64 v72 = At<u64>((void*)v55, 0x5E8);
                        u64 v73 = At<u64>((void*)v55, 0x5F0);
                        u64 v74 = At<u64>((void*)v55, 0x600);
                        At<u64>(frame, 0xB0) = v72;
                        At<u64>(frame, 0xB8) = v73;
                        u64 v75 = At<u64>((void*)v55, 0x608);
                        u32 v76 = (u32)At<u8>((void*)v55, 0x5F8);
                        At<u8>(frame, 0xC0) = (u8)v76;
                        At<u64>(frame, 0xC8) = v74;
                        At<u64>(frame, 0xD0) = v75;
                        for (;;) {
                            u32 t32 = __atomic_load_n((u32*)((u8*)v75 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t33 = (u32)(t32 + 0x1u);
                            u32 t34 = t32;
                            u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v75 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t35 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v77 = At<u32>((void*)v55, 0x610);
                        u32 v78 = At<u32>((void*)v55, 0x618);
                        At<u32>(frame, 0xD8) = v77;
                        At<u32>(frame, 0xE0) = v78;
                        Fn_710013FF44((frame + 0xE8), (u8*)v55 + 0x620);
                        u64 v79 = At<u64>((void*)v55, 0x650);
                        u64 v80 = At<u64>((void*)v55, 0x658);
                        At<u64>(frame, 0x118) = v79;
                        At<u64>(frame, 0x120) = v80;
                        Fn_71005B6B08((frame + 0x128), (u8*)v55 + 0x660);
                        u64 v81 = self->mUnk180;
                        u64 v82 = self->mUnk188;
                        u64 v83 = At<u64>((void*)v55, 0x680);
                        At<u64>(frame, 0x148) = v83;
                        Fn_7100685BC0(self, a1, v82, (u8*)v82 + 0x31C, v81, (frame + 0x0));
                        u64 r16 = Fn_Init6BC400((frame + 0x0));
                        m163 = r16;
                    }
                    m210 = m163;
                } else {
                    u64 v84 = self->mUnk188;
                    u32 v85 = At<u32>((void*)v84, 0x6D4);
                    u64 m180;
                    u64 m207;
                    if (v85 != 0x1u) {
                        m213 = a1;
                        goto tail17;
                    } else {
                        u32 v86 = At<u32>((void*)v55, 0x1C0);
                        u64 m177;
                        if ((u32)(v86 + 0x1u) == 0) {
                            m177 = m151;
                        } else {
                            u64 t36 = (u64)((u64)v86 & 0x1FFFFull);
                            u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                            u64 v87 = At<u64>((void*)t38, 0x0);
                            u64 m175;
                            if (v87 == 0) {
                                m175 = m151;
                            } else {
                                u32 v88 = At<u32>((void*)v87, 0x18);
                                u64 m173;
                                if (v88 != v86) {
                                    m173 = m151;
                                } else {
                                    u32 v89 = (u32)At<u8>((void*)v87, 0x1C);
                                    u32 t39 = (u32)(v89 & 0x6u);
                                    u64 m171;
                                    if (t39 != 0x2u) {
                                        m171 = m151;
                                    } else {
                                        u64 v90 = At<u64>((void*)v87, 0x0);
                                        u64 v91 = At<u64>((void*)v90, 0x10);
                                        u64 r17 = ((u64 (*)(u64))v91)(v87);
                                        u64 m169;
                                        if ((u32)r17 != 0x4FE57689u) {
                                            m169 = r17;
                                        } else {
                                            u64 r18 = Fn_710003DD2C(v87, a1, 0x3);
                                            m169 = r18;
                                        }
                                        m171 = m169;
                                    }
                                    m173 = m171;
                                }
                                m175 = m173;
                            }
                            m177 = m175;
                        }
                        m180 = m177;
                        goto tail26;
                    }
                    tail26:;
                    {
                        u64 v92 = self->mUnk188;
                        u64 m205;
                        if (v92 == 0) {
                            m205 = m180;
                        } else {
                            u64 v93 = At<u64>((void*)v92, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x10);
                            u64 r19 = ((u64 (*)(u64))v94)(v92);
                            void* m184;
                            if ((u32)r19 == 0x749749F1u) {
                                m184 = (u8*)v92 + 0x18;
                            } else {
                                u64 v95 = At<u64>((void*)v92, 0x20);
                                void* m183;
                                if (v95 != 0) {
                                    m183 = (u8*)v95 + 0x18;
                                } else {
                                    m183 = G_71013CE3C0;
                                }
                                m184 = m183;
                            }
                            u32 v96 = At<u32>((void*)m184, 0x0);
                            u32 v97 = G_71019C7180;
                            u64 v98 = G_7101822E08;
                            for (;;) {
                                u32 t40 = __atomic_load_n((u32*)((u8*)v98 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t41 = (u32)(t40 + 0x1u);
                                u32 t42 = t40;
                                u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v98 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t43 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            At<u8>(frame, 0x3C) = 0x0;
                            u32 v99 = G_71019C7168;
                            At<u32>(frame, 0x0) = 0xFFFFFFFF;
                            At<u32>(frame, 0x4) = v96;
                            At<u32>(frame, 0x8) = 0xFFFFFFFF;
                            At<u32>(frame, 0x40) = v97;
                            At<u32>(frame, 0x44) = v99;
                            At<u64>(frame, 0x48) = 0x0;
                            At<u64>(frame, 0x50) = v98;
                            for (;;) {
                                u32 t44 = __atomic_load_n((u32*)((u8*)v98 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t45 = (u32)(t44 + 0x1u);
                                u32 t46 = t44;
                                u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v98 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t47 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m190;
                            for (;;) {
                                u32 t48 = __atomic_load_n((u32*)((u8*)v98 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t49 = (u32)(t48 - 0x1u);
                                u32 t50 = t48;
                                u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v98 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t51 != 0) {
                                    continue;
                                } else {
                                    m190 = t49;
                                    break;
                                }
                            }
                            if ((s32)m190 <= (s32)0x0u) {
                                u64 v100 = At<u64>((void*)v98, 0x0);
                                u64 v101 = At<u64>((void*)v100, 0x8);
                                ((void (*)(u64))v101)(v98);
                            }
                            u64 r21 = Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x0));
                            u64 v102 = At<u64>(frame, 0x50);
                            u32 m198;
                            for (;;) {
                                u32 t52 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t53 = (u32)(t52 - 0x1u);
                                u32 t54 = t52;
                                u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t55 != 0) {
                                    continue;
                                } else {
                                    m198 = t53;
                                    break;
                                }
                            }
                            u64 m203;
                            if ((s32)m198 <= (s32)0x0u) {
                                u64 v103 = At<u64>(frame, 0x50);
                                u64 v104 = At<u64>((void*)v103, 0x0);
                                u64 v105 = At<u64>((void*)v104, 0x8);
                                u64 r22 = ((u64 (*)(u64))v105)(v103);
                                m203 = r22;
                            } else {
                                m203 = r21;
                            }
                            self->mUnk188 = 0x0;
                            m205 = m203;
                        }
                        m207 = m205;
                    }
                    m210 = m207;
                }
                m242 = m210;
                goto tail28;
            }
            tail17:;
            {
                u64 v106 = self->mUnk188;
                u32 v107 = (u32)At<u8>((void*)v106, 0x6C8);
                u64 m215;
                u64 m239;
                if (((v107 >> 0) & 1) == 0) {
                    m215 = v106;
                    goto tail29;
                }
                {
                    self->mUnk1B8 = 0x3F733333;
                    u64 v108 = self->mUnk188;
                    if (!(v108 == 0)) {
                        m215 = v108;
                        goto tail29;
                    }
                    m239 = m151;
                    goto tail30;
                }
                tail29:;
                {
                    u64 v109 = At<u64>((void*)m215, 0x0);
                    u64 v110 = At<u64>((void*)v109, 0x10);
                    u64 r23 = ((u64 (*)(u64))v110)(m215);
                    void* m218;
                    if ((u32)r23 == 0x749749F1u) {
                        m218 = (u8*)m215 + 0x18;
                    } else {
                        u64 v111 = At<u64>((void*)m215, 0x20);
                        void* m217;
                        if (v111 != 0) {
                            m217 = (u8*)v111 + 0x18;
                        } else {
                            m217 = G_71013CE3C0;
                        }
                        m218 = m217;
                    }
                    u32 v112 = At<u32>((void*)m218, 0x0);
                    u32 v113 = G_71019C7180;
                    u64 v114 = G_7101822E08;
                    for (;;) {
                        u32 t56 = __atomic_load_n((u32*)((u8*)v114 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t57 = (u32)(t56 + 0x1u);
                        u32 t58 = t56;
                        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v114 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t59 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    At<u8>(frame, 0x3C) = 0x0;
                    u32 v115 = G_71019C7168;
                    At<u32>(frame, 0x0) = 0xFFFFFFFF;
                    At<u32>(frame, 0x4) = v112;
                    At<u32>(frame, 0x8) = 0xFFFFFFFF;
                    At<u32>(frame, 0x40) = v113;
                    At<u32>(frame, 0x44) = v115;
                    At<u64>(frame, 0x48) = 0x0;
                    At<u64>(frame, 0x50) = v114;
                    for (;;) {
                        u32 t60 = __atomic_load_n((u32*)((u8*)v114 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t61 = (u32)(t60 + 0x1u);
                        u32 t62 = t60;
                        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v114 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t63 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m224;
                    for (;;) {
                        u32 t64 = __atomic_load_n((u32*)((u8*)v114 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t65 = (u32)(t64 - 0x1u);
                        u32 t66 = t64;
                        u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v114 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t67 != 0) {
                            continue;
                        } else {
                            m224 = t65;
                            break;
                        }
                    }
                    if ((s32)m224 <= (s32)0x0u) {
                        u64 v116 = At<u64>((void*)v114, 0x0);
                        u64 v117 = At<u64>((void*)v116, 0x8);
                        ((void (*)(u64))v117)(v114);
                    }
                    u64 r25 = Fn_71000C4740((u8*)m213 + 0x6F0180, (frame + 0x0));
                    u64 v118 = At<u64>(frame, 0x50);
                    u32 m232;
                    for (;;) {
                        u32 t68 = __atomic_load_n((u32*)((u8*)v118 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t69 = (u32)(t68 - 0x1u);
                        u32 t70 = t68;
                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v118 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t71 != 0) {
                            continue;
                        } else {
                            m232 = t69;
                            break;
                        }
                    }
                    u64 m237;
                    if ((s32)m232 <= (s32)0x0u) {
                        u64 v119 = At<u64>(frame, 0x50);
                        u64 v120 = At<u64>((void*)v119, 0x0);
                        u64 v121 = At<u64>((void*)v120, 0x8);
                        u64 r26 = ((u64 (*)(u64))v121)(v119);
                        m237 = r26;
                    } else {
                        m237 = r25;
                    }
                    self->mUnk188 = 0x0;
                    m239 = m237;
                }
                tail30:;
                m242 = m239;
            }
            tail28:;
            m246 = m242;
        }
        m250 = m246;
    }
    return m250;
}
