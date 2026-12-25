// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
f32 Fn_71001756D0(u64, u64, u64, f32) __asm__("Fn_71001756D0");
u64 Fn_71001759F4(void*, f32, f32, f32, f32) __asm__("Fn_71001759F4");
Floats4f Fn_7100176D74(void*, u64) __asm__("Fn_7100176D74");
u64 Fn_71001770C0(void*) __asm__("Fn_71001770C0");
Floats4f Fn_Init1763A4(void*, u64) __asm__("_Z10Init1763A4P9Obj1763A4mf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj17538C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x114];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x3CC];
    u32 mUnk4F4;  // 0x4F4
    u8 mPad4F8[0x10];
    u8 mUnk508;  // 0x508
};

u64 Fn_710017538C(Obj17538C* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710017538C");

// 0x710017538C
u64 Fn_710017538C(Obj17538C* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = (u32)self->mUnk508;
    u64 m131;
    if (((v0 >> 0) & 1) == 0) {
        u64 v1 = (u64)(s32)self->mUnk08;
        u64 m14;
        u32 m126;
        u64 m124;
        if ((u32)v1 == 0) {
            m14 = (u64)(u64)self;
            goto tail0;
        }
        {
            u64 v2 = self->mUnk120;
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xF8u);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            bool l3 = 0x1;
            for (;;) {
            cont0:;
                f32 l4 = l0;
                u64 l5 = l1;
                u64 l6 = l2;
                u64 l7 = l2;
                for (;;) {
                    u64 v3 = At<u64>((void*)l6, 0x0);
                    f32 r0 = Fn_71001756D0(v3, a2, 0x0, l4);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v4 = At<u64>((void*)l7, 0x0);
                    u32 v5 = (u32)At<u8>((void*)v4, 0x40);
                    u64 v6 = At<u64>((void*)v4, 0x58);
                    if ((v5 != 0x0u) ? v6 == 0x0ull : 1) {
                        if ((u8*)((u64)l7 + 0xF8) != (u8*)t0) {
                            f32 nl0 = r0;
                            u64 nl1 = xj0_0;
                            u64 nl2 = (u64)((u64)l6 + 0xF8);
                            bool nl3 = 0x0;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            goto cont0;
                        } else {
                            m4 = xj0_0;
                            goto brk0;
                        }
                    } else {
                        if ((u8*)((u64)l7 + 0xF8) != (u8*)t0) {
                            f32 nl4 = r0;
                            u64 nl5 = xj0_0;
                            u64 nl6 = (u64)((u64)l7 + 0xF8);
                            u64 nl7 = (u64)((u64)l7 + 0xF8);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            if (!l3) {
                                m4 = xj0_0;
                                goto brk0;
                            } else {
                                m14 = xj0_0;
                                goto tail0;
                            }
                        }
                    }
                }
            }
            brk0:;
            m126 = 0x0;
            m124 = m4;
            goto tail1;
        }
        tail0:;
        {
            u64 v7 = self->mUnk00;
            u64 v8 = At<u64>((void*)v7, 0x38);
            u32 v9 = At<u32>((void*)v8, 0x300);
            u32 m59;
            u64 m45;
            u64 m57;
            if (v9 != 0x3u) {
                m45 = m14;
                goto tail2;
            }
            {
                u64 v10 = At<u64>((void*)v8, 0x420);
                if (v10 == 0) {
                    m45 = m14;
                    goto tail2;
                }
                u32 v11 = (u32)At<u16>((void*)v10, 0xA);
                u32 v12 = self->mUnk08;
                u64 v13 = self->mUnk120;
                u32 m40;
                u64 m38;
                if (!((v11 == 0x17Au) ? v12 == 0x1u : 0)) {
                    goto tail4;
                }
                {
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u32 v15 = (u32)At<u8>((void*)v14, 0x60);
                    if (((v15 >> 0) & 1) != 0) {
                        m45 = m14;
                        goto tail2;
                    }
                    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x78);
                    u64 m23;
                    if ((u32)v16 == 0) {
                        goto tail6;
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0x80);
                        u64 t1 = (u64)(v16 << 3);
                        u64 l8 = t1;
                        u64 l9 = v17;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l9, 0x0);
                            u32 v19 = At<u32>((void*)v18, 0x8);
                            if (v19 != 0x56554E41u) {
                                m45 = m14;
                                goto tail2;
                            } else {
                                u64 t2 = (u64)(l8 - 0x8ull);
                                if (l8 != 0x8ull) {
                                    u64 nl8 = t2;
                                    u64 nl9 = (u64)((u64)l9 + 0x8);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                    }
                    tail6:;
                    {
                        u32 v20 = (u32)At<u8>((void*)v14, 0x40);
                        if (v20 == 0) {
                            m45 = m14;
                            goto tail2;
                        }
                        u64 v21 = At<u64>((void*)v14, 0x58);
                        if (v21 == 0) {
                            m45 = m14;
                            goto tail2;
                        }
                        u64 v22 = At<u64>((void*)v21, 0x50);
                        u32 v23 = At<u32>((void*)v21, 0x58);
                        u32 v24 = At<u32>((void*)v21, 0x68);
                        u64 v25 = At<u64>((void*)v22, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x20);
                        u64 r1 = ((u64 (*)(u64))v26)(v22);
                        if (v23 != 0x1u) {
                            m45 = r1;
                            goto tail2;
                        }
                        if (v24 != 0x1u) {
                            m45 = r1;
                            goto tail2;
                        }
                        if ((u32)r1 == 0) {
                            m45 = r1;
                            goto tail2;
                        }
                        m23 = r1;
                    }
                    m40 = 0x2;
                    m38 = m23;
                    goto tail12;
                }
                tail4:;
                {
                    bool m33;
                    if (v12 == 0) {
                        m33 = 0x1;
                    } else {
                        u64 t3 = (u64)(s32)v12;
                        u64 t4 = (u64)(t3 << 8);
                        u64 t5 = (u64)(t4 - (t3 << 3));
                        bool m30;
                        u64 l10 = t5;
                        u64 l11 = v13;
                        bool l12 = 0x1;
                        for (;;) {
                            u64 v27 = At<u64>((void*)l11, 0x0);
                            u32 v28 = (u32)At<u8>((void*)v27, 0x60);
                            bool m27;
                            if (((v28 >> 0) & 1) != 0) {
                                m27 = 0x0;
                            } else {
                                m27 = l12;
                            }
                            u64 t6 = (u64)(l10 - 0xF8ull);
                            if (l10 != 0xF8ull) {
                                u64 nl10 = t6;
                                u64 nl11 = (u64)((u64)l11 + 0xF8);
                                bool nl12 = m27;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m30 = m27;
                                break;
                            }
                        }
                        m33 = m30;
                    }
                    u32 t7 = m33;
                    m40 = t7;
                    m38 = m14;
                }
                tail12:;
                m59 = m40;
                m57 = m38;
                goto tail13;
            }
            tail2:;
            {
                u32 v29 = self->mUnk08;
                u64 v30 = self->mUnk120;
                bool m52;
                if (v29 == 0) {
                    m52 = 0x1;
                } else {
                    u64 t8 = (u64)(s32)v29;
                    u64 t9 = (u64)(t8 << 8);
                    u64 t10 = (u64)(t9 - (t8 << 3));
                    bool m50;
                    u64 l13 = t10;
                    u64 l14 = v30;
                    bool l15 = 0x1;
                    for (;;) {
                        u64 v31 = At<u64>((void*)l14, 0x0);
                        u32 v32 = (u32)At<u8>((void*)v31, 0x60);
                        bool m47;
                        if (((v32 >> 0) & 1) != 0) {
                            m47 = 0x0;
                        } else {
                            m47 = l15;
                        }
                        u64 t11 = (u64)(l13 - 0xF8ull);
                        if (l13 != 0xF8ull) {
                            u64 nl13 = t11;
                            u64 nl14 = (u64)((u64)l14 + 0xF8);
                            bool nl15 = m47;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m50 = m47;
                            break;
                        }
                    }
                    m52 = m50;
                }
                u32 t12 = m52;
                m59 = t12;
                m57 = m45;
            }
            tail13:;
            self->mUnk4F4 = m59;
            u64 v33 = At<u64>(a1, 0x38);
            u64 v34 = At<u64>((void*)v33, 0xF0);
            u64 v35 = At<u64>((void*)v34, 0x10);
            u32 m60;
            u32 m93;
            if (v35 == 0) {
                u32 v36 = (u32)self->mUnk508;
                m60 = v36;
                goto tail14;
            }
            {
                u64 v37 = At<u64>((void*)v34, 0x18);
                u32 v38 = (u32)self->mUnk508;
                if (v37 == 0) {
                    m60 = v38;
                    goto tail14;
                }
                u32 v39 = (u32)At<u16>((void*)v34, 0x0);
                u32 t13 = (u32)(v38 & 0xFFFFFFFDu);
                u32 t14 = (u32)(v39 >> 9);
                u32 t15 = (u32)(t14 & 0x2u);
                u32 t16 = (u32)(t15 | t13);
                self->mUnk508 = (u8)t16;
                m93 = m59;
                goto tail15;
            }
            tail14:;
            {
                u32 t17 = (u32)(m60 & 0xFFFFFFFDu);
                self->mUnk508 = (u8)t17;
                u64 v40 = (u64)(s32)self->mUnk08;
                u32 m90;
                if ((u32)v40 == 0) {
                    m90 = m59;
                } else {
                    u64 v41 = self->mUnk120;
                    u64 t18 = (u64)(v41 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0xF8u);
                    u64 l16 = m57;
                    u64 l17 = v41;
                    for (;;) {
                        u64 v42 = At<u64>((void*)l17, 0x0);
                        u32 v43 = (u32)At<u8>((void*)v42, 0x40);
                        u64 v44 = At<u64>((void*)v42, 0x58);
                        u64 m82;
                        if ((v43 != 0x0u) ? v44 == 0x0ull : 1) {
                            m82 = l16;
                        } else {
                            u64 v45 = At<u64>((void*)v44, 0x50);
                            u64 v46 = At<u64>((void*)v45, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x20);
                            u64 r2 = ((u64 (*)(u64))v47)(v45);
                            u32 m80;
                            u32 m81;
                            u64 m72;
                            u64 m78;
                            if ((u32)r2 == 0) {
                                m72 = r2;
                                goto tail16;
                            }
                            {
                                u32 m67;
                                u64 m65;
                                u64 l18 = 0x0;
                                for (;;) {
                                    u64 v48 = At<u64>((void*)v44, 0x50);
                                    u64 v49 = At<u64>((void*)v48, 0x0);
                                    u64 v50 = At<u64>((void*)v49, 0x30);
                                    u64 r3 = ((u64 (*)(u64, u64))v50)(v48, (u64)(u32)l18);
                                    u32 v51 = (u32)At<u8>((void*)r3, 0x29);
                                    if (((v51 >> 4) & 1) != 0) {
                                        u32 v52 = (u32)self->mUnk508;
                                        m67 = v52;
                                        m65 = r3;
                                        break;
                                    } else {
                                        u64 v53 = At<u64>((void*)v44, 0x50);
                                        u32 t19 = (u32)((u32)l18 + 0x1u);
                                        u64 v54 = At<u64>((void*)v53, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x20);
                                        u64 r4 = ((u64 (*)(u64))v55)(v53);
                                        if (t19 < (u32)r4) {
                                            l18 = (u64)t19;
                                            continue;
                                        } else {
                                            m72 = r4;
                                            goto tail16;
                                        }
                                    }
                                }
                                m80 = m67;
                                m81 = 0x2;
                                m78 = m65;
                                goto tail17;
                            }
                            tail16:;
                            {
                                u32 v56 = (u32)self->mUnk508;
                                u32 t20 = (u32)(v56 & 0x2u);
                                m80 = v56;
                                m81 = t20;
                                m78 = m72;
                            }
                            tail17:;
                            u32 t21 = (u32)(m80 & 0xFFFFFFFDu);
                            u32 t22 = (u32)(m81 | t21);
                            self->mUnk508 = (u8)t22;
                            m82 = m78;
                        }
                        if ((u8*)((u64)l17 + 0xF8) != (u8*)t18) {
                            u64 nl16 = m82;
                            u64 nl17 = (u64)((u64)l17 + 0xF8);
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v57 = self->mUnk4F4;
                    m90 = v57;
                }
                m93 = m90;
            }
            tail15:;
            u64 m118;
            if (m93 == 0) {
                u64 r5 = Fn_71001770C0(self);
                m118 = r5;
            } else {
                u64 v58 = self->mUnk00;
                u64 v59 = At<u64>((void*)v58, 0x38);
                u64 v60 = At<u64>((void*)v59, 0xF0);
                u64 v61 = At<u64>((void*)v60, 0x18);
                f32 m95;
                f32 m96;
                f32 m97;
                f32 m98;
                if (v61 == 0) {
                    Floats4f r6 = Fn_7100176D74(self, v61);
                    m95 = r6.f0;
                    m96 = r6.f1;
                    m97 = r6.f2;
                    m98 = r6.f3;
                } else {
                    Floats4f r7 = Fn_Init1763A4(self, v61);
                    m95 = r7.f0;
                    m96 = r7.f1;
                    m97 = r7.f2;
                    m98 = r7.f3;
                }
                u64 r8 = Fn_71001759F4(self, m95, m96, m97, m98);
                u64 v62 = (u64)(s32)self->mUnk08;
                u64 m112;
                if ((u32)v62 == 0) {
                    m112 = r8;
                } else {
                    u64 v63 = self->mUnk120;
                    u64 t23 = (u64)(v62 << 8);
                    u64 t24 = (u64)(t23 - (v62 << 3));
                    u64 m105;
                    u64 l19 = v63;
                    u64 l20 = t24;
                    for (;;) {
                        u64 v64 = At<u64>((void*)l19, 0x0);
                        u64 r9 = Fn_memcpy((u8*)v64 + 0x8, G_71013C0168, 0x30);
                        u64 t25 = (u64)(l20 - 0xF8ull);
                        if (l20 != 0xF8ull) {
                            u64 nl19 = (u64)((u64)l19 + 0xF8);
                            u64 nl20 = t25;
                            l19 = nl19;
                            l20 = nl20;
                            continue;
                        } else {
                            m105 = r9;
                            break;
                        }
                    }
                    m112 = m105;
                }
                m118 = m112;
            }
            m126 = 0x1;
            m124 = m118;
        }
        tail1:;
        u32 v65 = (u32)self->mUnk508;
        u32 t26 = (u32)(v65 & 0xFEu);
        u32 t27 = (u32)(t26 | m126);
        self->mUnk508 = (u8)t27;
        m131 = m124;
    } else {
        m131 = (u64)(u64)self;
    }
    return m131;
}
