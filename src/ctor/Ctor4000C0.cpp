// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013D6108[] __asm__("g_71013D6108");
Result Fn_7100400778(u64, void*) __asm__("Fn_7100400778");
u64 Fn_7100400CF0(void*, u64) __asm__("Fn_7100400CF0");
u64 Fn_Get400A00(u64, void*) __asm__("_Z9Get400A00P9Obj400A00Phf");
u64 Fn_SetSlotValue16_58A19C(void*, void*, void*) __asm__("_Z21SetSlotValue16_58A19CP16SlotValues58A168PKsPK14Value16_58A19C");
u64 Fn_SetSlotValue58A168(void*, void*, u64) __asm__("_Z18SetSlotValue58A168P16SlotValues58A168PKsj");

struct Obj4000C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCAC];
    f32 mUnkCE4;  // 0xCE4
    f32 mUnkCE8;  // 0xCE8
    u8 mPadCEC[0x24];
    u32 mUnkD10;  // 0xD10
    u8 mPadD14[0x3C];
    u64 mUnkD50;  // 0xD50
    u16 mUnkD58;  // 0xD58
    u16 mUnkD5A;  // 0xD5A
    u16 mUnkD5C;  // 0xD5C
    u8 mPadD5E[0x3A];
    u64 mUnkD98;  // 0xD98
    u8 mPadDA0[0xE0];
    u8 mUnkE80;  // 0xE80
};

u64 Get4000C0(Obj4000C0* self, u8* a1, f32 f0);

// 0x71004000C0
u64 Get4000C0(Obj4000C0* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0x3C];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x9007569Fu) {
                m2 = l0;
                goto tail0;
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
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    u64 m148;
    if ((u32)(v5 + 0x1u) == 0) {
        m148 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        u64 m143;
        if (v6 == 0) {
            m143 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m138;
            if (v7 != v5) {
                m138 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                u64 m133;
                if (t8 != 0x2u) {
                    m133 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u64 m128;
                    if ((u32)r0 != 0x9007569Fu) {
                        m128 = r0;
                    } else {
                        u64 v11 = self->mUnkD50;
                        u64 m123;
                        if (!(v11 == 0)) {
                            goto tail2;
                        }
                        {
                            u64 v12 = self->mUnkD98;
                            if (v12 != 0) {
                                goto tail2;
                            }
                            m123 = r0;
                            goto tail3;
                        }
                        tail2:;
                        {
                            new ((loc4 + 0xC)) Result(Fn_7100400778(v6, a1));
                            u64 v13 = self->mUnkD50;
                            if (!(v13 == 0)) {
                                f32 v14 = At<f32>(loc4, 0x18);
                                f32 v15 = At<f32>(loc4, 0x28);
                                At<f32>(loc4, 0x0) = v14;
                                At<f32>(loc4, 0x4) = v15;
                                f32 v16 = At<f32>(loc4, 0x38);
                                At<f32>(loc4, 0x8) = v16;
                                u64 v17 = At<u64>((void*)v13, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x100);
                                ((void (*)(u64, void*, f32, f32, f32))v18)(v13, (loc4 + 0x0), v14, v15, v16);
                                u64 v19 = self->mUnkD50;
                                f64 t9 = (f64)f0;
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x30);
                                ((void (*)(u64, u64, f64))v21)(v19, 0x1, t9);
                            }
                            u64 v22 = self->mUnkD98;
                            if (v22 != 0) {
                                u64 v23 = At<u64>((void*)v22, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x20);
                                ((void (*)(u64, void*, void*, u64, f32))v24)(v22, (loc4 + 0xC), a1, 0x1, f0);
                            }
                            f32 v25 = self->mUnkCE4;
                            f32 v26 = self->mUnkCE8;
                            u64 m118;
                            if (v25 > 0.0f) {
                                goto tail4;
                            }
                            {
                                u64 m38;
                                u64 m42;
                                if (v26 > 0.0f) {
                                    goto tail4;
                                }
                                {
                                    u64 v27 = self->mUnkD50;
                                    u64 m34;
                                    if (v27 == 0) {
                                        m34 = v27;
                                    } else {
                                        At<u64>(self, 0xD60) = 0x0;
                                        At<u64>(self, 0xD68) = 0x3F80000000000000;
                                        u32 v28 = (u32)(s16)self->mUnkD58;
                                        At<u64>(self, 0xD70) = 0x0;
                                        u64 m18;
                                        if ((u32)(v28 + 0x1u) != 0) {
                                            u64 r5 = Fn_SetSlotValue16_58A19C((u8*)v27 + 0x120, (u8*)self + 0xD58, (u8*)self + 0xD60);
                                            m18 = r5;
                                        } else {
                                            u64 v29 = At<u64>((void*)v27, 0x0);
                                            u64 v30 = At<u64>((void*)v29, 0xE0);
                                            u64 r6 = ((u64 (*)(u64, void*, u64, f32, f32))v30)(v27, (u8*)self + 0xD60, 0x1, v25, v26);
                                            m18 = r6;
                                        }
                                        u32 v31 = (u32)(s16)self->mUnkD5A;
                                        u64 m24;
                                        if ((u32)(v31 + 0x1u) != 0) {
                                            u32 v32 = At<u32>(self, 0xD70);
                                            u64 r7 = Fn_SetSlotValue58A168((u8*)v27 + 0x120, (u8*)self + 0xD5A, (u64)v32);
                                            m24 = r7;
                                        } else {
                                            m24 = m18;
                                        }
                                        u32 v33 = (u32)(s16)self->mUnkD5C;
                                        u64 m30;
                                        if ((u32)(v33 + 0x1u) != 0) {
                                            u32 v34 = At<u32>(self, 0xD74);
                                            u64 r8 = Fn_SetSlotValue58A168((u8*)v27 + 0x120, (u8*)self + 0xD5C, (u64)v34);
                                            m30 = r8;
                                        } else {
                                            m30 = m24;
                                        }
                                        m34 = m30;
                                    }
                                    u64 v35 = self->mUnkD98;
                                    if (v35 != 0) {
                                        At<u64>(self, 0xDA8) = 0x0;
                                        At<u64>(self, 0xDB0) = 0x3F80000000000000;
                                        At<u64>(self, 0xDB8) = 0x0;
                                        m38 = v35;
                                        goto tail5;
                                    }
                                    m42 = m34;
                                    goto tail6;
                                }
                                tail5:;
                                {
                                    u64 r9 = Fn_7100400CF0((u8*)self + 0xDA0, m38);
                                    m42 = r9;
                                }
                                tail6:;
                                m118 = m42;
                                goto tail7;
                            }
                            tail4:;
                            {
                                u32 v36 = (u32)self->mUnkE80;
                                u64 v37 = self->mUnk30;
                                u64 t10 = (u64)((v36 == 0x0u) ? (u64)((u64)v37 + 0x8) : (u64)((u64)self + 0xDC0));
                                u64 t11 = (u64)((!(v26 == 0.0f)) ? 0xA8ull : 0xA0ull);
                                f32 t12 = (!(v26 == 0.0f)) ? v26 : v25;
                                u64 t13 = (u64)((u8*)t10) + t11;
                                f32 v38 = At<f32>((void*)t13, 0x0);
                                u64 v39 = self->mUnk20;
                                u64 v40 = At<u64>((void*)v39, 0xF0);
                                u64 v41 = (u64)(s32)At<u32>((void*)v39, 0xE8);
                                f32 t14 = t12 / v38;
                                f32 t15 = 0.0f - t14;
                                f32 t16 = (t15 >= 0.0f) ? 0.0f : t14;
                                f32 t17 = t16 + -1.0f;
                                f32 t18 = (t17 >= 0.0f) ? 1.0f : t16;
                                u64 m47;
                                u64 m52;
                                if ((u32)v41 == 0) {
                                    m47 = v40;
                                    goto tail8;
                                }
                                {
                                    u64 t19 = (u64)(v41 << 2);
                                    u64 l2 = v40;
                                    u64 l3 = t19;
                                    for (;;) {
                                        u32 v42 = At<u32>((void*)l2, 0x0);
                                        if (v42 == 0x9007569Fu) {
                                            m47 = l2;
                                            goto tail8;
                                        } else {
                                            u64 t20 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t20;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m52 = (u64)(u64)G_71013CE3C0;
                                    goto tail9;
                                }
                                tail8:;
                                {
                                    u64 t21 = (u64)&((f32*)(v40))[v41];
                                    u64 m48;
                                    if (m47 == t21) {
                                        m48 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v43 = At<u64>((void*)v39, 0xB0);
                                        u64 t22 = (u64)(m47 - v40);
                                        u64 t23 = (u64)(v43 + t22);
                                        m48 = t23;
                                    }
                                    m52 = m48;
                                }
                                tail9:;
                                u32 v44 = At<u32>((void*)m52, 0x0);
                                void* m66;
                                if ((u32)(v44 + 0x1u) == 0) {
                                    goto tail10;
                                }
                                {
                                    u64 t24 = (u64)((u64)v44 & 0x1FFFFull);
                                    u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                    u64 v45 = At<u64>((void*)t26, 0x0);
                                    if (v45 == 0) {
                                        goto tail10;
                                    }
                                    u32 v46 = At<u32>((void*)v45, 0x18);
                                    if (v46 != v44) {
                                        goto tail10;
                                    }
                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                    u32 t27 = (u32)(v47 & 0x6u);
                                    if (t27 != 0x2u) {
                                        goto tail10;
                                    }
                                    u64 v48 = At<u64>((void*)v45, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x10);
                                    u32 r10 = ((u32 (*)(u64, f32, f32, f32))v49)(v45, t16, t17, t15);
                                    if (r10 != 0x9007569Fu) {
                                        goto tail10;
                                    }
                                    u64 v50 = At<u64>((void*)v45, 0x0);
                                    u64 v51 = At<u64>((void*)v50, 0x10);
                                    u32 r11 = ((u32 (*)(u64))v51)(v45);
                                    if (r11 != 0x9007569Fu) {
                                        goto tail10;
                                    }
                                    u64 r12 = Fn_Get400A00(v45, a1);
                                    void* m58;
                                    if ((u32)r12 != 0x2u) {
                                        void* m57;
                                        if ((u32)r12 > 0x4u) {
                                            m57 = G_71013D6108;
                                        } else {
                                            void* m56;
                                            switch ((u32)r12) {
                                            case 2:
                                                {
                                                    m56 = G_71013D6108;
                                                }
                                                break;
                                            case 1:
                                                {
                                                    m56 = (u8*)v37 + 0x1C0;
                                                }
                                                break;
                                            case 0:
                                                {
                                                    m56 = (u8*)v37 + 0x1B0;
                                                }
                                                break;
                                            case 4:
                                                {
                                                    m56 = (u8*)v37 + 0x1F0;
                                                }
                                                break;
                                            case 3:
                                                {
                                                    m56 = (u8*)v37 + 0x1E0;
                                                }
                                                break;
                                            }
                                            m57 = m56;
                                        }
                                        m58 = m57;
                                    } else {
                                        m58 = (u8*)v37 + 0x1D0;
                                    }
                                    m66 = m58;
                                    goto tail13;
                                }
                                tail10:;
                                {
                                    m66 = G_71013D6108;
                                }
                                tail13:;
                                u32 v52 = (u32)self->mUnkE80;
                                u64 v53 = self->mUnk30;
                                f32 v54 = self->mUnkCE4;
                                u64 t28 = (u64)((v52 == 0x0u) ? (u64)((u64)v53 + 0x8) : (u64)((u64)self + 0xDC0));
                                f32 v55 = At<f32>((void*)t28, 0xA0);
                                u32 m70;
                                if (v54 >= v55) {
                                    m70 = 0x3;
                                } else {
                                    f32 v56 = At<f32>((void*)t28, 0x98);
                                    u32 m68;
                                    if (v54 >= v56) {
                                        m68 = 0x2;
                                    } else {
                                        f32 v57 = At<f32>((void*)t28, 0x90);
                                        u32 t29 = (u32)((v54 >= v57) ? 1 : 0);
                                        m68 = t29;
                                    }
                                    m70 = m68;
                                }
                                f32 v58 = self->mUnkCE8;
                                f32 t30 = 1.0f - t18;
                                u32 v59 = self->mUnkD10;
                                u64 v60 = self->mUnkD50;
                                u32 t31 = (u32)((v58 > 0.0f) ? v59 : 0x0u);
                                u64 m93;
                                u64 m91;
                                if (v60 == 0) {
                                    m93 = v53;
                                    m91 = v60;
                                } else {
                                    f32 v61 = At<f32>((void*)m66, 0x8);
                                    f32 v62 = At<f32>((void*)m66, 0xC);
                                    f32 v63 = At<f32>((void*)m66, 0x0);
                                    f32 v64 = At<f32>((void*)m66, 0x4);
                                    u32 v65 = (u32)(s16)self->mUnkD58;
                                    At<u32>(self, 0xD70) = m70;
                                    At<u32>(self, 0xD74) = t31;
                                    f32 t32 = t18 * v62;
                                    f32 t33 = t18 * v64;
                                    f32 t34 = __builtin_elementwise_fma(t30, 0.0f, t33);
                                    f32 t35 = t18 * v63;
                                    f32 t36 = t18 * v61;
                                    f32 t37 = __builtin_elementwise_fma(t30, 0.0f, t35);
                                    f32 t38 = __builtin_elementwise_fma(t30, 0.0f, t36);
                                    f32 t39 = t30 + t32;
                                    At<f32>(self, 0xD64) = t34;
                                    At<f32>(self, 0xD60) = t37;
                                    At<f32>(self, 0xD68) = t38;
                                    At<f32>(self, 0xD6C) = t39;
                                    u64 m75;
                                    if ((u32)(v65 + 0x1u) != 0) {
                                        u64 r13 = Fn_SetSlotValue16_58A19C((u8*)v60 + 0x120, (u8*)self + 0xD58, (u8*)self + 0xD60);
                                        m75 = r13;
                                    } else {
                                        u64 v66 = At<u64>((void*)v60, 0x0);
                                        u64 v67 = At<u64>((void*)v66, 0xE0);
                                        u64 r14 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32, f32))v67)(v60, (u8*)self + 0xD60, 0x1, t38, t39, t37, t34, 0.0f);
                                        m75 = r14;
                                    }
                                    u32 v68 = (u32)(s16)self->mUnkD5A;
                                    u64 m81;
                                    if ((u32)(v68 + 0x1u) != 0) {
                                        u32 v69 = At<u32>(self, 0xD70);
                                        u64 r15 = Fn_SetSlotValue58A168((u8*)v60 + 0x120, (u8*)self + 0xD5A, (u64)v69);
                                        m81 = r15;
                                    } else {
                                        m81 = m75;
                                    }
                                    u32 v70 = (u32)(s16)self->mUnkD5C;
                                    u64 m87;
                                    if ((u32)(v70 + 0x1u) != 0) {
                                        u32 v71 = At<u32>(self, 0xD74);
                                        u64 r16 = Fn_SetSlotValue58A168((u8*)v60 + 0x120, (u8*)self + 0xD5C, (u64)v71);
                                        m87 = r16;
                                    } else {
                                        m87 = m81;
                                    }
                                    u64 v72 = self->mUnk30;
                                    m93 = v72;
                                    m91 = m87;
                                }
                                u64 v73 = self->mUnk20;
                                u64 v74 = At<u64>((void*)v73, 0xF0);
                                u64 v75 = (u64)(s32)At<u32>((void*)v73, 0xE8);
                                u64 m96;
                                u64 m101;
                                if ((u32)v75 == 0) {
                                    m96 = v74;
                                    goto tail14;
                                }
                                {
                                    u64 t40 = (u64)(v75 << 2);
                                    u64 l4 = v74;
                                    u64 l5 = t40;
                                    for (;;) {
                                        u32 v76 = At<u32>((void*)l4, 0x0);
                                        if (v76 == 0x9007569Fu) {
                                            m96 = l4;
                                            goto tail14;
                                        } else {
                                            u64 t41 = (u64)(l5 - 0x4ull);
                                            if (l5 != 0x4ull) {
                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                u64 nl5 = t41;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m101 = (u64)(u64)G_71013CE3C0;
                                    goto tail15;
                                }
                                tail14:;
                                {
                                    u64 t42 = (u64)&((f32*)(v74))[v75];
                                    u64 m97;
                                    if ((u8*)m96 == (u8*)t42) {
                                        m97 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v77 = At<u64>((void*)v73, 0xB0);
                                        u64 t43 = (u64)(m96 - v74);
                                        u64 t44 = (u64)(v77 + t43);
                                        m97 = t44;
                                    }
                                    m101 = m97;
                                }
                                tail15:;
                                u32 v78 = At<u32>((void*)m101, 0x0);
                                void* m114;
                                u64 m110;
                                u64 m112;
                                if ((u32)(v78 + 0x1u) == 0) {
                                    m110 = m91;
                                    goto tail16;
                                }
                                {
                                    u64 t45 = (u64)((u64)v78 & 0x1FFFFull);
                                    u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
                                    u64 v79 = At<u64>((void*)t47, 0x0);
                                    if (v79 == 0) {
                                        m110 = m91;
                                        goto tail16;
                                    }
                                    u32 v80 = At<u32>((void*)v79, 0x18);
                                    if (v80 != v78) {
                                        m110 = m91;
                                        goto tail16;
                                    }
                                    u32 v81 = (u32)At<u8>((void*)v79, 0x1C);
                                    u32 t48 = (u32)(v81 & 0x6u);
                                    if (t48 != 0x2u) {
                                        m110 = m91;
                                        goto tail16;
                                    }
                                    u64 v82 = At<u64>((void*)v79, 0x0);
                                    u64 v83 = At<u64>((void*)v82, 0x10);
                                    u64 r17 = ((u64 (*)(u64, f32, f32, f32))v83)(v79, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                    if ((u32)r17 != 0x9007569Fu) {
                                        m110 = r17;
                                        goto tail16;
                                    }
                                    u64 v84 = At<u64>((void*)v79, 0x0);
                                    u64 v85 = At<u64>((void*)v84, 0x10);
                                    u64 r18 = ((u64 (*)(u64))v85)(v79);
                                    if ((u32)r18 != 0x9007569Fu) {
                                        m110 = r18;
                                        goto tail16;
                                    }
                                    u64 r19 = Fn_Get400A00(v79, a1);
                                    void* m107;
                                    if ((u32)r19 != 0x2u) {
                                        void* m106;
                                        if ((u32)r19 > 0x4u) {
                                            m106 = G_71013D6108;
                                        } else {
                                            void* m105;
                                            switch ((u32)r19) {
                                            case 2:
                                                {
                                                    m105 = G_71013D6108;
                                                }
                                                break;
                                            case 1:
                                                {
                                                    m105 = (u8*)m93 + 0x250;
                                                }
                                                break;
                                            case 0:
                                                {
                                                    m105 = (u8*)m93 + 0x240;
                                                }
                                                break;
                                            case 4:
                                                {
                                                    m105 = (u8*)m93 + 0x280;
                                                }
                                                break;
                                            case 3:
                                                {
                                                    m105 = (u8*)m93 + 0x270;
                                                }
                                                break;
                                            }
                                            m106 = m105;
                                        }
                                        m107 = m106;
                                    } else {
                                        m107 = (u8*)m93 + 0x260;
                                    }
                                    m114 = m107;
                                    m112 = r19;
                                    goto tail19;
                                }
                                tail16:;
                                {
                                    m114 = G_71013D6108;
                                    m112 = m110;
                                }
                                tail19:;
                                u64 v86 = self->mUnkD98;
                                u64 m115;
                                if (v86 == 0) {
                                    m115 = m112;
                                } else {
                                    f32 v87 = At<f32>((void*)m114, 0x8);
                                    f32 v88 = At<f32>((void*)m114, 0xC);
                                    f32 v89 = At<f32>((void*)m114, 0x0);
                                    f32 v90 = At<f32>((void*)m114, 0x4);
                                    At<u32>(self, 0xDB8) = m70;
                                    At<u32>(self, 0xDBC) = t31;
                                    f32 t49 = t18 * v88;
                                    f32 t50 = t18 * v90;
                                    f32 t51 = __builtin_elementwise_fma(t30, 0.0f, t50);
                                    f32 t52 = t18 * v89;
                                    f32 t53 = __builtin_elementwise_fma(t30, 0.0f, t52);
                                    f32 t54 = t18 * v87;
                                    f32 t55 = __builtin_elementwise_fma(t30, 0.0f, t54);
                                    f32 t56 = t30 + t49;
                                    At<f32>(self, 0xDAC) = t51;
                                    At<f32>(self, 0xDA8) = t53;
                                    At<f32>(self, 0xDB0) = t55;
                                    At<f32>(self, 0xDB4) = t56;
                                    u64 r20 = Fn_7100400CF0((u8*)self + 0xDA0, v86);
                                    m115 = r20;
                                }
                                m118 = m115;
                            }
                            tail7:;
                            m123 = m118;
                        }
                        tail3:;
                        m128 = m123;
                    }
                    m133 = m128;
                }
                m138 = m133;
            }
            m143 = m138;
        }
        m148 = m143;
    }
    return m148;
}
