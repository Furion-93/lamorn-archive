// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_71000EAE40(u64, void*, void*, u64, void*, u64, u64, u64) __asm__("Fn_71000EAE40");
u64 Fn_71000EB120(u64, u64, u64) __asm__("Fn_71000EB120");
void Fn_71002105D8(u64) __asm__("Fn_71002105D8");
u64 Fn_71003871E0(u64, void*) __asm__("Fn_71003871E0");
u64 Fn_7100498A30(u64, u64, void*) __asm__("Fn_7100498A30");
void Fn_7100498B20(u64, u64) __asm__("Fn_7100498B20");
u64 Fn_710056FD60(u64) __asm__("Fn_710056FD60");
u64 Fn_7100586274(u64, u64) __asm__("Fn_7100586274");
void Fn_Init498BA0(u64, u64) __asm__("_Z10Init498BA0P9Obj498BA0mf");
u64 Fn_ParamEntityPart9EABA0(u64, u64) __asm__("_Z21ParamEntityPart9EABA0P11EntityWorldPK8ParamSet");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj498554 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8E0];
    u32 mUnk918;  // 0x918
    u32 mUnk91C;  // 0x91C
    u64 mUnk920;  // 0x920
    u8 mPad928[0x58];
    u32 mUnk980;  // 0x980
    u8 mPad984[0x4];
    u64 mUnk988;  // 0x988
    u8 mPad990[0x5];
    u8 mUnk995;  // 0x995
};

u64 Fn_7100498554(Obj498554* self, u64 a1) __asm__("Fn_7100498554");

// 0x7100498554
u64 Fn_7100498554(Obj498554* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk980;
    u64 v1 = self->mUnk30;
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)((u64)v1 + 0x98) : (u64)((u64)self + 0x970));
    u32 v2 = At<u32>((void*)t0, 0x10);
    u32 m114;
    u64 m113;
    if ((s32)v2 < (s32)0x1u) {
        m114 = v0;
        m113 = (u64)(u64)self;
    } else {
        u64 v3 = (u64)(s32)self->mUnk918;
        u32 t1 = (u32)((u32)v3 + v2);
        u64 v4 = self->mUnk20;
        At<u64>(frame, 0x8) = v4;
        u64 t2 = (u64)(s32)t1;
        if ((u32)v3 >= t1) {
            u64 v5 = self->mUnk920;  // cold
            u64 t3 = (u64)(v5 + (t2 << 4));  // cold
            u64 t4 = (u64)(v5 + (v3 << 4));  // cold
            Fn_Init498BA0(t3, t4);  // cold
        } else {
            u32 v6 = self->mUnk91C;
            u64 m19;
            u64 m18;
            if (v6 >= t1) {
                u64 v7 = self->mUnk920;
                m19 = v3;
                m18 = v7;
            } else {
                u64 t5 = (u64)(t2 << 4);
                u64 r1 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                u64 v8 = (u64)(s32)self->mUnk918;
                u64 v9 = self->mUnk920;
                u64 m11;
                if ((u32)v8 != 0) {
                    u64 t6 = (u64)(v9 + (v8 << 4));  // warm 1
                    u64 l0 = v9;  // warm 1
                    u64 l1 = r1;  // warm 1
                    for (;;) {  // warm 1
                        u64 v10 = At<u64>((void*)l0, 0x0);  // warm 1
                        At<u64>((void*)l0, 0x0) = 0x0;  // warm 1
                        At<u64>((void*)l1, 0x0) = v10;  // warm 1
                        u32 v11 = (u32)At<u8>((void*)l0, 0x8);  // warm 1
                        At<u8>((void*)l1, 0x8) = (u8)v11;  // warm 1
                        if ((u64)((u64)l0 + 0x10) != t6) {  // warm 1
                            u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 1
                            u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v12 = self->mUnk920;  // warm 2
                    u64 v13 = (u64)(s32)self->mUnk918;  // warm 2
                    u64 m8;  // warm 2
                    if ((u32)v13 == 0) {  // warm 2
                        m8 = v12;  // warm 2
                    } else {
                        u64 t7 = (u64)(v13 << 4);  // warm 3
                        u64 l2 = v12;  // warm 3
                        u64 l3 = t7;  // warm 3
                        for (;;) {  // warm 3
                            Fn_7100498B20(l2, JUNK_X(1));  // warm 3
                            u64 t8 = (u64)(l3 - 0x10ull);  // warm 3
                            if (l3 != 0x10ull) {  // warm 3
                                u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 3
                                u64 nl3 = t8;  // warm 3
                                l2 = nl2;  // warm 3
                                l3 = nl3;  // warm 3
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v14 = self->mUnk920;  // warm 4
                        m8 = v14;  // warm 4
                    }
                    m11 = m8;  // warm 5
                } else {
                    m11 = v9;
                }
                if (m11 != 0) {
                    u64 v15 = G_710182C358;
                    u64 v16 = G_710182C348;
                    u64 t9 = (u64)(m11 - v16);
                    u64 t10 = (u64)(t9 >> 17);
                    u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                    u64 t12 = (u64)((u8*)v15) + t11;
                    u64 v17 = At<u64>((void*)t12, 0x0);
                    u64 v18 = At<u64>(G_710182C368, 0);
                    u64 t13 = (u64)((v17 == 0x0ull) ? v18 : v17);
                    if (!(t13 == 0)) {
                        u64 v19 = At<u64>((void*)t13, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x30);
                        ((void (*)(u64, u64))v20)(t13, m11);
                    }
                }
                u64 v21 = (u64)(s32)self->mUnk918;
                self->mUnk920 = r1;
                self->mUnk91C = t1;
                m19 = v21;
                m18 = r1;
            }
            u64 t14 = (u64)(t2 - m19);
            if (!((s64)t2 <= (s64)m19)) {
                u64 t15 = (u64)(m18 + (m19 << 4));
                u64 t16 = (u64)(t14 << 4);
                Fn_memset(t15, 0x0, t16);
            }
        }
        u64 v22 = self->mUnk20;
        self->mUnk918 = t1;
        u64 v23 = At<u64>((void*)v22, 0xF0);
        u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
        u64 m33;
        if ((u32)v24 == 0) {
            u64 t17 = (u64)(v23 + (v24 << 2));
            u64 m24;
            if (v23 == t17) {
                m24 = (u64)(u64)G_71013CE3C0;  // warm 6
            } else {
                u64 v25 = At<u64>((void*)v22, 0xB0);
                u64 t18 = (u64)(v23 - v23);
                u64 t19 = (u64)(v25 + t18);
                m24 = t19;
            }
            m33 = m24;
        } else {
            u64 t20 = (u64)(v24 << 2);
            u64 m27;
            u64 l4 = v23;
            u64 l5 = t20;
            for (;;) {
                u32 v26 = At<u32>((void*)l4, 0x0);
                if (v26 == 0x3175DF36u) {
                    u64 t21 = (u64)(v23 + (v24 << 2));
                    if ((u8*)l4 == (u8*)t21) {
                        m27 = (u64)(u64)G_71013CE3C0;  // warm 7
                        break;
                    } else {
                        u64 v27 = At<u64>((void*)v22, 0xB0);
                        u64 t22 = (u64)(l4 - v23);
                        u64 t23 = (u64)(v27 + t22);
                        m27 = t23;
                        break;
                    }
                } else {
                    u64 t24 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t24;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m27 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m33 = m27;
        }
        u32 v28 = At<u32>((void*)m33, 0x0);
        u64 m56;
        u32 m57;
        if ((u32)(v28 + 0x1u) != 0) {
            u64 t25 = (u64)((u64)v28 & 0x1FFFFull);  // warm 8
            u64 t26 = (u64)((Stride<16>*)(u64)a1 + t25);  // warm 8
            u64 t27 = (u64)((u8*)t26) + 0x570160ull;  // warm 8
            u64 v29 = At<u64>((void*)t27, 0x0);  // warm 8
            u64 m53;  // warm 8
            u32 m54;  // warm 8
            if (v29 == 0) {  // warm 8
                m53 = v22;  // warm 8
                m54 = 0xFF;  // warm 8
            } else {
                u32 v30 = At<u32>((void*)v29, 0x18);  // warm 9
                u64 m50;  // warm 9
                u32 m51;  // warm 9
                if (v30 != v28) {  // warm 9
                    m50 = v22;  // warm 9
                    m51 = 0xFF;  // warm 9
                } else {
                    u32 v31 = (u32)At<u8>((void*)v29, 0x1C);  // warm 10
                    u32 t28 = (u32)(v31 & 0x6u);  // warm 10
                    u64 m47;  // warm 10
                    u32 m48;  // warm 10
                    if (t28 != 0x2u) {  // warm 10
                        m47 = v22;  // warm 10
                        m48 = 0xFF;  // warm 10
                    } else {
                        u64 v32 = At<u64>((void*)v29, 0x0);  // warm 11
                        u64 v33 = At<u64>((void*)v32, 0x10);  // warm 11
                        u64 r5 = ((u64 (*)(u64, u64))v33)(v29, v22);  // warm 11
                        u64 m44;  // warm 11
                        u32 m45;  // warm 11
                        if ((u32)r5 != 0x3175DF36u) {  // warm 11
                            u64 v34 = self->mUnk20;  // warm 11
                            m44 = v34;  // warm 11
                            m45 = 0xFF;  // warm 11
                        } else {
                            u64 v35 = At<u64>((void*)v29, 0x0);  // warm 12
                            u64 v36 = At<u64>((void*)v35, 0x10);  // warm 12
                            u64 r6 = ((u64 (*)(u64))v36)(v29);  // warm 12
                            u64 v37 = self->mUnk20;  // warm 12
                            u32 m38;  // warm 12
                            if ((u32)r6 != 0x3175DF36u) {  // warm 12
                                m38 = 0xFF;  // warm 12
                            } else {
                                u32 v38 = At<u32>((void*)v29, 0x10C);  // warm 13
                                u32 m37;  // warm 13
                                if (v38 != 0x3u) {  // warm 13
                                    m37 = 0xFF;  // warm 13
                                } else {
                                    m37 = 0x2;  // warm 14
                                }
                                m38 = m37;  // warm 15
                            }
                            m44 = v37;  // warm 16
                            m45 = m38;  // warm 16
                        }
                        m47 = m44;  // warm 17
                        m48 = m45;  // warm 17
                    }
                    m50 = m47;  // warm 18
                    m51 = m48;  // warm 18
                }
                m53 = m50;  // warm 19
                m54 = m51;  // warm 19
            }
            m56 = m53;  // warm 20
            m57 = m54;  // warm 20
        } else {
            m56 = v22;
            m57 = 0xFF;
        }
        u64 r7 = Fn_71000EB120(a1, m56, (u64)m57);
        u64 v39 = self->mUnk30;
        u32 v40 = (u32)At<u8>((void*)v39, 0x15D);
        u64 m60;
        if (v40 != 0) {
            u64 v41 = self->mUnk20;  // warm 21
            u64 r8 = Fn_ParamEntityPart9EABA0(a1, v41);  // warm 21
            u64 m58;  // warm 21
            if (r8 == 0) {  // warm 21
                At<u8>(frame, 0x18) = 0x0;  // warm 21
                m58 = r8;  // warm 21
            } else {
                u64 v42 = self->mUnk20;  // warm 22
                u64 v43 = At<u64>((void*)v42, 0x90);  // warm 22
                u64 r9 = Fn_71003871E0(r8, (u8*)v43 + 0x10);  // warm 22
                At<u64>(frame, 0x10) = r9;  // warm 22
                At<u8>(frame, 0x18) = 0x1;  // warm 22
                m58 = r9;  // warm 22
            }
            m60 = m58;  // warm 23
        } else {
            At<u8>(frame, 0x18) = 0x0;
            m60 = r7;
        }
        u32 v44 = At<u32>((void*)t0, 0x10);
        u64 m102;
        if ((s32)v44 < (s32)0x1u) {
            m102 = m60;
        } else {
            u64 t29 = (u64)(v3 << 4);
            u64 m100;
            u64 l6 = m60;
            u64 l7 = 0x0;
            u64 l8 = 0x0;
            u64 l9 = t29;
            u64 l10 = (u64)v44;
            for (;;) {
                u64 v45 = At<u64>((void*)t0, 0x18);
                u64 t30 = (u64)(v45 + l7);
                u64 v46 = At<u64>((void*)t30, 0x0);
                u64 m99;
                u64 m98;
                if (v46 == 0) {
                    u64 v47 = At<u64>((void*)t30, 0x8);  // warm 24
                    u64 m80;  // warm 24
                    u64 m79;  // warm 24
                    if (v47 != 0) {  // warm 24
                        u32 v48 = (u32)At<u8>(frame, 0x18);  // warm 24
                        u64 m62;  // warm 24
                        if (v48 != 0) {  // warm 24
                            m62 = (u64)(u64)(frame + 0x10);  // warm 24
                        } else {
                            m62 = 0x0;  // warm 25
                        }
                        u64 v49 = self->mUnk20;  // warm 26
                        u64 v50 = At<u64>((void*)v49, 0x90);  // warm 26
                        u64 r10 = Fn_71000EAE40(t30, self, (u8*)self + 0x910, m62, (u8*)v50 + 0x90, v50, 0x4, (u64)(u32)r7);  // warm 26
                        u64 m63;  // warm 26
                        if (r10 != 0) {  // warm 26
                            u64 r11 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // warm 26
                            At<u64>((void*)r11, 0x0) = r10;  // warm 26
                            At<u32>((void*)r11, 0x10) = 0x0;  // warm 26
                            At<u32>((void*)r11, 0x14) = 0x0;  // warm 26
                            m63 = r11;  // warm 26
                        } else {
                            m63 = r10;  // warm 27
                        }
                        u64 v51 = At<u64>((void*)t0, 0x18);  // warm 28
                        u64 t31 = (u64)(v51 + l7);  // warm 28
                        u64 v52 = self->mUnk920;  // warm 28
                        u64 t32 = (u64)((u8*)v52) + l9;  // warm 28
                        u64 v53 = At<u64>((void*)t32, 0x0);  // warm 28
                        u32 v54 = (u32)At<u8>((void*)t31, 0x11);  // warm 28
                        u64 m73;  // warm 28
                        if (v53 != m63) {  // warm 28
                            u64 t33 = (u64)((u8*)v52) + l9;  // warm 28
                            At<u64>((void*)t33, 0x0) = m63;  // warm 28
                            u64 m71;  // warm 28
                            if (v53 == 0) {  // warm 28
                                m71 = m63;  // warm 28
                            } else {
                                Fn_71002105D8(v53);  // warm 29
                                u64 v55 = G_710182C358;  // warm 29
                                u64 v56 = G_710182C348;  // warm 29
                                u64 t34 = (u64)(v53 - v56);  // warm 29
                                u64 t35 = (u64)(t34 >> 17);  // warm 29
                                u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);  // warm 29
                                u64 t37 = (u64)((u8*)v55) + t36;  // warm 29
                                u64 v57 = At<u64>((void*)t37, 0x0);  // warm 29
                                u64 v58 = At<u64>(G_710182C368, 0);  // warm 29
                                u64 t38 = (u64)((v57 == 0x0ull) ? v58 : v57);  // warm 29
                                u64 m69;  // warm 29
                                if (t38 == 0) {  // warm 29
                                    m69 = t38;  // warm 29
                                } else {
                                    u64 v59 = At<u64>((void*)t38, 0x0);  // warm 30
                                    u64 v60 = At<u64>((void*)v59, 0x30);  // warm 30
                                    u64 r13 = ((u64 (*)(u64, u64))v60)(t38, v53);  // warm 30
                                    m69 = r13;  // warm 30
                                }
                                m71 = m69;  // warm 31
                            }
                            m73 = m71;  // warm 32
                        } else {
                            m73 = m63;  // warm 33
                        }
                        u64 t39 = (u64)(v52 + l9);  // warm 34
                        At<u8>((void*)t39, 0x8) = (u8)v54;  // warm 34
                        u64 v61 = At<u64>((void*)t0, 0x18);  // warm 34
                        u64 t40 = (u64)(v61 + l7);  // warm 34
                        u32 v62 = (u32)At<u8>((void*)t40, 0x10);  // warm 34
                        u64 m77;  // warm 34
                        if (v62 == 0) {  // warm 34
                            u64 v63 = self->mUnk920;  // warm 34
                            u64 t41 = (u64)((u8*)v63) + l9;  // warm 34
                            u64 v64 = At<u64>((void*)t41, 0x0);  // warm 34
                            u64 m75;  // warm 34
                            if (v64 == 0) {  // warm 34
                                m75 = v64;  // warm 34
                            } else {
                                u64 r14 = Fn_7100586274(v64, 0x0);  // warm 35
                                m75 = r14;  // warm 35
                            }
                            m77 = m75;  // warm 36
                        } else {
                            m77 = m73;  // warm 37
                        }
                        u32 v65 = At<u32>((void*)t0, 0x10);  // warm 38
                        m80 = (u64)v65;  // warm 38
                        m79 = m77;  // warm 38
                    } else {
                        m80 = l10;  // warm 39
                        m79 = t30;  // warm 39
                    }
                    m99 = m80;  // warm 40
                    m98 = m79;  // warm 40
                } else {
                    u32 v66 = (u32)At<u8>(frame, 0x18);
                    u64 m81;
                    if (v66 != 0) {
                        m81 = (u64)(u64)(frame + 0x10);  // warm 41
                    } else {
                        m81 = 0x0;
                    }
                    u64 v67 = self->mUnk20;
                    u64 v68 = At<u64>((void*)v67, 0x90);
                    u64 r15 = Fn_71000EAE40(t30, self, (u8*)self + 0x910, m81, (u8*)v68 + 0x90, v68, 0x4, (u64)(u32)r7);
                    u64 m82;
                    if (r15 != 0) {
                        u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // warm 42
                        At<u64>((void*)r16, 0x0) = r15;  // warm 42
                        At<u32>((void*)r16, 0x10) = 0x0;  // warm 42
                        At<u32>((void*)r16, 0x14) = 0x0;  // warm 42
                        m82 = r16;  // warm 42
                    } else {
                        m82 = r15;
                    }
                    u64 v69 = At<u64>((void*)t0, 0x18);
                    u64 t42 = (u64)(v69 + l7);
                    u64 v70 = self->mUnk920;
                    u64 t43 = (u64)((u8*)v70) + l9;
                    u64 v71 = At<u64>((void*)t43, 0x0);
                    u32 v72 = (u32)At<u8>((void*)t42, 0x11);
                    u64 m92;
                    if (v71 != m82) {
                        u64 t44 = (u64)((u8*)v70) + l9;
                        At<u64>((void*)t44, 0x0) = m82;
                        u64 m90;
                        if (v71 == 0) {
                            m90 = m82;
                        } else {
                            Fn_71002105D8(v71);
                            u64 v73 = G_710182C358;
                            u64 v74 = G_710182C348;
                            u64 t45 = (u64)(v71 - v74);
                            u64 t46 = (u64)(t45 >> 17);
                            u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
                            u64 t48 = (u64)((u8*)v73) + t47;
                            u64 v75 = At<u64>((void*)t48, 0x0);
                            u64 v76 = At<u64>(G_710182C368, 0);
                            u64 t49 = (u64)((v75 == 0x0ull) ? v76 : v75);
                            u64 m88;
                            if (t49 == 0) {
                                m88 = t49;
                            } else {
                                u64 v77 = At<u64>((void*)t49, 0x0);
                                u64 v78 = At<u64>((void*)v77, 0x30);
                                u64 r18 = ((u64 (*)(u64, u64))v78)(t49, v71);
                                m88 = r18;
                            }
                            m90 = m88;
                        }
                        m92 = m90;
                    } else {
                        m92 = m82;
                    }
                    u64 t50 = (u64)(v70 + l9);
                    At<u8>((void*)t50, 0x8) = (u8)v72;
                    u64 v79 = At<u64>((void*)t0, 0x18);
                    u64 t51 = (u64)(v79 + l7);
                    u32 v80 = (u32)At<u8>((void*)t51, 0x10);
                    u64 m96;
                    if (v80 == 0) {
                        u64 v81 = self->mUnk920;  // warm 43
                        u64 t52 = (u64)((u8*)v81) + l9;  // warm 43
                        u64 v82 = At<u64>((void*)t52, 0x0);  // warm 43
                        u64 m94;  // warm 43
                        if (v82 == 0) {  // warm 43
                            m94 = v82;  // warm 43
                        } else {
                            u64 r19 = Fn_7100586274(v82, 0x0);  // warm 44
                            m94 = r19;  // warm 44
                        }
                        m96 = m94;  // warm 45
                    } else {
                        m96 = m92;
                    }
                    u32 v83 = At<u32>((void*)t0, 0x10);
                    m99 = (u64)v83;
                    m98 = m96;
                }
                if ((s64)(u64)((u64)l8 + 0x1) < (s64)(u64)(s32)(u32)m99) {
                    u64 nl6 = m98;
                    u64 nl7 = (u64)((u64)l7 + 0x14);
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    u64 nl9 = (u64)((u64)l9 + 0x10);
                    u64 nl10 = m99;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m100 = m98;
                    break;
                }
            }
            m102 = m100;
        }
        u64 v84 = (u64)(s32)self->mUnk918;
        u64 m110;
        u64 v86 = self->mUnk920;
        u64 t53 = (u64)(v84 << 4);
        u8* e13 = (u8*)((u64)((u8*)v86 + (t53)));
        if ((u8*)v86 == e13) {
            m110 = m102;
        } else {
            u64 v85 = At<u64>(frame, 0x8);
            u64 v87 = At<u64>((void*)v85, 0x38);
            u64 m108;
            u64 l11 = m102;
            u8* l12 = (u8*)(v86);
            for (;;) {
                u64 v88 = At<u64>(l12, 0x0);
                u64 m107;
                if (v88 == 0) {
                    m107 = v88;
                } else {
                    u64 r20 = Fn_7100498A30(v88, v87, (u8*)v87 + 0x30);
                    m107 = r20;
                }
                u8* nl12 = l12 + 0x10;
                if (nl12 != e13) {
                    u64 nl11 = m107;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m108 = m107;
                    break;
                }
            }
            m110 = m108;
        }
        u32 v89 = self->mUnk980;
        m114 = v89;
        m113 = m110;
    }
    self->mUnk995 = 0x1;
    u64 m122;
    if (m114 != 0) {
        u64 v90 = self->mUnk988;  // warm 46
        u64 t55 = (u64)(s32)m114;  // warm 46
        u64 t56 = (u64)(t55 + (t55 << 2));  // warm 46
        u64 t57 = (u64)(t56 << 2);  // warm 46
        u64 m119;  // warm 46
        u64 l14 = m113;  // warm 46
        u8* l15 = (u8*)(v90);  // warm 46
        u8* e16 = (u8*)((u64)(l15 + (t57)));
        for (;;) {  // warm 46
            u64 r21 = Fn_710056FD60((u64)l15);  // warm 46
            u8* nl15 = l15 + 0x14;
            if (nl15 == e16) {  // warm 46
                m119 = r21;  // warm 46
                break;
            } else {
                u64 nl14 = r21;  // warm 47
                l14 = nl14;  // warm 47
                l15 = nl15;  // warm 47
                continue;
            }
        }
        m122 = m119;  // warm 48
    } else {
        m122 = m113;
    }
    self->mUnk980 = 0x0;
    return m122;
}
