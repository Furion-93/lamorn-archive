// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
u64 Fn_71002B9910(u64, void*, u32, u32, u32, void*, void*, u32, u32, u32, u32, f32) __asm__("Fn_71002B9910");
u64 Fn_71003C5C9C(u64) __asm__("Fn_71003C5C9C");
u64 Fn_7100543CB0(u64, void*, u64) __asm__("Fn_7100543CB0");
u64 Fn_71006F712C(u64, void*) __asm__("Fn_71006F712C");
u64 Fn_71012548A0(u64, u64, void*) __asm__("Fn_71012548A0");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
Floats3f Fn_ToLocal(u64, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3");

struct Obj125453C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x2C];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x38];
    f32 mUnk104;  // 0x104
    u8 mPad108[0x32];
    u8 mUnk13A;  // 0x13A
};

u64 Init125453C(Obj125453C* self, u8* a1);

// 0x710125453C
u64 Init125453C(Obj125453C* self, u8* a1) {
    alignas(4) u8 loc8C[0x84];
    alignas(16) u8 loc30[0x5C];
    alignas(16) u8 loc20[0x10];
    u64 m126;
    if ((u64)a1 == 0) {
        m126 = (u64)(u64)self;
        goto tail0;
    } else {
        u32 v0 = self->mUnk88;
        u64 m24;
        if ((u32)(v0 + 0x1u) == 0) {
            goto tail1;  // cold
        }
        {
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v1 = At<u64>((void*)t2, 0x0);
            if (v1 == 0) {
                goto tail1;  // cold
            }
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                goto tail1;  // cold
            }
            u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
            u32 t3 = (u32)(v3 & 0x6u);
            if (t3 != 0x2u) {
                goto tail1;  // cold
            }
            u64 v4 = At<u64>((void*)v1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 r0 = ((u64 (*)(u64))v5)(v1);
            if ((u32)r0 != 0x228A335Du) {
                goto tail1;  // cold
            }
            m24 = v1;
            goto tail3;
        }
        tail1:;
        {
            m24 = 0x0;
        }
        tail3:;
        u32 v6 = self->mUnkC8;
        void* m108;
        if ((u32)(v6 + 0x1u) == 0) {
            m108 = a1;  // cold
            goto tail4;  // cold
        } else {
            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v7 = At<u64>((void*)t6, 0x0);
            if (v7 == 0) {
                m108 = a1;  // cold
                goto tail4;  // cold
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                if (v8 != v6) {
                    m108 = a1;  // cold
                    goto tail4;  // cold
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t7 = (u32)(v9 & 0x6u);
                    if (t7 != 0x2u) {
                        m108 = a1;  // cold
                        goto tail4;  // cold
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r1 = ((u64 (*)(u64))v11)(v7);
                        if ((u32)r1 != 0xF0240D23u) {
                            m108 = a1;  // cold
                            goto tail4;  // cold
                        } else {
                            u32 v12 = self->mUnk98;
                            u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
                            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                            u64 v13 = At<u64>((void*)t10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r2 = ((u64 (*)(u64))v15)(v13);
                            u64 v16 = At<u64>((void*)v13, 0xA8);
                            u32 v17 = At<u32>((void*)v16, 0x18);
                            At<void*>(loc8C, 0x1C) = (u8*)v16 + 0x18;
                            u64 m32;
                            if ((s32)v17 < (s32)0x3u) {
                                m32 = r2;
                            } else {
                                u64 v18 = At<u64>(loc8C, 0x1C);
                                u64 t11 = (u64)(v16 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x58u);
                                u64 t12 = (u64)(t11 - 0x38ull);
                                u64 r3 = Fn_7100543CB0(v18, (u8*)v16 + 0x78, t12);
                                m32 = r3;
                            }
                            u32 v19 = (u32)self->mUnk13A;
                            f32 m36;
                            if (v19 == 0) {
                                m36 = 0.0f;  // cold
                            } else {
                                u64 v20 = self->mUnk30;
                                f32 v21 = At<f32>((void*)v20, 0x178);
                                m36 = v21;
                            }
                            f32 v22 = At<f32>((void*)v7, 0x168);
                            f32 v23 = self->mUnk104;
                            f32 t13 = v22 - v23;
                            u32 v24 = At<u32>((void*)v16, 0x18);
                            u32 t14 = (u32)(0x20u - v24);
                            f32 t15 = m36 - t13;
                            f32 t16 = (t15 >= 0.0f) ? t13 : m36;
                            u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                            u32 t18 = (u32)(((s32)t14 < (s32)t17) ? t14 : t17);
                            u32 v25 = At<u32>((void*)v16, 0x28);
                            u64 m49;
                            if ((u32)(v25 + 0x1u) == 0) {
                                goto tail8;
                            }
                            {
                                u64 v26 = At<u64>((void*)v16, 0x0);
                                u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x0);
                                if ((u32)v27 == 0) {
                                    goto tail8;
                                }
                                u64 v28 = At<u64>((void*)v26, 0x8);
                                u64 t19 = (u64)(v27 << 3);
                                u64 m39;
                                u64 l0 = v28;
                                u64 l1 = t19;
                                for (;;) {
                                    u64 v29 = At<u64>((void*)l0, 0x0);
                                    u64 t20 = (u64)((u8*)v29) + 0x23624ull;
                                    u32 v30 = At<u32>((void*)t20, 0x0);
                                    if (v30 == v25) {
                                        m39 = v29;
                                        break;
                                    } else {
                                        u64 t21 = (u64)(l1 - 0x8ull);
                                        if (l1 != 0x8ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x8);
                                            u64 nl1 = t21;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            goto tail8;
                                        }
                                    }
                                }
                                m49 = m39;
                                goto tail9;
                            }
                            tail8:;
                            {
                                m49 = 0x0;
                            }
                            tail9:;
                            u32 m83;
                            u64 m79;
                            u64 m69;
                            if ((s32)t18 < (s32)0x1u) {
                                m83 = v24;
                                m79 = m24;
                                m69 = m32;
                            } else {
                                At<u64>(loc20, 0x0) = m24;
                                u32 t22 = (u32)(t18 + 0x1u);
                                At<void*>(loc20, 0x8) = (u8*)m49 + 0x235F0;
                                u64 m61;
                                f32 l2 = t16;
                                u64 l3 = m32;
                                u64 l4 = 0x1;
                                u64 l5 = (u64)((u64)v16 + 0x78);
                                for (;;) {
                                    f32 t23 = (f32)(s32)(u32)l4;
                                    f32 v31 = self->mUnk104;
                                    f32 t24 = v31 + t23;
                                    Floats4f r4 = Fn_710009BEF8((u8*)v7 + 0xC0, t24);
                                    u32 v32 = At<u32>((void*)v16, 0xBE0);
                                    At<f32>(loc8C, 0x0) = r4.f0;
                                    At<f32>(loc8C, 0x4) = r4.f1;
                                    At<f32>(loc8C, 0x8) = r4.f2;
                                    u64 r5 = Fn_71003C5C9C(v16);
                                    u32 v33 = (u32)At<u8>((void*)v16, 0xD13);
                                    u64 r6 = Fn_71002B9910(m49, (loc8C + 0x0), (u64)v32, (u64)(u32)r5, (u64)v33, (u8*)v16 + 0xBF0, (u8*)v16 + 0xBF4, 0x0, 0x1, 0x0, 0x0, 5.0f);
                                    u64 m54;
                                    if (r6 == 0) {
                                        m54 = r6;
                                    } else {
                                        u32 v34 = At<u32>((void*)r6, 0x58);
                                        u64 v35 = At<u64>(loc20, 0x8);
                                        Floats3f r7 = Fn_ToLocal(v35, (loc8C + 0x0));
                                        u64 v36 = At<u64>((void*)v16, 0x0);
                                        u32 v37 = At<u32>((void*)v16, 0x28);
                                        At<f32>(loc30, 0xC) = r7.f0;
                                        At<f32>(loc30, 0x10) = r7.f1;
                                        At<f32>(loc30, 0x14) = r7.f2;
                                        u64 v38 = At<u64>(loc8C, 0x1C);
                                        At<u8>(loc30, 0x24) = 0x0;
                                        At<u8>(loc30, 0x34) = 0x0;
                                        At<u8>(loc30, 0x50) = 0x0;
                                        At<u64>(loc30, 0x0) = v36;
                                        At<u32>(loc30, 0x8) = v37;
                                        At<u32>(loc30, 0x38) = 0xFFFFFFFF;
                                        At<u32>(loc30, 0x3C) = v34;
                                        At<u64>(loc30, 0x40) = 0xFFFFFFFF00000000;
                                        At<u64>(loc30, 0x48) = 0xFFFFFFFF;
                                        u64 r8 = Fn_71012548A0(v38, l5, (loc30 + 0x0));
                                        m54 = r8;
                                    }
                                    if ((u64)t22 != (u64)((u64)l4 + 0x1)) {
                                        u64 nl3 = m54;
                                        u64 nl4 = (u64)((u64)l4 + 0x1);
                                        u64 nl5 = (u64)((u64)l5 + 0x58);
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m61 = m54;
                                        break;
                                    }
                                }
                                u64 v39 = At<u64>(loc8C, 0x1C);
                                u64 v40 = At<u64>(loc20, 0x0);
                                u32 v41 = At<u32>((void*)v39, 0x0);
                                m83 = v41;
                                m79 = v40;
                                m69 = m61;
                            }
                            u32 t25 = (u32)(m83 - 0x2u);
                            u64 m90;
                            if ((s32)m83 <= (s32)0x2u) {
                                m90 = m69;
                            } else {
                                u64 t26 = (u64)((u64)((u64)v16 + 0x20) + (u64)(u64)(u32)t25 * (u64)(u64)(u32)0x58u);
                                Floats3f r9 = Fn_LocalPoint2BAD3C_WorldPoint(t26);
                                u64 xj9_0 = JUNK_X(0);
                                u32 v42 = (u32)At<u8>((void*)m79, 0x41C);
                                At<f32>((void*)m79, 0x410) = r9.f0;
                                At<f32>((void*)m79, 0x414) = r9.f1;
                                At<f32>((void*)m79, 0x418) = r9.f2;
                                if (!(v42 != 0)) {
                                    At<u8>((void*)m79, 0x41C) = 0x1;
                                }
                                m90 = xj9_0;
                            }
                            m126 = m90;
                            goto tail0;
                        }
                    }
                }
            }
        }
        tail4:;
        {
            return Fn_71006F712C(m24, m108);
        }
    }
    tail0:;
    {
        return m126;
    }
}
