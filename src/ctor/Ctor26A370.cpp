// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor26A370.py REAL-EQUAL at 98 % / 98 % (original / compiled), 22 of 24
// mutants caught. The other two are executed: a flag that only counts when the pair test answers 1 for a list without
// an own entity, and the kind 0xBDE4AB05 of the entity at +0x10D4, which the states never return there (the block
// behind it, +0x10F8, stays uncovered). The frame buffer was 0x18 bytes too small before: a loop variable lay behind
// it.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x710017316C=1:0,0x71001E1E60=5:0,0x71001F43E4=1:0,0x7100265674=4:0,0x7100265B40=7:0,0x710026617C=5:0,0x710026DFF8=2:0,0x710034A094=2:0,0x7100383CE0=5:0,0x7100695F6C=4:0
//   tools/equiv.py 0x710026A370 --real --no-step-in --max-insns 200000 --max-calls 3000
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFDB0[] __asm__("g_71013CFDB0") __attribute__((aligned(8)));
extern u8 G_710179F490[] __asm__("g_710179F490");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_710182760C[] __asm__("g_710182760C") __attribute__((aligned(4)));
extern u8 G_710182763C[] __asm__("g_710182763C") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018A9D38[] __asm__("g_71018A9D38") __attribute__((aligned(8)));
void Fn_710017316C(u64) __asm__("Fn_710017316C");
Pair2 Fn_71001E1E60(void*, u64, void*, u64, u64) __asm__("Fn_71001E1E60");
void Fn_71001F43E4(void*) __asm__("Fn_71001F43E4");
void Fn_7100265674(u64, u64, u64, u64) __asm__("Fn_7100265674");
u64 Fn_7100265B40(u64, u64, void*, void*, u64, void*, void*) __asm__("Fn_7100265B40");
void _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult(u64, u64, void*, void*, void*) __asm__("_ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult");
Floats4f Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
Result _ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(u64, u64, void*, void*, u32) __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");
u64 Fn_Get47BDEC(u64, u64) __asm__("_Z9Get47BDECP9Obj47BDECmm");
void Fn_Init695F6C(void*, u64, void*, u64) __asm__("_Z10Init695F6CP9Obj695F6Cmmm");
Floats4f Fn_InitBD21D0(void*, void*, u64, u64, u64) __asm__("_Z10InitBD21D0P9ObjBD21D0PhS1_S1_S1_");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj26A370 {
u8 mData[1];
};

void Fn_710026A370(Obj26A370* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a4, u64 a5, u8* a6, u8* a7) __asm__("Fn_710026A370");

// 0x710026A370
void Fn_710026A370(Obj26A370* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a4, u64 a5, u8* a6, u8* a7) {
    // frame: entry sp - 0xF50
    alignas(16) u8 loc0[0x88];
    alignas(8) u8 loc88[0xE58];
    At<u64>(loc0, 0x48) = a5;
    At<void*>(loc0, 0x50) = self;
    Fn_710034A094((loc88 + 0x998), a2);
    u32 v0 = At<u32>(loc88, 0xA20);
    u32 t0 = (u32)(v0 | 0x4u);
    At<u32>(loc88, 0xA20) = t0;
    Fn_710034A094((loc88 + 0x4F0), a2);
    f32 v1 = At<f32>(a2, 0x3E4);
    f32 v2 = At<f32>(a2, 0x3E0);
    At<u64>(loc88, 0x4CC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(loc88, 0x4B8) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(loc88, 0x4B0) = G_710179FBD0;
    u32 v3 = At<u32>(loc88, 0x578);
    u32 v4 = At<u32>(G_71013CB294, 0);
    At<f32>(loc88, 0x4D4) = f0;
    At<f32>(loc88, 0x4D8) = f1;
    u32 t1 = (u32)(v3 & 0xFFFFFFFBu);
    At<u32>(loc88, 0x8D0) = 0x0;
    f32 t2 = (v1 < v2) ? v2 : v1;
    At<u32>(loc88, 0x578) = t1;
    At<u32>(loc88, 0x4C0) = v4;
    At<u32>(loc88, 0x4C4) = v4;
    u64 v5 = At<u64>(a1, 0xF0);
    At<u32>(loc88, 0x4C8) = v4;
    u64 v6 = (u64)(s32)At<u32>(a1, 0xE8);
    At<f32>(loc88, 0x4DC) = f2;
    At<u32>(loc88, 0x4E4) = 0x0;
    At<void*>(loc0, 0x58) = a1;
    At<u8>(loc88, 0x4E8) = 0x0;
    At<f32>(loc88, 0x4E0) = t2;
    u64 m2;
    u64 m6;
    u64 t3 = (u64)(v6 << 2);
    u8* e1 = (u8*)((u64)((u8*)v5 + (t3)));
    if ((u8*)v5 == e1) {
        m2 = v5;
        goto tail0;
    }
    {
        u8* l0 = (u8*)(v5);
        for (;;) {
            u32 v7 = At<u32>(l0, 0x0);
            if (v7 == 0x21C57D2Bu) {
                m2 = (u64)l0;
                goto tail0;
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    break;
                }
            }
        }
        m6 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t5 = (u64)&((f32*)(v5))[v6];
        u64 m3;
        if (m2 == t5) {
            m3 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v8 = At<u64>(loc0, 0x58);
            u64 t6 = (u64)(m2 - v5);
            u64 v9 = At<u64>((void*)v8, 0xB0);
            u64 t7 = (u64)(v9 + t6);
            m3 = t7;
        }
        m6 = m3;
    }
    tail1:;
    u32 v10 = At<u32>((void*)m6, 0x0);
    u32 m23;
    u32 m29;
    if ((u32)(v10 + 0x1u) != 0) {
        m23 = v10;
        goto tail2;
    } else {
        u64 v11 = At<u64>(loc0, 0x58);
        u64 v12 = At<u64>((void*)v11, 0xD0);
        u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xC8);
        u64 m13;
        u64 m17;
        if ((u32)v13 == 0) {
            m13 = v12;
            goto tail4;
        }
        {
            u64 t8 = (u64)(v13 << 2);
            u64 l2 = v12;
            u64 l3 = t8;
            for (;;) {
                u32 v14 = At<u32>((void*)l2, 0x0);
                if (v14 == 0xFBBDACDu) {
                    m13 = l2;
                    goto tail4;
                } else {
                    u64 t9 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t9;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m17 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t10 = (u64)&((f32*)(v12))[v13];
            u64 m14;
            if (m13 != t10) {
                u64 v15 = At<u64>(loc0, 0x58);
                u64 t11 = (u64)(m13 - v12);
                u64 v16 = At<u64>((void*)v15, 0xB0);
                u64 t12 = (u64)(v16 + t11);
                m14 = t12;
            } else {
                m14 = (u64)(u64)G_71013CE3C0;
            }
            m17 = m14;
        }
        tail5:;
        u32 v17 = At<u32>((void*)m17, 0x0);
        if ((u32)(v17 + 0x1u) == 0) {
            goto tail3;
        } else {
            m23 = v17;
            goto tail2;
        }
    }
    tail2:;
    {
        u64 v18 = At<u64>(loc0, 0x50);
        u32 t13 = (u32)(m23 & 0x1FFFFu);
        u64 t14 = (u64)&((Stride<16>*)(v18))[(u64)(u32)t13];
        u64 t15 = (u64)((u8*)t14) + 0x570160ull;
        u64 v19 = At<u64>((void*)t15, 0x0);
        if (v19 == 0) {
            goto tail3;
        }
        u32 v20 = At<u32>((void*)v19, 0x18);
        if (v20 != m23) {
            goto tail3;
        }
        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
        u32 t16 = (u32)(v21 & 0x6u);
        if (t16 != 0x2u) {
            goto tail3;
        }
        u64 v22 = At<u64>((void*)v19, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x18);
        u64 r2 = ((u64 (*)(u64, f32, f32))v23)(v19, t2, v2);
        if ((u32)r2 != 0xFBBDACDu) {
            goto tail3;
        }
        u64 v24 = At<u64>((void*)v19, 0x0);
        u64 v25 = At<u64>(loc0, 0x50);
        u64 v26 = At<u64>((void*)v24, 0x80);
        u64 r3 = ((u64 (*)(u64, u64))v26)(v19, v25);
        if (r3 == 0) {
            goto tail3;
        }
        u32 v27 = At<u32>((void*)r3, 0x0);
        m29 = v27;
        goto tail6;
    }
    tail3:;
    {
        m29 = 0xFFFFFFFF;
        goto tail6;
    }
    tail6:;
    u64 v28 = At<u64>(loc0, 0x50);
    u64 v29 = At<u64>((void*)v28, 0x6F02B8);
    u64 m32;
    if (v29 == 0) {
        u64 v30 = At<u64>(loc0, 0x50);  // warm 1
        Fn_710017316C(v30);  // warm 1
        u64 v31 = At<u64>((void*)v28, 0x6F02B8);  // warm 1
        m32 = v31;  // warm 1
    } else {
        m32 = v29;
    }
    u64 v32 = At<u64>(a2, 0x450);
    u64 m47;
    u64 m46;
    if (v32 != 0) {
        m47 = m32;
        m46 = v32;
    } else {
        u8 t17 = __atomic_load_n((u8*)(G_71018A9D38 + 0x8), __ATOMIC_ACQUIRE);
        u64 m38;
        if ((((u32)t17 >> 0) & 1) == 0) {
            u64 r5 = Fn___cxa_guard_acquire(G_71018A9D38 + 0x8);  // warm 1
            if (!((u32)r5 == 0)) {  // warm 1
                u32 v33 = At<u32>(G_710182760C, 0);  // warm 1
                At<u32>(G_71018A9D38, 0) = v33;  // warm 1
                Fn___cxa_guard_release(G_71018A9D38 + 0x8);  // warm 1
            }
            m38 = m32;  // warm 1
        } else {
            m38 = m32;
        }
        u8 t18 = __atomic_load_n((u8*)(G_71018A9D38 + 0x20), __ATOMIC_ACQUIRE);
        u64 m43;
        if ((((u32)t18 >> 0) & 1) == 0) {
            u64 r7 = Fn___cxa_guard_acquire(G_71018A9D38 + 0x20);  // warm 1
            if (!((u32)r7 == 0)) {  // warm 1
                At<void*>(G_71018A9D38, 0x10) = G_71017B8A78;  // warm 1
                u32 v34 = At<u32>(G_71018A9D38, 0);  // warm 1
                At<u32>(G_71018A9D38, 0x18) = 0x0;  // warm 1
                At<u32>(G_71018A9D38, 0x1C) = v34;  // warm 1
                Fn___cxa_guard_release(G_71018A9D38 + 0x20);  // warm 1
            }
            m43 = m38;  // warm 1
        } else {
            m43 = m38;
        }
        m47 = m43;
        m46 = (u64)(u64)(G_71018A9D38 + 0x10);
    }
    At<u32>(loc88, 0x88) = m29;
    u64 v35 = At<u64>(loc0, 0x48);
    Pair2 p9 = Fn_71001E1E60((u8*)m47 + 0x1E190, a4, (loc88 + 0x88), m46, v35);
    u64 y9 = p9.y;
    u32 v36 = At<u32>(a2, 0x3F4);
    if (!(v36 != 0)) {
        At<u64>(loc0, 0x30) = m47;
        At<void*>(loc0, 0x10) = a2;
        u32 v37 = At<u32>((void*)v35, 0x0);
        At<void*>(loc0, 0x60) = (u8*)v35 + 0x4;
        u64 m280;
        u64 m285;
        u64 m278;
        u64 m282;
        if (v37 == 0) {
            u64 v38 = At<u64>(loc0, 0x48);  // warm 1
            At<u32>(loc0, 0x3C) = 0x1;  // warm 1
            u64 v39 = At<u64>(loc0, 0x30);  // warm 1
            m280 = (u64)((u64)v35 + 0x4);  // warm 1
            m285 = (u64)v37;  // warm 1
            m278 = v39;  // warm 1
            m282 = v38;  // warm 1
        } else {
            u64 v40 = At<u64>(loc0, 0x50);
            u64 v41 = At<u64>(loc0, 0x30);
            u64 m275;
            u64 m267;
            u64 m273;
            u64 l4 = 0x591D8F55;
            u64 l5 = v41;
            u64 l6 = 0x0;
            u64 l7 = (u64)(u64)G_71013CE3C0;
            u64 l8 = 0xFFFFFFFF;
            u64 l9 = (u64)((u64)v35 + 0x4);
            for (;;) {
                u64 v42 = At<u64>(a7, 0x0);
                u64 v43 = At<u64>(a7, 0x8);
                u64 m48;
                u64 m60;
                u64 m67;
                u64 m68;
                u64 m63;
                u64 m66;
                u32 m75;
                u64 m74;
                u64 m84;
                u64 m81;
                u64 m90;
                u64 m89;
                u64 m83;
                u64 m98;
                u64 m105;
                u64 m82;
                u64 m96;
                u64 m113;
                u64 m95;
                u64 m110;
                u64 m104;
                u64 m119;
                u64 m120;
                u64 m97;
                u64 m112;
                u64 m128;
                u64 m126;
                u32 m88;
                u32 m103;
                u32 m118;
                u32 m134;
                u32 m147;
                u64 m59;
                u64 m65;
                u64 m73;
                u64 m86;
                u64 m101;
                u64 m116;
                u64 m132;
                u64 m145;
                u64 m61;
                u64 m69;
                u64 m79;
                u64 m93;
                u64 m108;
                u64 m124;
                u64 m137;
                u64 m150;
                u64 m158;
                u64 m57;
                u64 m62;
                u64 m70;
                u64 m80;
                u64 m94;
                u64 m109;
                u64 m125;
                u64 m138;
                u64 m151;
                u64 m87;
                u64 m102;
                u64 m117;
                u64 m133;
                u64 m146;
                u64 m159;
                u64 m175;
                u64 m176;
                u64 m169;
                u64 m173;
                u64 m203;
                u32 m168;
                u32 m182;
                u32 m196;
                u32 m172;
                u32 m186;
                u32 m200;
                u32 m240;
                u32 m160;
                u32 m174;
                u32 m188;
                u32 m202;
                u32 m242;
                u32 m252;
                u32 m264;
                u32 m248;
                u64 m253;
                u64 m259;
                u64 m170;
                u64 m184;
                u64 m198;
                u64 m249;
                u64 m49;
                u64 m51;
                u64 m58;
                u64 m64;
                u64 m72;
                u64 m85;
                u64 m100;
                u64 m115;
                u64 m131;
                u64 m254;
                u64 m260;
                u32 m171;
                u32 m185;
                u32 m199;
                u64 m255;
                u64 m261;
                u64 m262;
                u64 m144;
                if (v43 != 0) {
                    u32 v44 = At<u32>((void*)l9, 0x0);
                    u64 t19 = (u64)(v43 << 2);
                    u64 l10 = v42;
                    u64 l11 = t19;
                    for (;;) {
                        u32 v45 = At<u32>((void*)l10, 0x0);
                        if (v45 == v44) {
                            u64 v46 = At<u64>(loc0, 0x30);
                            m48 = l10;
                            m49 = v46;
                            goto tail7;
                        } else {
                            u64 v47 = At<u64>(loc0, 0x30);
                            u64 t20 = (u64)(l11 - 0x4ull);
                            if (l11 == 0x4ull) {
                                m51 = v47;
                                goto tail8;
                            } else {
                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                u64 nl11 = t20;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            }
                        }
                    }
                } else {
                    m48 = v42;
                    m49 = l5;
                    goto tail7;
                }
                tail7:;
                {
                    u64 t21 = (u64)&((f32*)(v42))[v43];
                    if (m48 != t21) {
                        m253 = l4;
                        m254 = m49;
                        m255 = l6;
                        goto tail23;
                    } else {
                        m51 = m49;
                        goto tail8;
                    }
                }
                tail8:;
                {
                    u64 v48 = At<u64>((void*)v28, 0x6F02B8);
                    u64 m56;
                    u64 m55;
                    u64 m53;
                    u64 m54;
                    if (v48 == 0) {
                        u64 v49 = At<u64>(loc0, 0x50);
                        Fn_710017316C(v49);
                        u64 v50 = At<u64>(loc0, 0x30);
                        u64 v51 = At<u64>((void*)v28, 0x6F02B8);
                        m56 = v51;
                        m55 = (u64)(u32)l6;
                        m53 = 0x591D8F55;
                        m54 = v50;
                    } else {
                        m56 = v48;
                        m55 = l6;
                        m53 = l4;
                        m54 = m51;
                    }
                    m60 = m56;
                    m59 = m55;
                    m57 = m53;
                    m58 = m54;
                    goto tail9;
                }
                tail9:;
                {
                    u32 v52 = At<u32>((void*)l9, 0x0);
                    if ((u32)(v52 + 0x1u) == 0) {
                        m253 = m57;
                        m254 = m58;
                        m255 = m59;
                        goto tail23;
                    } else {
                        u64 t22 = (u64)((u64)v52 & 0x7FFull);
                        u64 t23 = (u64)&((u64*)(m60))[t22];
                        u64 v53 = At<u64>((void*)t23, 0x10);
                        if (v53 == 0) {
                            m253 = m57;
                            m254 = m58;
                            m255 = m59;
                            goto tail23;
                        } else {
                            u32 v54 = At<u32>((void*)v53, 0x0);
                            if (v54 != v52) {
                                m253 = m57;
                                m254 = m58;
                                m255 = m59;
                                goto tail23;
                            } else {
                                u32 v55 = At<u32>((void*)v53, 0x4);
                                if ((u32)(v55 + 0x1u) == 0) {
                                    m253 = m57;
                                    m254 = m58;
                                    m255 = m59;
                                    goto tail23;
                                } else {
                                    u64 t24 = (u64)((u64)v55 & 0x1FFFFull);
                                    u64 t25 = (u64)(t24 << 4);
                                    u64 t26 = (u64)((u8*)v40 + 0x570160) + t25;
                                    u64 v56 = At<u64>((void*)t26, 0x0);
                                    if (v56 == 0) {
                                        m253 = m57;
                                        m254 = m58;
                                        m255 = m59;
                                        goto tail23;
                                    } else {
                                        u32 v57 = At<u32>((void*)v56, 0x18);
                                        if (v57 != v55) {
                                            m253 = m57;
                                            m254 = m58;
                                            m255 = m59;
                                            goto tail23;
                                        } else {
                                            u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                                            u32 t27 = (u32)(v58 & 0x6u);
                                            if (t27 != 0x2u) {
                                                m253 = m57;
                                                m254 = m58;
                                                m255 = m59;
                                                goto tail23;
                                            } else {
                                                u64 v59 = At<u64>((void*)v56, 0x20);
                                                u64 v60 = At<u64>(a3, 0x0);
                                                u64 v61 = At<u64>(a3, 0x8);
                                                if (v61 == 0) {
                                                    m67 = v60;
                                                    m68 = v61;
                                                    m63 = v60;
                                                    m66 = v59;
                                                    m65 = m59;
                                                    m61 = v56;
                                                    m62 = m57;
                                                    m64 = m58;
                                                    goto tail10;
                                                } else {
                                                    u32 v62 = At<u32>((void*)v59, 0x18);
                                                    u64 t28 = (u64)(v61 << 2);
                                                    u64 l12 = v60;
                                                    u64 l13 = t28;
                                                    for (;;) {
                                                        u32 v63 = At<u32>((void*)l12, 0x0);
                                                        if (v63 == v62) {
                                                            m67 = v60;
                                                            m68 = v61;
                                                            m63 = l12;
                                                            m66 = v59;
                                                            m65 = m59;
                                                            m61 = v56;
                                                            m62 = m57;
                                                            m64 = m58;
                                                            goto tail10;
                                                        } else {
                                                            u64 t29 = (u64)(l13 - 0x4ull);
                                                            if (l13 != 0x4ull) {
                                                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                                                u64 nl13 = t29;
                                                                l12 = nl12;
                                                                l13 = nl13;
                                                                continue;
                                                            } else {
                                                                m75 = v62;
                                                                m74 = v59;
                                                                m73 = m59;
                                                                m69 = v56;
                                                                m70 = m57;
                                                                m72 = m58;
                                                                goto tail11;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail10:;
                {
                    u64 t30 = (u64)&((f32*)(m67))[m68];
                    if (m63 != t30) {
                        m253 = m62;
                        m254 = m64;
                        m255 = m65;
                        goto tail23;
                    } else {
                        u32 v64 = At<u32>((void*)m66, 0x18);
                        m75 = v64;
                        m74 = m66;
                        m73 = m65;
                        m69 = m61;
                        m70 = m62;
                        m72 = m64;
                        goto tail11;
                    }
                }
                tail11:;
                {
                    u64 v65 = At<u64>(loc0, 0x58);
                    u32 v66 = At<u32>((void*)v65, 0x18);
                    if (m75 == v66) {
                        m253 = m70;
                        m254 = m72;
                        m255 = m73;
                        goto tail23;
                    } else {
                        u64 v67 = At<u64>((void*)m74, 0x20);
                        u64 v68 = At<u64>((void*)v67, 0xD0);
                        u64 v69 = (u64)(s32)At<u32>((void*)v67, 0xC8);
                        u64 t31 = (u64)&((f32*)(v68))[v69];
                        u64 t32 = (u64)(v69 << 2);
                        if ((u32)v69 == 0) {
                            m84 = v68;
                            m81 = t31;
                            m90 = v68;
                            m89 = v67;
                            m83 = v69;
                            m82 = t32;
                            m88 = m75;
                            m86 = m73;
                            m79 = m69;
                            m80 = m70;
                            m87 = m74;
                            m85 = m72;
                            goto tail12;
                        }
                        u64 l14 = t32;
                        u64 l15 = v68;
                        for (;;) {
                            u32 v70 = At<u32>((void*)l15, 0x0);
                            if (v70 == 0xBDE4AB05u) {
                                m84 = l15;
                                m81 = t31;
                                m90 = v68;
                                m89 = v67;
                                m83 = v69;
                                m82 = t32;
                                m88 = m75;
                                m86 = m73;
                                m79 = m69;
                                m80 = m70;
                                m87 = m74;
                                m85 = m72;
                                goto tail12;
                            } else {
                                u64 t33 = (u64)(l14 - 0x4ull);
                                if (l14 != 0x4ull) {
                                    u64 nl14 = t33;
                                    u64 nl15 = (u64)((u64)l15 + 0x4);
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m98 = v69;
                        m105 = v68;
                        m96 = t32;
                        m95 = t31;
                        m104 = v67;
                        m97 = l7;
                        m103 = m75;
                        m101 = m73;
                        m93 = m69;
                        m94 = m70;
                        m102 = m74;
                        m100 = m72;
                        goto tail13;
                    }
                }
                tail12:;
                {
                    u64 m91;
                    if (m84 == m81) {
                        m91 = l7;
                    } else {
                        u64 t34 = (u64)(m84 - m90);
                        u64 v71 = At<u64>((void*)m89, 0xB0);
                        u64 t35 = (u64)(v71 + t34);
                        m91 = t35;
                    }
                    m98 = m83;
                    m105 = m90;
                    m96 = m82;
                    m95 = m81;
                    m104 = m89;
                    m97 = m91;
                    m103 = m88;
                    m101 = m86;
                    m93 = m79;
                    m94 = m80;
                    m102 = m87;
                    m100 = m85;
                    goto tail13;
                }
                tail13:;
                {
                    if ((u32)m98 == 0) {
                        m113 = m105;
                        m110 = m95;
                        m119 = m104;
                        m120 = m105;
                        m112 = m97;
                        m118 = m103;
                        m116 = m101;
                        m108 = m93;
                        m109 = m94;
                        m117 = m102;
                        m115 = m100;
                        goto tail14;
                    }
                    u64 l16 = m96;
                    u64 l17 = m105;
                    for (;;) {
                        u32 v72 = At<u32>((void*)l17, 0x0);
                        if (v72 == 0xE860F513u) {
                            m113 = l17;
                            m110 = m95;
                            m119 = m104;
                            m120 = m105;
                            m112 = m97;
                            m118 = m103;
                            m116 = m101;
                            m108 = m93;
                            m109 = m94;
                            m117 = m102;
                            m115 = m100;
                            goto tail14;
                        } else {
                            u64 t36 = (u64)(l16 - 0x4ull);
                            if (l16 != 0x4ull) {
                                u64 nl16 = t36;
                                u64 nl17 = (u64)((u64)l17 + 0x4);
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m128 = m97;
                    m126 = l7;
                    m134 = m103;
                    m132 = m101;
                    m124 = m93;
                    m125 = m94;
                    m133 = m102;
                    m131 = m100;
                    goto tail15;
                }
                tail14:;
                {
                    u64 m121;
                    if (m113 == m110) {
                        m121 = l7;
                    } else {
                        u64 v73 = At<u64>((void*)m119, 0xB0);
                        u64 t37 = (u64)(m113 - m120);
                        u64 t38 = (u64)(v73 + t37);
                        m121 = t38;
                    }
                    m128 = m112;
                    m126 = m121;
                    m134 = m118;
                    m132 = m116;
                    m124 = m108;
                    m125 = m109;
                    m133 = m117;
                    m131 = m115;
                    goto tail15;
                }
                tail15:;
                {
                    u32 v74 = At<u32>((void*)m128, 0x0);
                    if ((u32)(v74 + 0x1u) != 0) {
                        m147 = m134;
                        m145 = m132;
                        m137 = m124;
                        m138 = m125;
                        m146 = m133;
                        m144 = m131;
                        goto tail16;
                    } else {
                        u32 v75 = At<u32>((void*)m126, 0x0);
                        if ((u32)(v75 + 0x1u) != 0) {
                            m147 = m134;
                            m145 = m132;
                            m137 = m124;
                            m138 = m125;
                            m146 = m133;
                            m144 = m131;
                            goto tail16;
                        } else {
                            m253 = m125;
                            m254 = m131;
                            m255 = m132;
                            goto tail23;
                        }
                    }
                }
                tail16:;
                {
                    u32 t39 = (u32)((m147 != (u32)l8) ? 1 : 0);
                    if ((u32)((u32)l8 + 0x1u) == 0) {
                        m150 = m137;
                        m158 = m145;
                        m151 = m138;
                        m159 = m146;
                        m160 = m147;
                        goto tail17;
                    } else {
                        u32 t40 = (u32)(t39 | (u32)m145);
                        if (((t40 >> 0) & 1) != 0) {
                            u64 v76 = At<u64>(loc0, 0x48);  // warm 1
                            At<u32>(loc0, 0x3C) = 0x0;  // warm 1
                            u32 v77 = At<u32>((void*)v76, 0x0);  // warm 1
                            m275 = (u64)v77;  // warm 1
                            m267 = m144;  // warm 1
                            m273 = v76;  // warm 1
                            break;
                        } else {
                            m150 = m137;
                            m158 = m145;
                            m151 = m138;
                            m159 = m146;
                            m160 = m147;
                            goto tail17;
                        }
                    }
                }
                tail17:;
                {
                    u64 v78 = At<u64>((void*)m150, 0x0);
                    At<u32>(loc0, 0x80) = (u32)m158;
                    u64 v79 = At<u64>((void*)v78, 0x10);
                    u64 r11 = ((u64 (*)(u64, u64, u64))v79)(m150, m151, l7);
                    if ((u32)r11 != (u32)m151) {
                        u64 v80 = At<u64>(loc0, 0x30);
                        m252 = m160;
                        m248 = (u32)m151;
                        m249 = v80;
                        goto tail22;
                    } else {
                        u64 v81 = At<u64>((void*)m159, 0xF0);
                        u64 v82 = (u64)(s32)At<u32>((void*)m159, 0xE8);
                        if ((u32)v82 == 0) {
                            u64 v83 = At<u64>(loc0, 0x30);
                            u32 v84 = At<u32>(loc0, 0x80);
                            m175 = v81;
                            m176 = v82;
                            m169 = v81;
                            m173 = m159;
                            m168 = (u32)m151;
                            m172 = (u32)m151;
                            m174 = m160;
                            m170 = v83;
                            m171 = v84;
                            goto tail18;
                        } else {
                            u64 v85 = At<u64>(loc0, 0x30);
                            u64 t41 = (u64)(v82 << 2);
                            u32 v86 = At<u32>(loc0, 0x80);
                            u64 l18 = v81;
                            u64 l19 = t41;
                            for (;;) {
                                u32 v87 = At<u32>((void*)l18, 0x0);
                                if (v87 == 0x6548CFCCu) {
                                    m175 = v81;
                                    m176 = v82;
                                    m169 = l18;
                                    m173 = m159;
                                    m168 = (u32)m151;
                                    m172 = (u32)m151;
                                    m174 = m160;
                                    m170 = v85;
                                    m171 = v86;
                                    goto tail18;
                                } else {
                                    u64 t42 = (u64)(l19 - 0x4ull);
                                    if (l19 != 0x4ull) {
                                        u64 nl18 = (u64)((u64)l18 + 0x4);
                                        u64 nl19 = t42;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m182 = (u32)m151;
                                        m186 = (u32)m151;
                                        m188 = m160;
                                        m184 = v85;
                                        m185 = v86;
                                        goto tail19;
                                    }
                                }
                            }
                        }
                    }
                }
                tail18:;
                {
                    u64 t43 = (u64)&((f32*)(m175))[m176];
                    if (m169 == t43) {
                        m182 = m168;
                        m186 = m172;
                        m188 = m174;
                        m184 = m170;
                        m185 = m171;
                        goto tail19;
                    }
                    u64 v88 = At<u64>((void*)m173, 0xB0);
                    u64 t44 = (u64)(m169 - m175);
                    u64 t45 = (u64)(v88 + t44);
                    m203 = t45;
                    m196 = m168;
                    m200 = m172;
                    m202 = m174;
                    m198 = m170;
                    m199 = m171;
                    goto tail20;
                }
                tail19:;
                {
                    m203 = (u64)(u64)G_71013CE3C0;
                    m196 = m182;
                    m200 = m186;
                    m202 = m188;
                    m198 = m184;
                    m199 = m185;
                    goto tail20;
                }
                tail20:;
                {
                    u32 v89 = At<u32>((void*)m203, 0x0);
                    u32 m229;
                    u64 m230;
                    u32 m231;
                    if ((u32)(v89 + 0x1u) == 0) {
                        m229 = m196;
                        m230 = m198;
                        m231 = m199;
                    } else {
                        u64 t46 = (u64)((u64)v89 & 0x1FFFFull);
                        u64 t47 = (u64)(t46 << 4);
                        u64 t48 = (u64)((u8*)v40 + 0x570160) + t47;
                        u64 v90 = At<u64>((void*)t48, 0x0);
                        u32 m220;
                        u64 m221;
                        u32 m222;
                        if (v90 == 0) {
                            m220 = m196;
                            m221 = m198;
                            m222 = m199;
                        } else {
                            u32 v91 = At<u32>((void*)v90, 0x18);
                            u32 m211;
                            u64 m212;
                            u32 m213;
                            if (v91 != v89) {
                                m211 = m196;
                                m212 = m198;
                                m213 = m199;
                            } else {
                                u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                                u32 t49 = (u32)(v92 & 0x6u);
                                if (t49 != 0x2u) {
                                    m240 = m200;
                                    m242 = m202;
                                    goto tail21;
                                }
                                u64 v93 = At<u64>((void*)v90, 0x0);
                                u64 v94 = At<u64>((void*)v93, 0x10);
                                u64 r12 = ((u64 (*)(u64, u64, void*))v94)(v90, (u64)m196, G_71013CE3C0);
                                if ((u32)r12 != 0x6548CFCCu) {
                                    m240 = m200;
                                    m242 = m202;
                                    goto tail21;
                                }
                                u64 v95 = At<u64>((void*)v90, 0x0);
                                u64 v96 = At<u64>((void*)v95, 0x10);
                                u64 r13 = ((u64 (*)(u64))v96)(v90);
                                if ((u32)r13 != 0x6548CFCCu) {
                                    m240 = m200;
                                    m242 = m202;
                                    goto tail21;
                                }
                                u32 v97 = At<u32>((void*)l9, 0x0);
                                u64 r14 = Fn_Get47BDEC(v90, (u64)v97);
                                if (r14 == 0) {
                                    m240 = m200;
                                    m242 = m202;
                                    goto tail21;
                                }
                                u64 v98 = At<u64>((void*)r14, 0x28);
                                u64 v99 = At<u64>(loc0, 0x30);
                                u32 v100 = At<u32>(loc0, 0x80);
                                u32 v101 = (u32)At<u8>((void*)v98, 0x39B);
                                u32 m205;
                                if (v101 != 0) {
                                    m205 = v100;
                                } else {
                                    m205 = 0x1;
                                }
                                m211 = m200;
                                m212 = v99;
                                m213 = m205;
                            }
                            m220 = m211;
                            m221 = m212;
                            m222 = m213;
                        }
                        m229 = m220;
                        m230 = m221;
                        m231 = m222;
                    }
                    m264 = m202;
                    m259 = (u64)m229;
                    m260 = m230;
                    m261 = (u64)m231;
                    m262 = (u64)(u64)G_71013CE3C0;
                    goto tail24;
                }
                tail21:;
                {
                    u64 v102 = At<u64>(loc0, 0x30);
                    m252 = m242;
                    m248 = m240;
                    m249 = v102;
                    goto tail22;
                }
                tail22:;
                {
                    u32 v103 = At<u32>(loc0, 0x80);
                    m264 = m252;
                    m259 = (u64)m248;
                    m260 = m249;
                    m261 = (u64)v103;
                    m262 = (u64)(u64)G_71013CE3C0;
                    goto tail24;
                }
                tail23:;
                {
                    m264 = (u32)l8;
                    m259 = m253;
                    m260 = m254;
                    m261 = m255;
                    m262 = l7;
                    goto tail24;
                }
                tail24:;
                {
                    u64 v104 = At<u64>(loc0, 0x48);
                    u64 v105 = At<u64>(loc0, 0x60);
                    u64 v106 = (u64)(s32)At<u32>((void*)v104, 0x0);
                    u64 t50 = (u64)&((f32*)(v105))[v106];
                    if ((u64)((u64)l9 + 0x4) != t50) {
                        u64 nl4 = m259;
                        u64 nl5 = m260;
                        u64 nl6 = m261;
                        u64 nl7 = m262;
                        u64 nl8 = (u64)m264;
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        u64 v107 = At<u64>(loc0, 0x48);
                        At<u32>(loc0, 0x3C) = 0x1;
                        m275 = v106;
                        m267 = m260;
                        m273 = v107;
                        break;
                    }
                }
            }
            u64 v108 = At<u64>(loc0, 0x60);
            m280 = v108;
            m285 = m275;
            m278 = m267;
            m282 = m273;
        }
        At<u32>(loc88, 0x388) = 0x0;
        At<u8>(loc88, 0x38C) = 0x0;
        At<void*>(loc88, 0x4A8) = (loc88 + 0x394);
        At<u32>(loc88, 0x390) = 0x0;
        At<u64>(loc88, 0x498) = 0x0;
        At<u64>(loc88, 0x4A0) = 0x0;
        At<u32>(loc88, 0x2E0) = 0x0;
        At<u8>(loc88, 0x2E4) = 0x0;
        At<u32>(loc88, 0x2E8) = 0x0;
        At<u64>(loc88, 0x370) = 0x0;
        At<u64>(loc88, 0x378) = 0x0;
        At<void*>(loc88, 0x380) = (loc88 + 0x2EC);
        At<u64>(loc88, 0xE50) = m280;
        if (!((u32)m285 == 0)) {
            At<void*>(loc0, 0x70) = (loc88 + 0x2C8);
            At<void*>(loc0, 0x78) = (loc88 + 0x8C);
            At<void*>(loc0, 0x80) = (loc88 + 0x264);
            At<void*>(loc0, 0x20) = (loc88 + 0x238);
            At<void*>(loc0, 0x28) = (loc88 + 0x1C8);
            At<void*>(loc0, 0x18) = (loc88 + 0x1D4);
            At<void*>(loc0, 0x0) = (loc88 + 0x94);
            At<void*>(loc0, 0x8) = (loc88 + 0x570);
            At<void*>(loc0, 0x68) = (u8*)m278 + 0x10;
            u64 v109 = At<u64>(loc0, 0x50);
            At<void*>(loc0, 0x40) = (u8*)v109 + 0x570160;
            u64 l20 = m280;
            u64 l21 = (u64)((u64)v109 + 0x570160);
            u64 l22 = m280;
            u64 l23 = 0xBDE4AB05;
            u64 l24 = m282;
            for (;;) {
                u32 v110 = At<u32>((void*)l20, 0x0);
                u64 v111 = At<u64>(loc0, 0x80);
                At<u32>(loc88, 0x258) = 0x0;
                At<u8>(loc88, 0x25C) = 0x0;
                At<u32>(loc88, 0x260) = 0x0;
                At<u32>(loc88, 0x88) = v110;
                At<u64>(loc88, 0x2D8) = v111;
                u64 v112 = At<u64>(loc0, 0x70);
                u64 v113 = At<u64>(loc0, 0x78);
                At<u64>((void*)v112, 0x0) = 0x0;
                At<u64>((void*)v112, 0x8) = 0x0;
                Fn_Init695F6C((loc88 + 0x258), v111, (loc88 + 0x88), v113);
                u32 v114 = At<u32>((void*)l20, 0x0);
                u64 m858;
                u64 m864;
                u64 m862;
                u64 m868;
                u64 m860;
                u64 m866;
                u64 m859;
                u64 m865;
                u64 m861;
                u64 m867;
                if ((u32)(v114 + 0x1u) == 0) {
                    m858 = l20;
                    m862 = l24;
                    m860 = l22;
                    m859 = l21;
                    m861 = l23;
                    goto tail47;
                }
                {
                    u64 v115 = At<u64>(loc0, 0x68);
                    u64 t51 = (u64)((u64)v114 & 0x7FFull);
                    u64 t52 = (u64)&((u64*)(v115))[t51];
                    u64 v116 = At<u64>((void*)t52, 0x0);
                    if (v116 == 0) {
                        m858 = l20;
                        m862 = l24;
                        m860 = l22;
                        m859 = l21;
                        m861 = l23;
                        goto tail47;
                    }
                    u32 v117 = At<u32>((void*)v116, 0x0);
                    if (v117 != v114) {
                        m858 = l20;
                        m862 = l24;
                        m860 = l22;
                        m859 = l21;
                        m861 = l23;
                        goto tail47;
                    }
                    u32 v118 = At<u32>((void*)v116, 0x4);
                    u64 m818;
                    u64 m810;
                    u64 m817;
                    u32 m801;
                    u32 m811;
                    u32 m826;
                    u64 m806;
                    u64 m816;
                    u64 m831;
                    u64 m804;
                    u64 m814;
                    u64 m829;
                    u64 m844;
                    u64 m845;
                    u64 m840;
                    u64 m850;
                    u64 m854;
                    u64 m842;
                    u64 m852;
                    u64 m813;
                    u64 m828;
                    u64 m841;
                    u64 m851;
                    u64 m805;
                    u64 m815;
                    u64 m830;
                    u64 m843;
                    u64 m853;
                    if ((u32)(v118 + 0x1u) == 0) {
                        goto tail49;
                    } else {
                        u64 t53 = (u64)((u64)v118 & 0x1FFFFull);
                        u64 t54 = (u64)(t53 << 4);
                        u64 t55 = (u64)((u8*)l21) + t54;
                        u64 v119 = At<u64>((void*)t55, 0x0);
                        if (v119 == 0) {
                            goto tail49;
                        } else {
                            u32 v120 = At<u32>((void*)v119, 0x18);
                            if (v120 != v118) {
                                goto tail49;
                            } else {
                                u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
                                u32 t56 = (u32)(v121 & 0x6u);
                                if (t56 != 0x2u) {
                                    goto tail49;
                                } else {
                                    u64 v122 = At<u64>((void*)v119, 0x20);
                                    if (v122 == 0) {
                                        goto tail49;
                                    } else {
                                        u64 v123 = At<u64>(loc88, 0x380);
                                        u64 v124 = (u64)(s32)At<u32>(loc88, 0x2E0);
                                        u64 m288;
                                        u32 m289;
                                        u64 m297;
                                        u64 m294;
                                        u64 m295;
                                        u64 m296;
                                        u64 m301;
                                        u64 m319;
                                        u64 m315;
                                        u64 m316;
                                        u64 m318;
                                        u64 m325;
                                        u64 m310;
                                        u64 m317;
                                        u64 m327;
                                        u64 m332;
                                        u64 m433;
                                        u64 m427;
                                        u64 m434;
                                        u64 m438;
                                        u32 m337;
                                        u32 m371;
                                        u32 m392;
                                        u32 m401;
                                        u32 m422;
                                        u32 m429;
                                        u32 m436;
                                        u64 m440;
                                        u64 m338;
                                        u64 m372;
                                        u64 m393;
                                        u64 m402;
                                        u64 m423;
                                        u64 m430;
                                        u64 m437;
                                        u64 m442;
                                        u64 m444;
                                        u64 m443;
                                        u64 m453;
                                        u64 m471;
                                        u64 m472;
                                        u64 m465;
                                        u64 m499;
                                        f32 m459;
                                        f32 m473;
                                        f32 m487;
                                        f32 m460;
                                        f32 m474;
                                        f32 m488;
                                        f32 m461;
                                        f32 m475;
                                        f32 m489;
                                        f32 m462;
                                        f32 m476;
                                        f32 m490;
                                        f32 m507;
                                        f32 m508;
                                        f32 m509;
                                        f32 m510;
                                        u64 m339;
                                        u64 m373;
                                        u64 m394;
                                        u64 m403;
                                        u64 m424;
                                        u64 m432;
                                        u64 m439;
                                        u64 m469;
                                        u64 m483;
                                        u64 m497;
                                        u64 m516;
                                        u32 m531;
                                        u32 m540;
                                        u32 m549;
                                        u64 m579;
                                        u64 m580;
                                        u64 m572;
                                        u64 m601;
                                        u64 m565;
                                        u64 m574;
                                        u64 m585;
                                        u64 m596;
                                        u64 m613;
                                        u64 m614;
                                        u64 m605;
                                        u64 m560;
                                        u64 m568;
                                        u64 m578;
                                        u64 m589;
                                        u64 m600;
                                        u64 m612;
                                        u64 m624;
                                        u32 m640;
                                        u32 m669;
                                        u32 m639;
                                        u32 m668;
                                        f32 m633;
                                        f32 m662;
                                        f32 m634;
                                        f32 m663;
                                        f32 m635;
                                        f32 m664;
                                        f32 m636;
                                        f32 m665;
                                        u64 m559;
                                        u64 m567;
                                        u64 m577;
                                        u64 m588;
                                        u64 m599;
                                        u64 m611;
                                        u64 m623;
                                        u64 m643;
                                        u64 m672;
                                        u64 m697;
                                        u64 m698;
                                        u64 m691;
                                        u64 m710;
                                        u64 m558;
                                        u64 m566;
                                        u64 m575;
                                        u64 m586;
                                        u64 m597;
                                        u64 m609;
                                        u64 m621;
                                        u64 m641;
                                        u64 m670;
                                        u64 m694;
                                        u64 m706;
                                        u32 m680;
                                        u32 m733;
                                        u32 m742;
                                        u64 m757;
                                        u32 m762;
                                        u32 m772;
                                        u32 m780;
                                        u64 m458;
                                        u64 m470;
                                        u64 m484;
                                        u64 m498;
                                        u64 m517;
                                        u64 m526;
                                        u64 m535;
                                        u64 m544;
                                        u64 m553;
                                        u64 m644;
                                        u64 m673;
                                        u64 m685;
                                        u64 m696;
                                        u64 m708;
                                        u64 m732;
                                        u64 m737;
                                        u64 m746;
                                        u64 m752;
                                        u64 m761;
                                        u64 m776;
                                        u64 m785;
                                        u64 m457;
                                        u64 m534;
                                        u64 m543;
                                        u64 m552;
                                        u64 m671;
                                        u64 m683;
                                        u64 m695;
                                        u64 m707;
                                        u64 m731;
                                        u64 m736;
                                        u64 m745;
                                        u64 m751;
                                        u64 m576;
                                        u64 m587;
                                        u64 m598;
                                        u64 m759;
                                        u64 m783;
                                        u64 m790;
                                        u64 m769;
                                        u64 m794;
                                        u64 m768;
                                        u64 m791;
                                        u64 m793;
                                        if ((u32)v124 == 0) {
                                            m288 = v123;
                                            goto tail58;
                                        } else {
                                            u32 v125 = At<u32>((void*)v122, 0x18);
                                            u64 t57 = (u64)(v124 << 2);
                                            u64 l25 = v123;
                                            u64 l26 = t57;
                                            for (;;) {
                                                u32 v126 = At<u32>((void*)l25, 0x0);
                                                if (v126 == v125) {
                                                    m288 = l25;
                                                    goto tail58;
                                                } else {
                                                    u64 t58 = (u64)(l26 - 0x4ull);
                                                    if (l26 != 0x4ull) {
                                                        u64 nl25 = (u64)((u64)l25 + 0x4);
                                                        u64 nl26 = t58;
                                                        l25 = nl25;
                                                        l26 = nl26;
                                                        continue;
                                                    } else {
                                                        m289 = v125;
                                                        goto tail59;
                                                    }
                                                }
                                            }
                                        }
                                        tail58:;
                                        {
                                            u64 t59 = (u64)&((f32*)(v123))[v124];
                                            if (m288 != t59) {
                                                m790 = l20;
                                                m794 = l24;
                                                m791 = l21;
                                                m793 = l23;
                                                goto tail104;
                                            } else {
                                                u32 v127 = At<u32>((void*)v122, 0x18);
                                                m289 = v127;
                                                goto tail59;
                                            }
                                        }
                                        tail59:;
                                        {
                                            u64 v128 = At<u64>(loc0, 0x58);
                                            u32 v129 = At<u32>((void*)v128, 0x18);
                                            if (m289 != v129) {
                                                u64 v130 = At<u64>((void*)v122, 0x20);
                                                u64 v131 = At<u64>((void*)v130, 0xD0);
                                                u64 v132 = (u64)(s32)At<u32>((void*)v130, 0xC8);
                                                if ((u32)v132 == 0) {
                                                    m297 = v131;
                                                    m294 = v132;
                                                    m295 = v131;
                                                    m296 = v130;
                                                    goto tail60;
                                                }
                                                u64 t60 = (u64)(v132 << 2);
                                                u64 l27 = v131;
                                                u64 l28 = t60;
                                                for (;;) {
                                                    u32 v133 = At<u32>((void*)l27, 0x0);
                                                    if (v133 == (u32)l23) {
                                                        m297 = v131;
                                                        m294 = v132;
                                                        m295 = l27;
                                                        m296 = v130;
                                                        goto tail60;
                                                    } else {
                                                        u64 t61 = (u64)(l28 - 0x4ull);
                                                        if (l28 != 0x4ull) {
                                                            u64 nl27 = (u64)((u64)l27 + 0x4);
                                                            u64 nl28 = t61;
                                                            l27 = nl27;
                                                            l28 = nl28;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m301 = (u64)(u64)G_71013CE3C0;
                                                goto tail61;
                                            } else {
                                                m790 = l20;
                                                m794 = l24;
                                                m791 = l21;
                                                m793 = l23;
                                                goto tail104;
                                            }
                                        }
                                        tail60:;
                                        {
                                            u64 t62 = (u64)&((f32*)(m297))[m294];
                                            u64 m298;
                                            if (m295 == t62) {
                                                m298 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v134 = At<u64>((void*)m296, 0xB0);
                                                u64 t63 = (u64)(m295 - m297);
                                                u64 t64 = (u64)(v134 + t63);
                                                m298 = t64;
                                            }
                                            m301 = m298;
                                            goto tail61;
                                        }
                                        tail61:;
                                        {
                                            u32 v135 = At<u32>((void*)m301, 0x0);
                                            if ((u32)(v135 + 0x1u) == 0) {
                                                goto tail62;
                                            }
                                            u64 t65 = (u64)((u64)v135 & 0x1FFFFull);
                                            u64 t66 = (u64)(t65 << 4);
                                            u64 t67 = (u64)((u8*)l21) + t66;
                                            u64 v136 = At<u64>((void*)t67, 0x0);
                                            if (v136 == 0) {
                                                goto tail62;
                                            }
                                            u32 v137 = At<u32>((void*)v136, 0x18);
                                            if (v137 != v135) {
                                                goto tail62;
                                            }
                                            u32 v138 = (u32)At<u8>((void*)v136, 0x1C);
                                            u32 t68 = (u32)(v138 & 0x6u);
                                            if (t68 != 0x2u) {
                                                goto tail62;
                                            }
                                            u64 v139 = At<u64>((void*)v136, 0x0);
                                            u64 v140 = At<u64>((void*)v139, 0x10);
                                            u64 r16 = ((u64 (*)(u64))v140)(v136);
                                            if ((u32)r16 != (u32)l23) {
                                                goto tail62;
                                            }
                                            m310 = v136;
                                            goto tail63;
                                        }
                                        tail62:;
                                        {
                                            m310 = 0x0;
                                            goto tail63;
                                        }
                                        tail63:;
                                        {
                                            u64 v141 = At<u64>((void*)v122, 0x20);
                                            u64 v142 = At<u64>((void*)v141, 0xD0);
                                            u64 v143 = (u64)(s32)At<u32>((void*)v141, 0xC8);
                                            if ((u32)v143 == 0) {
                                                m319 = v142;
                                                m315 = v143;
                                                m316 = v142;
                                                m318 = v141;
                                                m317 = m310;
                                                goto tail64;
                                            }
                                            u64 t69 = (u64)(v143 << 2);
                                            u64 l29 = v142;
                                            u64 l30 = t69;
                                            for (;;) {
                                                u32 v144 = At<u32>((void*)l29, 0x0);
                                                if (v144 == 0xE860F513u) {
                                                    m319 = v142;
                                                    m315 = v143;
                                                    m316 = l29;
                                                    m318 = v141;
                                                    m317 = m310;
                                                    goto tail64;
                                                } else {
                                                    u64 t70 = (u64)(l30 - 0x4ull);
                                                    if (l30 != 0x4ull) {
                                                        u64 nl29 = (u64)((u64)l29 + 0x4);
                                                        u64 nl30 = t70;
                                                        l29 = nl29;
                                                        l30 = nl30;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m325 = (u64)(u64)G_71013CE3C0;
                                            m327 = m310;
                                            goto tail65;
                                        }
                                        tail64:;
                                        {
                                            u64 t71 = (u64)&((f32*)(m319))[m315];
                                            u64 m320;
                                            if (m316 == t71) {
                                                m320 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v145 = At<u64>((void*)m318, 0xB0);
                                                u64 t72 = (u64)(m316 - m319);
                                                u64 t73 = (u64)(v145 + t72);
                                                m320 = t73;
                                            }
                                            m325 = m320;
                                            m327 = m317;
                                            goto tail65;
                                        }
                                        tail65:;
                                        {
                                            u32 v146 = At<u32>((void*)m325, 0x0);
                                            if ((u32)(v146 + 0x1u) == 0) {
                                                m332 = m327;
                                                goto tail66;
                                            } else {
                                                u64 t74 = (u64)((u64)v146 & 0x1FFFFull);
                                                u64 t75 = (u64)(t74 << 4);
                                                u64 t76 = (u64)((u8*)l21) + t75;
                                                u64 v147 = At<u64>((void*)t76, 0x0);
                                                if (v147 == 0) {
                                                    m332 = m327;
                                                    goto tail66;
                                                } else {
                                                    u32 v148 = At<u32>((void*)v147, 0x18);
                                                    if (v148 != v146) {
                                                        m332 = m327;
                                                        goto tail66;
                                                    } else {
                                                        u32 v149 = (u32)At<u8>((void*)v147, 0x1C);
                                                        u32 t77 = (u32)(v149 & 0x6u);
                                                        if (t77 != 0x2u) {
                                                            m332 = m327;
                                                            goto tail66;
                                                        } else {
                                                            u64 v150 = At<u64>((void*)v147, 0x0);
                                                            u64 v151 = At<u64>((void*)v150, 0x10);
                                                            u64 r17 = ((u64 (*)(u64))v151)(v147);
                                                            if ((u32)r17 != 0xE860F513u) {
                                                                m332 = m327;
                                                                goto tail66;
                                                            } else {
                                                                At<u32>(loc0, 0x38) = 0x1;
                                                                u32 t78 = (u32)((m327 != 0x0ull) ? 1 : 0);
                                                                m337 = t78;
                                                                m338 = m327;
                                                                m339 = v147;
                                                                goto tail67;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail66:;
                                        {
                                            if (m332 == 0) {
                                                m772 = 0x1;
                                                m776 = l24;
                                                goto tail102;
                                            } else {
                                                At<u32>(loc0, 0x38) = 0x0;
                                                m337 = 0x1;
                                                m338 = m332;
                                                m339 = 0x0;
                                                goto tail67;
                                            }
                                        }
                                        tail67:;
                                        {
                                            u64 v152 = At<u64>((void*)v116, 0x168);
                                            if (!(v152 == 0)) {
                                                u64 v153 = At<u64>((void*)v152, 0x0);
                                                u64 v154 = At<u64>((void*)v153, 0x20);
                                                u64 r18 = ((u64 (*)(u64))v154)(v152);
                                                u8 t79 = __atomic_load_n((u8*)(G_71018A9D38 + 0x30), __ATOMIC_ACQUIRE);
                                                if ((u32)r18 <= 0x2u) {
                                                    if ((((u32)t79 >> 0) & 1) == 0) {
                                                        u64 r19 = Fn___cxa_guard_acquire(G_71018A9D38 + 0x30);
                                                        if (!((u32)r19 == 0)) {
                                                            u32 v155 = At<u32>(G_710182763C, 0);
                                                            At<u32>(G_71018A9D38, 0x28) = v155;
                                                            Fn___cxa_guard_release(G_71018A9D38 + 0x30);
                                                        }
                                                    }
                                                    m401 = m337;
                                                    m402 = m338;
                                                    m403 = m339;
                                                    goto tail70;
                                                } else {
                                                    if ((((u32)t79 >> 0) & 1) == 0) {
                                                        u64 r21 = Fn___cxa_guard_acquire(G_71018A9D38 + 0x30);
                                                        if (!((u32)r21 == 0)) {
                                                            u32 v156 = At<u32>(G_710182763C, 0);
                                                            At<u32>(G_71018A9D38, 0x28) = v156;
                                                            Fn___cxa_guard_release(G_71018A9D38 + 0x30);
                                                        }
                                                    }
                                                    m371 = m337;
                                                    m372 = m338;
                                                    m373 = m339;
                                                    goto tail68;
                                                }
                                            }
                                            m434 = 0x1;
                                            m438 = l21;
                                            m436 = m337;
                                            m440 = l24;
                                            m437 = m338;
                                            m439 = m339;
                                            goto tail73;
                                        }
                                        tail68:;
                                        {
                                            u8 t80 = __atomic_load_n((u8*)(G_71018A9D38 + 0x48), __ATOMIC_ACQUIRE);
                                            if ((((u32)t80 >> 0) & 1) == 0) {
                                                u64 r23 = Fn___cxa_guard_acquire(G_71018A9D38 + 0x48);
                                                if (!((u32)r23 == 0)) {
                                                    At<void*>(G_71018A9D38, 0x38) = G_710179FA20;
                                                    u32 v157 = At<u32>(G_71018A9D38, 0x28);
                                                    At<u32>(G_71018A9D38, 0x40) = 0x0;
                                                    At<u32>(G_71018A9D38, 0x44) = v157;
                                                    Fn___cxa_guard_release(G_71018A9D38 + 0x48);
                                                }
                                            }
                                            m392 = m371;
                                            m393 = m372;
                                            m394 = m373;
                                            goto tail69;
                                        }
                                        tail69:;
                                        {
                                            u64 v158 = At<u64>((void*)v116, 0x168);
                                            u64 v159 = At<u64>(G_71018A9D38, 0x38);
                                            u64 v160 = At<u64>((void*)v159, 0x10);
                                            u64 r25 = ((u64 (*)(void*, u64, void*))v160)((G_71018A9D38 + 0x38), v158, (u8*)v158 + 0x10);
                                            m434 = r25;
                                            m438 = l21;
                                            m436 = m392;
                                            m440 = l24;
                                            m437 = m393;
                                            m439 = m394;
                                            goto tail73;
                                        }
                                        tail70:;
                                        {
                                            u8 t81 = __atomic_load_n((u8*)(G_71018A9D38 + 0x48), __ATOMIC_ACQUIRE);
                                            if ((((u32)t81 >> 0) & 1) == 0) {
                                                u64 r26 = Fn___cxa_guard_acquire(G_71018A9D38 + 0x48);
                                                if (!((u32)r26 == 0)) {
                                                    At<void*>(G_71018A9D38, 0x38) = G_710179FA20;
                                                    u32 v161 = At<u32>(G_71018A9D38, 0x28);
                                                    At<u32>(G_71018A9D38, 0x40) = 0x0;
                                                    At<u32>(G_71018A9D38, 0x44) = v161;
                                                    Fn___cxa_guard_release(G_71018A9D38 + 0x48);
                                                }
                                            }
                                            m422 = m401;
                                            m423 = m402;
                                            m424 = m403;
                                            goto tail71;
                                        }
                                        tail71:;
                                        {
                                            u64 v162 = At<u64>((void*)v116, 0x168);
                                            new ((loc88 + 0x88)) Result(Fn_Pose78F038_GetMatrix((u8*)v116 + 0x10));
                                            u64 v163 = At<u64>((void*)v162, 0x0);
                                            u64 v164 = At<u64>((void*)v163, 0x28);
                                            u64 r29 = ((u64 (*)(u64))v164)(v162);
                                            u64 v165 = At<u64>(loc88, 0x4B0);
                                            u64 v166 = At<u64>((void*)v165, 0x28);
                                            u64 r30 = ((u64 (*)(void*))v166)((loc88 + 0x4B0));
                                            u32 t82 = (u32)((u32)r29 + ((u32)r30 << 2));
                                            u64 t83 = (u64)(0xF080ull >> ((u64)t82 & 63));
                                            u64 m425;
                                            if ((((u32)t83 >> 0) & 1) == 0) {
                                                m425 = r30;
                                            } else {
                                                u64 t84 = (u64)&((u64*)(G_710179F490))[(u64)t82];
                                                u64 v167 = At<u64>((void*)t84, 0x0);
                                                u64 r31 = ((u64 (*)(void*, void*, u64, void*, void*))v167)((loc88 + 0x4B0), G_71013C0168, v162, (loc88 + 0x88), (G_71018A9D38 + 0x38));
                                                m425 = r31;
                                            }
                                            m433 = t83;
                                            m427 = m425;
                                            m429 = m422;
                                            m430 = m423;
                                            m432 = m424;
                                            goto tail72;
                                        }
                                        tail72:;
                                        {
                                            u32 t85 = (u32)((u32)m433 & (u32)m427);
                                            u64 v168 = At<u64>(loc0, 0x40);
                                            u64 v169 = At<u64>(loc0, 0x48);
                                            m434 = (u64)t85;
                                            m438 = v168;
                                            m436 = m429;
                                            m440 = v169;
                                            m437 = m430;
                                            m439 = m432;
                                            goto tail73;
                                        }
                                        tail73:;
                                        {
                                            u32 v170 = At<u32>(loc0, 0x3C);
                                            u32 t86 = (u32)((u32)m434 ^ 0x1u);
                                            u32 t87 = (u32)(v170 | t86);
                                            if (((t87 >> 0) & 1) == 0) {
                                                u32 v171 = (u32)At<u16>((void*)v122, 0x8C);
                                                if (((v171 >> 8) & 1) != 0) {
                                                    u32 v172 = At<u32>((void*)v116, 0x4);
                                                    if ((u32)(v172 + 0x1u) == 0) {
                                                        m560 = m440;
                                                        m559 = m439;
                                                        m558 = m438;
                                                        goto tail84;
                                                    }
                                                    u64 t88 = (u64)((u64)v172 & 0x1FFFFull);
                                                    u64 t89 = (u64)(t88 << 4);
                                                    u64 t90 = (u64)((u8*)m438) + t89;
                                                    u64 v173 = At<u64>((void*)t90, 0x0);
                                                    if (v173 == 0) {
                                                        m560 = m440;
                                                        m559 = m439;
                                                        m558 = m438;
                                                        goto tail84;
                                                    }
                                                    u32 v174 = At<u32>((void*)v173, 0x18);
                                                    if (v174 != v172) {
                                                        m560 = m440;
                                                        m559 = m439;
                                                        m558 = m438;
                                                        goto tail84;
                                                    }
                                                    u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
                                                    u32 t91 = (u32)(v175 & 0x6u);
                                                    if (t91 != 0x2u) {
                                                        m560 = m440;
                                                        m559 = m439;
                                                        m558 = m438;
                                                        goto tail84;
                                                    }
                                                    u64 v176 = At<u64>((void*)v173, 0x0);
                                                    u64 v177 = At<u64>((void*)v176, 0x10);
                                                    u64 r32 = ((u64 (*)(u64))v177)(v173);
                                                    if (!((u32)r32 == 0x591D8F55u)) {
                                                        m560 = m440;
                                                        m559 = m439;
                                                        m558 = m438;
                                                        goto tail84;
                                                    }
                                                    m565 = v173;
                                                    m568 = m440;
                                                    m567 = m439;
                                                    m566 = m438;
                                                    goto tail85;
                                                } else {
                                                    if (m436 == 0) {
                                                        u64 v178 = At<u64>(loc0, 0x30);
                                                        Floats4f r33 = Fn_InitBD21D0((loc88 + 0x0), (loc88 + 0xE50), m440, v178, v116);
                                                        u64 v179 = At<u64>((void*)v122, 0xF0);
                                                        u64 v180 = (u64)(s32)At<u32>((void*)v122, 0xE8);
                                                        if ((u32)v180 == 0) {
                                                            m471 = v179;
                                                            m472 = v180;
                                                            m465 = v179;
                                                            m459 = r33.f0;
                                                            m460 = r33.f1;
                                                            m461 = r33.f2;
                                                            m462 = r33.f3;
                                                            m469 = m439;
                                                            m470 = m440;
                                                            goto tail76;
                                                        } else {
                                                            u64 t92 = (u64)(v180 << 2);
                                                            u64 l31 = v179;
                                                            u64 l32 = t92;
                                                            for (;;) {
                                                                u32 v181 = At<u32>((void*)l31, 0x0);
                                                                if (v181 == 0x7240E1B9u) {
                                                                    m471 = v179;
                                                                    m472 = v180;
                                                                    m465 = l31;
                                                                    m459 = r33.f0;
                                                                    m460 = r33.f1;
                                                                    m461 = r33.f2;
                                                                    m462 = r33.f3;
                                                                    m469 = m439;
                                                                    m470 = m440;
                                                                    goto tail76;
                                                                } else {
                                                                    u64 t93 = (u64)(l32 - 0x4ull);
                                                                    if (l32 != 0x4ull) {
                                                                        u64 nl31 = (u64)((u64)l31 + 0x4);
                                                                        u64 nl32 = t93;
                                                                        l31 = nl31;
                                                                        l32 = nl32;
                                                                        continue;
                                                                    } else {
                                                                        m473 = r33.f0;
                                                                        m474 = r33.f1;
                                                                        m475 = r33.f2;
                                                                        m476 = r33.f3;
                                                                        m483 = m439;
                                                                        m484 = m440;
                                                                        goto tail77;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u64 v182 = At<u64>((void*)m437, 0x80);
                                                        if (v182 == 0) {
                                                            m772 = 0x0;
                                                            m776 = m440;
                                                            goto tail102;
                                                        } else {
                                                            u32 v183 = (u32)At<u8>(loc88, 0x578);
                                                            u64 v184 = At<u64>(loc0, 0x60);
                                                            if ((u32)(v183 & 0x3u) != 0) {
                                                                m769 = m440;
                                                                m768 = v184;
                                                                goto tail101;
                                                            } else {
                                                                u64 v185 = (u64)(s32)At<u32>((void*)m437, 0xC0);
                                                                if ((u32)v185 != 0) {
                                                                    u64 v186 = At<u64>((void*)m437, 0xC8);
                                                                    u64 t94 = (u64)(v185 << 2);
                                                                    u64 l34 = v186;
                                                                    u64 l35 = t94;
                                                                    for (;;) {
                                                                        u32 v187 = At<u32>((void*)l34, 0x0);
                                                                        u64 v188 = At<u64>(loc0, 0x48);
                                                                        u64 v189 = At<u64>(loc0, 0x60);
                                                                        if ((u32)(v187 + 0x1u) == 0) {
                                                                            m442 = l34;
                                                                            m444 = l35;
                                                                            m443 = m437;
                                                                            goto tail74;
                                                                        } else {
                                                                            u64 v190 = At<u64>(loc0, 0x40);
                                                                            u64 t95 = (u64)((u64)v187 & 0x1FFFFull);
                                                                            u64 t96 = (u64)(t95 << 4);
                                                                            u64 t97 = (u64)((u8*)v190) + t96;
                                                                            u64 v191 = At<u64>((void*)t97, 0x0);
                                                                            if (v191 == 0) {
                                                                                m442 = l34;
                                                                                m444 = l35;
                                                                                m443 = m437;
                                                                                goto tail74;
                                                                            } else {
                                                                                u32 v192 = At<u32>((void*)v191, 0x18);
                                                                                if (v192 != v187) {
                                                                                    m442 = l34;
                                                                                    m444 = l35;
                                                                                    m443 = m437;
                                                                                    goto tail74;
                                                                                } else {
                                                                                    u32 v193 = (u32)At<u8>((void*)v191, 0x1C);
                                                                                    u32 t98 = (u32)(v193 & 0xFEu);
                                                                                    if (t98 != 0xDAu) {
                                                                                        m442 = l34;
                                                                                        m444 = l35;
                                                                                        m443 = m437;
                                                                                        goto tail74;
                                                                                    } else {
                                                                                        u64 v194 = At<u64>((void*)v191, 0x0);
                                                                                        u64 v195 = At<u64>(loc0, 0x50);
                                                                                        u64 v196 = At<u64>(loc0, 0x8);
                                                                                        u64 v197 = At<u64>((void*)v194, 0x80);
                                                                                        u64 r34 = ((u64 (*)(u64, u64, u64))v197)(v191, v195, v196);
                                                                                        if ((((u32)r34 >> 0) & 1) != 0) {
                                                                                            m769 = v188;
                                                                                            m768 = v189;
                                                                                            goto tail101;
                                                                                        } else {
                                                                                            m442 = l34;
                                                                                            m444 = l35;
                                                                                            m443 = m437;
                                                                                            goto tail74;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    m453 = v182;
                                                                    m458 = m440;
                                                                    m457 = v184;
                                                                    goto tail75;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v198 = At<u64>(loc0, 0x60);
                                                u32 t99 = (u32)(t86 & 0x1u);
                                                m826 = t99;
                                                m831 = m440;
                                                m829 = v198;
                                                m828 = m438;
                                                m830 = 0xBDE4AB05;
                                                goto tail52;
                                            }
                                        }
                                        tail74:;
                                        {
                                            u64 t100 = (u64)(m444 - 0x4ull);
                                            if (m444 != 0x4ull) {
                                                u64 l37 = (u64)((u64)m442 + 0x4);
                                                u64 l38 = t100;
                                                for (;;) {
                                                    u32 v199 = At<u32>((void*)l37, 0x0);
                                                    u64 v200 = At<u64>(loc0, 0x48);
                                                    u64 v201 = At<u64>(loc0, 0x60);
                                                    if ((u32)(v199 + 0x1u) == 0) {
                                                        goto tail127;
                                                    } else {
                                                        u64 v202 = At<u64>(loc0, 0x40);
                                                        u64 t101 = (u64)((u64)v199 & 0x1FFFFull);
                                                        u64 t102 = (u64)(t101 << 4);
                                                        u64 t103 = (u64)((u8*)v202) + t102;
                                                        u64 v203 = At<u64>((void*)t103, 0x0);
                                                        if (v203 == 0) {
                                                            goto tail127;
                                                        } else {
                                                            u32 v204 = At<u32>((void*)v203, 0x18);
                                                            if (v204 != v199) {
                                                                goto tail127;
                                                            } else {
                                                                u32 v205 = (u32)At<u8>((void*)v203, 0x1C);
                                                                u32 t104 = (u32)(v205 & 0xFEu);
                                                                if (t104 != 0xDAu) {
                                                                    goto tail127;
                                                                } else {
                                                                    u64 v206 = At<u64>((void*)v203, 0x0);
                                                                    u64 v207 = At<u64>(loc0, 0x50);
                                                                    u64 v208 = At<u64>(loc0, 0x8);
                                                                    u64 v209 = At<u64>((void*)v206, 0x80);
                                                                    u64 r35 = ((u64 (*)(u64, u64, u64))v209)(v203, v207, v208);
                                                                    if ((((u32)r35 >> 0) & 1) != 0) {
                                                                        m769 = v200;
                                                                        m768 = v201;
                                                                        goto tail101;
                                                                    } else {
                                                                        goto tail127;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail127:;
                                                    {
                                                        u64 t105 = (u64)(l38 - 0x4ull);
                                                        if (l38 != 0x4ull) {
                                                            u64 nl37 = (u64)((u64)l37 + 0x4);
                                                            u64 nl38 = t105;
                                                            l37 = nl37;
                                                            l38 = nl38;
                                                            continue;
                                                        } else {
                                                            goto tail126;
                                                        }
                                                    }
                                                }
                                            } else {
                                                goto tail126;
                                            }
                                            tail126:;
                                            {
                                                u64 v210 = At<u64>((void*)m443, 0x80);
                                                u64 v211 = At<u64>(loc0, 0x48);
                                                u64 v212 = At<u64>(loc0, 0x60);
                                                m453 = v210;
                                                m458 = v211;
                                                m457 = v212;
                                                goto tail75;
                                            }
                                        }
                                        tail75:;
                                        {
                                            u64 v213 = At<u64>((void*)m453, 0x0);
                                            u64 v214 = At<u64>(loc0, 0x50);
                                            u64 v215 = At<u64>(loc0, 0x8);
                                            u64 v216 = At<u64>((void*)v213, 0x28);
                                            u64 r36 = ((u64 (*)(u64, u64, u64))v216)(m453, v214, v215);
                                            if ((((u32)r36 >> 0) & 1) != 0) {
                                                m769 = m458;
                                                m768 = m457;
                                                goto tail101;
                                            } else {
                                                m752 = m458;
                                                m751 = m457;
                                                goto tail99;
                                            }
                                        }
                                        tail76:;
                                        {
                                            u64 t106 = (u64)&((f32*)(m471))[m472];
                                            if (m465 == t106) {
                                                m473 = m459;
                                                m474 = m460;
                                                m475 = m461;
                                                m476 = m462;
                                                m483 = m469;
                                                m484 = m470;
                                                goto tail77;
                                            }
                                            u64 v217 = At<u64>((void*)v122, 0xB0);
                                            u64 t107 = (u64)(m465 - m471);
                                            u64 t108 = (u64)(v217 + t107);
                                            m499 = t108;
                                            m487 = m459;
                                            m488 = m460;
                                            m489 = m461;
                                            m490 = m462;
                                            m497 = m469;
                                            m498 = m470;
                                            goto tail78;
                                        }
                                        tail77:;
                                        {
                                            m499 = (u64)(u64)G_71013CE3C0;
                                            m487 = m473;
                                            m488 = m474;
                                            m489 = m475;
                                            m490 = m476;
                                            m497 = m483;
                                            m498 = m484;
                                            goto tail78;
                                        }
                                        tail78:;
                                        {
                                            u32 v218 = At<u32>((void*)m499, 0x0);
                                            f32 m501;
                                            f32 m502;
                                            f32 m503;
                                            f32 m504;
                                            if ((u32)(v218 + 0x1u) == 0) {
                                                m501 = m487;
                                                m502 = m488;
                                                m503 = m489;
                                                m504 = m490;
                                            } else {
                                                Fn_71001F43E4((loc88 + 0x2E0));
                                                Floats4f r38 = Fn_710026DFF8((loc88 + 0x2E0), (u8*)v122 + 0x18);
                                                m501 = r38.f0;
                                                m502 = r38.f1;
                                                m503 = r38.f2;
                                                m504 = r38.f3;
                                            }
                                            m507 = m501;
                                            m508 = m502;
                                            m509 = m503;
                                            m510 = m504;
                                            m516 = m497;
                                            m517 = m498;
                                            goto tail79;
                                        }
                                        tail79:;
                                        {
                                            u32 v219 = At<u32>((void*)v116, 0x4);
                                            At<u32>(loc88, 0x1C8) = 0x0;
                                            At<u8>(loc88, 0x1CC) = 0x0;
                                            u64 v220 = At<u64>(loc0, 0x58);
                                            u64 v221 = At<u64>(loc88, 0x80);
                                            At<u32>(loc88, 0x1D0) = 0x0;
                                            At<u32>(loc88, 0x1C4) = v219;
                                            u64 v222 = At<u64>(loc0, 0x18);
                                            u64 v223 = At<u64>(loc0, 0x20);
                                            u32 v224 = At<u32>((void*)v220, 0x18);
                                            At<u64>((void*)v223, 0x0) = 0x0;
                                            At<u64>((void*)v223, 0x8) = 0x0;
                                            u64 v225 = (u64)(s32)At<u32>(loc88, 0x0);
                                            u64 v226 = At<u64>(loc0, 0x28);
                                            At<u32>(loc88, 0x1C0) = v224;
                                            At<u64>(loc88, 0x248) = v222;
                                            u64 t109 = (u64)&((f32*)(v221))[v225];
                                            Fn_7100265674(v226, v222, v221, t109);
                                            u64 v227 = At<u64>(loc0, 0x50);
                                            At<u64>(loc88, 0x250) = 0x100000001;
                                            new ((loc88 + 0x88)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(m516, v227, (loc88 + 0x1C0), (loc88 + 0x4F0), 0x0));
                                            u64 v228 = At<u64>(loc88, 0x240);
                                            if (v228 != 0) {
                                                HeapFree((void*)v228);
                                            }
                                            m526 = m517;
                                            goto tail80;
                                        }
                                        tail80:;
                                        {
                                            u32 v235 = (u32)At<u8>(loc88, 0x1B8);
                                            u64 v236 = At<u64>(loc0, 0x60);
                                            if (!(v235 == 0)) {
                                                u32 v237 = At<u32>(loc88, 0xAC);
                                                u64 v238 = At<u64>(loc88, 0x190);
                                                u32 t115 = (u32)((v237 != 0x0u) ? 1 : 0);
                                                if (v238 != 0) {
                                                    HeapFree((void*)v238);
                                                }
                                                m531 = t115;
                                                m535 = m526;
                                                m534 = v236;
                                                goto tail81;
                                            }
                                            m540 = 0x1;
                                            m544 = m526;
                                            m543 = v236;
                                            goto tail82;
                                        }
                                        tail81:;
                                        {
                                            u64 v245 = At<u64>(loc88, 0x148);
                                            if (!(v245 == 0)) {
                                                HeapFree((void*)v245);
                                            }
                                            m540 = m531;
                                            m544 = m535;
                                            m543 = m534;
                                            goto tail82;
                                        }
                                        tail82:;
                                        {
                                            u64 v252 = At<u64>(loc88, 0x78);
                                            if (v252 != 0) {
                                                HeapFree((void*)v252);
                                            }
                                            m549 = m540;
                                            m553 = m544;
                                            m552 = m543;
                                            goto tail83;
                                        }
                                        tail83:;
                                        {
                                            if (((m549 >> 0) & 1) == 0) {
                                                m769 = m553;
                                                m768 = m552;
                                                goto tail101;
                                            } else {
                                                m752 = m553;
                                                m751 = m552;
                                                goto tail99;
                                            }
                                        }
                                        tail84:;
                                        {
                                            m565 = 0x0;
                                            m568 = m560;
                                            m567 = m559;
                                            m566 = m558;
                                            goto tail85;
                                        }
                                        tail85:;
                                        {
                                            u64 v259 = At<u64>((void*)v122, 0xF0);
                                            u64 v260 = (u64)(s32)At<u32>((void*)v122, 0xE8);
                                            u64 v261 = At<u64>(loc0, 0x60);
                                            if ((u32)v260 == 0) {
                                                m579 = v259;
                                                m580 = v260;
                                                m572 = v259;
                                                m574 = m565;
                                                m578 = m568;
                                                m577 = m567;
                                                m575 = m566;
                                                m576 = v261;
                                                goto tail86;
                                            } else {
                                                u64 t131 = (u64)(v260 << 2);
                                                u64 l39 = v259;
                                                u64 l40 = t131;
                                                for (;;) {
                                                    u32 v262 = At<u32>((void*)l39, 0x0);
                                                    if (v262 == 0x591D8F55u) {
                                                        m579 = v259;
                                                        m580 = v260;
                                                        m572 = l39;
                                                        m574 = m565;
                                                        m578 = m568;
                                                        m577 = m567;
                                                        m575 = m566;
                                                        m576 = v261;
                                                        goto tail86;
                                                    } else {
                                                        u64 t132 = (u64)(l40 - 0x4ull);
                                                        if (l40 != 0x4ull) {
                                                            u64 nl39 = (u64)((u64)l39 + 0x4);
                                                            u64 nl40 = t132;
                                                            l39 = nl39;
                                                            l40 = nl40;
                                                            continue;
                                                        } else {
                                                            m585 = m565;
                                                            m589 = m568;
                                                            m588 = m567;
                                                            m586 = m566;
                                                            m587 = v261;
                                                            goto tail87;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail86:;
                                        {
                                            u64 t133 = (u64)&((f32*)(m579))[m580];
                                            if (m572 == t133) {
                                                m585 = m574;
                                                m589 = m578;
                                                m588 = m577;
                                                m586 = m575;
                                                m587 = m576;
                                                goto tail87;
                                            }
                                            u64 v263 = At<u64>((void*)v122, 0xB0);
                                            u64 t134 = (u64)(m572 - m579);
                                            u64 t135 = (u64)(v263 + t134);
                                            m601 = t135;
                                            m596 = m574;
                                            m600 = m578;
                                            m599 = m577;
                                            m597 = m575;
                                            m598 = m576;
                                            goto tail88;
                                        }
                                        tail87:;
                                        {
                                            m601 = (u64)(u64)G_71013CE3C0;
                                            m596 = m585;
                                            m600 = m589;
                                            m599 = m588;
                                            m597 = m586;
                                            m598 = m587;
                                            goto tail88;
                                        }
                                        tail88:;
                                        {
                                            u32 v264 = At<u32>((void*)m601, 0x0);
                                            if ((m596 == 0) || ((u32)(v264 + 0x1u) == 0)) {
                                                m757 = m596;
                                                m762 = v264;
                                                m761 = m600;
                                                m759 = m598;
                                                goto tail100;
                                            } else {
                                                u64 v265 = At<u64>(loc88, 0x380);
                                                u64 v266 = (u64)(s32)At<u32>(loc88, 0x2E0);
                                                if ((u32)v266 == 0) {
                                                    m613 = v265;
                                                    m614 = v266;
                                                    m605 = v265;
                                                    m612 = m600;
                                                    m611 = m599;
                                                    m609 = m597;
                                                    goto tail89;
                                                } else {
                                                    u32 v267 = At<u32>((void*)v116, 0x4);
                                                    u64 t136 = (u64)(v266 << 2);
                                                    u64 l41 = v265;
                                                    u64 l42 = t136;
                                                    for (;;) {
                                                        u32 v268 = At<u32>((void*)l41, 0x0);
                                                        if (v268 == v267) {
                                                            m613 = v265;
                                                            m614 = v266;
                                                            m605 = l41;
                                                            m612 = m600;
                                                            m611 = m599;
                                                            m609 = m597;
                                                            goto tail89;
                                                        } else {
                                                            u64 t137 = (u64)(l42 - 0x4ull);
                                                            if (l42 != 0x4ull) {
                                                                u64 nl41 = (u64)((u64)l41 + 0x4);
                                                                u64 nl42 = t137;
                                                                l41 = nl41;
                                                                l42 = nl42;
                                                                continue;
                                                            } else {
                                                                m624 = m600;
                                                                m623 = m599;
                                                                m621 = m597;
                                                                goto tail90;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail89:;
                                        {
                                            u64 t138 = (u64)&((f32*)(m613))[m614];
                                            if (m605 == t138) {
                                                m624 = m612;
                                                m623 = m611;
                                                m621 = m609;
                                                goto tail90;
                                            } else {
                                                u64 v269 = At<u64>(loc88, 0xE50);
                                                m790 = v269;
                                                m794 = m612;
                                                m791 = m609;
                                                m793 = 0xBDE4AB05;
                                                goto tail104;
                                            }
                                        }
                                        tail90:;
                                        {
                                            Fn_71001F43E4((loc88 + 0x2E0));
                                            u32 v270 = At<u32>((void*)v116, 0x4);
                                            At<u32>(loc88, 0x88) = v270;
                                            Fn_710026DFF8((loc88 + 0x2E0), (loc88 + 0x88));
                                            u64 v271 = At<u64>(loc0, 0x30);
                                            Floats4f r47 = Fn_InitBD21D0((loc88 + 0x88), (loc88 + 0xE50), m624, v271, v116);
                                            u32 v272 = At<u32>(loc88, 0x88);
                                            At<u32>(loc88, 0x88) = 0x0;
                                            At<u32>(loc88, 0x258) = v272;
                                            u32 v273 = (u32)At<u8>(loc88, 0x8C);
                                            u64 v274 = (u64)(s32)At<u32>(loc88, 0x90);
                                            At<u8>(loc88, 0x25C) = (u8)v273;
                                            At<u8>(loc88, 0x8C) = 0x0;
                                            At<u32>(loc88, 0x260) = (u32)v274;
                                            f32 m627;
                                            f32 m628;
                                            f32 m629;
                                            f32 m630;
                                            if ((u32)v274 == 0) {
                                                m627 = r47.f0;
                                                m628 = r47.f1;
                                                m629 = r47.f2;
                                                m630 = r47.f3;
                                            } else {
                                                u64 v275 = At<u64>(loc0, 0x80);
                                                u64 t139 = (u64)(v274 << 2);
                                                u64 v276 = At<u64>(loc0, 0x0);
                                                Floats4f r48 = Fn_memcpy(v275, v276, t139);
                                                m627 = r48.f0;
                                                m628 = r48.f1;
                                                m629 = r48.f2;
                                                m630 = r48.f3;
                                            }
                                            m640 = v273;
                                            m639 = v272;
                                            m633 = m627;
                                            m634 = m628;
                                            m635 = m629;
                                            m636 = m630;
                                            m643 = m623;
                                            m641 = m621;
                                            m644 = m624;
                                            goto tail91;
                                        }
                                        tail91:;
                                        {
                                            u64 v277 = At<u64>(loc88, 0x2D0);
                                            At<u32>(loc88, 0x90) = 0x0;
                                            At<u32>(loc88, 0x2C8) = 0x0;
                                            u32 m660;
                                            u32 m659;
                                            f32 m653;
                                            f32 m654;
                                            f32 m655;
                                            f32 m656;
                                            u64 m661;
                                            if (v277 != 0) {
                                                u64 v278 = At<u64>(loc0, 0x60);
                                                u64 v279 = At<u64>(G_710182C348, 0x10);
                                                u64 v280 = At<u64>(G_710182C348, 0);
                                                u64 t140 = (u64)(v277 - v280);
                                                u64 t141 = (u64)(t140 >> 17);
                                                u64 t142 = (u64)(t141 & 0x7FFFFFFFFFF8ull);
                                                u64 t143 = (u64)((u8*)v279) + t142;
                                                u64 v281 = At<u64>((void*)t143, 0x0);
                                                u64 v282 = At<u64>(G_710182C368, 0);
                                                u64 t144 = (u64)((v281 == 0x0ull) ? v282 : v281);
                                                u32 m652;
                                                u32 m651;
                                                f32 m645;
                                                f32 m646;
                                                f32 m647;
                                                f32 m648;
                                                if (t144 == 0) {
                                                    m652 = m640;
                                                    m651 = m639;
                                                    m645 = m633;
                                                    m646 = m634;
                                                    m647 = m635;
                                                    m648 = m636;
                                                } else {
                                                    u64 v283 = At<u64>((void*)t144, 0x0);
                                                    u64 v284 = At<u64>((void*)v283, 0x30);
                                                    Floats4f r49 = ((Floats4f (*)(u64, u64))v284)(t144, v277);
                                                    u32 v285 = (u32)At<u8>(loc88, 0x25C);
                                                    u32 v286 = At<u32>(loc88, 0x258);
                                                    m652 = v285;
                                                    m651 = v286;
                                                    m645 = r49.f0;
                                                    m646 = r49.f1;
                                                    m647 = r49.f2;
                                                    m648 = r49.f3;
                                                }
                                                m660 = m652;
                                                m659 = m651;
                                                m653 = m645;
                                                m654 = m646;
                                                m655 = m647;
                                                m656 = m648;
                                                m661 = v278;
                                            } else {
                                                u64 v287 = At<u64>(loc0, 0x60);
                                                m660 = m640;
                                                m659 = m639;
                                                m653 = m633;
                                                m654 = m634;
                                                m655 = m635;
                                                m656 = m636;
                                                m661 = v287;
                                            }
                                            m669 = m660;
                                            m668 = m659;
                                            m662 = m653;
                                            m663 = m654;
                                            m664 = m655;
                                            m665 = m656;
                                            m672 = m643;
                                            m670 = m641;
                                            m673 = m644;
                                            m671 = m661;
                                            goto tail92;
                                        }
                                        tail92:;
                                        {
                                            u32 v288 = At<u32>(loc88, 0xF8);
                                            At<u32>(loc88, 0x2C8) = v288;
                                            u32 v289 = At<u32>(loc88, 0xFC);
                                            At<u32>(loc88, 0x2CC) = v289;
                                            u64 v290 = At<u64>(loc88, 0x100);
                                            u64 v291 = At<u64>(loc0, 0x80);
                                            u64 v292 = At<u64>(loc0, 0x28);
                                            u64 t145 = (u64)((m669 == 0x0u) ? v291 : v290);
                                            At<u64>(loc88, 0x2D0) = v290;
                                            u64 v293 = At<u64>(loc0, 0x58);
                                            At<u64>(loc88, 0x2D8) = t145;
                                            u64 t146 = (u64)&((f32*)(t145))[(u64)(s32)m668];
                                            u32 v294 = At<u32>((void*)v116, 0x4);
                                            At<u32>(loc88, 0x1C8) = 0x0;
                                            At<u8>(loc88, 0x1CC) = 0x0;
                                            At<u32>(loc88, 0x1D0) = 0x0;
                                            u32 v295 = At<u32>((void*)v293, 0x18);
                                            At<u32>(loc88, 0x1C4) = v294;
                                            u64 v296 = At<u64>(loc0, 0x18);
                                            u64 v297 = At<u64>(loc0, 0x20);
                                            At<u32>(loc88, 0x1C0) = v295;
                                            At<u64>((void*)v297, 0x0) = 0x0;
                                            At<u64>((void*)v297, 0x8) = 0x0;
                                            At<u64>(loc88, 0x248) = v296;
                                            Fn_7100265674(v292, v296, t145, t146);
                                            At<u64>(loc88, 0x250) = 0x100000001;
                                            u32 v298 = At<u32>(loc0, 0x38);
                                            if (v298 == 0) {
                                                u64 v299 = At<u64>(loc0, 0x50);
                                                u64 v300 = At<u64>(G_71013CFDB0, 0);
                                                u64 v301 = At<u64>(G_71013CFDB0, 0x8);
                                                u64 v302 = At<u64>(loc0, 0x10);
                                                At<u32>(loc88, 0x250) = 0x0;
                                                At<u64>(loc88, 0x98) = 0x0;
                                                At<u64>(loc88, 0xA0) = 0x0;
                                                At<u64>(loc88, 0x0) = v300;
                                                At<u64>(loc88, 0x8) = v301;
                                                u32 v303 = At<u32>(G_71013CFDB0, 0x10);
                                                At<u64>(loc88, 0x88) = 0x0;
                                                At<u64>(loc88, 0x90) = 0x0;
                                                At<u32>(loc88, 0x10) = v303;
                                                u64 r51 = Fn_7100265B40(v299, v122, (loc88 + 0x388), (loc88 + 0x1C0), v302, (loc88 + 0x88), (loc88 + 0x0));
                                                if (!((((u32)r51 >> 0) & 1) != 0)) {
                                                    u64 v304 = At<u64>((void*)v122, 0xD0);
                                                    u64 v305 = (u64)(s32)At<u32>((void*)v122, 0xC8);
                                                    if ((u32)v305 == 0) {
                                                        m697 = v304;
                                                        m698 = v305;
                                                        m691 = v304;
                                                        m694 = m670;
                                                        m696 = m673;
                                                        m695 = m671;
                                                        goto tail94;
                                                    }
                                                    u64 t147 = (u64)(v305 << 2);
                                                    u64 l43 = v304;
                                                    u64 l44 = t147;
                                                    for (;;) {
                                                        u32 v306 = At<u32>((void*)l43, 0x0);
                                                        if (v306 == 0xBDE4AB05u) {
                                                            m697 = v304;
                                                            m698 = v305;
                                                            m691 = l43;
                                                            m694 = m670;
                                                            m696 = m673;
                                                            m695 = m671;
                                                            goto tail94;
                                                        } else {
                                                            u64 t148 = (u64)(l44 - 0x4ull);
                                                            if (l44 != 0x4ull) {
                                                                u64 nl43 = (u64)((u64)l43 + 0x4);
                                                                u64 nl44 = t148;
                                                                l43 = nl43;
                                                                l44 = nl44;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m710 = (u64)(u64)G_71013CE3C0;
                                                    m706 = m670;
                                                    m708 = m673;
                                                    m707 = m671;
                                                    goto tail95;
                                                }
                                                m732 = m673;
                                                m731 = m671;
                                                goto tail96;
                                            }
                                            u64 v307 = At<u64>(loc0, 0x50);
                                            new ((loc88 + 0x88)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(m672, v307, (loc88 + 0x1C0), (loc88 + 0x998), 0x0));
                                            u32 v308 = (u32)At<u8>(loc88, 0x1B8);
                                            if (!(v308 == 0)) {
                                                u32 v309 = At<u32>(loc88, 0xAC);
                                                u64 v310 = At<u64>(loc88, 0x190);
                                                u32 t149 = (u32)((v309 == 0x0u) ? 1 : 0);
                                                if (v310 != 0) {
                                                    HeapFree((void*)v310);
                                                }
                                                m680 = t149;
                                                m685 = m673;
                                                m683 = m671;
                                                goto tail93;
                                            }
                                            m733 = 0x0;
                                            m737 = m673;
                                            m736 = m671;
                                            goto tail97;
                                        }
                                        tail93:;
                                        {
                                            u64 v317 = At<u64>(loc88, 0x148);
                                            if (!(v317 == 0)) {
                                                HeapFree((void*)v317);
                                            }
                                            m733 = m680;
                                            m737 = m685;
                                            m736 = m683;
                                            goto tail97;
                                        }
                                        tail94:;
                                        {
                                            u64 t160 = (u64)&((f32*)(m697))[m698];
                                            u64 m700;
                                            if (m691 == t160) {
                                                m700 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v324 = At<u64>((void*)v122, 0xB0);
                                                u64 t161 = (u64)(m691 - m697);
                                                u64 t162 = (u64)(v324 + t161);
                                                m700 = t162;
                                            }
                                            m710 = m700;
                                            m706 = m694;
                                            m708 = m696;
                                            m707 = m695;
                                            goto tail95;
                                        }
                                        tail95:;
                                        {
                                            u32 v325 = At<u32>((void*)m710, 0x0);
                                            if (!((u32)(v325 + 0x1u) == 0)) {
                                                u64 t163 = (u64)((u64)v325 & 0x1FFFFull);
                                                u64 t164 = (u64)(t163 << 4);
                                                u64 t165 = (u64)((u8*)m706) + t164;
                                                u64 v326 = At<u64>((void*)t165, 0x0);
                                                if (!(v326 == 0)) {
                                                    u32 v327 = At<u32>((void*)v326, 0x18);
                                                    if (!(v327 != v325)) {
                                                        u32 v328 = (u32)At<u8>((void*)v326, 0x1C);
                                                        u32 t166 = (u32)(v328 & 0x6u);
                                                        if (!(t166 != 0x2u)) {
                                                            u64 v329 = At<u64>((void*)v326, 0x0);
                                                            u64 v330 = At<u64>((void*)v329, 0x10);
                                                            u64 r55 = ((u64 (*)(u64))v330)(v326);
                                                            if (!((u32)r55 != 0xBDE4AB05u)) {
                                                                u64 v331 = At<u64>(loc0, 0x50);
                                                                _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult(v326, v331, (loc88 + 0x1C0), (loc88 + 0x998), (loc88 + 0x0));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            m732 = m708;
                                            m731 = m707;
                                            goto tail96;
                                        }
                                        tail96:;
                                        {
                                            u32 v332 = At<u32>(loc88, 0x4);
                                            u32 t167 = (u32)(v332 - 0x2u);
                                            u32 t168 = (u32)((t167 < 0x5u) ? 1 : 0);
                                            m733 = t168;
                                            m737 = m732;
                                            m736 = m731;
                                            goto tail97;
                                        }
                                        tail97:;
                                        {
                                            u64 v333 = At<u64>(loc88, 0x240);
                                            if (v333 != 0) {
                                                HeapFree((void*)v333);
                                            }
                                            m742 = m733;
                                            m746 = m737;
                                            m745 = m736;
                                            goto tail98;
                                        }
                                        tail98:;
                                        {
                                            if (((m742 >> 0) & 1) == 0) {
                                                m752 = m746;
                                                m751 = m745;
                                                goto tail99;
                                            } else {
                                                m769 = m746;
                                                m768 = m745;
                                                goto tail101;
                                            }
                                        }
                                        tail99:;
                                        {
                                            m801 = 0x0;
                                            m806 = m752;
                                            m804 = m751;
                                            m805 = 0xBDE4AB05;
                                            goto tail50;
                                        }
                                        tail100:;
                                        {
                                            if (m757 != 0) {
                                                m780 = 0x0;
                                                m785 = m761;
                                                m783 = m759;
                                                goto tail103;
                                            } else {
                                                if ((u32)(m762 + 0x1u) != 0) {
                                                    m769 = m761;
                                                    m768 = m759;
                                                    goto tail101;
                                                } else {
                                                    m801 = 0x0;
                                                    m806 = m761;
                                                    m804 = m759;
                                                    m805 = 0xBDE4AB05;
                                                    goto tail50;
                                                }
                                            }
                                        }
                                        tail101:;
                                        {
                                            u64 v340 = At<u64>(loc88, 0xE50);
                                            u64 v341 = At<u64>(loc0, 0x40);
                                            m858 = v340;
                                            m862 = m769;
                                            m860 = m768;
                                            m859 = v341;
                                            m861 = 0xBDE4AB05;
                                            goto tail47;
                                        }
                                        tail102:;
                                        {
                                            u64 v342 = At<u64>(loc0, 0x60);
                                            m780 = m772;
                                            m785 = m776;
                                            m783 = v342;
                                            goto tail103;
                                        }
                                        tail103:;
                                        {
                                            m801 = m780;
                                            m806 = m785;
                                            m804 = m783;
                                            m805 = 0xBDE4AB05;
                                            goto tail50;
                                        }
                                        tail104:;
                                        {
                                            u64 v343 = At<u64>(loc0, 0x60);
                                            m858 = m790;
                                            m862 = m794;
                                            m860 = v343;
                                            m859 = m791;
                                            m861 = m793;
                                            goto tail47;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail49:;
                    {
                        m801 = 0x1;
                        m806 = l24;
                        m804 = l22;
                        m805 = l23;
                        goto tail50;
                    }
                    tail50:;
                    {
                        u64 v344 = (u64)(s32)At<u32>(loc88, 0x258);
                        u64 m808;
                        if ((u32)v344 == 0) {
                            u64 v345 = At<u64>(loc0, 0x40);
                            m808 = v345;
                        } else {
                            u32 v346 = At<u32>(a6, 0x0);
                            u64 v347 = At<u64>(loc0, 0x40);
                            if (!((s32)v346 > (s32)0x7Fu)) {
                                u64 v348 = At<u64>(loc88, 0x2D8);
                                u64 t174 = (u64)(v344 << 2);
                                u64 l45 = t174;
                                u64 l46 = (u64)v346;
                                u64 l47 = v348;
                                for (;;) {
                                    u64 m807;
                                    if ((s32)(u32)l46 > (s32)0x7Fu) {
                                        m807 = l46;
                                    } else {
                                        u32 v349 = At<u32>((void*)l47, 0x0);
                                        u64 t175 = (u64)&((f32*)(a6 + 0x4))[(u64)(s32)(u32)l46];
                                        At<u32>((void*)t175, 0x0) = v349;
                                        u32 v350 = At<u32>(a6, 0x0);
                                        u32 t176 = (u32)(v350 + 0x1u);
                                        At<u32>(a6, 0x0) = t176;
                                        m807 = (u64)t176;
                                    }
                                    m818 = l47;
                                    m810 = l45;
                                    m817 = m807;
                                    m811 = m801;
                                    m816 = m806;
                                    m814 = m804;
                                    m813 = v347;
                                    m815 = m805;
                                    goto tail51;
                                }
                            }
                            m808 = v347;
                        }
                        m826 = m801;
                        m831 = m806;
                        m829 = m804;
                        m828 = m808;
                        m830 = m805;
                        goto tail52;
                    }
                    tail51:;
                    {
                        u64 t177 = (u64)(m810 - 0x4ull);
                        if (m810 != 0x4ull) {
                            u64 l48 = t177;
                            u64 l49 = m817;
                            u64 l50 = (u64)((u64)m818 + 0x4);
                            for (;;) {
                                u64 m819;
                                if ((s32)(u32)l49 > (s32)0x7Fu) {
                                    m819 = l49;
                                } else {
                                    u32 v351 = At<u32>((void*)l50, 0x0);
                                    u64 t178 = (u64)&((f32*)(a6 + 0x4))[(u64)(s32)(u32)l49];
                                    At<u32>((void*)t178, 0x0) = v351;
                                    u32 v352 = At<u32>(a6, 0x0);
                                    u32 t179 = (u32)(v352 + 0x1u);
                                    At<u32>(a6, 0x0) = t179;
                                    m819 = (u64)t179;
                                }
                                u64 t180 = (u64)(l48 - 0x4ull);
                                if (l48 != 0x4ull) {
                                    u64 nl48 = t180;
                                    u64 nl49 = m819;
                                    u64 nl50 = (u64)((u64)l50 + 0x4);
                                    l48 = nl48;
                                    l49 = nl49;
                                    l50 = nl50;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m826 = m811;
                        m831 = m816;
                        m829 = m814;
                        m828 = m813;
                        m830 = m815;
                        goto tail52;
                    }
                    tail52:;
                    {
                        u64 v353 = At<u64>(loc88, 0xE50);
                        if (m826 != 0) {
                            u64 v354 = (u64)(s32)At<u32>((void*)m831, 0x0);
                            u64 t181 = (u64)(v353 - m829);
                            u64 t182 = (u64)((s64)t181 >> 2);
                            u64 t183 = (u64)&((f32*)(m829))[v354];
                            u64 m835;
                            if (t183 == (u64)((u64)v353 + 0x4)) {
                                m835 = t182;
                            } else {
                                u64 l51 = t182;
                                u64 l52 = (u64)((u64)v353 + 0x4);
                                for (;;) {
                                    u32 v355 = At<u32>((void*)l52, 0x0);
                                    u64 t184 = (u64)&((f32*)(m831))[l51];
                                    At<u32>((void*)t184, 0x4) = v355;
                                    u64 v356 = (u64)(s32)At<u32>((void*)m831, 0x0);
                                    u64 t185 = (u64)&((f32*)(m829))[v356];
                                    if ((u64)((u64)l52 + 0x4) != t185) {
                                        u64 nl51 = (u64)((u64)l51 + 0x1);
                                        u64 nl52 = (u64)((u64)l52 + 0x4);
                                        l51 = nl51;
                                        l52 = nl52;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m835 = (u64)((u64)l51 + 0x1);
                            }
                            m844 = m831;
                            m845 = m835;
                            m840 = v353;
                            m842 = m829;
                            m841 = m828;
                            m843 = m830;
                            goto tail53;
                        } else {
                            m858 = v353;
                            m862 = m831;
                            m860 = m829;
                            m859 = m828;
                            m861 = m830;
                            goto tail47;
                        }
                    }
                    tail53:;
                    {
                        At<u32>((void*)m844, 0x0) = (u32)m845;
                        m850 = m840;
                        m854 = m844;
                        m852 = m842;
                        m851 = m841;
                        m853 = m843;
                        goto tail138;
                    }
                    tail138:;
                    m864 = m850;
                    m868 = m854;
                    m866 = m852;
                    m865 = m851;
                    m867 = m853;
                    goto tail139;
                }
                tail47:;
                {
                    m864 = (u64)((u64)m858 + 0x4);
                    m868 = m862;
                    m866 = m860;
                    m865 = m859;
                    m867 = m861;
                }
                tail139:;
                u64 v357 = At<u64>(loc88, 0x2D0);
                At<u64>(loc88, 0xE50) = m864;
                if (v357 != 0) {
                    HeapFree((void*)v357);
                }
                u64 v364 = (u64)(s32)At<u32>((void*)m868, 0x0);
                u64 t191 = (u64)&((f32*)(m866))[v364];
                if (m864 != t191) {
                    u64 nl20 = m864;
                    u64 nl21 = m865;
                    u64 nl22 = m866;
                    u64 nl23 = m867;
                    u64 nl24 = m868;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                } else {
                    break;
                }
            }
            u64 v365 = At<u64>(loc88, 0x378);
            if (!(v365 == 0)) {
                HeapFree((void*)v365);
            }
        }
        u64 v372 = At<u64>(loc88, 0x4A0);
        if (v372 != 0) {
            HeapFree((void*)v372);  // warm 1
        }
    }
    Fn_b5_Object301C94((loc88 + 0x4F0));
    Fn_b5_Object301C94((loc88 + 0x998));
}
