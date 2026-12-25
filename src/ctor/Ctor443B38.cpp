// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71000895C0(u32, u64) __asm__("Fn_71000895C0");
Floats4f Fn_71001FB630(void*, void*, u32, void*) __asm__("Fn_71001FB630");
void Fn_71010166DC(u64, u64) __asm__("Fn_71010166DC");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj443B38 {
    u8 mPad0[0x150];
    u64 mUnk150;  // 0x150
};

void Fn_7100443B38(Obj443B38* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100443B38");

// 0x7100443B38
void Fn_7100443B38(Obj443B38* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1A0];
    At<u64>(frame, 0x128) = (u64)(u64)a1;
    At<u32>(frame, 0x70) = 0x0;
    At<u8>(frame, 0x74) = 0x0;
    At<u32>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u64>(frame, 0x108) = 0x0;
    At<void*>(frame, 0x110) = (frame + 0x7C);
    Floats4f r0 = Fn_71001FB630(self, (u8*)a1 + 0x38, 0x68517F6E, (frame + 0x70));
    u64 xj0_0 = JUNK_X(0);
    void* m1;
    u32 m0;
    u64 m2;
    if ((u32)a2 != 0) {
        m1 = self;
        m0 = 0x0;
        m2 = 0x0;
    } else {
        u32 v0 = At<u32>(self, 0x148);
        u64 v1 = self->mUnk150;
        At<u64>(self, 0x148) = 0x0;
        self->mUnk150 = 0x0;
        m1 = self;
        m0 = v0;
        m2 = v1;
    }
    u64 v2 = At<u64>((void*)m1, 0x30);
    u32 v3 = (u32)At<u8>((void*)v2, 0x74);
    u32 v4 = (u32)At<u8>((void*)v2, 0x75);
    u64 v5 = (u64)(s32)At<u32>(frame, 0x70);
    u32 t0 = (u32)(((v3 != 0x0u) ? v5 != 0x0ull : 0) ? 1 : 0);
    u32 m5;
    if (v4 != 0) {
        m5 = 0x1;
    } else {
        u32 m3;
        if ((u32)v5 != 0) {
            m3 = 0x0;
        } else {
            u32 v6 = (u32)At<u8>((void*)v2, 0x76);
            u32 t1 = (u32)((v6 != 0x0u) ? 1 : 0);
            m3 = t1;
        }
        m5 = m3;
    }
    At<u32>((void*)m1, 0x148) = 0x0;
    u64 t2 = (u64)((t0 != 0x0u) ? v5 : 0x0ull);
    u64 t3 = (u64)(t2 + (u64)(u32)m5);
    u64 v7 = (u64)(s32)At<u32>((void*)m1, 0x14C);
    u64 m24;
    u32 m25;
    if (t3 <= v7) {
        m24 = (u64)m0;
        m25 = m5;
    } else {
        u64 t4 = (u64)(t3 + (t3 << 2));
        u64 t5 = (u64)(t4 << 4);
        u64 r1 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
        u64 v8 = (u64)(s32)At<u32>((void*)m1, 0x148);
        u64 v9 = At<u64>((void*)m1, 0x150);
        u64 m15;
        u64 m16;
        u32 m17;
        if ((u32)v8 != 0) {
            u64 t6 = (u64)(v8 + (v8 << 2));
            At<u32>(frame, 0x2C) = m5;
            At<u64>(frame, 0x20) = (u64)m0;
            u64 t7 = (u64)(t6 << 4);
            u8* l1 = (u8*)r1;
            u64 l2 = v9;
            u8* e0 = (u8*)((u64)(l1 + (t7)));
            for (;;) {
                Fn_memcpy((u64)l1, l2, 0x50);
                u8* nl1 = l1 + 0x50;
                if (nl1 != e0) {
                    u64 nl2 = (u64)((u64)l2 + 0x50);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v10 = At<u64>((void*)m1, 0x150);
            u64 v11 = At<u64>(frame, 0x20);
            u32 v12 = At<u32>(frame, 0x2C);
            m15 = v10;
            m16 = v11;
            m17 = v12;
        } else {
            m15 = v9;
            m16 = (u64)m0;
            m17 = m5;
        }
        if (m15 != 0) {
            HeapFreeSel((void*)m15);  // inline HeapFreeSel
        }
        At<u64>((void*)m1, 0x150) = r1;
        At<u32>((void*)m1, 0x14C) = (u32)t3;
        m24 = m16;
        m25 = m17;
    }
    u64 m78;
    u64 m79;
    if (t0 != 0) {
        u64 v19 = (u64)(s32)At<u32>(frame, 0x70);
        u64 m73;
        u64 m74;
        if ((u32)v19 == 0) {
            m73 = m24;
            m74 = (u64)((u64)m1 + 0x148);
        } else {
            u64 v20 = At<u64>(frame, 0x110);
            u64 t14 = (u64)(v20 + (v19 << 2));
            At<u64>(frame, 0x18) = t14;
            At<u64>(frame, 0x20) = m24;
            u32 t15 = (u32)((((u32)a2 == 0x0u) ? (u32)m24 == 0x0u : 1) ? 1 : 0);
            At<u32>(frame, 0x14) = t15;
            u64 t16 = (u64)((u64)(s64)(s32)(u32)m24 * (u64)(s64)(s32)0x50u);
            At<u64>(frame, 0x8) = t16;
            u64 m69;
            u64 l4 = v20;
            u64 l5 = (u64)((u64)m1 + 0x148);
            for (;;) {
                u32 v21 = At<u32>((void*)l4, 0x0);
                u64 v22 = At<u64>(frame, 0x128);
                u64 r4 = Fn_71000895C0((u64)v21, v22);
                if (!(r4 == 0)) {
                    u32 v23 = At<u32>((void*)r4, 0x18);
                    u32 v24 = At<u32>(frame, 0x14);
                    f32 m46;
                    f32 m47;
                    f32 m49;
                    f32 m50;
                    f32 m48;
                    f32 m52;
                    f32 m51;
                    u32 m56;
                    u32 m55;
                    if (((v24 >> 0) & 1) != 0) {
                        u64 v25 = At<u64>((void*)m1, 0x30);
                        u32 v26 = (u32)At<u8>((void*)v25, 0x79);
                        f32 m26;
                        f32 m27;
                        f32 m29;
                        f32 m30;
                        f32 m28;
                        f32 m32;
                        f32 m31;
                        if (v26 != 0) {
                            Floats4f r5 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), (u64)(u64)G_71013C0168, 0x30);
                            At<u64>(frame, 0x30) = 0x0;
                            At<u32>(frame, 0x38) = 0x0;
                            m26 = r5.f0;
                            m27 = r5.f1;
                            m29 = r5.f2;
                            m30 = r5.f3;
                            m28 = 1.0f;
                            m32 = 1.0f;
                            m31 = 1.0f;
                        } else {
                            u64 v27 = At<u64>((void*)r4, 0x38);
                            f32 v28 = At<f32>((void*)r4, 0x168);
                            f32 v29 = At<f32>((void*)r4, 0x16C);
                            f32 v30 = At<f32>((void*)r4, 0x170);
                            Floats4f r6 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), v27, 0x30);
                            At<u64>(frame, 0x30) = 0x0;
                            At<u32>(frame, 0x38) = 0x0;
                            m26 = r6.f0;
                            m27 = r6.f1;
                            m29 = r6.f2;
                            m30 = r6.f3;
                            m28 = v28;
                            m32 = v29;
                            m31 = v30;
                        }
                        m46 = m26;
                        m47 = m27;
                        m49 = m29;
                        m50 = m30;
                        m48 = m28;
                        m52 = m32;
                        m51 = m31;
                        m56 = 0x1;
                        m55 = 0x1;
                    } else {
                        f32 m35;
                        f32 m36;
                        f32 m38;
                        f32 m39;
                        f32 m37;
                        f32 m41;
                        f32 m40;
                        u32 m45;
                        u32 m44;
                        u64 l6 = 0x0;
                        for (;;) {
                            u64 t17 = (u64)((u8*)m2) + l6;
                            u32 v31 = At<u32>((void*)t17, 0x0);
                            if (v31 == v23) {
                                u64 t18 = (u64)(m2 + l6);
                                u64 t19 = (u64)(t18 + 0x4ull);
                                Floats4f r7 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), t19, 0x30);
                                u64 v32 = At<u64>((void*)t18, 0x40);
                                At<u64>(frame, 0x30) = v32;
                                f32 v33 = At<f32>((void*)t18, 0x3C);
                                f32 v34 = At<f32>((void*)t18, 0x34);
                                f32 v35 = At<f32>((void*)t18, 0x38);
                                u32 v36 = At<u32>((void*)t18, 0x48);
                                u32 v37 = (u32)At<u16>((void*)t18, 0x4E);
                                At<u32>(frame, 0x38) = v36;
                                At<u32>(frame, 0x2C) = v37;
                                u32 v38 = (u32)At<u8>((void*)t18, 0x4C);
                                u32 v39 = (u32)At<u8>((void*)t18, 0x4D);
                                m35 = r7.f0;
                                m36 = r7.f1;
                                m38 = r7.f2;
                                m39 = r7.f3;
                                m37 = v34;
                                m41 = v35;
                                m40 = v33;
                                m45 = v38;
                                m44 = v39;
                                break;
                            } else {
                                u64 v40 = At<u64>(frame, 0x8);
                                if (v40 != (u64)((u64)l6 + 0x50)) {
                                    l6 = (u64)((u64)l6 + 0x50);
                                    continue;
                                } else {
                                    u64 v41 = At<u64>((void*)m1, 0x30);
                                    u32 v42 = (u32)At<u8>((void*)v41, 0x79);
                                    if (v42 != 0) {
                                        Floats4f r8 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), (u64)(u64)G_71013C0168, 0x30);
                                        At<u64>(frame, 0x30) = 0x0;
                                        At<u32>(frame, 0x38) = 0x0;
                                        m35 = r8.f0;
                                        m36 = r8.f1;
                                        m38 = r8.f2;
                                        m39 = r8.f3;
                                        m37 = 1.0f;
                                        m41 = 1.0f;
                                        m40 = 1.0f;
                                        m45 = 0x1;
                                        m44 = 0x1;
                                        break;
                                    } else {
                                        u64 v43 = At<u64>((void*)r4, 0x38);
                                        f32 v44 = At<f32>((void*)r4, 0x168);
                                        f32 v45 = At<f32>((void*)r4, 0x16C);
                                        f32 v46 = At<f32>((void*)r4, 0x170);
                                        Floats4f r9 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), v43, 0x30);
                                        At<u64>(frame, 0x30) = 0x0;
                                        At<u32>(frame, 0x38) = 0x0;
                                        m35 = r9.f0;
                                        m36 = r9.f1;
                                        m38 = r9.f2;
                                        m39 = r9.f3;
                                        m37 = v44;
                                        m41 = v45;
                                        m40 = v46;
                                        m45 = 0x1;
                                        m44 = 0x1;
                                        break;
                                    }
                                }
                            }
                        }
                        m46 = m35;
                        m47 = m36;
                        m49 = m38;
                        m50 = m39;
                        m48 = m37;
                        m52 = m41;
                        m51 = m40;
                        m56 = m45;
                        m55 = m44;
                    }
                    u32 v47 = At<u32>((void*)m1, 0x148);
                    u32 v48 = At<u32>((void*)m1, 0x14C);
                    u32 m63;
                    if ((s32)v47 >= (s32)v48) {
                        u32 t20 = (u32)(v48 << 1);
                        u32 t21 = (u32)((v48 == 0x0u) ? 0x4u : t20);
                        u64 t22 = (u64)(s32)t21;
                        Fn_71010166DC(l5, t22);
                        u32 v49 = At<u32>((void*)l5, 0x0);
                        m63 = v49;
                    } else {
                        m63 = v47;
                    }
                    u64 v50 = At<u64>((void*)m1, 0x150);
                    u32 t23 = (u32)(m63 + 0x1u);
                    At<u32>((void*)m1, 0x148) = t23;
                    u64 t24 = (u64)(v50 + (u64)(s64)(s32)m63 * (u64)(s64)(s32)0x50u);
                    u64 t25 = (u64)(t24 + 0x4ull);
                    At<u32>((void*)t24, 0x0) = v23;
                    Fn_memcpy(t25, (u64)(u64)(frame + 0x40), 0x30);
                    u64 v51 = At<u64>(frame, 0x30);
                    At<f32>((void*)t24, 0x34) = m48;
                    At<f32>((void*)t24, 0x38) = m52;
                    u32 v52 = At<u32>(frame, 0x38);
                    At<f32>((void*)t24, 0x3C) = m51;
                    At<u8>((void*)t24, 0x4C) = (u8)m56;
                    At<u8>((void*)t24, 0x4D) = (u8)m55;
                    At<u64>((void*)t24, 0x40) = v51;
                    u32 v53 = At<u32>(frame, 0x2C);
                    At<u32>((void*)t24, 0x48) = v52;
                    At<u16>((void*)t24, 0x4E) = (u16)v53;
                }
                u64 v54 = At<u64>(frame, 0x18);
                u64 v55 = At<u64>(frame, 0x20);
                if ((u64)((u64)l4 + 0x4) != v54) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    l4 = nl4;
                    continue;
                } else {
                    m69 = v55;
                    break;
                }
            }
            m73 = m69;
            m74 = l5;
        }
        m78 = m73;
        m79 = m74;
    } else {
        m78 = m24;
        m79 = (u64)((u64)m1 + 0x148);
    }
    if (!(m25 == 0)) {
        u64 v56 = At<u64>((void*)m1, 0x20);
        f32 m126;
        f32 m127;
        f32 m129;
        f32 m130;
        u32 m137;
        f32 m128;
        f32 m132;
        f32 m131;
        u32 m136;
        u32 m138;
        u64 m139;
        if ((u32)a2 != 0) {
            u64 v57 = At<u64>((void*)m1, 0x30);
            u32 v58 = At<u32>((void*)v56, 0x18);
            u32 v59 = (u32)At<u8>((void*)v57, 0x79);
            f32 m80;
            f32 m81;
            f32 m83;
            f32 m84;
            f32 m82;
            f32 m86;
            f32 m85;
            if (v59 != 0) {
                Floats4f r12 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), (u64)(u64)G_71013C0168, 0x30);
                At<u64>(frame, 0x30) = 0x0;
                At<u32>(frame, 0x38) = 0x0;
                m80 = r12.f0;
                m81 = r12.f1;
                m83 = r12.f2;
                m84 = r12.f3;
                m82 = 1.0f;
                m86 = 1.0f;
                m85 = 1.0f;
            } else {
                u64 v60 = At<u64>((void*)v56, 0x38);
                f32 v61 = At<f32>((void*)v56, 0x168);
                f32 v62 = At<f32>((void*)v56, 0x16C);
                f32 v63 = At<f32>((void*)v56, 0x170);
                Floats4f r13 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), v60, 0x30);
                At<u64>(frame, 0x30) = 0x0;
                At<u32>(frame, 0x38) = 0x0;
                m80 = r13.f0;
                m81 = r13.f1;
                m83 = r13.f2;
                m84 = r13.f3;
                m82 = v61;
                m86 = v62;
                m85 = v63;
            }
            m126 = m80;
            m127 = m81;
            m129 = m83;
            m130 = m84;
            m137 = v58;
            m128 = m82;
            m132 = m86;
            m131 = m85;
            m136 = 0x1;
            m138 = 0x1;
            m139 = m2;
        } else {
            f32 m112;
            f32 m113;
            f32 m115;
            f32 m116;
            u32 m123;
            f32 m114;
            f32 m118;
            f32 m117;
            u32 m122;
            u32 m124;
            u64 m125;
            if ((u32)m78 == 0) {
                u64 v64 = At<u64>((void*)m1, 0x30);
                u32 v65 = At<u32>((void*)v56, 0x18);
                u32 v66 = (u32)At<u8>((void*)v64, 0x79);
                f32 m89;
                f32 m90;
                f32 m92;
                f32 m93;
                f32 m91;
                f32 m95;
                f32 m94;
                if (v66 != 0) {
                    Floats4f r14 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), (u64)(u64)G_71013C0168, 0x30);
                    At<u64>(frame, 0x30) = 0x0;
                    At<u32>(frame, 0x38) = 0x0;
                    m89 = r14.f0;
                    m90 = r14.f1;
                    m92 = r14.f2;
                    m93 = r14.f3;
                    m91 = 1.0f;
                    m95 = 1.0f;
                    m94 = 1.0f;
                } else {
                    u64 v67 = At<u64>((void*)v56, 0x38);
                    f32 v68 = At<f32>((void*)v56, 0x168);
                    f32 v69 = At<f32>((void*)v56, 0x16C);
                    f32 v70 = At<f32>((void*)v56, 0x170);
                    Floats4f r15 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), v67, 0x30);
                    At<u64>(frame, 0x30) = 0x0;
                    At<u32>(frame, 0x38) = 0x0;
                    m89 = r15.f0;
                    m90 = r15.f1;
                    m92 = r15.f2;
                    m93 = r15.f3;
                    m91 = v68;
                    m95 = v69;
                    m94 = v70;
                }
                m112 = m89;
                m113 = m90;
                m115 = m92;
                m116 = m93;
                m123 = v65;
                m114 = m91;
                m118 = m95;
                m117 = m94;
                m122 = 0x1;
                m124 = 0x1;
                m125 = m2;
            } else {
                u64 t26 = (u64)(s32)(u32)m78;
                u32 v71 = At<u32>((void*)v56, 0x18);
                u64 t27 = (u64)(t26 + (t26 << 2));
                u64 t28 = (u64)(t27 << 4);
                f32 m98;
                f32 m99;
                f32 m101;
                f32 m102;
                u32 m109;
                f32 m100;
                f32 m104;
                f32 m103;
                u32 m108;
                u32 m110;
                u64 m111;
                u64 l7 = 0x0;
                for (;;) {
                    u64 t29 = (u64)((u8*)m2) + l7;
                    u32 v72 = At<u32>((void*)t29, 0x0);
                    if (v72 == v71) {
                        u64 t30 = (u64)(m2 + l7);
                        u64 t31 = (u64)(t30 + 0x4ull);
                        Floats4f r16 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), t31, 0x30);
                        f32 v73 = At<f32>((void*)t30, 0x34);
                        f32 v74 = At<f32>((void*)t30, 0x38);
                        f32 v75 = At<f32>((void*)t30, 0x3C);
                        u64 v76 = At<u64>((void*)t30, 0x40);
                        At<u64>(frame, 0x30) = v76;
                        u32 v77 = At<u32>((void*)t30, 0x48);
                        u32 v78 = (u32)At<u8>((void*)t30, 0x4C);
                        At<u32>(frame, 0x38) = v77;
                        u32 v79 = (u32)At<u8>((void*)t30, 0x4D);
                        u32 v80 = (u32)At<u16>((void*)t30, 0x4E);
                        m98 = r16.f0;
                        m99 = r16.f1;
                        m101 = r16.f2;
                        m102 = r16.f3;
                        m109 = v71;
                        m100 = v73;
                        m104 = v74;
                        m103 = v75;
                        m108 = v78;
                        m110 = v79;
                        m111 = (u64)v80;
                        break;
                    } else {
                        if (t28 != (u64)((u64)l7 + 0x50)) {
                            l7 = (u64)((u64)l7 + 0x50);
                            continue;
                        } else {
                            u64 v81 = At<u64>((void*)m1, 0x30);
                            u32 v82 = At<u32>((void*)v56, 0x18);
                            u32 v83 = (u32)At<u8>((void*)v81, 0x79);
                            if (v83 != 0) {
                                Floats4f r17 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), (u64)(u64)G_71013C0168, 0x30);
                                At<u64>(frame, 0x30) = 0x0;
                                At<u32>(frame, 0x38) = 0x0;
                                m98 = r17.f0;
                                m99 = r17.f1;
                                m101 = r17.f2;
                                m102 = r17.f3;
                                m109 = v82;
                                m100 = 1.0f;
                                m104 = 1.0f;
                                m103 = 1.0f;
                                m108 = 0x1;
                                m110 = 0x1;
                                m111 = m2;
                                break;
                            } else {
                                u64 v84 = At<u64>((void*)v56, 0x38);
                                f32 v85 = At<f32>((void*)v56, 0x168);
                                f32 v86 = At<f32>((void*)v56, 0x16C);
                                f32 v87 = At<f32>((void*)v56, 0x170);
                                Floats4f r18 = ((Floats4f (*)(u64, u64, u32))Fn_memcpy)((u64)(u64)(frame + 0x40), v84, 0x30);
                                At<u64>(frame, 0x30) = 0x0;
                                At<u32>(frame, 0x38) = 0x0;
                                m98 = r18.f0;
                                m99 = r18.f1;
                                m101 = r18.f2;
                                m102 = r18.f3;
                                m109 = v82;
                                m100 = v85;
                                m104 = v86;
                                m103 = v87;
                                m108 = 0x1;
                                m110 = 0x1;
                                m111 = m2;
                                break;
                            }
                        }
                    }
                }
                m112 = m98;
                m113 = m99;
                m115 = m101;
                m116 = m102;
                m123 = m109;
                m114 = m100;
                m118 = m104;
                m117 = m103;
                m122 = m108;
                m124 = m110;
                m125 = m111;
            }
            m126 = m112;
            m127 = m113;
            m129 = m115;
            m130 = m116;
            m137 = m123;
            m128 = m114;
            m132 = m118;
            m131 = m117;
            m136 = m122;
            m138 = m124;
            m139 = m125;
        }
        u32 v88 = At<u32>((void*)m1, 0x148);
        u32 v89 = At<u32>((void*)m1, 0x14C);
        u32 m146;
        if ((s32)v88 >= (s32)v89) {
            u32 t32 = (u32)(v89 << 1);
            u32 t33 = (u32)((v89 == 0x0u) ? 0x4u : t32);
            u64 t34 = (u64)(s32)t33;
            Fn_71010166DC(m79, t34);
            u32 v90 = At<u32>((void*)m79, 0x0);
            m146 = v90;
        } else {
            m146 = v88;
        }
        u64 v91 = At<u64>((void*)m1, 0x150);
        u32 t35 = (u32)(m146 + 0x1u);
        At<u32>((void*)m1, 0x148) = t35;
        u64 t36 = (u64)(v91 + (u64)(s64)(s32)m146 * (u64)(s64)(s32)0x50u);
        u64 t37 = (u64)(t36 + 0x4ull);
        At<u32>((void*)t36, 0x0) = m137;
        Fn_memcpy(t37, (u64)(u64)(frame + 0x40), 0x30);
        u64 v92 = At<u64>(frame, 0x30);
        At<f32>((void*)t36, 0x34) = m128;
        At<f32>((void*)t36, 0x38) = m132;
        u32 v93 = At<u32>(frame, 0x38);
        At<f32>((void*)t36, 0x3C) = m131;
        At<u8>((void*)t36, 0x4C) = (u8)m136;
        At<u8>((void*)t36, 0x4D) = (u8)m138;
        At<u16>((void*)t36, 0x4E) = (u16)(u32)m139;
        At<u64>((void*)t36, 0x40) = v92;
        At<u32>((void*)t36, 0x48) = v93;
    }
    u32 v94 = (u32)At<u8>((void*)m1, 0x1C);
    u32 v95 = (u32)At<u8>((void*)m1, 0x185);
    u32 m156;
    if (v95 != 0) {
        u32 v96 = At<u32>((void*)m79, 0x0);
        u32 t38 = (u32)((v96 != 0x0u) ? 1 : 0);
        m156 = t38;
    } else {
        u32 v97 = (u32)At<u8>((void*)m1, 0x188);
        u32 m155;
        if (v97 != 0) {
            u32 v98 = At<u32>((void*)m79, 0x0);
            u32 t39 = (u32)((v98 != 0x0u) ? 1 : 0);
            m155 = t39;
        } else {
            u32 v99 = (u32)At<u8>((void*)m1, 0x184);
            u32 m154;
            if (v99 == 0) {
                u64 v100 = At<u64>((void*)m1, 0x30);
                u32 v101 = (u32)At<u8>((void*)v100, 0x70);
                u32 m153;
                if (v101 != 0) {
                    u32 v102 = (u32)At<u8>((void*)v100, 0x71);
                    u32 m152;
                    if (v102 == 0) {
                        m152 = v102;
                    } else {
                        u32 v103 = At<u32>((void*)m79, 0x0);
                        u32 t40 = (u32)((v103 != 0x0u) ? 1 : 0);
                        m152 = t40;
                    }
                    m153 = m152;
                } else {
                    m153 = 0x0;
                }
                m154 = m153;
            } else {
                u32 v104 = At<u32>((void*)m79, 0x0);
                u32 t41 = (u32)((v104 != 0x0u) ? 1 : 0);
                m154 = t41;
            }
            m155 = m154;
        }
        m156 = m155;
    }
    u64 v105 = At<u64>((void*)m1, 0x48);
    u32 t42 = (u32)(v94 & 0xF8u);
    if (v105 == 0) {
        u64 v106 = At<u64>((void*)m1, 0x88);
        if (!(v106 == 0)) {
            u64 v107 = At<u64>((void*)v106, 0x0);
            u32 t43 = (u32)((t42 != 0xD8u) ? 0x0u : m156);
            u64 v108 = At<u64>((void*)v107, 0x10);
            ((u64 (*)(u64, void*, u32))v108)(v106, (u8*)m1 + 0x80, (u64)t43);
        }
    } else {
        u64 v109 = At<u64>((void*)v105, 0x0);
        u32 t44 = (u32)((t42 != 0xD8u) ? 0x0u : m156);
        u64 v110 = At<u64>((void*)v109, 0x10);
        ((u64 (*)(u64, void*, u32))v110)(v105, (u8*)m1 + 0x40, (u64)t44);
    }
    u32 v111 = (u32)At<u8>((void*)m1, 0x185);
    u32 v112 = (u32)At<u8>((void*)m1, 0x188);
    u32 t45 = (u32)(v111 | v112);
    if (!(t45 == 0)) {
        u32 v113 = (u32)At<u8>((void*)m1, 0x1C);
        u32 t46 = (u32)(v113 & 0xF8u);
        if (!(t46 != 0xD8u)) {
            u32 v114 = At<u32>((void*)m1, 0x148);
            if (!(v114 == 0)) {
                u64 v115 = At<u64>((void*)m1, 0xC8);
                if (!(v115 == 0)) {
                    u64 v116 = At<u64>((void*)v115, 0x0);
                    u64 v117 = At<u64>((void*)v116, 0x10);
                    ((u64 (*)(u64, void*, u32))v117)(v115, (u8*)m1 + 0xC0, 0x1);
                }
            }
        }
    }
    if (m2 != 0) {
        HeapFree((void*)m2);
    }
    u64 v124 = At<u64>(frame, 0x108);
    if (v124 != 0) {
        HeapFree((void*)v124);
    }
}
