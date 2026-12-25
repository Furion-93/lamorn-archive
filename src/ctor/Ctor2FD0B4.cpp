// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_71002FE208; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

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
extern u8 G_71018B0660[] __asm__("g_71018B0660");
extern u8 G_71018B6B48[] __asm__("g_71018B6B48");
void Fn_71000F53B8(void*, void*) __asm__("_ZN7HitHalfaSERKS_");
u64 Fn_71001A6800(void*, void*) __asm__("_ZN7HitHalfC2ERKS_");
Result Fn_71002FDAE0(u64, u64, u64, u64, u64, u64) __asm__("_ZN11Unk4368E9603HitEP12StateContextP16CEntityComponentS3_P13DamageHandlerPK8HitRules");
u64 Fn_71002FDD1C(void*) __asm__("Fn_71002FDD1C");
Result Fn_71002FE208(u64, u64, u64, u64, u64, u64, u64, void*, u64) __asm__("_ZN13DamageHandler10MakeSourceEP12StateContextPK10EntityInfoS4_P16CEntityComponentS6_7HitKind17OptionalHitDamagej");
Result Fn_71002FF5EC(u64, u64, u64, void*, void*, u64) __asm__("_ZN13DamageHandler3HitEP12StateContextPK8HitRules9HitSource13OptionalPlacei");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
void Fn_7100305578(void*, void*) __asm__("_ZN7HitPairaSEOS_");
u64 Fn_710030636C(u64) __asm__("Fn_710030636C");
u64 Fn_710062B5B8(u64, u64, u64) __asm__("Fn_710062B5B8");
u64 Fn_7100F1AB10(u64, u64, u64, u64) __asm__("Fn_7100F1AB10");
u64 Fn_CastEntity306264(u64) __asm__("_Z16CastEntity306264P10EntityBase");
u64 Fn_b5_Object2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2FD0B4 {
    u8 mPad0[0xAC];
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
};

u64 Init2FD0B4(Obj2FD0B4* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x71002FD0B4
u64 Init2FD0B4(Obj2FD0B4* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x52DC];
    u64 v0 = self->mUnkF0;
    At<u64>(loc0, 0x8) = a3;
    At<u64>(loc0, 0x10) = a4;
    At<u64>(loc0, 0x18) = a1;
    u64 m467;
    if (v0 == 0) {
        m467 = (u64)(u64)self;
    } else {
        u32 t0 = (u32)((u32)a2 & 0xFFu);
        u64 m1;
        u64 l0 = 0x0;
        u64 l1 = v0;
        for (;;) {
            u32 v1 = (u32)At<u8>((void*)l1, 0x1C);
            u64 t1 = (u64)((v1 < t0) ? l0 : l1);
            u64 t2 = (u64)((v1 < t0) ? (u64)((u64)l1 + 0x8) : l1);
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 != 0) {
                u64 nl0 = t1;
                u64 nl1 = v2;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t1;
                break;
            }
        }
        u64 m438;
        if (m1 == 0) {
            m438 = (u64)(u64)self;
        } else {
            u32 v3 = (u32)At<u8>((void*)m1, 0x1C);
            u64 m409;
            if (v3 > t0) {
                m409 = (u64)(u64)self;
            } else {
                u64 v4 = self->mUnkD0;
                u64 m381;
                if (v4 == 0) {
                    m381 = (u64)(u64)self;
                } else {
                    u32 v5 = At<u32>((void*)m1, 0x20);
                    u32 v6 = self->mUnkAC;
                    u64 m108;
                    u64 m11;
                    u64 m96;
                    if ((u32)(v6 + 0x1u) == 0) {
                        m11 = (u64)(u64)self;
                        goto tail0;
                    }
                    {
                        u64 v7 = At<u64>(loc0, 0x18);
                        u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
                        u64 t4 = (u64)&((Stride<16>*)(v7))[t3];
                        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                        u64 v8 = At<u64>((void*)t5, 0x0);
                        if (v8 == 0) {
                            m11 = (u64)(u64)self;
                            goto tail0;
                        }
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        if (v9 != v6) {
                            m11 = (u64)(u64)self;
                            goto tail0;
                        }
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t6 = (u32)(v10 & 0x6u);
                        if (t6 != 0x2u) {
                            m11 = (u64)(u64)self;
                            goto tail0;
                        }
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        if ((u32)r0 != 0x4368E960u) {
                            m11 = r0;
                            goto tail0;
                        }
                        u32 v13 = (u32)At<u8>((void*)v8, 0xE8);
                        if (!(v13 != 0)) {
                            m11 = r0;
                            goto tail0;
                        }
                        m108 = (u64)(u64)G_71018B6B48;
                        m96 = r0;
                        goto tail5;
                    }
                    tail0:;
                    {
                        u64 t7 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x538u);
                        u32 v14 = (u32)At<u8>((void*)t7, 0x48);
                        u64 m86;
                        u64 m74;
                        if (v14 == 0) {
                            u32 v15 = self->mUnkB0;  // cold
                            u64 m58;  // cold
                            u64 m32;  // cold
                            u64 m53;  // cold
                            if ((u32)(v15 + 0x1u) == 0) {  // cold
                                m32 = m11;  // cold
                                goto tail6;  // cold
                            }
                            {
                                u64 v16 = At<u64>(loc0, 0x18);  // warm 1
                                u64 t8 = (u64)((u64)v15 & 0x1FFFFull);  // warm 1
                                u64 t9 = (u64)&((Stride<16>*)(v16))[t8];  // warm 1
                                u64 t10 = (u64)((u8*)t9) + 0x570160ull;  // warm 1
                                u64 v17 = At<u64>((void*)t10, 0x0);  // warm 1
                                if (v17 == 0) {  // warm 1
                                    m32 = m11;  // warm 1
                                    goto tail6;  // warm 1
                                }
                                u32 v18 = At<u32>((void*)v17, 0x18);  // warm 2
                                if (v18 != v15) {  // warm 2
                                    m32 = m11;  // warm 2
                                    goto tail6;  // warm 2
                                }
                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);  // warm 3
                                u32 t11 = (u32)(v19 & 0x6u);  // warm 3
                                if (t11 != 0x2u) {  // warm 3
                                    m32 = m11;  // warm 3
                                    goto tail6;  // warm 3
                                }
                                u64 v20 = At<u64>((void*)v17, 0x0);  // warm 4
                                u64 v21 = At<u64>((void*)v20, 0x10);  // warm 4
                                u64 r1 = ((u64 (*)(u64))v21)(v17);  // warm 4
                                if ((u32)r1 != 0x4A8D8E14u) {  // warm 4
                                    m32 = r1;  // warm 4
                                    goto tail6;  // warm 4
                                }
                                m58 = v17;  // warm 5
                                m53 = r1;  // warm 5
                                goto tail8;  // warm 5
                            }
                            tail6:;
                            {
                                m58 = 0x0;  // warm 6
                                m53 = m32;  // warm 6
                            }
                            tail8:;
                            u64 t12 = (u64)((m58 == 0x0ull) ? (u64)(u64)G_71018B6B48 : (u64)((u64)m58 + 0xE0));  // warm 7
                            m86 = t12;  // warm 7
                            m74 = m53;  // warm 7
                        } else {
                            u64 t13 = (u64)(t7 + 0x30ull);
                            m86 = t13;
                            m74 = m11;
                        }
                        m108 = m86;
                        m96 = m74;
                    }
                    tail5:;
                    u32 v22 = (u32)At<u8>((void*)m108, 0x18);
                    u64 m314;
                    if (v22 == 0) {
                        m314 = m96;
                    } else {
                        u64 v23 = At<u64>((void*)m108, 0x10);
                        Fn_71001A6800((loc24 + 0x359C), G_71018B0660);
                        u64 r3 = Fn_71001A6800((loc24 + 0x43F4), G_71018B0660);
                        At<u64>(loc24, 0x524C) = 0xFFFFFFFF00000000;
                        At<u32>(loc24, 0x5254) = 0xFFFFFFFF;
                        At<u32>(loc24, 0x5270) = 0xFFFFFFFF;
                        u64 t14 = (u64)((u64)(u64)((loc24 + 0x359C)) + 0x1CBCull);
                        At<u64>((void*)t14, 0x0) = 0x0;
                        At<u64>((void*)t14, 0x8) = 0x0;
                        u64 t15 = (u64)((loc24 + 0x359C)) + 0x1CCCull;
                        At<u64>((void*)t15, 0x0) = 0xFFFFFFFFFFFFFFFF;
                        u32 v24 = self->mUnkB0;
                        u64 m180;
                        if ((u32)(v24 + 0x1u) == 0) {
                            m180 = r3;
                        } else {
                            u64 v25 = At<u64>(loc0, 0x18);
                            u64 t16 = (u64)((u64)v24 & 0x1FFFFull);
                            u64 t18 = (u64)&((Elem10*)((u8*)v25 + 0x570160))[t16];
                            u64 v26 = At<u64>((void*)t18, 0x0);
                            u64 m167;
                            if (v26 == 0) {
                                m167 = r3;
                            } else {
                                u32 v27 = At<u32>((void*)v26, 0x18);
                                u64 m154;
                                if (v27 != v24) {
                                    m154 = r3;
                                } else {
                                    u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                                    u32 t19 = (u32)(v28 & 0x6u);
                                    u64 m141;
                                    if (t19 != 0x2u) {
                                        m141 = r3;
                                    } else {
                                        u64 v29 = At<u64>((void*)v26, 0x0);
                                        u64 v30 = At<u64>((void*)v29, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v30)(v26);
                                        u64 m132;
                                        if ((u32)r4 != 0x4A8D8E14u) {
                                            m132 = r4;
                                        } else {
                                            u32 v31 = self->mUnkAC;
                                            u64 m123;
                                            if ((u32)(v31 + 0x1u) == 0) {
                                                goto tail9;  // warm 8
                                            }
                                            {
                                                u64 t20 = (u64)((u64)v31 & 0x1FFFFull);
                                                u64 t22 = (u64)&((Elem10*)((u8*)v25 + 0x570160))[t20];
                                                u64 v32 = At<u64>((void*)t22, 0x0);
                                                if (v32 == 0) {
                                                    goto tail9;  // warm 9
                                                }
                                                u32 v33 = At<u32>((void*)v32, 0x18);
                                                if (v33 != v31) {
                                                    goto tail9;  // warm 10
                                                }
                                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                                u32 t23 = (u32)(v34 & 0x6u);
                                                if (t23 != 0x2u) {
                                                    goto tail9;  // warm 11
                                                }
                                                u64 v35 = At<u64>((void*)v32, 0x0);
                                                u64 v36 = At<u64>((void*)v35, 0x10);
                                                u64 r5 = ((u64 (*)(u64))v36)(v32);
                                                if ((u32)r5 != 0x4368E960u) {
                                                    goto tail9;  // warm 12
                                                }
                                                u64 v37 = At<u64>(loc0, 0x10);
                                                u64 v38 = At<u64>(loc0, 0x18);
                                                u64 v39 = At<u64>(loc0, 0x8);
                                                u64 t24 = (u64)((u64)(u64)((loc24 + 0x359C)) + 0x1CB0ull);
                                                new ((loc24 + 0x18C4)) Result(Fn_71002FDAE0(v32, v38, v39, v37, v26, v23));
                                                Fn_71000F53B8((loc24 + 0x359C), (loc24 + 0x18C4));
                                                Fn_71000F53B8((loc24 + 0x43F4), (loc24 + 0x271C));
                                                u64 t25 = (u64)((u64)(u64)((loc24 + 0x18C4)) + 0x1CB0ull);
                                                Fn_memcpy(t24, t25, 0x28);
                                                u64 r10 = Fn_b5_Object2FD6F4((loc24 + 0x18C4));
                                                m123 = r10;
                                                goto tail13;
                                            }
                                            tail9:;
                                            {
                                                u64 v40 = At<u64>(loc0, 0x8);
                                                u64 v41 = At<u64>(loc0, 0x10);
                                                u64 v42 = At<u64>(loc0, 0x18);
                                                At<u8>(loc24, 0x247C) = 0x0;
                                                u64 v43 = At<u64>((void*)v41, 0x20);
                                                u64 v44 = At<u64>((void*)v40, 0x20);
                                                At<u32>(loc0, 0x0) = 0x1;
                                                new ((loc24 + 0x34)) Result(Fn_71002FE208(v26, v42, v43, v44, v41, v40, 0x1, (loc24 + 0x18C4), (u64)At<u32>(loc0, 0x0)));
                                                Fn_71002FFFD4((loc24 + 0x18C4));
                                                At<u8>(loc24, 0x30) = 0x0;
                                                new ((loc24 + 0x18C4)) Result(Fn_71002FF5EC(v26, v42, v23, (loc24 + 0x34), (loc24 + 0x0), 0xFFFFFFFF));
                                                Fn_7100305578((loc24 + 0x359C), (loc24 + 0x18C4));
                                                Fn_b5_Object2FD6F4((loc24 + 0x18C4));
                                                u64 r16 = Fn_71002FDD1C((loc24 + 0x34));
                                                m123 = r16;
                                            }
                                            tail13:;
                                            m132 = m123;
                                        }
                                        m141 = m132;
                                    }
                                    m154 = m141;
                                }
                                m167 = m154;
                            }
                            m180 = m167;
                        }
                        u64 v45 = self->mUnkC0;
                        u64 m215;
                        u64 m223;
                        u32 m224;
                        u64 m216;
                        if (t0 == 0xFFu) {
                            u32 v46 = At<u32>((void*)v45, 0x10);  // warm 13
                            if (!(v46 == 0)) {  // warm 13
                                u64 v47 = At<u64>((void*)v45, 0x18);  // warm 13
                                u64 t26 = (u64)(s32)v46;  // warm 13
                                m215 = 0x0;  // warm 13
                                m223 = v47;  // warm 13
                                m224 = v46;  // warm 13
                                m216 = t26;  // warm 13
                                goto tail14;  // warm 13
                            }
                        } else {
                            u64 v48 = At<u64>((void*)v45, 0x18);
                            u32 v49 = At<u32>((void*)v45, 0x10);
                            u64 t27 = (u64)&((u64*)(v48))[(u64)(s32)v49];
                            u64 m196;
                            if ((s32)v49 < (s32)0x1u) {
                                m196 = v48;  // warm 14
                            } else {
                                u64 t28 = (u64)(s32)v49;
                                u64 t29 = (u64)(t28 & 0x1FFFFFFFFFFFFFFFull);
                                u64 m190;
                                u64 l2 = v48;
                                u64 l3 = t29;
                                u64 l4 = 0x0;
                                for (;;) {
                                    u64 t30 = (u64)(l3 >> 1);
                                    u64 t31 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t32 = (u64)(l3 + t31);
                                    u64 t33 = (u64)&((u64*)(l2))[t30];
                                    u64 v50 = At<u64>((void*)t33, 0x0);
                                    u64 t34 = (u64)((u8*)v50) + 0x1598ull;
                                    u32 v51 = (u32)At<u8>((void*)t34, 0x0);
                                    u64 t35 = (u64)((v51 < t0) ? t32 : t30);
                                    u64 t36 = (u64)((v51 < t0) ? (u64)((u64)t33 + 0x8) : l2);
                                    if ((s64)t35 > (s64)0x0ull) {
                                        u64 nl2 = t36;
                                        u64 nl3 = t35;
                                        u64 nl4 = t30;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m190 = t36;
                                        break;
                                    }
                                }
                                m196 = m190;
                            }
                            if (!((u8*)t27 == (u8*)m196)) {
                                u64 v52 = At<u64>((void*)m196, 0x0);
                                u64 t37 = (u64)((u8*)v52) + 0x1598ull;
                                u32 v53 = (u32)At<u8>((void*)t37, 0x0);
                                if (v53 <= t0) {
                                    u64 t38 = (u64)(m196 - v48);  // warm 15
                                    u64 t39 = (u64)((s64)t38 >> 3);  // warm 15
                                    u64 t40 = (u64)(t39 + 0x1ull);  // warm 15
                                    m215 = t39;  // warm 15
                                    m223 = v48;  // warm 15
                                    m224 = v49;  // warm 15
                                    m216 = t40;  // warm 15
                                    goto tail14;  // warm 15
                                }
                            }
                        }
                        goto tail15;
                        tail14:;
                        {
                            u64 l5 = m215;
                            for (;;) {
                                u64 t41 = (u64)&((u64*)((u8*)m223))[l5];
                                u64 v54 = At<u64>((void*)t41, 0x0);
                                u64 t42 = (u64)((u8*)v54) + 0x15BDull;
                                u32 v55 = (u32)At<u8>((void*)t42, 0x0);
                                if (v55 != 0) {
                                    u32 v56 = (u32)At<u8>(loc24, 0x437E);
                                    if (((v56 >> 6) & 1) != 0) {
                                        break;
                                    } else {
                                        u64 v57 = At<u64>(loc0, 0x10);
                                        u64 v58 = At<u64>((void*)v57, 0x20);
                                        void* m225;
                                        if (v58 != 0) {
                                            m225 = (u8*)v58 + 0x18;
                                        } else {
                                            m225 = G_71013CE3C0;
                                        }
                                        u32 v59 = At<u32>((void*)m225, 0x0);
                                        u64 m246;
                                        u64 m247;
                                        if (t0 == 0xFFu) {
                                            if (m224 == 0) {
                                                break;
                                            } else {
                                                u64 t43 = (u64)(s32)m224;
                                                m246 = 0x0;
                                                m247 = t43;
                                                goto tail16;
                                            }
                                        } else {
                                            u64 t44 = (u64)&((u64*)(m223))[(u64)(s32)m224];
                                            u64 m238;
                                            if ((s32)m224 < (s32)0x1u) {
                                                m238 = m223;
                                            } else {
                                                u64 t45 = (u64)(s32)m224;
                                                u64 t46 = (u64)(t45 & 0x1FFFFFFFFFFFFFFFull);
                                                u64 m231;
                                                u64 l6 = t46;
                                                u64 l7 = 0x15BD;
                                                u64 l8 = m223;
                                                for (;;) {
                                                    u64 t47 = (u64)(l6 >> 1);
                                                    u64 t48 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                                                    u64 t49 = (u64)(l6 + t48);
                                                    u64 t50 = (u64)&((u64*)(l8))[t47];
                                                    u64 v60 = At<u64>((void*)t50, 0x0);
                                                    u64 t51 = (u64)((u8*)v60) + 0x1598ull;
                                                    u32 v61 = (u32)At<u8>((void*)t51, 0x0);
                                                    u64 t52 = (u64)((v61 < t0) ? t49 : t47);
                                                    u64 t53 = (u64)((v61 < t0) ? (u64)((u64)t50 + 0x8) : l8);
                                                    if ((s64)t52 > (s64)0x0ull) {
                                                        u64 nl6 = t52;
                                                        u64 nl7 = t47;
                                                        u64 nl8 = t53;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        m231 = t53;
                                                        break;
                                                    }
                                                }
                                                m238 = m231;
                                            }
                                            if (t44 == m238) {
                                                break;
                                            } else {
                                                u64 v62 = At<u64>((void*)m238, 0x0);
                                                u64 t54 = (u64)((u8*)v62) + 0x1598ull;
                                                u32 v63 = (u32)At<u8>((void*)t54, 0x0);
                                                if (v63 > t0) {
                                                    break;
                                                } else {
                                                    u64 t55 = (u64)(m238 - m223);
                                                    u64 t56 = (u64)((s64)t55 >> 3);
                                                    u64 t57 = (u64)(t56 + 0x1ull);
                                                    m246 = t56;
                                                    m247 = t57;
                                                    goto tail16;
                                                }
                                            }
                                        }
                                        tail16:;
                                        {
                                            u64 l9 = m180;
                                            u64 l10 = m246;
                                            for (;;) {
                                                u64 v64 = At<u64>((void*)v45, 0x18);
                                                u64 t58 = (u64)&((u64*)((u8*)v64))[l10];
                                                u64 v65 = At<u64>((void*)t58, 0x0);
                                                u64 t59 = (u64)((u8*)v65) + 0x15BDull;
                                                u32 v66 = (u32)At<u8>((void*)t59, 0x0);
                                                u64 m254;
                                                if (v66 == 0) {
                                                    m254 = v65;
                                                } else {
                                                    u64 v67 = At<u64>(loc0, 0x18);
                                                    u64 r17 = Fn_710062B5B8(v65, v67, (u64)v59);
                                                    m254 = r17;
                                                }
                                                if (m247 != (u64)((u64)l10 + 0x1)) {
                                                    u64 nl9 = m254;
                                                    u64 nl10 = (u64)((u64)l10 + 0x1);
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            break;
                                        }
                                    }
                                } else {
                                    if (m216 != (u64)((u64)l5 + 0x1)) {
                                        l5 = (u64)((u64)l5 + 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        tail15:;
                        u64 r18 = Fn_b5_Object2FD6F4((loc24 + 0x359C));
                        m314 = r18;
                    }
                    u64 t60 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x538u);
                    u64 v68 = At<u64>((void*)t60, 0x28);
                    u32 v69 = (u32)At<u8>((void*)v68, 0x396);
                    u64 m361;
                    if (v69 != 0) {
                        u32 v70 = self->mUnkB4;  // warm 16
                        u64 m337;  // warm 16
                        if ((u32)(v70 + 0x1u) == 0) {  // warm 16
                            goto tail18;  // warm 16
                        }
                        {
                            u64 v71 = At<u64>(loc0, 0x18);  // warm 17
                            u64 t61 = (u64)((u64)v70 & 0x1FFFFull);  // warm 17
                            u64 t62 = (u64)&((Stride<16>*)(v71))[t61];  // warm 17
                            u64 t63 = (u64)((u8*)t62) + 0x570160ull;  // warm 17
                            u64 v72 = At<u64>((void*)t63, 0x0);  // warm 17
                            if (v72 == 0) {  // warm 17
                                goto tail18;  // warm 17
                            }
                            u32 v73 = At<u32>((void*)v72, 0x18);  // warm 18
                            if (v73 != v70) {  // warm 18
                                goto tail18;  // warm 18
                            }
                            u32 v74 = (u32)At<u8>((void*)v72, 0x1C);  // warm 19
                            u32 t64 = (u32)(v74 & 0x6u);  // warm 19
                            if (t64 != 0x2u) {  // warm 19
                                goto tail18;  // warm 19
                            }
                            m337 = v72;  // warm 20
                            goto tail20;  // warm 20
                        }
                        tail18:;
                        {
                            m337 = 0x0;  // warm 21
                        }
                        tail20:;
                        u64 r19 = Fn_CastEntity306264(m337);  // warm 22
                        u64 m351;  // warm 22
                        if (r19 == 0) {  // warm 22
                            m351 = r19;  // warm 22
                        } else {
                            u64 r20 = Fn_710030636C(r19);  // warm 23
                            u64 m345;  // warm 23
                            if ((((u32)r20 >> 0) & 1) == 0) {  // warm 23
                                m345 = r20;  // warm 23
                            } else {
                                u64 v75 = At<u64>(loc0, 0x10);  // warm 24
                                u64 v76 = At<u64>(loc0, 0x18);  // warm 24
                                u64 v77 = At<u64>(loc0, 0x8);  // warm 24
                                u64 t65 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x538u);  // warm 24
                                u64 r21 = Fn_7100F1AB10(v76, t65, v77, v75);  // warm 24
                                m345 = r21;  // warm 24
                            }
                            m351 = m345;  // warm 25
                        }
                        m361 = m351;  // warm 26
                    } else {
                        m361 = m314;
                    }
                    m381 = m361;
                }
                m409 = m381;
            }
            m438 = m409;
        }
        m467 = m438;
    }
    return m467;
}
