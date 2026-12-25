// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M (behaviour checked): synth tools/synth/Ctor223410.py, equiv --real --no-step-in REAL-EQUAL 98/97 %,
// 28 states; a wrong type id or matrix offset is caught (a wrong first-list hash is not: both lists lead to
// the same entity in those states).
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71019DEC7C[] __asm__("g_71019DEC7C") __attribute__((aligned(4)));
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_7100221938(u64, void*) __asm__("Fn_7100221938");
bool Fn_7100278C60(u64, void*, u64, u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100278C60");

struct Obj223410 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100223410(Obj223410* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100223410");

// 0x7100223410
u32 Fn_7100223410(Obj223410* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(G_71019DEC7C, 0);
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    At<u64>(loc8, 0x90) = 0x0;
    At<u64>(loc8, 0xA0) = 0x0;
    At<u8>(loc8, 0x30) = 0x0;
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u32>(loc8, 0x88) = v1;
    At<u32>(loc8, 0x98) = 0x7D3512D7;
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v0 + 0x40;
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x0) = v2;
    At<u64>(loc8, 0x8) = t0;
    u32 m179;
    if ((u32)v3 == 0) {
        goto tail0;
    }
    {
        Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t0, (loc8 + 0x18));
        u64 v4 = At<u64>(loc8, 0x0);
        u64 v5 = At<u64>(loc8, 0x8);
        u32 m126;
        if (v4 == v5) {
            m126 = 0x0;
        } else {
            u32 v6 = At<u32>(loc8, 0x60);
            u32 m106;
            if ((u32)(v6 + 0x1u) == 0) {
                m106 = 0x0;
            } else {
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v6, 0x7D3512D7u);
                if (!ent0) {
                    goto tail0;
                } else {
                    u64 v7 = (u64)ent0;
                    u32 v12 = At<u32>(a3, 0x0);
                    if ((u32)(v12 + 0x1u) == 0) {
                        goto tail0;
                    }
                    u64 t5 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                    u64 v13 = At<u64>((void*)t7, 0x0);
                    if (v13 == 0) {
                        goto tail0;
                    }
                    u32 v14 = At<u32>((void*)v13, 0x18);
                    if (v14 != v12) {
                        goto tail0;
                    }
                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                    u32 t8 = (u32)(v15 & 0x6u);
                    if (t8 != 0x2u) {
                        goto tail0;
                    }
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r2 = ((u64 (*)(u64))v17)(v13);
                    if ((u32)r2 != 0xCEAFD99Cu) {
                        goto tail0;
                    }
                    u64 v18 = At<u64>((void*)v13, 0x98);
                    f32 m12;
                    f32 m13;
                    f32 m9;
                    if (!(v18 != 0)) {
                        goto tail1;
                    }
                    {
                        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                        u32 v20 = At<u32>(a4, 0x0);  // cold
                        u64 v21 = At<u64>((void*)v13, 0x20);  // cold
                        u64 v22 = At<u64>((void*)v19, 0x18);  // cold
                        new ((loc8 + 0x0)) Result(((Result (*)(u64, void*, u64, u32, u32))v22)(v18, a1, v21, (u64)v20, 0x0));  // cold
                        u32 v23 = (u32)At<u8>(loc8, 0xC);  // cold
                        if (v23 == 0) {  // cold
                            goto tail1;
                        }
                        f32 v24 = At<f32>(loc8, 0x0);  // cold
                        f32 v25 = At<f32>(loc8, 0x4);  // cold
                        f32 v26 = At<f32>(loc8, 0x8);  // cold
                        m12 = v24;  // cold
                        m13 = v25;  // cold
                        m9 = v26;  // cold
                        goto tail2;  // cold
                    }
                    tail1:;
                    {
                        u64 v27 = At<u64>((void*)v13, 0x20);
                        u64 v28 = At<u64>((void*)v27, 0x38);
                        f32 v29 = At<f32>((void*)v28, 0x44);
                        f32 v30 = At<f32>((void*)v28, 0x3C);
                        f32 v31 = At<f32>((void*)v28, 0x40);
                        m12 = v30;
                        m13 = v31;
                        m9 = v29;
                    }
                    tail2:;
                    u64 v32 = At<u64>((void*)v13, 0x30);
                    f32 v33 = At<f32>((void*)v32, 0x8);
                    f32 v34 = At<f32>((void*)v32, 0xC);
                    f32 v35 = At<f32>((void*)v32, 0x10);
                    f32 m17;
                    f32 m19;
                    f32 m21;
                    f32 m22;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    f32 m18;
                    if (!(v33 == 0.0f)) {
                        goto tail3;
                    }
                    {
                        if (!(v34 == 0.0f)) {
                            goto tail3;
                        }
                        if (!(v35 == 0.0f)) {
                            goto tail3;
                        }
                        m17 = v33;
                        m19 = v34;
                        m21 = JUNK_S(4);
                        m22 = JUNK_S(5);
                        m23 = JUNK_S(6);
                        m24 = m12;
                        m25 = m13;
                        m18 = m9;
                        goto tail5;
                    }
                    tail3:;
                    {
                        u64 v36 = At<u64>((void*)v13, 0x20);
                        u64 v37 = At<u64>((void*)v36, 0x38);
                        f32 v38 = At<f32>((void*)v37, 0x0);
                        f32 v39 = At<f32>((void*)v37, 0x4);
                        f32 t9 = v34 * v39;
                        f32 v40 = At<f32>((void*)v37, 0x8);
                        f32 t10 = __builtin_elementwise_fma(v38, v33, t9);
                        f32 t11 = __builtin_elementwise_fma(v40, v35, t10);
                        f32 v41 = At<f32>((void*)v37, 0x10);
                        f32 v42 = At<f32>((void*)v37, 0x14);
                        f32 t12 = v34 * v42;
                        f32 v43 = At<f32>((void*)v37, 0x18);
                        f32 t13 = __builtin_elementwise_fma(v41, v33, t12);
                        f32 t14 = __builtin_elementwise_fma(v43, v35, t13);
                        f32 v44 = At<f32>((void*)v37, 0x20);
                        f32 v45 = At<f32>((void*)v37, 0x24);
                        f32 t15 = m12 + t11;
                        f32 t16 = v34 * v45;
                        f32 t17 = __builtin_elementwise_fma(v44, v33, t16);
                        f32 v46 = At<f32>((void*)v37, 0x28);
                        f32 t18 = m13 + t14;
                        f32 t19 = __builtin_elementwise_fma(v46, v35, t17);
                        f32 t20 = m9 + t19;
                        m17 = t19;
                        m19 = v46;
                        m21 = t14;
                        m22 = v44;
                        m23 = v45;
                        m24 = t15;
                        m25 = t18;
                        m18 = t20;
                    }
                    tail5:;
                    u32 v47 = At<u32>(a2, 0x0);
                    if ((u32)(v47 + 0x1u) == 0) {
                        goto tail0;
                    }
                    u64 t21 = (u64)((u64)v47 & 0x1FFFFull);
                    u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                    u64 v48 = At<u64>((void*)t23, 0x0);
                    if (v48 == 0) {
                        goto tail0;
                    }
                    u32 v49 = At<u32>((void*)v48, 0x18);
                    if (v49 != v47) {
                        goto tail0;
                    }
                    u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                    u32 t24 = (u32)(v50 & 0x6u);
                    if (t24 != 0x2u) {
                        goto tail0;
                    }
                    u64 v51 = At<u64>((void*)v48, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x10);
                    u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v52)(v48, m17, v35, m19, JUNK_S(3), m21, m22, m23);
                    if ((u32)r4 != 0x3254E042u) {
                        goto tail0;
                    }
                    new ((loc8 + 0x0)) Result(Fn_7100221938(v7, a1));
                    u64 v53 = self->mUnk20;
                    u64 v54 = At<u64>((void*)v53, 0xF0);
                    u64 v55 = (u64)(s32)At<u32>((void*)v53, 0xE8);
                    u64 m30;
                    u64 m38;
                    if ((u32)v55 == 0) {
                        m30 = v54;
                        goto tail6;
                    }
                    {
                        u64 t25 = (u64)(v55 << 2);
                        u64 l0 = v54;
                        u64 l1 = t25;
                        for (;;) {
                            u32 v56 = At<u32>((void*)l0, 0x0);
                            if (v56 == 0x21C57D2Bu) {
                                m30 = l0;
                                goto tail6;
                            } else {
                                u64 t26 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t26;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m38 = (u64)(u64)G_71013CE3C0;
                        goto tail7;
                    }
                    tail6:;
                    {
                        u64 t27 = (u64)&((f32*)(v54))[v55];
                        u64 m35;
                        if (m30 == t27) {
                            m35 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {
                            u64 v57 = At<u64>((void*)v53, 0xB0);
                            u64 t28 = (u64)(m30 - v54);
                            u64 t29 = (u64)(v57 + t28);
                            m35 = t29;
                        }
                        m38 = m35;
                    }
                    tail7:;
                    f32 v58 = At<f32>(loc8, 0xC);
                    f32 v59 = At<f32>(loc8, 0x1C);
                    f32 v60 = At<f32>(loc8, 0x2C);
                    u32 v61 = At<u32>((void*)m38, 0x0);
                    u32 m66;
                    u32 m93;
                    if ((u32)(v61 + 0x1u) == 0) {
                        u64 v62 = At<u64>((void*)v53, 0xD0);  // warm 1
                        u64 v63 = (u64)(s32)At<u32>((void*)v53, 0xC8);  // warm 1
                        u64 m47;  // warm 1
                        u64 m54;  // warm 1
                        if ((u32)v63 == 0) {  // warm 1
                            m47 = v62;  // warm 1
                            goto tail10;  // warm 1
                        }
                        {
                            u64 t30 = (u64)(v63 << 2);  // warm 1
                            u64 l2 = v62;  // warm 1
                            u64 l3 = t30;  // warm 1
                            for (;;) {  // warm 1
                                u32 v64 = At<u32>((void*)l2, 0x0);  // warm 1
                                if (v64 == 0xFBBDACDu) {  // warm 1
                                    m47 = l2;  // warm 1
                                    goto tail10;  // warm 1
                                } else {
                                    u64 t31 = (u64)(l3 - 0x4ull);  // warm 1
                                    if (l3 != 0x4ull) {  // warm 1
                                        u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                                        u64 nl3 = t31;  // warm 1
                                        l2 = nl2;  // warm 1
                                        l3 = nl3;  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m54 = (u64)(u64)G_71013CE3C0;  // warm 1
                            goto tail11;  // warm 1
                        }
                        tail10:;
                        {
                            u64 t32 = (u64)&((f32*)(v62))[v63];  // warm 1
                            u64 m50;  // warm 1
                            if (m47 != t32) {  // warm 1
                                u64 v65 = At<u64>((void*)v53, 0xB0);  // warm 1
                                u64 t33 = (u64)(m47 - v62);  // warm 1
                                u64 t34 = (u64)(v65 + t33);  // warm 1
                                m50 = t34;  // warm 1
                            } else {
                                m50 = (u64)(u64)G_71013CE3C0;  // warm 1
                            }
                            m54 = m50;  // warm 1
                        }
                        tail11:;
                        u32 v66 = At<u32>((void*)m54, 0x0);  // warm 1
                        if ((u32)(v66 + 0x1u) != 0) {  // warm 1
                            m66 = v66;  // warm 1
                            goto tail8;  // warm 1
                        } else {
                            goto tail9;  // warm 1
                        }
                    } else {
                        m66 = v61;
                        goto tail8;
                    }
                    tail8:;
                    {
                        u32 t35 = (u32)(m66 & 0x1FFFFu);
                        u64 t36 = (u64)(((u64)t35 & 0xFFFFFFFF) << 4);
                        u64 t37 = (u64)((u8*)a1 + 0x570160) + t36;
                        u64 v67 = At<u64>((void*)t37, 0x0);
                        if (v67 == 0) {
                            goto tail9;  // warm 1
                        }
                        u32 v68 = At<u32>((void*)v67, 0x18);
                        if (v68 != m66) {
                            goto tail9;  // warm 1
                        }
                        u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                        u32 t38 = (u32)(v69 & 0x6u);
                        if (t38 != 0x2u) {
                            goto tail9;  // warm 1
                        }
                        u64 v70 = At<u64>((void*)v67, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x18);
                        u64 r6 = ((u64 (*)(u64))v71)(v67);
                        if ((u32)r6 != 0xFBBDACDu) {
                            goto tail9;  // warm 1
                        }
                        u64 v72 = At<u64>((void*)v67, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x80);
                        u64 r7 = ((u64 (*)(u64, void*))v73)(v67, a1);
                        if (r7 == 0) {
                            goto tail9;  // warm 1
                        }
                        u32 v74 = At<u32>((void*)r7, 0x0);
                        m93 = v74;
                        goto tail13;
                    }
                    tail9:;
                    {
                        m93 = 0xFFFFFFFF;
                        goto tail13;
                    }
                    tail13:;
                    bool r8 = Fn_7100278C60(v7, a1, v48, (u64)m93, v58, v59, v60, m24, m25, m18);
                    if (!r8) {
                        goto tail0;
                    }
                    m106 = 0x1;
                }
            }
            m126 = m106;
        }
        m179 = m126;
        goto tail15;
    }
    tail0:;
    {
        m179 = 0x0;
    }
    tail15:;
    return m179;
}
