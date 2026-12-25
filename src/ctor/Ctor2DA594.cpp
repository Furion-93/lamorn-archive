// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_710022CE58; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013D0B70[] __asm__("g_71013D0B70");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_71018272C8[] __asm__("g_71018272C8");
Result Fn_710022CE58(u64, void*, void*, u64, u64, void*, void*, u64, f32, f32, f32, f32, u64) __asm__("Fn_710022CE58");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
u32 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
u64 Fn_71002BFAB0(u64) __asm__("Fn_71002BFAB0");
u64 Fn_71002DA210(void*, u64) __asm__("Fn_71002DA210");
u64 Fn_71002DAB90(u64) __asm__("Fn_71002DAB90");
u32 Fn_71002DAB98(u64, void*, void*, void*, u32, u32, f32) __asm__("Fn_71002DAB98");
Result Fn_71002DAC38(void*, void*, u64, u64, void*) __asm__("Fn_71002DAC38");
u64 Fn_71002DBA38(u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_71002DBA38");
u64 Fn_71002DBBB0(void*, u64, u64, void*, void*) __asm__("Fn_71002DBBB0");
u32 Fn_71003C5C9C(u64) __asm__("Fn_71003C5C9C");
u64 Fn_71005EBEE0(void*) __asm__("Fn_71005EBEE0");
u32 Fn_71006593B8(u64, void*, void*, u32, u32, f32) __asm__("Fn_71006593B8");
u64 Fn_CastEntity575D28(u64, u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
Floats3f Fn_Init2DA3C0(void*, u64) __asm__("_Z10Init2DA3C0P9Obj2DA3C0Ph");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
u32 Fn_Requirements1A0474_IsMissing(u64, void*, void*) __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj2DA594 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Get2DA594(Obj2DA594* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0);

// 0x71002DA594
u32 Get2DA594(Obj2DA594* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x1F8];
    void* m59;
    u32 m245;
    if ((u32)a4 != 0) {
        m59 = self;
        goto tail0;
    }
    {
        u32 t0 = (u32)((u32)a2 - 0x1u);
        if (t0 > 0x5u) {
            goto tail1;
        } else {
            void* m0;
            switch (t0) {
                case 3:
                {
                    m0 = (u8*)self + 0xC0;
                }
                break;
                case 2:
                {
                    m0 = (u8*)self + 0xB0;
                }
                break;
                case 0:
                {
                    m0 = (u8*)self + 0x90;
                }
                break;
                case 1:
                {
                    m0 = (u8*)self + 0xA0;
                }
                break;
                case 4:
                {
                    m0 = (u8*)self + 0xD0;
                }
                break;
                case 5:
                {
                    m0 = (u8*)self + 0xE0;
                }
                break;
            }
            u32 v0 = At<u32>((void*)m0, 0x0);
            if ((s32)v0 >= (s32)0x1u) {
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = 0x0;
                u64 l3 = 0x8;
                u64 l4 = (u64)v0;
                for (;;) {
                    u64 v1 = At<u64>((void*)m0, 0x8);
                    u64 t1 = (u64)((u8*)v1) + l3;
                    u64 v2 = At<u64>((void*)t1, 0x0);
                    u64 m4;
                    f32 m1;
                    u64 m2;
                    if (v2 == 0) {
                        m4 = l4;
                        m1 = l0;
                        m2 = l1;
                        goto tail3;
                    } else {
                        u64 v3 = self->mUnk20;
                        At<u8>(loc28, 0x14C) = 0x0;
                        At<u8>(loc28, 0x118) = 0x0;
                        u64 r0 = Fn_71002DBBB0(a1, v2, v3, (loc28 + 0x11C), (loc28 + 0xE8));
                        if ((((u32)r0 >> 0) & 1) == 0) {
                            goto tail1;
                        } else {
                            u32 v4 = At<u32>((void*)m0, 0x0);
                            m4 = (u64)v4;
                            m1 = 0.0f;
                            m2 = r0;
                            goto tail3;
                        }
                    }
                    tail3:;
                    {
                        if ((s64)(u64)((u64)l2 + 0x1) >= (s64)(u64)(s32)(u32)m4) {
                            m59 = self;
                            goto tail0;
                        } else {
                            f32 nl0 = m1;
                            u64 nl1 = m2;
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = m4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                }
            } else {
                m59 = self;
                goto tail0;
            }
        }
        tail1:;
        {
        }
        m245 = 0x0;
        goto tail6;
    }
    tail0:;
    {
        At<u32>(loc28, 0xC0) = 0x0;
        new ((loc28 + 0xB0)) Result(Fn_71002DAC38(m59, a1, (u64)(u32)a2, (u64)(u32)a3, (loc28 + 0xC0)));
        u32 v5 = (u32)At<u8>(loc28, 0xBC);
        u32 m217;
        if (v5 == 0) {
            goto tail7;
        }
        {
            u32 v6 = At<u32>((void*)m59, 0x134);
            void* m82;
            u64 m79;
            u32 m182;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
            if (!ent0) {
                m82 = a1;
                m79 = 0x0;
                goto tail8;
            } else {
                u64 v7 = (u64)ent0;
                u64 v10 = At<u64>((void*)v7, 0x20);
                if (v10 == 0) {
                    m82 = a1;
                    m79 = 0x0;
                    goto tail8;
                } else {
                    u32 v11 = (u32)At<u16>((void*)v10, 0x8C);
                    if (((v11 >> 11) & 1) != 0) {
                        u64 r2 = Fn_71002DA210(a1, v10);
                        if (r2 == 0) {
                            m82 = a1;
                            m79 = r2;
                            goto tail8;
                        } else {
                            u64 v12 = At<u64>((void*)r2, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x68);
                            u64 r3 = ((u64 (*)(u64))v13)(r2);
                            u64 r4 = Fn_FindEntityRecord2571E4(r3, a1);
                            if (r4 == 0) {
                                m82 = a1;
                                m79 = r4;
                                goto tail8;
                            } else {
                                u32 v14 = At<u32>((void*)m59, 0xF8);
                                u64 m72;
                                if ((u32)(v14 + 0x1u) == 0) {
                                    goto tail16;
                                }
                                {
                                    EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)a1, v14);
                                    if (!ent1) {
                                        goto tail16;
                                    } else {
                                        u64 v15 = (u64)ent1;
                                        m72 = v15;
                                        goto tail18;
                                    }
                                }
                                tail16:;
                                {
                                    m72 = 0x0;
                                }
                                tail18:;
                                u64 r5 = Fn_7100257270(m72);
                                u64 r6 = Fn_FindEntityRecord2571E4(r5, a1);
                                if (r6 == 0) {
                                    m82 = a1;
                                    m79 = r6;
                                    goto tail8;
                                } else {
                                    Floats3f r7 = Fn_Init2DA3C0(a1, r2);
                                    At<f32>(loc28, 0xA0) = r7.f0;
                                    At<f32>(loc28, 0xA4) = r7.f1;
                                    f32 v18 = G_71013BEE0C;
                                    At<f32>(loc28, 0xA8) = r7.f2;
                                    u64 r8 = Fn_Vec3NearlyEqual((loc28 + 0xA0), G_71013BFA7C, v18);
                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                        m82 = a1;
                                        m79 = r8;
                                        goto tail8;
                                    } else {
                                        u64 v19 = At<u64>((void*)r4, 0x168);
                                        At<u32>(loc28, 0x164) = 0x4B189680;
                                        new ((loc28 + 0x10)) Result(Fn_Pose1B7C1C_GetMatrix(r4));
                                        u64 v20 = At<u64>((void*)r6, 0x168);
                                        new ((loc28 + 0x70)) Result(Fn_TranslationMatrix((loc28 + 0xB0)));
                                        At<void*>(loc28, 0x0) = G_710179FB90;
                                        Fn_NormalizedSafe((loc28 + 0x64), (loc28 + 0xA0));
                                        u64 r12 = Fn_71002DBA38(v19, (loc28 + 0x10), v20, (loc28 + 0x70), (loc28 + 0x0), (loc28 + 0x64), (loc28 + 0x164));
                                        if ((u32)r12 == 0) {
                                            m82 = a1;
                                            m79 = r12;
                                            goto tail8;
                                        } else {
                                            goto tail7;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        m82 = a1;
                        m79 = 0x0;
                        goto tail8;
                    }
                }
            }
            tail8:;
            {
                u64 v21 = At<u64>((void*)m59, 0x20);
                u64 v22 = At<u64>((void*)v21, 0x38);
                u64 v23 = At<u64>((void*)v22, 0x3C);
                u32 v24 = At<u32>((void*)v22, 0x44);
                At<u32>(loc28, 0xA8) = v24;
                u32 v25 = (u64)(s32)At<u32>(loc28, 0xC0);
                At<u64>(loc28, 0xA0) = v23;
                u32 m160;
                if ((u32)v25 == 0) {
                    goto tail22;
                }
                {
                    u64 t10 = (u64)((u64)(u64)((loc28 + 0xC4)) + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu);
                    f32 v26 = G_71013BE640;
                    f32 v27 = G_71013BEEAC;
                    u64 t11 = (u64)((u64)(u64)((loc28 + 0x10)) | 0x4ull);
                    u32 m120;
                    u64 l5 = m79;
                    u64 l6 = 0xFFFFFFFF;
                    u64 l7 = t10;
                    u64 l8 = t11;
                    u64 l9 = (u64)((u64)m82 + 0x570160);
                    u64 l10 = (u64)(u64)(loc28 + 0xC4);
                    for (;;) {
                        u32 v28 = At<u32>((void*)m59, 0x104);
                        u64 m91;
                        if ((u32)(v28 + 0x1u) == 0) {
                            goto tail23;
                        }
                        {
                            u64 t12 = (u64)((u64)v28 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)l9))[t12];
                            u64 v29 = At<u64>((void*)t14, 0x0);
                            if (v29 == 0) {
                                goto tail23;
                            }
                            u32 v30 = At<u32>((void*)v29, 0x18);
                            if (v30 != v28) {
                                goto tail23;
                            }
                            u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                            u32 t15 = (u32)(v31 & 0x6u);
                            if (t15 != 0x2u) {
                                goto tail23;
                            }
                            m91 = v29;
                            goto tail25;
                        }
                        tail23:;
                        {
                            m91 = 0x0;
                        }
                        tail25:;
                        u64 r13 = Fn_CastEntity575D28(m91, JUNK_X(1));
                        u64 v32 = At<u64>((void*)r13, 0x30);
                        u32 v33 = (u32)At<u8>((void*)r13, 0x20C);
                        u64 v34 = At<u64>((void*)l10, 0x0);
                        u64 t16 = (u64)((v33 == 0x0u) ? (u64)((u64)v32 + 0x54) : (u64)((u64)r13 + 0x208));
                        u32 v35 = At<u32>((void*)l10, 0x8);
                        f32 v36 = At<f32>((void*)t16, 0x0);
                        u64 v37 = At<u64>(loc28, 0xA0);
                        At<u32>(loc28, 0x10) = 0x0;
                        At<u8>(loc28, 0x48) = 0x0;
                        At<u64>(loc28, 0x50) = 0x0;
                        At<u32>(loc28, 0x58) = 0x0;
                        At<u64>(loc28, 0x38) = v34;
                        At<u32>(loc28, 0x40) = v35;
                        At<u64>(loc28, 0x2C) = v37;
                        u32 v38 = At<u32>(loc28, 0xA8);
                        f32 t17 = v36 + v26;
                        At<u32>(loc28, 0x34) = v38;
                        f32 t18 = 0.0f - t17;
                        f32 t19 = (t18 >= 0.0f) ? 0.0f : t17;
                        At<f32>(loc28, 0x44) = t19;
                        u64 r14 = Fn_71005EBEE0(m82);
                        u32 v39 = At<u32>((void*)r14, 0x0);
                        u64 v40 = (u64)(s32)At<u32>(loc28, 0x10);
                        At<u32>(loc28, 0x58) = v39;
                        u64 v41 = At<u64>((void*)m59, 0x20);
                        u32 v42 = At<u32>((void*)v41, 0x18);
                        u64 t20 = (u64)((u8*)l8) + (v40 << 2);
                        At<u32>((void*)t20, 0x0) = v42;
                        u32 v43 = At<u32>(loc28, 0x10);
                        u32 t21 = (u32)(v43 + 0x1u);
                        At<u32>(loc28, 0x10) = t21;
                        u32 r15 = Fn_71002B8AC0(m82, (loc28 + 0x10));
                        if ((((u32)r15 >> 0) & 1) != 0) {
                            goto tail7;
                        } else {
                            f32 v44 = At<f32>((void*)l10, 0x0);
                            At<u32>(loc28, 0x68) = 0x0;
                            f32 v45 = At<f32>(loc28, 0xA0);
                            f32 t22 = v44 - v45;
                            f32 v46 = At<f32>((void*)l10, 0x8);
                            f32 v47 = At<f32>(loc28, 0xA8);
                            At<f32>(loc28, 0x64) = t22;
                            f32 t23 = v46 - v47;
                            At<f32>(loc28, 0x6C) = t23;
                            f32 r16 = Fn_Vec3Length((loc28 + 0x64));
                            f32 t24 = __builtin_fabsf(r16);
                            u32 t25 = (u32)((t24 < v27) ? 1 : 0);
                            if (t24 < v27) {
                                m120 = t25;
                                break;
                            } else {
                                u32 v48 = At<u32>((void*)m59, 0xF4);
                                At<u64>(loc0, 0x20) = l7;
                                u64 m97;
                                if ((u32)(v48 + 0x1u) == 0) {
                                    goto tail26;
                                }
                                {
                                    u64 t26 = (u64)((u64)v48 & 0x1FFFFull);
                                    u64 t28 = (u64)&((Elem10*)((u8*)l9))[t26];
                                    u64 v49 = At<u64>((void*)t28, 0x0);
                                    if (v49 == 0) {
                                        goto tail26;
                                    }
                                    u32 v50 = At<u32>((void*)v49, 0x18);
                                    if (v50 != v48) {
                                        goto tail26;
                                    }
                                    u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                    u32 t29 = (u32)(v51 & 0x6u);
                                    if (t29 != 0x2u) {
                                        goto tail26;
                                    }
                                    m97 = v49;
                                    goto tail28;
                                }
                                tail26:;
                                {
                                    m97 = 0x0;
                                }
                                tail28:;
                                u64 r17 = Fn_CastEntity6BE93C(m97);
                                u64 v52 = At<u64>((void*)r17, 0xA8);
                                At<u32>(loc28, 0x164) = 0x0;
                                u32 v53 = (u32)At<u8>((void*)v52, 0xBF2);
                                At<u8>(loc28, 0x160) = (u8)v53;
                                u32 r18 = Fn_71006593B8(v52, (loc28 + 0xA0), (loc28 + 0x164), 0x0, 0x0, 0.0f);
                                At<u64>(loc0, 0x10) = l9;
                                At<u64>(loc0, 0x18) = l8;
                                if ((u32)r18 == 0) {
                                    f32 v54 = At<f32>(loc28, 0x164);
                                    f32 v55 = At<f32>(loc28, 0xA4);
                                    f32 t30 = v55 - v54;
                                    At<f32>(loc28, 0xA4) = t30;
                                } else {
                                    u32 r19 = Fn_71002DAB98(v52, (loc28 + 0xA0), (loc28 + 0x164), G_71018272C8, 0x0, 0x0, 0.0f);
                                    if ((u32)r19 == 0) {
                                        u32 v56 = (u32)At<u8>(G_71018272C8, 0);
                                        At<u8>(loc28, 0x160) = (u8)v56;
                                    }
                                }
                                f32 t31 = 1.0f / r16;
                                f32 v57 = At<f32>(loc28, 0x64);
                                f32 v58 = At<f32>(loc28, 0x68);
                                f32 v59 = At<f32>(loc28, 0x6C);
                                f32 v60 = At<f32>((void*)v52, 0xBAC);
                                f32 v61 = At<f32>((void*)v52, 0xBA8);
                                f32 t32 = t31 * v57;
                                f32 t33 = t31 * v58;
                                f32 t34 = t31 * v59;
                                At<f32>(loc28, 0x0) = t32;
                                At<f32>(loc28, 0x4) = t33;
                                At<f32>(loc28, 0x8) = t34;
                                u32 r20 = Fn_71003C5C9C(v52);
                                u32 v62 = At<u32>((void*)v52, 0xC08);
                                At<u32>(loc0, 0x0) = (u32)l6;
                                new ((loc28 + 0x70)) Result(Fn_710022CE58(v52, (loc28 + 0xA0), (loc28 + 0x0), 0x1, (u64)(u32)r20, (loc28 + 0x160), (u8*)v52 + 0xBF4, (u64)v62, r16, 1.0f, v60, v61, (u64)At<u32>(loc0, 0x0)));
                                u32 v63 = (u32)At<u8>(loc28, 0x8C);
                                if (v63 == 0) {
                                    m120 = t25;
                                    break;
                                } else {
                                    u32 v64 = (u32)At<u8>(loc28, 0x88);
                                    if (v64 != 0) {
                                        m120 = t25;
                                        break;
                                    } else {
                                        u64 r22 = Fn_71002BFAB0(v52);
                                        u64 m106;
                                        if (r22 == 0) {
                                            m106 = r22;
                                            goto tail29;
                                        } else {
                                            u32 v65 = At<u32>(loc28, 0x7C);
                                            u64 r23 = Fn_IdRegistry_Find(r22, (u64)v65);
                                            if (r23 == 0) {
                                                m106 = r23;
                                                goto tail29;
                                            } else {
                                                u32 r24 = Fn_Requirements1A0474_IsMissing(r23, (u8*)v52 + 0xBF2, (u8*)v52 + 0xBF4);
                                                if ((((u32)r24 >> 0) & 1) != 0) {
                                                    m120 = t25;
                                                    break;
                                                } else {
                                                    u64 v66 = At<u64>((void*)r23, 0x150);
                                                    u32 v67 = At<u32>((void*)v66, 0x54);
                                                    u64 r25 = Fn_71002DAB90(v52);
                                                    if ((u32)((u32)r25 & v67) != 0) {
                                                        m120 = t25;
                                                        break;
                                                    } else {
                                                        m106 = r25;
                                                        goto tail29;
                                                    }
                                                }
                                            }
                                        }
                                        tail29:;
                                        {
                                            u64 v68 = At<u64>(loc0, 0x18);
                                            u64 v69 = At<u64>(loc0, 0x20);
                                            u64 v70 = At<u64>((void*)l10, 0x0);
                                            At<u64>(loc28, 0xA0) = v70;
                                            u32 v71 = At<u32>((void*)l10, 0x8);
                                            u64 v72 = At<u64>(loc0, 0x10);
                                            At<u32>(loc28, 0xA8) = v71;
                                            if ((u64)((u64)l10 + 0xC) != v69) {
                                                u64 nl5 = m106;
                                                u64 nl6 = (u64)(u32)l6;
                                                u64 nl7 = v69;
                                                u64 nl8 = v68;
                                                u64 nl9 = v72;
                                                u64 nl10 = (u64)((u64)l10 + 0xC);
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                goto tail22;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m160 = m120;
                    goto tail32;
                }
                tail22:;
                {
                    m160 = 0x1;
                }
                tail32:;
                m182 = m160;
            }
            m217 = m182;
            goto tail33;
        }
        tail7:;
        {
            m217 = 0x0;
        }
        tail33:;
        m245 = m217;
    }
    tail6:;
    return m245;
}
