// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001EC92C(u64, void*, u32, u64, f32) __asm__("Fn_71001EC92C");
Floats3f Fn_71002BF7C0(void*, u64, f32) __asm__("Fn_71002BF7C0");
f32 Fn_71003ADC58(void*, void*) __asm__("Fn_71003ADC58");
void Fn_7100839504(u64, void*) __asm__("Fn_7100839504");
u64 Fn_71008C26AC(void*, void*) __asm__("Fn_71008C26AC");
u64 Fn_71008C2710(void*, void*) __asm__("Fn_71008C2710");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_Target6FB030_SetScale(u64, void*, f32) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj8C245C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    f32 mUnk3C;  // 0x3C
};

u64 Init8C245C(Obj8C245C* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x71008C245C
u64 Init8C245C(Obj8C245C* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    void* m103;
    void* m102;
    if ((u32)a2 != 0x1u) {
        void* m98;
        void* m97;
        if ((u32)a2 == 0x2u) {
            u64 r0 = Fn_71008C2710(self, a1);  // warm 300
            Fn_7100839504(r0, a1);  // warm 300
            m98 = self;  // warm 300
            m97 = a1;  // warm 300
        } else {
            void* m93;
            void* m92;
            if ((u32)a2 != 0) {
                m93 = self;
                m92 = a1;
            } else {
                u32 v0 = self->mUnk18;
                u64 m28;
                u64 m21;
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x228A335Du);
                if (!ent0) {
                    m21 = 0x0;
                } else {
                    u64 m14;
                    u64 m7;
                    u64 m0;
                    u64 v1 = (u64)ent0;
                    m0 = v1;
                    m7 = m0;
                    m14 = m7;
                    m21 = m14;
                }
                m28 = m21;
                u32 v6 = self->mUnk18;
                u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t5 = (u64)(t4 << 4);
                u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
                u64 v7 = At<u64>((void*)t6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x10);
                ((void (*)(u64))v9)(v7);
                u64 v10 = At<u64>((void*)v7, 0x20);
                Floats3f r4 = Fn_71002BF7C0(a1, v10, f0);
                At<f32>(self, 0x24) = r4.f0;
                At<f32>(self, 0x28) = r4.f1;
                self->mUnk2C = r4.f2;
                f32 r5 = Fn_Vec3Length((u8*)self + 0x24);
                self->mUnk30 = r5;
                f32 v11 = At<f32>(self, 0x24);
                f32 m82;
                f32 m83;
                f32 m84;
                if (!(v11 == 0.0f)) {
                    u64 v12 = self->mUnk08;
                    u32 v13 = (u32)At<u8>((void*)v12, 0x168);
                    f32 m35;
                    f32 m36;
                    f32 m37;
                    if (v13 != 0) {
                        f32 m29;  // cold
                        f32 m30;  // cold
                        f32 m31;  // cold
                        if (!(r5 > 0.0f)) {  // cold
                            m29 = 0.0f;
                            m30 = 0.0f;
                            m31 = 0.0f;
                        } else {  // cold
                            Floats3f r6 = Fn_Normalized((u8*)self + 0x24);
                            m29 = r6.f0;
                            m30 = r6.f1;
                            m31 = r6.f2;
                        }
                        m35 = m29;  // cold
                        m36 = m30;  // cold
                        m37 = m31;  // cold
                    } else {
                        u32 v14 = self->mUnk18;
                        u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
                        u64 t8 = (u64)(t7 << 4);
                        u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                        u64 v15 = At<u64>((void*)t9, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x10);
                        ((void (*)(u64, f32, f32))v17)(v15, v11, r5);
                        u64 v18 = At<u64>((void*)v15, 0x20);
                        u64 v19 = At<u64>((void*)v18, 0x38);
                        f32 v20 = At<f32>((void*)v19, 0x8);
                        f32 v21 = At<f32>((void*)v19, 0x18);
                        f32 v22 = At<f32>((void*)v19, 0x28);
                        m35 = v20;
                        m36 = v21;
                        m37 = v22;
                    }
                    m82 = m35;
                    m83 = m36;
                    m84 = m37;
                } else {
                    f32 v23 = At<f32>(self, 0x28);
                    f32 m75;
                    f32 m76;
                    f32 m77;
                    if (!(v23 == 0.0f)) {
                        u64 v24 = self->mUnk08;
                        u32 v25 = (u32)At<u8>((void*)v24, 0x168);
                        f32 m48;
                        f32 m49;
                        f32 m50;
                        if (v25 != 0) {
                            f32 m42;
                            f32 m43;
                            f32 m44;
                            if (!(r5 > 0.0f)) {
                                m42 = 0.0f;
                                m43 = 0.0f;
                                m44 = 0.0f;
                            } else {
                                Floats3f r8 = Fn_Normalized((u8*)self + 0x24);
                                m42 = r8.f0;
                                m43 = r8.f1;
                                m44 = r8.f2;
                            }
                            m48 = m42;
                            m49 = m43;
                            m50 = m44;
                        } else {
                            u32 v26 = self->mUnk18;
                            u64 t10 = (u64)((u64)v26 & 0x1FFFFull);
                            u64 t11 = (u64)(t10 << 4);
                            u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                            u64 v27 = At<u64>((void*)t12, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x10);
                            ((void (*)(u64, f32, f32))v29)(v27, v23, r5);
                            u64 v30 = At<u64>((void*)v27, 0x20);
                            u64 v31 = At<u64>((void*)v30, 0x38);
                            f32 v32 = At<f32>((void*)v31, 0x8);
                            f32 v33 = At<f32>((void*)v31, 0x18);
                            f32 v34 = At<f32>((void*)v31, 0x28);
                            m48 = v32;
                            m49 = v33;
                            m50 = v34;
                        }
                        m75 = m48;
                        m76 = m49;
                        m77 = m50;
                    } else {
                        f32 v35 = self->mUnk2C;
                        f32 m68;
                        f32 m69;
                        f32 m70;
                        if (v35 == 0.0f) {
                            u32 v36 = self->mUnk18;
                            u64 t13 = (u64)((u64)v36 & 0x1FFFFull);
                            u64 t14 = (u64)(t13 << 4);
                            u64 t15 = (u64)((u8*)a1 + 0x570160) + t14;
                            u64 v37 = At<u64>((void*)t15, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x10);
                            ((void (*)(u64, f32, f32))v39)(v37, v35, r5);
                            u64 v40 = At<u64>((void*)v37, 0x20);
                            u64 v41 = At<u64>((void*)v40, 0x38);
                            f32 v42 = At<f32>((void*)v41, 0x8);
                            f32 v43 = At<f32>((void*)v41, 0x18);
                            f32 v44 = At<f32>((void*)v41, 0x28);
                            m68 = v42;
                            m69 = v43;
                            m70 = v44;
                        } else {
                            u64 v45 = self->mUnk08;
                            u32 v46 = (u32)At<u8>((void*)v45, 0x168);
                            f32 m61;
                            f32 m62;
                            f32 m63;
                            if (v46 != 0) {
                                f32 m55;
                                f32 m56;
                                f32 m57;
                                if (!(r5 > 0.0f)) {
                                    m55 = 0.0f;
                                    m56 = 0.0f;
                                    m57 = 0.0f;
                                } else {
                                    Floats3f r11 = Fn_Normalized((u8*)self + 0x24);
                                    m55 = r11.f0;
                                    m56 = r11.f1;
                                    m57 = r11.f2;
                                }
                                m61 = m55;
                                m62 = m56;
                                m63 = m57;
                            } else {
                                u32 v47 = self->mUnk18;
                                u64 t16 = (u64)((u64)v47 & 0x1FFFFull);
                                u64 t17 = (u64)(t16 << 4);
                                u64 t18 = (u64)((u8*)a1 + 0x570160) + t17;
                                u64 v48 = At<u64>((void*)t18, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x0);
                                u64 v50 = At<u64>((void*)v49, 0x10);
                                ((void (*)(u64, f32, f32))v50)(v48, v35, r5);
                                u64 v51 = At<u64>((void*)v48, 0x20);
                                u64 v52 = At<u64>((void*)v51, 0x38);
                                f32 v53 = At<f32>((void*)v52, 0x8);
                                f32 v54 = At<f32>((void*)v52, 0x18);
                                f32 v55 = At<f32>((void*)v52, 0x28);
                                m61 = v53;
                                m62 = v54;
                                m63 = v55;
                            }
                            m68 = m61;
                            m69 = m62;
                            m70 = m63;
                        }
                        m75 = m68;
                        m76 = m69;
                        m77 = m70;
                    }
                    m82 = m75;
                    m83 = m76;
                    m84 = m77;
                }
                At<f32>(self, 0x34) = m82;
                At<f32>(self, 0x38) = m83;
                f32 v56 = self->mUnk2C;
                u64 v57 = At<u64>(self, 0x24);
                self->mUnk3C = m84;
                At<u64>((void*)m28, 0x420) = v57;
                At<f32>((void*)m28, 0x428) = v56;
                f32 v58 = self->mUnk30;
                At<f32>((void*)m28, 0x444) = v58;
                f32 v59 = self->mUnk3C;
                u64 v60 = At<u64>(self, 0x34);
                At<u64>((void*)m28, 0x42C) = v60;
                At<f32>((void*)m28, 0x434) = v59;
                u64 r13 = Fn_71008C26AC(self, a1);
                f32 v61 = self->mUnk30;
                f32 t19 = __builtin_fabsf(v61);
                u64 v62 = At<u64>((void*)r13, 0x0);
                At<f32>((void*)v62, 0x4D0) = t19;
                m93 = self;
                m92 = a1;
            }
            m98 = m93;
            m97 = m92;
        }
        m103 = m98;
        m102 = m97;
    } else {
        u64 r14 = Fn_71008C2710(self, a1);
        f32 r15 = Fn_71003ADC58(self, a1);
        Fn_Target6FB030_SetScale(r14, a1, r15);
        m103 = self;
        m102 = a1;
    }
    u64 r17 = Fn_71008C26AC(m103, m102);
    return Fn_71001EC92C(r17, m102, (u64)(u32)a2, a3, f0);
}
