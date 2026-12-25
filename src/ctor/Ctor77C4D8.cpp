// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710187AB80[] __asm__("g_710187AB80") __attribute__((aligned(8)));
extern u8 G_710194FBA8[] __asm__("g_710194FBA8") __attribute__((aligned(8)));
extern u8 G_710194FBBC[] __asm__("g_710194FBBC") __attribute__((aligned(4)));
extern u8 G_710195186C[] __asm__("g_710195186C") __attribute__((aligned(4)));
extern u8 G_7101951878[] __asm__("g_7101951878") __attribute__((aligned(8)));
extern u8 G_710195187C[] __asm__("g_710195187C") __attribute__((aligned(4)));
extern u8 G_7101951880[] __asm__("g_7101951880") __attribute__((aligned(8)));
extern u8 G_7101951884[] __asm__("g_7101951884") __attribute__((aligned(4)));
extern u8 G_7101951888[] __asm__("g_7101951888") __attribute__((aligned(8)));
extern u8 G_7101951890[] __asm__("g_7101951890") __attribute__((aligned(8)));
Floats4f Fn_7100571878(void*, void*) __asm__("Fn_7100571878") NOCAPTURE;
u64 Fn_710069D914(u64) __asm__("Fn_710069D914");
Floats4f Fn_710073BFF8(u64, void*, void*) __asm__("Fn_710073BFF8") NOCAPTURE;
u64 Fn_710077CB2C(void*) __asm__("Fn_710077CB2C");
u64 Fn_710077CB44(void*) __asm__("Fn_710077CB44");
u64 Fn_710077CBA0(f32, f32) __asm__("Fn_710077CBA0");
u64 Fn_710077CBFC(u64) __asm__("Fn_710077CBFC");
Floats4f Fn_710077CC0C(u64) __asm__("Fn_710077CC0C");
u64 Fn_710077CC1C(u64, f32, f32, f32, f32) __asm__("Fn_710077CC1C");
u64 Fn_710077CC64(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710077CC64");
u64 Fn_710077CCC0(u64) __asm__("Fn_710077CCC0");
u64 Fn_710077CD08(void*, void*, f32, f32) __asm__("Fn_710077CD08");
u64 Fn_710077CD54(void*, void*, f32, f32) __asm__("Fn_710077CD54");
Floats4f Fn_710077CDB0(u64, void*) __asm__("Fn_710077CDB0");
void Fn_710077CDFC(u64, u64, f32, f32, f32, f32) __asm__("Fn_710077CDFC");
void Fn_710086E378(void*) __asm__("Fn_710086E378");
u64 Fn_7100FFA6D4(void*, u64, f32, f32, f32) __asm__("Fn_7100FFA6D4");
f32 Fn_CEntityComponent_SendState(void*, u64, void*, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
u64 Fn_FindParamEntity7BE030(u64, void*, f32, f32, f32) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
Floats2f Fn_Init77CFB0(void*, void*, f32, f32) __asm__("_Z10Init77CFB0P9Obj77CFB0Ph");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj") NOCAPTURE;
void Fn_ReleaseRef5718E0(void*, f32, f32, f32, f32) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0") NOCAPTURE;
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj77C4D8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u8 mUnkC8;  // 0xC8
    u8 mUnkC9;  // 0xC9
    u8 mPadCA[0x1];
    u8 mUnkCB;  // 0xCB
    u8 mUnkCC;  // 0xCC
    u8 mUnkCD;  // 0xCD
    u8 mUnkCE;  // 0xCE
    u8 mUnkCF;  // 0xCF
};

u64 Init77C4D8(Obj77C4D8* self, u8* a1, f32 f0);

// 0x710077C4D8
u64 Init77C4D8(Obj77C4D8* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc28[0x58];
    u32 v0 = At<u32>(self, 0xB0);
    u32 m27;
    f32 m24;
    u64 m25;
    if (v0 != 0) {
        m27 = v0;
        m24 = f0;
        m25 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x6F0268);
        u64 v2 = At<u64>((void*)v1, 0x20);
        f32 m21;
        u64 m22;
        if (v2 == 0) {
            m21 = f0;
            m22 = v2;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0x90);
            f32 v5 = At<f32>((void*)v4, 0x3DC8);
            f32 v6 = At<f32>((void*)v4, 0x3DBC);
            f32 v7 = At<f32>((void*)v4, 0x3DC0);
            f32 v8 = At<f32>((void*)v4, 0x3DC4);
            f32 t0 = v5 - v6;
            f32 v9 = At<f32>((void*)v4, 0x3DCC);
            f32 t1 = v9 - v7;
            f32 v10 = At<f32>((void*)v4, 0x3DD0);
            f32 t2 = v10 - v8;
            f32 t3 = t0 - t1;
            f32 t4 = (t3 >= 0.0f) ? t1 : t0;
            f32 t5 = t4 - t2;
            f32 t6 = (t5 >= 0.0f) ? t2 : t4;
            u64 m8;
            u64 m6;
            f32 m5;
            if (!(t6 < 0.0f)) {
                u64 t7 = (u64)(v4 + 0x3DBCull);
                m8 = t7;
                m6 = v2;
                m5 = f0;
            } else {
                u8 t8 = __atomic_load_n((u8*)(G_710187AB80 + 0x18), __ATOMIC_ACQUIRE);
                u64 m3;
                f32 m2;
                if ((((u32)t8 >> 0) & 1) == 0) {
                    At<u64>(loc8, 0x0) = v2;
                    At<f32>(loc8, 0xC) = f0;
                    u32 r0 = Fn___cxa_guard_acquire(G_710187AB80 + 0x18);
                    if (!(r0 == 0)) {
                        At<u64>(G_710187AB80, 0) = 0xC2C80000C2C80000;
                        At<u64>(G_710187AB80, 0x8) = 0x42C80000C2C80000;
                        At<u64>(G_710187AB80, 0x10) = 0x42C8000042C80000;
                        Fn___cxa_guard_release(G_710187AB80 + 0x18);
                    }
                    f32 v11 = At<f32>(loc8, 0xC);
                    u64 v12 = At<u64>(loc8, 0x0);
                    m3 = v12;
                    m2 = v11;
                } else {
                    m3 = v2;
                    m2 = f0;
                }
                m8 = (u64)(u64)G_710187AB80;
                m6 = m3;
                m5 = m2;
            }
            u64 v13 = self->mUnk30;
            f32 v14 = At<f32>((void*)m8, 0x4);
            f32 v15 = At<f32>((void*)v13, 0x30);
            u64 v16 = At<u64>((void*)m6, 0x38);
            f32 t9 = v14 - v15;
            f32 v17 = At<f32>((void*)v16, 0x40);
            f32 m17;
            u64 m18;
            if (v17 < t9) {
                At<f32>(loc8, 0xC) = m5;
                u64 r2 = Fn_FindParamEntity7BE030(m6, a1, m5, t9, v17);
                f32 v18 = At<f32>(loc8, 0xC);
                f32 m14;
                u64 m15;
                if (r2 == 0) {
                    m14 = v18;
                    m15 = r2;
                } else {
                    u64 v19 = self->mUnk30;
                    f32 v20 = At<f32>((void*)r2, 0x6DC);
                    f32 v21 = At<f32>((void*)v19, 0x2C);
                    f32 m9;
                    u64 m12;
                    if (!(v20 > v21)) {
                        m9 = v18;
                        m12 = r2;
                    } else {
                        u64 r3 = Fn_7100FFA6D4(a1, m6, v18, v20, v21);
                        f32 v22 = At<f32>(loc8, 0xC);
                        m9 = v22;
                        m12 = r3;
                    }
                    m14 = m9;
                    m15 = m12;
                }
                m17 = m14;
                m18 = m15;
            } else {
                m17 = m5;
                m18 = m6;
            }
            m21 = m17;
            m22 = m18;
        }
        u32 v23 = At<u32>(self, 0xB0);
        m27 = v23;
        m24 = m21;
        m25 = m22;
    }
    u32 v24 = (u32)self->mUnkCC;
    u32 m43;
    u32 m48;
    f32 m40;
    f32 m45;
    f32 m76;
    f32 m77;
    u64 m90;
    f32 m80;
    f32 m86;
    f32 m81;
    f32 m87;
    f32 m82;
    f32 m88;
    f32 m83;
    f32 m89;
    u32 m110;
    f32 m111;
    f32 m112;
    u32 m123;
    u32 m124;
    u64 m146;
    f32 m135;
    f32 m142;
    f32 m136;
    f32 m143;
    f32 m137;
    f32 m144;
    f32 m138;
    f32 m145;
    u64 m41;
    u64 m46;
    u64 m108;
    u64 m121;
    u64 m149;
    if (v24 != 0) {
        if (m27 != 0) {
            m48 = m27;
            m45 = m24;
            m46 = m25;
            goto tail1;
        } else {
            self->mUnkCC = 0x0;
            u64 v25 = At<u64>(a1, 0x6F0268);
            At<f32>(loc8, 0xC) = m24;
            At<u8>((void*)v25, 0xB4) = 0x1;
            u64 v26 = self->mUnk30;
            u32 v27 = (u32)At<u8>((void*)v26, 0x39);
            u64 m31;
            f32 m28;
            u64 m29;
            if (v27 == 0) {
                m31 = v26;
                m28 = m24;
                m29 = m25;
            } else {
                u32 v28 = At<u32>(G_7101951884, 0);
                f32 r4 = Fn_CEntityComponent_SendState(self, (u64)v28, a1, m24, 0.0f, 0.0f, 0.0f);
                u64 xj4_0 = JUNK_X(0);
                u64 v29 = self->mUnk30;
                self->mUnkC9 = 0x1;
                m31 = v29;
                m28 = r4;
                m29 = xj4_0;
            }
            u32 v30 = (u32)At<u8>((void*)m31, 0x38);
            u64 m35;
            u64 m33;
            if (v30 == 0) {
                m35 = m31;
                m33 = m29;
            } else {
                u32 v31 = At<u32>(G_710195187C, 0);
                u64 r5 = ((u64 (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v31, a1);
                self->mUnkC8 = 0x1;
                u64 v32 = self->mUnk30;
                m35 = v32;
                m33 = r5;
            }
            f32 v33 = At<f32>((void*)m35, 0x8);
            u32 m39;
            u64 m37;
            if (!(v33 > 0.0f)) {
                u64 r6 = Fn_710077CD54(self, a1, v33, 0.0f);
                m39 = 0x2;
                m37 = r6;
            } else {
                m39 = 0x1;
                m37 = m33;
            }
            f32 v34 = At<f32>(loc8, 0xC);
            At<u32>(self, 0xB0) = m39;
            At<u32>(self, 0xB4) = 0x0;
            u32 v35 = (u32)self->mUnkCB;
            if (v35 != 0) {
                m48 = m39;
                m45 = v34;
                m46 = m37;
                goto tail1;
            } else {
                u64 v36 = At<u64>(a1, 0x10);
                u64 v37 = At<u64>((void*)v36, 0x8);
                u64 t10 = (u64)((u8*)v37) + 0x7F5D0ull;
                u64 v38 = At<u64>((void*)t10, 0x0);
                u32 v39 = At<u32>((void*)v38, 0x164);
                u32 t11 = (u32)(v39 + 0x1u);
                At<u32>((void*)v38, 0x164) = t11;
                self->mUnkCB = 0x1;
                u32 v40 = At<u32>(self, 0xB0);
                m43 = v40;
                m40 = v34;
                m41 = m37;
                goto tail0;
            }
        }
    } else {
        m43 = m27;
        m40 = m24;
        m41 = m25;
        goto tail0;
    }
    tail0:;
    {
        if (m43 != 0) {
            m48 = m43;
            m45 = m40;
            m46 = m41;
            goto tail1;
        } else {
            m149 = m41;
            goto tail15;
        }
    }
    tail1:;
    {
        f32 v41 = At<f32>(self, 0xB4);
        u32 t12 = (u32)(m48 - 0x1u);
        f32 t13 = v41 + m45;
        At<f32>(self, 0xB4) = t13;
        if (t12 > 0x4u) {
            m149 = m46;
            goto tail15;
        } else {
            switch (t12) {
            case 4:
                {
                    u64 v42 = self->mUnk30;
                    f32 v43 = At<f32>((void*)v42, 0x34);
                    f32 m55;
                    f32 m56;
                    if (!(t13 >= v43)) {
                        m55 = t13;
                        m56 = v43;
                    } else {
                        u32 v44 = (u32)self->mUnkCF;
                        f32 m50;
                        f32 m51;
                        if (v44 == 0) {
                            Floats2f r7 = Fn_Init77CFB0(self, a1, t13, v43);
                            self->mUnkCF = 0x1;
                            m50 = r7.f0;
                            m51 = r7.f1;
                        } else {
                            m50 = t13;
                            m51 = v43;
                        }
                        m55 = m50;
                        m56 = m51;
                    }
                    m111 = m55;
                    m112 = m56;
                    goto tail9;
                }
            case 1:
                {
                    u64 r8 = Fn_710077CB44(a1);
                    if (!((((u32)r8 >> 0) & 1) == 0)) {
                        u32 v45 = (u32)self->mUnkCD;
                        if (!(v45 == 0)) {
                            u64 v46 = At<u64>(a1, 0x6F0268);
                            u64 v47 = At<u64>((void*)v46, 0x20);
                            if (!(v47 == 0)) {
                                u32 v48 = self->mUnk18;
                                u32 v49 = At<u32>(G_710194FBBC, 0);
                                u32 v50 = At<u32>((void*)v47, 0x18);
                                At<u64>(loc18, 0x0) = 0x0;
                                At<void*>(loc18, 0x8) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v51 = At<u32>(G_710194FBA8, 0);
                                new ((loc28 + 0x0)) Result(Fn_MakeMsg5718A0((u64)v49, (u64)v48, (u64)v50, (loc18 + 0x0), (u64)v51));
                                Floats4f r10 = Fn_7100571878(self, (loc28 + 0x0));
                                Fn_ReleaseRef5718E0((loc28 + 0x0), r10.f0, r10.f1, r10.f2, r10.f3);
                                u64 v52 = At<u64>(loc18, 0x8);
                                u32 m63;
                                u32 t19 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m63 = t19;
                                if ((s32)m63 <= (s32)0x0u) {
                                    u64 v53 = At<u64>(loc18, 0x8);
                                    u64 v54 = At<u64>((void*)v53, 0x0);
                                    u64 v55 = At<u64>((void*)v54, 0x8);
                                    ((void (*)(u64))v55)(v53);
                                }
                            }
                            goto tail6;
                        }
                    }
                    m149 = r8;
                    goto tail15;
                }
            case 0:
                {
                    u64 v56 = self->mUnk30;
                    f32 v57 = At<f32>((void*)v56, 0x8);
                    u32 v58 = (u32)At<u8>((void*)v56, 0x10);
                    u64 v59 = At<u64>(a1, 0x10);
                    u64 v60 = At<u64>((void*)v59, 0x8);
                    u64 t22 = (u64)((u8*)v60) + 0x7F5D0ull;
                    u64 v61 = At<u64>((void*)t22, 0x0);
                    u32 t23 = (u32)(((t13 < v57) ? v58 != 0x0u : 0) ? 1 : 0);
                    u32 v62 = At<u32>((void*)v61, 0x4F8);
                    if (!((u32)(v62 + 0x1u) != 0)) {
                        if (!(((t23 >> 0) & 1) != 0)) {
                            u64 r13 = Fn_710077CD54(self, a1, t13, v57);
                            m110 = 0x2;
                            m108 = r13;
                            goto tail8;
                        }
                    }
                    m149 = m46;
                    goto tail15;
                }
            case 2:
                {
                    u32 v63 = (u32)self->mUnkC9;
                    f32 m72;
                    f32 m73;
                    if (v63 == 0) {
                        m72 = t13;
                        m73 = v41;
                    } else {
                        u32 v64 = At<u32>(G_7101951888, 0);
                        Floats2f r14 = ((Floats2f (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v64, a1);
                        self->mUnkC9 = 0x0;
                        m72 = r14.f0;
                        m73 = r14.f1;
                    }
                    m76 = m72;
                    m77 = m73;
                    goto tail2;
                }
            case 3:
                {
                    u64 r15 = Fn_710077CD08(self, a1, t13, v41);
                    self->mUnkCF = 0x0;
                    m110 = 0x5;
                    m108 = r15;
                    goto tail8;
                }
            }
        }
    }
    tail2:;
    {
        u32 v65 = At<u32>(G_7101951890, 0);
        Floats4f r16 = ((Floats4f (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v65, a1);
        u32 r17 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)self + 0xB8);
        if ((u32)(r17 + 0x1u) == 0) {
            m80 = r16.f0;
            m81 = r16.f1;
            m82 = r16.f2;
            m83 = r16.f3;
            goto tail3;
        }
        u32 t24 = (u32)(r17 & 0x1FFFFu);
        u64 t25 = (u64)((u64)(u64)a1 + ((u64)(u32)t24 << 4));
        u64 t26 = (u64)((u8*)t25) + 0x570160ull;
        u64 v66 = At<u64>((void*)t26, 0x0);
        if (v66 == 0) {
            m80 = r16.f0;
            m81 = r16.f1;
            m82 = r16.f2;
            m83 = r16.f3;
            goto tail3;
        }
        u32 v67 = At<u32>((void*)v66, 0x18);
        if (v67 != r17) {
            m80 = r16.f0;
            m81 = r16.f1;
            m82 = r16.f2;
            m83 = r16.f3;
            goto tail3;
        }
        u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
        u32 t27 = (u32)(v68 & 0x6u);
        if (t27 != 0x2u) {
            m80 = r16.f0;
            m81 = r16.f1;
            m82 = r16.f2;
            m83 = r16.f3;
            goto tail3;
        }
        m90 = v66;
        m86 = r16.f0;
        m87 = r16.f1;
        m88 = r16.f2;
        m89 = r16.f3;
        goto tail4;
    }
    tail3:;
    {
        m90 = 0x0;
        m86 = m80;
        m87 = m81;
        m88 = m82;
        m89 = m83;
        goto tail4;
    }
    tail4:;
    {
        u64 r18 = Fn_710077CC1C(m90, m86, m87, m88, m89);
        if (!(r18 == 0)) {
            At<u32>(loc28, 0x0) = 0x1;
            Floats4f r19 = Fn_710073BFF8(r18, a1, (loc28 + 0x0));
            u64 v69 = At<u64>((void*)r18, 0x20);
            u64 v70 = At<u64>((void*)v69, 0x38);
            Fn_710077CC64((u8*)self + 0x80, a1, (u8*)v70 + 0x3C, r19.f0, r19.f1, r19.f2, r19.f3);
        }
        goto tail5;
    }
    tail5:;
    {
        u64 v71 = At<u64>(a1, 0x6F0268);
        u64 r21 = Fn_710077CBFC(v71);
        m110 = 0x4;
        m108 = r21;
        goto tail8;
    }
    tail6:;
    {
        u32 r22 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)self + 0xB8);
        u64 r23 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r22);
        u64 r24 = Fn_710077CCC0(r23);
        if (!(r24 == 0)) {
            u64 v72 = At<u64>(a1, 0x6F0298);
            u64 r25 = Fn_710069D914(v72);
            Floats4f r26 = Fn_710077CDB0(r25, a1);
            u64 xj26_0 = JUNK_X(0);
            u64 v73 = At<u64>((void*)r24, 0x20);
            u64 v74 = At<u64>((void*)v73, 0x38);
            Fn_710077CDFC(xj26_0, v74, r26.f0, r26.f1, r26.f2, r26.f3);
        }
        goto tail7;
    }
    tail7:;
    {
        u32 v75 = At<u32>(G_710195186C, 0);
        u64 r28 = ((u64 (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v75, a1);
        m110 = 0x3;
        m108 = r28;
        goto tail8;
    }
    tail8:;
    {
        At<u64>(self, 0xB0) = (u64)m110;
        m149 = m108;
        goto tail15;
    }
    tail9:;
    {
        u64 r29 = Fn_710077CB2C(a1);
        u64 r30 = Fn_710077CBA0(m111, m112);
        u64 v76 = self->mUnk30;
        u32 v77 = At<u32>((void*)r29, 0x1E0);
        u32 v78 = At<u32>((void*)r30, 0x0);
        u32 v79 = (u32)At<u8>((void*)v76, 0x38);
        if (v79 == 0) {
            m123 = v77;
            m124 = v78;
            m121 = r30;
            goto tail10;
        } else {
            f32 v80 = At<f32>(self, 0xB4);
            f32 v81 = At<f32>((void*)v76, 0x28);
            if (v80 < v81) {
                m149 = r30;
                goto tail15;
            } else {
                u32 v82 = (u32)self->mUnkC8;
                u32 m120;
                u64 m118;
                if (v82 == 0) {
                    m120 = v78;
                    m118 = r30;
                } else {
                    At<u32>(loc8, 0xC) = v78;
                    u32 v83 = At<u32>(G_7101951880, 0);
                    u64 r31 = ((u64 (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v83, a1);
                    u32 v84 = At<u32>(loc8, 0xC);
                    self->mUnkC8 = 0x0;
                    m120 = v84;
                    m118 = r31;
                }
                m123 = v77;
                m124 = m120;
                m121 = m118;
                goto tail10;
            }
        }
    }
    tail10:;
    {
        u32 v85 = (u32)self->mUnkCE;
        if (v85 == 0) {
            m149 = m121;
            goto tail15;
        } else {
            if (m123 == m124) {
                m149 = m121;
                goto tail15;
            } else {
                u32 v86 = (u32)self->mUnkCF;
                if (v86 == 0) {
                    Fn_Init77CFB0(self, a1, 0.0f, 0.0f);
                }
                goto tail11;
            }
        }
    }
    tail11:;
    {
        u32 v87 = (u32)self->mUnkCB;
        if (!(v87 == 0)) {
            u64 v88 = At<u64>(a1, 0x10);
            u64 v89 = At<u64>((void*)v88, 0x8);
            u64 t28 = (u64)((u8*)v89) + 0x7F5D0ull;
            u64 v90 = At<u64>((void*)t28, 0x0);
            Fn_710086E378((u8*)v90 + 0x160);
            self->mUnkCB = 0x0;
        }
        goto tail12;
    }
    tail12:;
    {
        u64 v91 = At<u64>(a1, 0x6F0268);
        At<u8>((void*)v91, 0xB4) = 0x0;
        u64 v92 = At<u64>(a1, 0x6F0268);
        Floats4f r34 = Fn_710077CC0C(v92);
        u32 v93 = At<u32>(G_7101951878, 0);
        Floats4f r35 = ((Floats4f (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v93, a1);
        At<u64>(self, 0xB0) = 0x0;
        u32 r36 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)self + 0xB8);
        if ((u32)(r36 + 0x1u) == 0) {
            m135 = r35.f0;
            m136 = r35.f1;
            m137 = r35.f2;
            m138 = r35.f3;
            goto tail13;
        }
        u32 t29 = (u32)(r36 & 0x1FFFFu);
        u64 t30 = (u64)((u64)(u64)a1 + ((u64)(u32)t29 << 4));
        u64 t31 = (u64)((u8*)t30) + 0x570160ull;
        u64 v94 = At<u64>((void*)t31, 0x0);
        if (v94 == 0) {
            m135 = r35.f0;
            m136 = r35.f1;
            m137 = r35.f2;
            m138 = r35.f3;
            goto tail13;
        }
        u32 v95 = At<u32>((void*)v94, 0x18);
        if (v95 != r36) {
            m135 = r35.f0;
            m136 = r35.f1;
            m137 = r35.f2;
            m138 = r35.f3;
            goto tail13;
        }
        u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
        u32 t32 = (u32)(v96 & 0x6u);
        if (t32 != 0x2u) {
            m135 = r35.f0;
            m136 = r35.f1;
            m137 = r35.f2;
            m138 = r35.f3;
            goto tail13;
        }
        m146 = v94;
        m142 = r35.f0;
        m143 = r35.f1;
        m144 = r35.f2;
        m145 = r35.f3;
        goto tail14;
    }
    tail13:;
    {
        m146 = 0x0;
        m142 = m135;
        m143 = m136;
        m144 = m137;
        m145 = m138;
        goto tail14;
    }
    tail14:;
    {
        u64 r37 = Fn_710077CC1C(m146, m142, m143, m144, m145);
        if (r37 == 0) {
            m149 = r37;
            goto tail15;
        } else {
            u64 v97 = At<u64>((void*)r37, 0x20);
            u64 v98 = At<u64>((void*)v97, 0x38);
            return Fn_710077CC64((u8*)self + 0x98, a1, (u8*)v98 + 0x3C, 0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    tail15:;
    {
        return m149;
    }
}
