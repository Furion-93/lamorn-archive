// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71018F7E98[] __asm__("g_71018F7E98");
u64 Fn_710017777C(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32) __asm__("Fn_710017777C");
u64 Fn_7100178380(void*, void*) __asm__("Fn_7100178380");
u64 Fn_7100178FDC(void*, void*) __asm__("Fn_7100178FDC");
u64 Fn_710017A3AC(void*, void*) __asm__("Fn_710017A3AC");
u64 Fn_710017A530(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_710017A530");
u64 Fn_710017CF10(void*, void*) __asm__("Fn_710017CF10");
void Fn_710017EFF8(u64, u64, void*, u64, void*) __asm__("Fn_710017EFF8");
void Fn_710017F6E8(void*, void*, void*, u64) __asm__("Fn_710017F6E8");

struct Obj177398 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2D];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0xB4];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u8 mPad108[0x20];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x17];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x138];
    u8 mUnk280;  // 0x280
    u8 mUnk281;  // 0x281
    u8 mUnk282;  // 0x282
    u8 mUnk283;  // 0x283
    u8 mPad284[0x40];
    u8 mUnk2C4;  // 0x2C4
    u8 mPad2C5[0x23];
    u8 mUnk2E8;  // 0x2E8
};

void Init177398(Obj177398* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100177398
void Init177398(Obj177398* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 frame[0x38];
    u32 v0 = (u32)self->mUnk2C4;
    if (((v0 >> 0) & 1) != 0) {
        u32 v1 = (u32)self->mUnk35;
        if (!((u32)(0x5u & (u32)~v1) != 0)) {
            u32 m4;
            if (((v0 >> 2) & 1) == 0) {
                m4 = 0x0;
            } else {
                u32 v2 = (u32)self->mUnk2E8;
                u32 m2;
                if ((u64)v2 == 0xFFull) {
                    m2 = 0x0;
                } else {
                    u32 v3 = (u32)At<u8>(G_71018F7E98, 0x590);
                    u32 m0;
                    if (v3 == 0) {
                        m0 = 0x0;
                    } else {
                        u64 t0 = (u64)((u64)(u64)G_71018F7E98 + (u64)v2);
                        u32 v4 = (u32)At<u8>((void*)t0, 0x550);
                        u32 t1 = (u32)(v4 << 1);
                        u32 t2 = (u32)(t1 + 0x2u);
                        m0 = t2;
                    }
                    m2 = m0;
                }
                m4 = m2;
            }
            u32 v5 = (u32)self->mUnk283;
            self->mUnk280 = (u8)m4;
            self->mUnk281 = (u8)m4;
            self->mUnk282 = 0xFE;
            if (!(v5 != 0)) {
                self->mUnk283 = 0x1;
            }
        }
    }
    u64 v6 = At<u64>(a3, 0x408);
    if (!(v6 == 0)) {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r0 = ((u64 (*)(u64, u64))v8)(v6, 0x5F4C494B);
        if ((((u32)r0 >> 0) & 1) != 0) {
            u64 v9 = self->mUnk38;
            u64 v10 = At<u64>((void*)v9, 0xF0);
            u32 v11 = (u32)At<u16>((void*)v10, 0x0);
            if (((v11 >> 10) & 1) != 0) {
                goto tail0;
            }
            {
                u64 v12 = self->mUnk100;
                if (!(v12 == 0)) {
                    u32 v13 = (u32)At<u8>((void*)v12, 0x508);
                    if (!(((v13 >> 1) & 1) == 0)) {
                        goto tail0;
                    }
                }
                goto tail1;
            }
            tail0:;
            {
                u32 v14 = At<u32>((void*)v10, 0x4);
                if (v14 == 0) {
                    u64 v15 = self->mUnk100;
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x38);
                    u64 v18 = At<u64>((void*)v17, 0xF0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    u32 m13;
                    if (v19 == 0) {
                        m13 = 0x0;
                    } else {
                        u64 v20 = At<u64>((void*)v18, 0x18);
                        u32 t3 = (u32)((v20 != 0x0ull) ? 1 : 0);
                        m13 = t3;
                    }
                    At<u64>((void*)v15, 0x50C) = 0x100000401;
                    u64 v21 = At<u64>((void*)v16, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0xA8);
                    u64 r1 = ((u64 (*)(u64))v22)(v16);
                    f32 v23 = At<f32>((void*)r1, 0x0);
                    f32 v24 = At<f32>((void*)r1, 0x4);
                    f32 v25 = At<f32>((void*)r1, 0x8);
                    f32 v26 = At<f32>((void*)r1, 0xC);
                    f32 t4 = v23 + v26;
                    f32 v27 = At<f32>((void*)r1, 0x10);
                    f32 v28 = At<f32>((void*)r1, 0x14);
                    f32 t5 = v24 + v27;
                    f32 t6 = v25 + v28;
                    f32 t7 = t4 * 0.5f;
                    f32 t8 = t5 * 0.5f;
                    At<f32>(frame, 0x0) = t7;
                    At<f32>(frame, 0x4) = t8;
                    f32 t9 = t6 * 0.5f;
                    At<f32>(frame, 0x8) = t9;
                    Fn_710017F6E8(a4, (u8*)v15 + 0x50C, (frame + 0x0), (u64)m13);
                } else {
                    u64 v29 = self->mUnk00;
                    u64 v30 = At<u64>((void*)v29, 0xA8);
                    u64 r3 = ((u64 (*)(void*))v30)(self);
                    Fn_710017EFF8(v6, a2, a3, r3, (u8*)self + 0x218);
                }
            }
            tail1:;
        }
    }
    u64 v31 = self->mUnk38;
    u64 v32 = At<u64>((void*)v31, 0xF0);
    u32 v33 = At<u32>((void*)v32, 0x4);
    u64 m83;
    void* m85;
    u64 m102;
    if (!(v33 == 0)) {
        m83 = v31;
        m85 = a1;
        goto tail2;
    }
    {
        u32 v34 = (u32)At<u16>((void*)v32, 0x0);
        u64 m77;
        if (((v34 >> 10) & 1) != 0) {
            goto tail3;
        } else {
            u64 v35 = self->mUnk100;
            if (v35 == 0) {
                m83 = v31;
                m85 = a1;
                goto tail2;
            } else {
                u32 v36 = (u32)At<u8>((void*)v35, 0x508);
                if (((v36 >> 1) & 1) == 0) {
                    m83 = v31;
                    m85 = a1;
                    goto tail2;
                } else {
                    goto tail3;
                }
            }
        }
        tail3:;
        {
            u64 v37 = At<u64>(a1, 0x168);
            u64 v38 = At<u64>((void*)v37, 0x18);
            u64 v39 = (u64)(s32)At<u32>((void*)v37, 0x10);
            u64 m58;
            u64 m69;
            if ((u32)v39 == 0) {
                m58 = v38;
                goto tail7;
            }
            {
                u64 t10 = (u64)(v39 << 3);
                u64 m52;
                u64 l0 = v38;
                u64 l1 = t10;
                for (;;) {
                    u64 v40 = At<u64>((void*)l0, 0x0);
                    if (v40 == 0) {
                        goto tail8;
                    } else {
                        u32 v41 = (u32)At<u8>((void*)v40, 0x2C);
                        if (v41 == 0) {
                            goto tail8;
                        } else {
                            u64 v42 = At<u64>((void*)v40, 0x38);
                            if (v42 != 0) {
                                m58 = l0;
                                goto tail7;
                            } else {
                                goto tail8;
                            }
                        }
                    }
                    tail8:;
                    {
                        u64 t11 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t11;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u64 v43 = At<u64>(a1, 0x170);
                            u64 v44 = At<u64>((void*)v43, 0x18);
                            u64 v45 = (u64)(s32)At<u32>((void*)v43, 0x10);
                            u64 t12 = (u64)(v44 + (v45 << 3));
                            u64 m51;
                            if ((u32)v45 != 0) {
                                u64 t13 = (u64)(v45 << 3);
                                u64 m48;
                                u64 l2 = t13;
                                u64 l3 = v44;
                                for (;;) {
                                    u64 v46 = At<u64>((void*)l3, 0x0);
                                    if (v46 == 0) {
                                        goto tail11;
                                    } else {
                                        u32 v47 = (u32)At<u8>((void*)v46, 0x2C);
                                        if (v47 == 0) {
                                            goto tail11;
                                        } else {
                                            u64 v48 = At<u64>((void*)v46, 0x38);
                                            if (v48 != 0) {
                                                m48 = l3;
                                                break;
                                            } else {
                                                goto tail11;
                                            }
                                        }
                                    }
                                    tail11:;
                                    {
                                        u64 t14 = (u64)(l2 - 0x8ull);
                                        if (l2 != 0x8ull) {
                                            u64 nl2 = t14;
                                            u64 nl3 = (u64)((u64)l3 + 0x8);
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m48 = t12;
                                            break;
                                        }
                                    }
                                }
                                m51 = m48;
                            } else {
                                m51 = v44;
                            }
                            u64 t15 = (u64)(((u8*)m51 == (u8*)t12) ? v37 : v43);
                            m52 = t15;
                            break;
                        }
                    }
                }
                m69 = m52;
                goto tail14;
            }
            tail7:;
            {
                u64 t16 = (u64)(v38 + (v39 << 3));
                u64 m65;
                if ((u8*)m58 == (u8*)t16) {
                    u64 v49 = At<u64>(a1, 0x170);
                    u64 v50 = At<u64>((void*)v49, 0x18);
                    u64 v51 = (u64)(s32)At<u32>((void*)v49, 0x10);
                    u64 t17 = (u64)(v50 + (v51 << 3));
                    u64 m64;
                    if ((u32)v51 != 0) {
                        u64 t18 = (u64)(v51 << 3);
                        u64 m62;
                        u64 l4 = t18;
                        u64 l5 = v50;
                        for (;;) {
                            u64 v52 = At<u64>((void*)l5, 0x0);
                            if (v52 == 0) {
                                goto tail15;
                            } else {
                                u32 v53 = (u32)At<u8>((void*)v52, 0x2C);
                                if (v53 == 0) {
                                    goto tail15;
                                } else {
                                    u64 v54 = At<u64>((void*)v52, 0x38);
                                    if (v54 != 0) {
                                        m62 = l5;
                                        break;
                                    } else {
                                        goto tail15;
                                    }
                                }
                            }
                            tail15:;
                            {
                                u64 t19 = (u64)(l4 - 0x8ull);
                                if (l4 != 0x8ull) {
                                    u64 nl4 = t19;
                                    u64 nl5 = (u64)((u64)l5 + 0x8);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m62 = t17;
                                    break;
                                }
                            }
                        }
                        m64 = m62;
                    } else {
                        m64 = v50;
                    }
                    u64 t20 = (u64)(((u8*)m64 == (u8*)t17) ? v37 : v49);
                    m65 = t20;
                } else {
                    m65 = v37;
                }
                m69 = m65;
            }
            tail14:;
            u64 v55 = At<u64>((void*)m69, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x10);
            u64 r5 = ((u64 (*)(u64, u64))v56)(m69, 0x5F4C494B);
            if ((((u32)r5 >> 0) & 1) == 0) {
                u64 v57 = self->mUnk38;
                m83 = v57;
                m85 = a1;
                goto tail2;
            }
            u64 r6 = Fn_710017A3AC(a4, self);
            m77 = r6;
        }
        m102 = m77;
        goto tail18;
    }
    tail2:;
    {
        self->mUnkFC = 0x0;
        u64 v58 = self->mUnk140;
        u64 v59 = At<u64>((void*)m83, 0xF0);
        u64 m87;
        if (v58 == 0) {
            m87 = m83;
        } else {
            u64 v60 = self->mUnk40;
            f32 v61 = At<f32>((void*)v60, 0xE4);
            At<f32>((void*)v58, 0x0) = v61;
            u64 v62 = self->mUnk38;
            m87 = v62;
        }
        u64 v63 = At<u64>((void*)m87, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x48);
        u64 r7 = ((u64 (*)(u64, f32))v64)(m87, JUNK_S(0));
        f32 m88;
        if ((((u32)r7 >> 0) & 1) != 0) {
            u64 v65 = self->mUnk38;
            u64 v66 = At<u64>((void*)v65, 0xF0);
            u32 v67 = (u32)At<u16>((void*)v66, 0x0);
            u64 t21 = (u64)(((u32)(v67 & 0x1000u) == 0) ? (u64)((u64)a3 + 0x3D8) : (u64)((u64)a3 + 0x3E0));
            f32 v68 = At<f32>((void*)t21, 0x0);
            m88 = v68;
        } else {
            m88 = 1.0f;
        }
        At<u64>(frame, 0x0) = a2;
        At<void*>(frame, 0x8) = m85;
        At<f32>(frame, 0x20) = m88;
        At<u64>(frame, 0x28) = 0x0;
        At<void*>(frame, 0x10) = a3;
        At<u64>(frame, 0x18) = (u64)(u64)a4;
        u32 v69 = At<u32>((void*)v59, 0x4);
        u64 m100;
        if (v69 > 0x4u) {
            m100 = r7;
        } else {
            u64 m98;
            switch (v69) {
            case 0:
                {
                    u64 v70 = self->mUnk100;
                    u64 m96;
                    if (v70 == 0) {
                        m96 = r7;
                    } else {
                        u32 v71 = (u32)At<u8>((void*)v70, 0x508);
                        u64 m93;
                        if (((v71 >> 0) & 1) == 0) {
                            m93 = r7;
                        } else {
                            u64 v72 = self->mUnk40;
                            u32 v73 = At<u32>((void*)v72, 0x28);
                            u64 m90;
                            if ((s32)v73 < (s32)0x1u) {
                                m90 = r7;
                            } else {
                                u64 r8 = Fn_7100178FDC(self, (frame + 0x0));
                                m90 = r8;
                            }
                            m93 = m90;
                        }
                        m96 = m93;
                    }
                    m98 = m96;
                }
                break;
            case 1:
                {
                    u64 r9 = Fn_710017CF10(self, (frame + 0x0));
                    m98 = r9;
                }
                break;
            case 2:
                {
                    u64 r10 = Fn_7100178380(self, (frame + 0x0));
                    m98 = r10;
                }
                break;
            case 3:
                {
                    u64 r11 = Fn_710017A530(self, (frame + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
                    m98 = r11;
                }
                break;
            case 4:
                {
                    u64 r12 = Fn_710017777C(self, (frame + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), m88, JUNK_S(1));
                    m98 = r12;
                }
                break;
            }
            m100 = m98;
        }
        m102 = m100;
    }
    tail18:;
    u32 v74 = (u32)self->mUnk128;
    u32 m107;
    void* m106;
    if (((v74 >> 1) & 1) == 0) {
        m107 = v74;
        m106 = a4;
    } else {
        u32 v75 = At<u32>(a4, 0x8);
        u32 t22 = (u32)(v75 | 0x4u);
        At<u32>(a4, 0x8) = t22;
        u32 v76 = (u32)self->mUnk128;
        m107 = v76;
        m106 = a4;
    }
    if (!(((m107 >> 2) & 1) == 0)) {
        u32 v77 = At<u32>((void*)m106, 0x8);
        u32 t23 = (u32)(v77 | 0x2u);
        At<u32>((void*)m106, 0x8) = t23;
    }

}
