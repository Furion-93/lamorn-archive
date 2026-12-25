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

extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_7100352428(u64, void*, u32, f32) __asm__("Fn_7100352428");
Result Fn_710082A20C(void*, void*) __asm__("Fn_710082A20C");
Floats4f Fn_710082A4B8(u64, void*, void*) __asm__("Fn_710082A4B8");
Floats4f Fn_ParamSize2A1930(void*, u64, s32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj829E58 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x84];
    u8 mUnk124;  // 0x124
    u8 mPad125[0xB];
    u32 mUnk130;  // 0x130
};

void Fn_7100829E58(Obj829E58* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100829E58");

// 0x7100829E58
void Fn_7100829E58(Obj829E58* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    new ((frame + 0x0)) Result(Fn_710082A20C(self, a1));
    u32 v0 = (u32)At<u8>(frame, 0xC);
    u64 m99;
    f32 m95;
    f32 m96;
    f32 m97;
    f32 m98;
    if (v0 == 0) {
        m99 = 0x0;  // cold
        m95 = 0.0f;  // cold
        m96 = 0.0f;  // cold
        m97 = 0.0f;  // cold
        m98 = 0.0f;  // cold
        goto tail0;  // cold
    } else {
        u32 v1 = self->mUnk9C;
        u64 m17;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail1;  // cold
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v1, 0x228A335Du);
            if (!ent0) {
                goto tail1;  // cold
            } else {
                u64 v2 = (u64)ent0;
                m17 = v2;
                goto tail3;
            }
        }
        tail1:;
        {
            m17 = 0x0;
        }
        tail3:;
        u64 v7 = At<u64>(frame, 0x0);
        At<u64>((void*)m17, 0x3B0) = v7;
        u32 v8 = (u32)At<u8>((void*)m17, 0x3BC);
        u32 v9 = At<u32>(frame, 0x8);
        At<u32>((void*)m17, 0x3B8) = v9;
        if (!(v8 != 0)) {
            At<u8>((void*)m17, 0x3BC) = 0x1;
        }
        f32 v10 = At<f32>((void*)m17, 0x3B0);
        f32 v11 = At<f32>((void*)m17, 0x218);
        f32 t4 = v10 - v11;
        f32 v12 = At<f32>((void*)m17, 0x3B4);
        f32 v13 = At<f32>((void*)m17, 0x21C);
        f32 v14 = At<f32>((void*)m17, 0x3B8);
        f32 t5 = v12 - v13;
        f32 v15 = At<f32>((void*)m17, 0x220);
        f32 t6 = v14 - v15;
        f32 t7 = t5 * t5;
        f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
        f32 v16 = At<f32>(G_71013BEBF0, 0);
        f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
        f32 m24;
        f32 m28;
        f32 m25;
        f32 m29;
        f32 m26;
        f32 m30;
        f32 m27;
        f32 m31;
        if (t9 > v16) {
            m24 = v15;
            m25 = v13;
            m26 = v11;
            m27 = t9;
            goto tail4;
        }
        {
            f32 t10 = __builtin_fabsf(v11);
            f32 v17 = At<f32>(G_71013BEE0C, 0);
            f32 m22;
            f32 m23;
            if (!(t10 < v17)) {
                m22 = v15;
                m23 = v13;
            } else {
                f32 t11 = __builtin_fabsf(v13);
                f32 m21;
                if (!(t11 < v17)) {
                    m21 = v15;
                } else {
                    f32 t12 = __builtin_fabsf(v15);
                    if (!(!(t12 < v17))) {
                        m24 = t12;
                        m25 = t11;
                        m26 = v17;
                        m27 = t10;
                        goto tail4;
                    }
                    m21 = t12;
                }
                m22 = m21;
                m23 = t11;
            }
            m28 = m22;
            m29 = m23;
            m30 = v17;
            m31 = t10;
            goto tail5;
        }
        tail4:;
        {
            At<u8>((void*)m17, 0x555) = 0x0;
            m28 = m24;
            m29 = m25;
            m30 = m26;
            m31 = m27;
        }
        tail5:;
        At<u8>((void*)m17, 0x558) = 0x0;
        At<u32>((void*)m17, 0x408) = 0xFFFFFFFF;
        At<u64>((void*)m17, 0x484) = 0x3E80000000000000;
        u32 v18 = self->mUnk94;
        u64 t13 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
        u64 v19 = At<u64>((void*)t15, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        Floats4f r2 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v21)(v19, m28, m29, m30, m31, v16, t6, JUNK_S(6), t7);
        u64 xj2_0 = JUNK_X(0);
        u32 v22 = At<u32>((void*)v19, 0x120);
        f32 m73;
        f32 m74;
        f32 m75;
        u64 m76;
        if ((u32)(v22 + 0x1u) == 0) {
            m73 = r2.f1;
            m74 = r2.f2;
            m75 = r2.f3;
            m76 = xj2_0;
            goto tail6;
        } else {
            u64 t16 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
            u64 v23 = At<u64>((void*)t18, 0x0);
            if (v23 == 0) {
                m73 = r2.f1;
                m74 = r2.f2;
                m75 = r2.f3;
                m76 = xj2_0;
                goto tail6;
            } else {
                u32 v24 = At<u32>((void*)v23, 0x18);
                if (v24 != v22) {
                    m73 = r2.f1;
                    m74 = r2.f2;
                    m75 = r2.f3;
                    m76 = xj2_0;
                    goto tail6;
                } else {
                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                    u32 t19 = (u32)(v25 & 0x6u);
                    if (t19 != 0x2u) {
                        m73 = r2.f1;
                        m74 = r2.f2;
                        m75 = r2.f3;
                        m76 = xj2_0;
                        goto tail6;
                    } else {
                        u64 v26 = At<u64>((void*)v23, 0x20);
                        if (v26 == 0) {
                            m73 = r2.f1;
                            m74 = r2.f2;
                            m75 = r2.f3;
                            m76 = xj2_0;
                            goto tail6;
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v26, 0x1C);
                            u32 t20 = (u32)(v27 & 0xF8u);
                            if (t20 != 0xD8u) {
                                m73 = r2.f1;
                                m74 = r2.f2;
                                m75 = r2.f3;
                                m76 = xj2_0;
                                goto tail6;
                            } else {
                                u64 v28 = At<u64>((void*)v26, 0x38);
                                f32 v29 = At<f32>(frame, 0x0);
                                f32 v30 = At<f32>((void*)v28, 0x3C);
                                f32 t21 = __builtin_fabsf(v30 - v29);
                                f32 m51;
                                f32 m52;
                                f32 m53;
                                u64 m54;
                                if (t21 < 1.0f) {
                                    f32 v31 = At<f32>((void*)v28, 0x40);  // cold
                                    f32 v32 = At<f32>(frame, 0x4);  // cold
                                    f32 t22 = __builtin_fabsf(v31 - v32);  // cold
                                    f32 m42;  // cold
                                    f32 m43;  // cold
                                    f32 m44;  // cold
                                    u64 m45;  // cold
                                    if (!(t22 < 1.0f)) {  // cold
                                        m42 = t22;  // cold
                                        m43 = v32;  // cold
                                        m44 = r2.f3;  // cold
                                        m45 = xj2_0;  // cold
                                    } else {
                                        f32 v33 = At<f32>((void*)v28, 0x44);  // cold
                                        f32 v34 = At<f32>(frame, 0x8);  // cold
                                        f32 t23 = __builtin_fabsf(v33 - v34);  // cold
                                        f32 m33;  // cold
                                        f32 m34;  // cold
                                        f32 m35;  // cold
                                        u64 m36;  // cold
                                        if (!(t23 < 1.0f)) {  // cold
                                            m33 = t23;  // cold
                                            m34 = v34;  // cold
                                            m35 = r2.f3;  // cold
                                            m36 = xj2_0;  // cold
                                        } else {
                                            Floats4f r3 = Fn_ParamSize2A1930(a1, v26, 0x0);  // cold
                                            u64 v35 = self->mUnk30;  // cold
                                            f32 v36 = At<f32>((void*)v35, 0xA0);  // cold
                                            f32 t24 = r3.f0 + v36;  // cold
                                            At<f32>((void*)m17, 0x484) = t24;  // cold
                                            f32 t25 = t24 + 0.25f;  // cold
                                            At<f32>((void*)m17, 0x488) = t25;  // cold
                                            Floats4f r4 = Fn_710082A4B8(m17, a1, (u8*)v26 + 0x18);  // cold
                                            u64 xj4_0 = JUNK_X(0);  // cold
                                            m33 = r4.f1;  // cold
                                            m34 = r4.f2;  // cold
                                            m35 = r4.f3;  // cold
                                            m36 = xj4_0;  // cold
                                        }
                                        m42 = m33;  // cold
                                        m43 = m34;  // cold
                                        m44 = m35;  // cold
                                        m45 = m36;  // cold
                                    }
                                    m51 = m42;  // cold
                                    m52 = m43;  // cold
                                    m53 = m44;  // cold
                                    m54 = m45;  // cold
                                } else {
                                    m51 = t21;
                                    m52 = r2.f2;
                                    m53 = r2.f3;
                                    m54 = xj2_0;
                                }
                                u32 v37 = self->mUnk130;
                                u32 v38 = At<u32>((void*)v26, 0x18);
                                u32 m71;
                                if ((u32)(v37 + 0x1u) == 0) {
                                    m71 = v38;  // cold
                                    goto tail12;  // cold
                                } else {
                                    u64 m59;
                                    if (v37 != v38) {
                                        Fn_7100352428(m17, a1, 0x0, f0); u64 r5 = 0;  // cold
                                        u32 v39 = At<u32>((void*)v26, 0x18);  // cold
                                        self->mUnk130 = v39;  // cold
                                        m59 = r5;  // cold
                                        goto tail13;  // cold
                                    } else {
                                        m71 = v37;
                                        goto tail12;
                                    }
                                    tail13:;
                                    {
                                        u32 v40 = (u32)self->mUnk124;
                                        f32 m63;
                                        u64 m67;
                                        f32 m65;
                                        f32 m66;
                                        if (v40 == 0) {
                                            m63 = 0.0f;
                                            goto tail15;
                                        }
                                        {
                                            f32 v41 = At<f32>(self, 0x118);
                                            f32 v42 = At<f32>(frame, 0x0);
                                            if (!(v41 == v42)) {
                                                m63 = v42;
                                                goto tail15;
                                            }
                                            f32 v43 = At<f32>(self, 0x11C);
                                            f32 v44 = At<f32>(frame, 0x4);
                                            if (!(v43 == v44)) {
                                                m63 = v44;
                                                goto tail15;
                                            }
                                            f32 v45 = At<f32>(self, 0x120);
                                            f32 v46 = At<f32>(frame, 0x8);
                                            if (!(v45 == v46)) {
                                                m63 = v46;
                                                goto tail15;
                                            }
                                            m67 = m59;
                                            m65 = v45;
                                            m66 = v46;
                                            goto tail18;
                                        }
                                        tail15:;
                                        {
                                            Fn_7100352428(m17, a1, 0x0, f0); u64 r6 = 0;
                                            u64 v47 = At<u64>(frame, 0x0);
                                            At<u64>(self, 0x118) = v47;
                                            u32 v48 = (u32)self->mUnk124;
                                            u32 v49 = At<u32>(frame, 0x8);
                                            At<u32>(self, 0x120) = v49;
                                            if (!(v48 != 0)) {
                                                self->mUnk124 = 0x1;
                                            }
                                            m67 = r6;
                                            m65 = 0.0f;
                                            m66 = 0.0f;
                                        }
                                        tail18:;
                                        m99 = m67;
                                        m95 = m65;
                                        m96 = m66;
                                        m97 = 0.0f;
                                        m98 = 0.0f;
                                        goto tail0;
                                    }
                                }
                                tail12:;
                                {
                                    self->mUnk130 = m71;
                                    m73 = m51;
                                    m74 = m52;
                                    m75 = m53;
                                    m76 = m54;
                                    goto tail6;
                                }
                            }
                        }
                    }
                }
            }
        }
        tail6:;
        {
            u32 v50 = (u32)At<u8>((void*)m17, 0x3BC);
            if (v50 == 0) {
                goto tail21;  // cold
            } else {
                u32 v51 = (u32)At<u8>((void*)m17, 0x54F);
                if (v51 == 0) {
                    goto tail21;  // cold
                } else {
                    f32 v52 = At<f32>((void*)m17, 0x3B8);
                    f32 v53 = At<f32>((void*)m17, 0x3B0);
                    f32 v54 = At<f32>(frame, 0x0);
                    f32 t26 = v54 - v53;
                    f32 v55 = At<f32>(frame, 0x8);
                    f32 t27 = v55 - v52;
                    u64 v56 = self->mUnk30;
                    f32 t28 = t27 * t27;
                    f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
                    f32 v57 = At<f32>((void*)v56, 0x9C);
                    f32 t30 = v57 * v57;
                    if (!(t29 > t30)) {
                        m99 = m76;  // cold
                        m95 = v54;  // cold
                        m96 = v55;  // cold
                        m97 = t29;  // cold
                        m98 = t30;  // cold
                        goto tail0;  // cold
                    } else {
                        u64 v58 = self->mUnk20;
                        u64 v59 = At<u64>((void*)v58, 0x38);
                        f32 v60 = At<f32>((void*)v59, 0x3C);
                        f32 t31 = v54 - v60;
                        f32 v61 = At<f32>((void*)v59, 0x44);
                        f32 t32 = v55 - v61;
                        f32 t33 = t32 * t32;
                        f32 v62 = At<f32>((void*)v56, 0x98);
                        f32 t34 = __builtin_elementwise_fma(t31, t31, t33);
                        f32 t35 = v62 * v62;
                        if (!(t34 <= t35)) {
                            m99 = m76;  // cold
                            m95 = t34;  // cold
                            m96 = t35;  // cold
                            m97 = t33;  // cold
                            m98 = t30;  // cold
                            goto tail0;  // cold
                        } else {
                            Fn_7100352428(m17, a1, 0x0, f0);
                            return;
                        }
                    }
                }
            }
            tail21:;
            {
                u32 v63 = (u32)self->mUnk124;
                f32 m84;
                u64 m90;
                f32 m86;
                f32 m87;
                f32 m88;
                f32 m89;
                if (v63 == 0) {
                    m84 = m73;
                    goto tail25;
                }
                {
                    f32 v64 = At<f32>(self, 0x118);
                    f32 v65 = At<f32>(frame, 0x0);
                    if (!(v64 == v65)) {
                        m84 = v65;
                        goto tail25;
                    }
                    f32 v66 = At<f32>(self, 0x11C);
                    f32 v67 = At<f32>(frame, 0x4);
                    if (!(v66 == v67)) {
                        m84 = v67;
                        goto tail25;
                    }
                    f32 v68 = At<f32>(self, 0x120);
                    f32 v69 = At<f32>(frame, 0x8);
                    if (!(v68 == v69)) {
                        m84 = v69;
                        goto tail25;
                    }
                    m90 = m76;
                    m86 = v68;
                    m87 = v69;
                    m88 = m74;
                    m89 = m75;
                    goto tail28;
                }
                tail25:;
                {
                    Fn_7100352428(m17, a1, 0x0, f0); u64 r8 = 0;
                    u64 v70 = At<u64>(frame, 0x0);
                    At<u64>(self, 0x118) = v70;
                    u32 v71 = (u32)self->mUnk124;
                    u32 v72 = At<u32>(frame, 0x8);
                    At<u32>(self, 0x120) = v72;
                    if (!(v71 != 0)) {
                        self->mUnk124 = 0x1;
                    }
                    m90 = r8;
                    m86 = 0.0f;
                    m87 = 0.0f;
                    m88 = 0.0f;
                    m89 = 0.0f;
                }
                tail28:;
                m99 = m90;
                m95 = m86;
                m96 = m87;
                m97 = m88;
                m98 = m89;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        (void)m99;
    }
}
