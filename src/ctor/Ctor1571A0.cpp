// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv --real --no-step-in on 600 hand-made states (tools/synth/Fn1571A0.py, with its ARITY / INTRET
// settings): no difference, 72 % / 72 % covered; --mutate 24: 14 caught, 7 not executed.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013C2B14[] __asm__("g_71013C2B14");
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013CF10C[] __asm__("g_71013CF10C");
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825008[] __asm__("g_7101825008") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64, u64) __asm__("Fn_7100019F00");
void Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Floats4f Fn_7100128CD4(void*, void*) __asm__("Fn_7100128CD4");
Result Fn_7100159000(void*, u32) __asm__("Fn_7100159000");
Result Fn_710015A42C(void*, u32) __asm__("Fn_710015A42C");
Floats4f Fn_710015BBE0(u64, void*, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710015BBE0");
u64 Fn_710015CB50(void*, void*, f32, f32, f32) __asm__("Fn_710015CB50");
f32 Fn_710015CDAC(u64, u32) __asm__("Fn_710015CDAC");
Floats4f Fn_710015CEF0(void*, void*, f32) __asm__("Fn_710015CEF0");
u64 Fn_710015D060(u64, void*, u64, void*) __asm__("Fn_710015D060");
Floats4f Fn_710015D128(u64, u32, u32) __asm__("Fn_710015D128");
Floats4f Fn_710015D148(void*, u64, f32, f32, f32, f32) __asm__("Fn_710015D148");
Floats4f Fn_710015D3A0(void*) __asm__("Fn_710015D3A0");
u64 Fn_710015D400(void*, u64) __asm__("Fn_710015D400");
Floats4f Fn_710015D65C(void*, void*) __asm__("Fn_710015D65C");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_Free(u64, u32) __asm__("_Z4FreePv");
u64 Fn_GetSlotTag(u64, u32) __asm__("_Z10GetSlotTagPK11SlotIdTablei");
u64 Fn_Init159430(void*, void*) __asm__("_Z10Init159430P9Obj159430Phf");
Result Fn_Init15DC20(u64, void*) __asm__("_Z10Init15DC20P9Obj15DC20Ph");
void Fn_OptRefValue15CDC0_aSERKS_(void*, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
Floats4f Fn_RefHolder15D4AC_D2Ev(u64) __asm__("_ZN15RefHolder15D4ACD2Ev");
Floats4f Fn_SlotCallables_InvokeAll(void*) __asm__("_ZN13SlotCallables9InvokeAllEv");
Pair2 Fn__ZnamPKcPv(u64, u64, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
Floats4f Fn_memset(void*, int, u32) __asm__("memset");

struct Obj1571A0 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
};

u32 Fn_71001571A0(Obj1571A0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001571A0");

// 0x71001571A0
u32 Fn_71001571A0(Obj1571A0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB00];
    u64 v0 = self->mUnk10;
    f32 m35;
    u64 m43;
    u64 m47;
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    f32 m40;
    f32 m41;
    f32 m42;
    u32 m2013;
    if (!(v0 == 0)) {
        m35 = f0;
        m43 = (u64)(u64)self;
        m47 = v0;
        m36 = f1;
        m37 = f2;
        m38 = f3;
        m39 = f4;
        m40 = f5;
        m41 = f6;
        m42 = f7;
        goto tail0;
    }
    {
        u32 v1 = (u32)self->mUnk08;
        if (v1 == 0) {
            goto tail1;
        } else {
            u64 v2 = self->mUnk00;
            u64 t0 = __atomic_load_n((u64*)((u8*)v2 + 0x38), __ATOMIC_ACQUIRE);
            if (t0 == 0) {
                goto tail1;
            } else {
                u64 v3 = At<u64>((void*)t0, 0x0);
                if (v3 == 0) {
                    goto tail1;
                } else {
                    u64 r0 = Fn_AssetRef_Get(self);
                    u64 v4 = At<u64>((void*)r0, 0x8);
                    self->mUnk10 = v4;
                    if (v4 != 0) {
                        m35 = 0.0f;
                        m43 = r0;
                        m47 = v4;
                        m36 = 0.0f;
                        m37 = 0.0f;
                        m38 = 0.0f;
                        m39 = 0.0f;
                        m40 = 0.0f;
                        m41 = 0.0f;
                        m42 = 0.0f;
                        goto tail0;
                    } else {
                        goto tail1;
                    }
                }
            }
        }
        tail1:;
        {
        }
        m2013 = 0x0;
        goto tail4;
    }
    tail0:;
    {
        At<u32>(frame, 0x82C) = 0x0;
        At<u64>(frame, 0x818) = 0xFF7FFFFFFF7FFFFF;
        At<u64>(frame, 0x824) = 0x7F7FFFFF7F7FFFFF;
        At<u64>(frame, 0x80C) = 0x7F7FFFFF7F7FFFFF;
        At<u32>(frame, 0x820) = 0x0;
        At<u32>(frame, 0x814) = 0x0;
        At<void*>(frame, 0x7F8) = (frame + 0x5E4);
        At<u64>(frame, 0x800) = 0xFF7FFFFFFF7FFFFF;
        At<u32>(frame, 0x808) = 0x0;
        At<u32>(frame, 0x5D8) = 0x0;
        At<void*>(frame, 0x5D0) = (frame + 0x3BC);
        u32 v5 = At<u32>(a1, 0x628);
        At<u8>(frame, 0x5DC) = 0x0;
        At<u32>(frame, 0x5E0) = 0x0;
        At<u64>(frame, 0x7E8) = 0x0;
        At<u64>(frame, 0x7F0) = 0x0;
        At<u32>(frame, 0x3B0) = 0x0;
        At<u8>(frame, 0x3B4) = 0x0;
        At<u32>(frame, 0x3B8) = 0x0;
        At<u64>(frame, 0x5C0) = 0x0;
        At<u64>(frame, 0x5C8) = 0x0;
        At<u32>(a1, 0x620) = 0x0;
        u64 m68;
        f32 m61;
        f32 m62;
        f32 m63;
        f32 m64;
        f32 m65;
        f32 m66;
        f32 m67;
        if ((s32)v5 >= (s32)0x1u) {
            u64 m57;
            f32 m54;
            f32 m55;
            f32 m56;
            f32 l0 = m35;
            u64 l1 = m43;
            u64 l2 = (u64)((u64)a1 + 0x630);
            u64 l3 = 0x0;
            for (;;) {
                Floats4f r1 = Fn_RefHolder15D4AC_D2Ev(l2);
                u64 xj1_0 = JUNK_X(0);
                u64 v6 = (u64)(s32)At<u32>(a1, 0x628);
                if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v6) {
                    m57 = xj1_0;
                    m54 = r1.f1;
                    m55 = r1.f2;
                    m56 = r1.f3;
                    break;
                } else {
                    f32 nl0 = r1.f0;
                    u64 nl1 = xj1_0;
                    u64 nl2 = (u64)((u64)l2 + 0x258);
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m68 = m57;
            m61 = m54;
            m62 = m55;
            m63 = m56;
            m64 = 0.0f;
            m65 = 0.0f;
            m66 = 0.0f;
            m67 = 0.0f;
        } else {
            m68 = m43;
            m61 = m36;
            m62 = m37;
            m63 = m38;
            m64 = m39;
            m65 = m40;
            m66 = m41;
            m67 = m42;
        }
        u64 v7 = (u64)(s32)At<u32>(a1, 0xF90);
        At<u32>(a1, 0x628) = 0x0;
        u64 m96;
        f32 m89;
        f32 m90;
        f32 m91;
        f32 m92;
        f32 m93;
        f32 m94;
        f32 m95;
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>(a1, 0xF98);
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x258u);
            u64 m85;
            f32 m82;
            f32 m83;
            f32 m84;
            u64 l4 = m68;
            u64 l5 = v8;
            u64 l6 = t1;
            for (;;) {
                Floats4f r2 = Fn_RefHolder15D4AC_D2Ev(l5);
                u64 xj2_0 = JUNK_X(0);
                u64 t2 = (u64)(l6 - 0x258ull);
                if (l6 == 0x258ull) {
                    m85 = xj2_0;
                    m82 = r2.f1;
                    m83 = r2.f2;
                    m84 = r2.f3;
                    break;
                } else {
                    u64 nl4 = xj2_0;
                    u64 nl5 = (u64)((u64)l5 + 0x258);
                    u64 nl6 = t2;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            m96 = m85;
            m89 = m82;
            m90 = m83;
            m91 = m84;
            m92 = 0.0f;
            m93 = 0.0f;
            m94 = 0.0f;
            m95 = 0.0f;
        } else {
            m96 = m68;
            m89 = m61;
            m90 = m62;
            m91 = m63;
            m92 = m64;
            m93 = m65;
            m94 = m66;
            m95 = m67;
        }
        u32 v9 = At<u32>(a1, 0x100);
        At<u32>(a1, 0xF90) = 0x0;
        At<u32>(a1, 0x118) = 0x0;
        u64 v10 = (u64)(s32)At<u32>(a1, 0x8);
        At<u64>(frame, 0xA98) = m47;
        u64 m171;
        f32 m157;
        f32 m158;
        f32 m159;
        f32 m160;
        f32 m161;
        f32 m162;
        f32 m163;
        if ((u32)v10 == 0) {
            m171 = m47;
            m157 = m89;
            m158 = m90;
            m159 = m91;
            m160 = m92;
            m161 = m93;
            m162 = m94;
            m163 = m95;
        } else {
            u64 v11 = At<u64>(a1, 0x10);
            u64 t3 = (u64)(v11 + (v10 << 4));
            u64 v12 = At<u64>(frame, 0xA98);
            u64 m144;
            f32 l7 = 1.0f;
            u64 l8 = m96;
            u64 l9 = v11;
            u64 l10 = m47;
            for (;;) {
                u64 v13 = At<u64>((void*)l9, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r3 = ((u64 (*)(u64))v15)(v13);
                f32 m133;
                u64 m134;
                u64 m136;
                if ((u32)r3 == 0x3u) {
                    u64 v16 = At<u64>((void*)l9, 0x0);
                    f32 v17 = At<f32>((void*)v16, 0x8);
                    m133 = v17;
                    m134 = r3;
                    m136 = l10;
                } else {
                    u64 m127;
                    u64 m129;
                    if ((u32)r3 == 0x2u) {
                        u64 v18 = At<u64>((void*)l9, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x30);
                        u64 m123;
                        if (v19 == 0) {
                            m123 = r3;
                        } else {
                            u32 t4 = (u32)(v9 & 0x3u);
                            u64 m121;
                            u64 l11 = 0x0;
                            for (;;) {
                                u64 v20 = At<u64>((void*)v18, 0x20);
                                u64 t5 = (u64)((u8*)v20) + (l11 << 1);
                                u32 v21 = (u32)At<u16>((void*)t5, 0x0);
                                At<u16>(frame, 0x208) = (u16)v21;
                                u64 v22 = (u64)(s32)At<u32>(G_7101825008, 0);
                                u32 m109;
                                if ((u32)((u32)v22 + 0x1u) == 0) {
                                    m109 = 0xFF;
                                } else {
                                    u64 t6 = (u64)(G_71013CF10C) + (v22 << 2);
                                    u32 v23 = At<u32>((void*)t6, 0x0);
                                    m109 = v23;
                                }
                                u64 v24 = At<u64>(frame, 0xA98);
                                At<u8>(frame, 0x20A) = (u8)m109;
                                At<u8>(frame, 0x20B) = (u8)t4;
                                At<u32>(frame, 0x850) = 0x0;
                                At<u64>(frame, 0x848) = 0x0;
                                At<u64>(frame, 0x840) = 0x0;
                                At<u64>(frame, 0x838) = 0x0;
                                At<u64>(frame, 0x830) = 0x0;
                                u64 r4 = Fn_710015D060(v24, a1, (u64)(u64)(frame + 0x208), (frame + 0x830));
                                u64 m111;
                                u64 m116;
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    m111 = r4;
                                    goto tail5;
                                }
                                {
                                    u32 v25 = At<u32>(a1, 0xFC0);
                                    u64 r5 = Fn_GetSlotTag(v12, (u64)v25);
                                    u64 r6 = Fn_710015D060(v12, a1, r5, (frame + 0x830));
                                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                                        m111 = r6;
                                        goto tail5;
                                    }
                                    m116 = r6;
                                    goto tail6;
                                }
                                tail5:;
                                {
                                    f32 v26 = At<f32>(frame, 0x834);
                                    f32 t7 = l7 * v26;
                                    f32 v27 = At<f32>(a1, 0x118);
                                    f32 t8 = v27 - t7;
                                    f32 t9 = (t8 >= 0.0f) ? v27 : t7;
                                    At<f32>(a1, 0x118) = t9;
                                    m116 = m111;
                                }
                                tail6:;
                                if (v19 != (u64)((u64)l11 + 0x1)) {
                                    l11 = (u64)((u64)l11 + 0x1);
                                    continue;
                                } else {
                                    m121 = m116;
                                    break;
                                }
                            }
                            m123 = m121;
                        }
                        u64 v28 = At<u64>(frame, 0xA98);
                        m127 = m123;
                        m129 = v28;
                    } else {
                        m127 = r3;
                        m129 = l10;
                    }
                    m133 = l7;
                    m134 = m127;
                    m136 = m129;
                }
                if ((u8*)((u64)l9 + 0x10) != (u8*)t3) {
                    f32 nl7 = m133;
                    u64 nl8 = m134;
                    u64 nl9 = (u64)((u64)l9 + 0x10);
                    u64 nl10 = m136;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m144 = m136;
                    break;
                }
            }
            f32 v29 = At<f32>(a1, 0x118);
            f32 m150;
            f32 m151;
            f32 m152;
            if (v29 > 0.0f) {
                u32 v30 = At<u32>(a1, 0xFC0);
                Floats4f r7 = Fn_710015D128(m144, (u64)v30, 0x1);
                f32 v31 = At<f32>(a1, 0x118);
                f32 t10 = r7.f0 + v31;
                At<f32>(a1, 0x118) = t10;
                m150 = v31;
                m151 = r7.f2;
                m152 = r7.f3;
            } else {
                m150 = 0.0f;
                m151 = 0.0f;
                m152 = 0.0f;
            }
            m171 = m144;
            m157 = m150;
            m158 = m151;
            m159 = m152;
            m160 = 0.0f;
            m161 = 0.0f;
            m162 = 0.0f;
            m163 = 0.0f;
        }
        f32 v32 = At<f32>(a1, 0xAC);
        At<u64>(frame, 0x3A8) = 0x0;
        u32 v33 = At<u32>(a1, 0x100);
        At<u64>(frame, 0x3A0) = 0x0;
        At<void*>(frame, 0x58) = (frame + 0x218);
        At<void*>(frame, 0x388) = (frame + 0x218);
        At<u64>(frame, 0x398) = 0x0;
        At<u64>(frame, 0x390) = 0x0;
        u32 t11 = (u32)((v32 > 0.0f) ? 1 : 0);
        At<u32>(frame, 0x208) = 0x0;
        At<u8>(frame, 0x20C) = 0x0;
        At<u32>(frame, 0x210) = 0x0;
        u32 t12 = (u32)(t11 & (v33 >> 14));
        At<u64>(frame, 0x378) = 0x0;
        At<u64>(frame, 0x380) = 0x0;
        u32 m195;
        f32 m183;
        f32 m184;
        f32 m185;
        f32 m186;
        f32 m187;
        f32 m188;
        f32 m189;
        f32 m190;
        u32 m196;
        if (t12 != 0x1u) {
            m195 = v33;
            m183 = v32;
            m184 = m157;
            m185 = m158;
            m186 = m159;
            m187 = m160;
            m188 = m161;
            m189 = m162;
            m190 = m163;
            m196 = 0x0;
        } else {
            f32 v34 = At<f32>(a1, 0x7C);
            u32 t13 = (u32)(v33 & 0xFFFFF7FFu);
            At<u32>(a1, 0x100) = t13;
            u32 t14 = (u32)((v34 > 0.0f) ? 1 : 0);
            Floats4f r8 = Fn_710015BBE0(m171, a1, (frame + 0x390), (frame + 0x208), (frame + 0x5D8), (frame + 0x80C), (frame + 0x800), v34, m157, m158, m159, m160, m161, m162, m163);
            u32 v35 = At<u32>(a1, 0x100);
            u32 t15 = (u32)(((u32)(t14 & (v33 >> 11)) != 0) ? 0x800u : 0x0u);
            u32 t16 = (u32)(v35 & 0xFFFFF7FFu);
            u32 t17 = (u32)(t16 | t15);
            m195 = t17;
            m183 = r8.f0;
            m184 = r8.f1;
            m185 = r8.f2;
            m186 = r8.f3;
            m187 = 0.0f;
            m188 = 0.0f;
            m189 = 0.0f;
            m190 = 0.0f;
            m196 = 0x4000;
        }
        u32 t18 = (u32)(m195 & 0xFFFFBFFFu);
        At<u32>(a1, 0x100) = t18;
        u64 r9 = ((u64 (*)(u64, void*, void*, void*, void*, void*, void*))Fn_710015BBE0)(m171, a1, (frame + 0x3A0), (frame + 0x208), (frame + 0x3B0), (frame + 0x824), (frame + 0x818));
        f32 v36 = At<f32>(a1, 0x20);
        f32 v37 = At<f32>(a1, 0x24);
        u32 v38 = At<u32>(a1, 0x100);
        u32 t19 = (u32)(v38 & 0xFFFFBFFFu);
        u32 v39 = At<u32>(frame, 0x3B0);
        u32 t20 = (u32)(t19 | m196);
        At<u32>(a1, 0x100) = t20;
        u32 t21 = (u32)((v36 > 0.0f) ? 1 : 0);
        u32 t22 = (u32)((!(v37 > 0.0f)) ? 0x0u : t21);
        u32 t23 = (u32)(v38 & 0x18u);
        f32 t24 = ((u32)(v38 & 0x8u) == 0) ? 1.0f : 0.5f;
        At<u32>(frame, 0x64) = t22;
        u32 m336;
        u64 m329;
        u64 m337;
        f32 m319;
        f32 m323;
        f32 m328;
        if (t23 == 0) {
            m336 = v39;
            m329 = r9;
            m337 = (u64)t22;
            m319 = 1.0f;
            m323 = 0.5f;
            m328 = 0.0f;
        } else {
            f32 v40 = At<f32>(frame, 0x818);
            f32 v41 = At<f32>(frame, 0x824);
            At<u64>(frame, 0x834) = 0x0;
            f32 t25 = v40 - v41;
            f32 t26 = v36 - t25;
            f32 t27 = -(t24 * t25);
            f32 t28 = t24 * t26;
            f32 t29 = (t22 != 0x0u) ? t28 : t27;
            u32 m313;
            u64 m306;
            u64 m314;
            f32 m296;
            f32 m300;
            if ((s32)v39 < (s32)0x1u) {
                m313 = v39;
                m306 = r9;
                m314 = (u64)t22;
                m296 = 1.0f;
                m300 = 0.5f;
            } else {
                u64 v42 = At<u64>(frame, 0x398);
                f32 t30 = -(t24);
                u64 v43 = At<u64>(frame, 0x3A8);
                u64 m288;
                u64 m292;
                f32 m278;
                f32 m282;
                f32 l12 = 1.0f;
                f32 l13 = t24;
                f32 l14 = 0.5f;
                f32 l15 = t30;
                v4f l16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                u64 l17 = 0x0;
                u64 l18 = 0x0;
                u64 l19 = 0x0;
                u64 l20 = (u64)t22;
                for (;;) {
                    u64 v44 = At<u64>(frame, 0x5D0);
                    u64 t31 = (u64)(v44 + (l19 << 5));
                    f32 v45 = At<f32>((void*)t31, 0x18);
                    f32 v46 = At<f32>((void*)t31, 0x10);
                    f32 t32 = v45 - v46;
                    f32 m204;
                    if ((u32)l20 != 0) {
                        f32 v47 = At<f32>(a1, 0x20);
                        f32 t33 = v47 - t32;
                        f32 t34 = l13 * t33;
                        m204 = t34;
                    } else {
                        f32 v48 = At<f32>(frame, 0x824);
                        f32 t35 = __builtin_elementwise_fma(t32, l15, -(v48));
                        m204 = t35;
                    }
                    At<f32>(frame, 0x830) = m204;
                    f32 m207;
                    if (((v38 >> 3) & 1) == 0) {
                        m207 = m204;
                    } else {
                        f32 v49 = At<f32>((void*)t31, 0xC);
                        f32 m205;
                        if (v49 > 0.0f) {
                            f32 t36 = __builtin_elementwise_fma(t32, l14, -(v49));
                            f32 t37 = m204 + t36;
                            At<f32>(frame, 0x830) = t37;
                            m205 = t37;
                        } else {
                            m205 = m204;
                        }
                        m207 = m205;
                    }
                    u64 m225;
                    u64 m224;
                    u64 m223;
                    if (t12 == 0) {
                        m225 = v44;
                        m224 = l18;
                        m223 = l17;
                    } else {
                        u64 v50 = At<u64>(frame, 0x7F8);
                        u64 t38 = (u64)(v50 + (l19 << 5));
                        u32 v51 = At<u32>((void*)t38, 0x8);
                        u32 t39 = (u32)(v51 << 2);
                        u64 m218;
                        u64 m217;
                        u64 m216;
                        if ((s32)t39 < (s32)0x1u) {
                            m218 = v44;
                            m217 = l18;
                            m216 = (u64)t39;
                        } else {
                            u32 v52 = At<u32>((void*)t38, 0x4);
                            u32 t40 = (u32)(v52 << 2);
                            u32 t41 = (u32)(t39 + (v52 << 2));
                            u64 t42 = (u64)((u64)((u64)v42 + 0x8) + (u64)(s64)(s32)t40 * (u64)(s64)(s32)0x4Cu);
                            u64 t43 = (u64)(s32)t40;
                            u64 t44 = (u64)(s32)t41;
                            u64 l21 = t42;
                            u64 l22 = t43;
                            for (;;) {
                                f32 v53 = At<f32>((void*)l21, -0x8);
                                f32 v54 = At<f32>((void*)l21, -0x4);
                                f32 v55 = At<f32>((void*)l21, 0x0);
                                f32 t45 = v54 + vgetq_lane_f32(l16, 0);
                                f32 t46 = m207 + v53;
                                f32 t47 = v55 + vgetq_lane_f32(l16, 0);
                                At<f32>((void*)l21, -0x8) = t46;
                                At<f32>((void*)l21, -0x4) = t45;
                                At<f32>((void*)l21, 0x0) = t47;
                                if ((s64)(u64)((u64)l22 + 0x1) < (s64)t44) {
                                    u64 nl21 = (u64)((u64)l21 + 0x4C);
                                    u64 nl22 = (u64)((u64)l22 + 0x1);
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v56 = At<u64>(frame, 0x5D0);
                            m218 = v56;
                            m217 = (u64)t40;
                            m216 = (u64)((u64)l21 + 0x4C);
                        }
                        m225 = m218;
                        m224 = m217;
                        m223 = m216;
                    }
                    u64 t48 = (u64)(m225 + (l19 << 5));
                    u32 v57 = At<u32>((void*)t48, 0x8);
                    u32 t49 = (u32)(v57 << 2);
                    u64 m233;
                    if ((s32)t49 < (s32)0x1u) {
                        m233 = m223;
                    } else {
                        u32 v58 = At<u32>((void*)t48, 0x4);
                        u32 t50 = (u32)(v58 << 2);
                        u32 t51 = (u32)(t49 + (v58 << 2));
                        u64 t52 = (u64)(s32)t50;
                        u64 t53 = (u64)((u64)((u64)v43 + 0x8) + (u64)(s64)(s32)t50 * (u64)(s64)(s32)0x4Cu);
                        u64 t54 = (u64)(s32)t51;
                        u64 l23 = t53;
                        u64 l24 = t52;
                        for (;;) {
                            f32 v59 = At<f32>((void*)l23, -0x8);
                            f32 v60 = At<f32>((void*)l23, -0x4);
                            f32 v61 = At<f32>((void*)l23, 0x0);
                            f32 t55 = v60 + vgetq_lane_f32(l16, 0);
                            f32 t56 = m207 + v59;
                            f32 t57 = v61 + vgetq_lane_f32(l16, 0);
                            At<f32>((void*)l23, -0x8) = t56;
                            At<f32>((void*)l23, -0x4) = t55;
                            At<f32>((void*)l23, 0x0) = t57;
                            if ((s64)(u64)((u64)l24 + 0x1) < (s64)t54) {
                                u64 nl23 = (u64)((u64)l23 + 0x4C);
                                u64 nl24 = (u64)((u64)l24 + 0x1);
                                l23 = nl23;
                                l24 = nl24;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m233 = (u64)((u64)l23 + 0x4C);
                    }
                    u64 v62 = (u64)(s32)At<u32>(frame, 0x208);
                    v4f m260;
                    f32 m261;
                    f32 m255;
                    f32 m256;
                    f32 m258;
                    f32 m259;
                    u64 m266;
                    u64 m267;
                    u64 m268;
                    u64 m264;
                    if ((u32)v62 != 0) {
                        u64 v63 = At<u64>(frame, 0x388);
                        At<f32>(frame, 0x54) = l15;
                        u64 t58 = (u64)((u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x58u);
                        At<f32>(frame, 0x48) = l13;
                        u64 m251;
                        u64 m252;
                        u64 m249;
                        f32 l25 = l12;
                        f32 l26 = l14;
                        u64 l27 = 0x58;
                        u64 l28 = m224;
                        u64 l29 = t58;
                        u64 l30 = (u64)((u64)v63 + 0x4C);
                        for (;;) {
                            u32 v64 = At<u32>((void*)l30, 0x0);
                            u64 m242;
                            u64 m243;
                            u64 m240;
                            if (l19 != (u64)v64) {
                                m242 = l27;
                                m243 = l28;
                                m240 = 0x0;
                            } else {
                                u64 r10 = Fn_710015D400((frame + 0x830), (u64)((u64)l30 - 0x34));
                                m242 = 0x0;
                                m243 = 0x0;
                                m240 = r10;
                            }
                            u64 t59 = (u64)(l29 - 0x58ull);
                            if (l29 != 0x58ull) {
                                u64 nl27 = m242;
                                u64 nl28 = m243;
                                u64 nl29 = t59;
                                u64 nl30 = (u64)((u64)l30 + 0x58);
                                l27 = nl27;
                                l28 = nl28;
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                m251 = m242;
                                m252 = m243;
                                m249 = m240;
                                break;
                            }
                        }
                        f32 v65 = At<f32>(frame, 0x830);
                        f32 v66 = At<f32>(frame, 0x48);
                        f32 v67 = At<f32>(frame, 0x54);
                        u32 v68 = At<u32>(frame, 0x64);
                        m260 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m261 = v65;
                        m255 = 1.0f;
                        m256 = v66;
                        m258 = 0.5f;
                        m259 = v67;
                        m266 = m251;
                        m267 = m252;
                        m268 = (u64)v68;
                        m264 = m249;
                    } else {
                        m260 = l16;
                        m261 = m207;
                        m255 = l12;
                        m256 = l13;
                        m258 = l14;
                        m259 = l15;
                        m266 = m233;
                        m267 = m224;
                        m268 = l20;
                        m264 = 0x0;
                    }
                    u64 v69 = At<u64>(frame, 0x5D0);
                    u64 t60 = (u64)(v69 + (l19 << 5));
                    f32 v70 = At<f32>((void*)t60, 0x10);
                    f32 v71 = At<f32>((void*)t60, 0x14);
                    f32 t61 = v71 + vgetq_lane_f32(m260, 0);
                    f32 v72 = At<f32>((void*)t60, 0x18);
                    f32 v73 = At<f32>((void*)t60, 0x1C);
                    f32 t62 = m261 + v70;
                    f32 t63 = m261 + v72;
                    At<f32>((void*)t60, 0x14) = t61;
                    At<f32>((void*)t60, 0x10) = t62;
                    f32 t64 = v73 + vgetq_lane_f32(m260, 0);
                    At<f32>((void*)t60, 0x18) = t63;
                    At<f32>((void*)t60, 0x1C) = t64;
                    if (!(((t12 >> 0) & 1) == 0)) {
                        u64 v74 = At<u64>(frame, 0x7F8);
                        u64 t65 = (u64)(v74 + (l19 << 5));
                        f32 v75 = At<f32>((void*)t65, 0x10);
                        f32 v76 = At<f32>((void*)t65, 0x14);
                        f32 t66 = v76 + vgetq_lane_f32(m260, 0);
                        f32 v77 = At<f32>((void*)t65, 0x18);
                        f32 v78 = At<f32>((void*)t65, 0x1C);
                        f32 t67 = m261 + v75;
                        f32 t68 = m261 + v77;
                        At<f32>((void*)t65, 0x14) = t66;
                        At<f32>((void*)t65, 0x18) = t68;
                        f32 t69 = v78 + vgetq_lane_f32(m260, 0);
                        At<f32>((void*)t65, 0x10) = t67;
                        At<f32>((void*)t65, 0x1C) = t69;
                    }
                    if ((u64)((u64)l19 + 0x1) != (u64)v39) {
                        f32 nl12 = m255;
                        f32 nl13 = m256;
                        f32 nl14 = m258;
                        f32 nl15 = m259;
                        v4f nl16 = m260;
                        u64 nl17 = m266;
                        u64 nl18 = m267;
                        u64 nl19 = (u64)((u64)l19 + 0x1);
                        u64 nl20 = m268;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        m288 = m264;
                        m292 = m268;
                        m278 = m255;
                        m282 = m258;
                        break;
                    }
                }
                u32 v79 = At<u32>(frame, 0x3B0);
                m313 = v79;
                m306 = m288;
                m314 = m292;
                m296 = m278;
                m300 = m282;
            }
            m336 = m313;
            m329 = m306;
            m337 = m314;
            m319 = m296;
            m323 = m300;
            m328 = t29;
        }
        f32 m639;
        f32 m644;
        f32 m638;
        if (((v38 >> 7) & 1) == 0) {
            goto tail7;
        }
        {
            u64 v80 = At<u64>(frame, 0x5D0);
            u32 t70 = (u32)(m336 - 0x1u);
            u64 t71 = (u64)((u64)((s64)(u64)((u64)t70 << 32) >> 32) << 5);
            u64 t72 = (u64)((u8*)v80) + t71;
            u32 v81 = At<u32>((void*)t72, 0x0);
            if (!(v81 != 0)) {
                goto tail7;
            }
            f32 v82 = At<f32>(frame, 0x81C);
            f32 v83 = At<f32>(frame, 0x828);
            f32 t73 = v82 - v83;
            f32 v84 = At<f32>(a1, 0x24);
            f32 t74 = v84 - t73;
            u32 m342;
            if (t12 == 0) {
                m342 = 0x0;
            } else {
                u64 v85 = At<u64>(frame, 0x7F8);
                u32 v86 = At<u32>((void*)v85, 0x4);
                m342 = v86;
            }
            f32 t75 = t74 * -0.5f;
            f32 m514;
            f32 m519;
            f32 m513;
            if ((s32)m336 < (s32)0x1u) {
                m514 = v83;
                m519 = t75;
                m513 = v82;
            } else {
                u32 v87 = At<u32>((void*)v80, 0x0);
                u32 v88 = At<u32>((void*)v80, 0x4);
                u64 v89 = At<u64>(frame, 0x398);
                u64 v90 = At<u64>(frame, 0x3A8);
                f32 m483;
                f32 m488;
                f32 m482;
                f32 l31 = v82;
                f32 l32 = v83;
                f32 l33 = t75;
                f32 l34 = -0.5f;
                v4f l35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                f32 l36 = -3.4028234663852886e+38f;
                f32 l37 = 3.4028234663852886e+38f;
                u64 l38 = m329;
                u64 l39 = (u64)m342;
                u64 l40 = 0x7F7FFFFF;
                u64 l41 = (u64)((u64)v89 + 0x8);
                u64 l42 = (u64)((u64)v90 + 0x8);
                u64 l43 = (u64)v87;
                u64 l44 = 0x4C;
                u64 l45 = (u64)v88;
                u64 l46 = 0x1C;
                u64 l47 = 0x0;
                u64 l48 = 0x0;
                u64 l49 = 0x1;
                u64 l50 = 0x0;
                u64 l51 = 0x0;
                for (;;) {
                    u64 m344;
                    if (t12 == 0) {
                        m344 = l47;
                    } else {
                        u64 v91 = At<u64>(frame, 0x7F8);
                        u64 t76 = (u64)(v91 + (l51 << 5));
                        u32 v92 = At<u32>((void*)t76, 0x8);
                        u32 t77 = (u32)(v92 + (u32)l47);
                        m344 = (u64)t77;
                    }
                    u64 v93 = At<u64>(frame, 0x5D0);
                    u64 t78 = (u64)(v93 + (l51 << 5));
                    f32 v94 = At<f32>((void*)t78, 0x14);
                    u32 v95 = At<u32>((void*)t78, 0x8);
                    u32 t79 = (u32)(v95 + (u32)l48);
                    f32 t80 = (v94 < l37) ? v94 : l37;
                    f32 t81 = (v94 > l36) ? v94 : l36;
                    f32 v96 = At<f32>((void*)t78, 0x1C);
                    f32 t82 = (v96 < t80) ? v96 : t80;
                    f32 t83 = (v96 > t81) ? v96 : t81;
                    f32 m452;
                    f32 m453;
                    f32 m458;
                    f32 m460;
                    v4f m461;
                    f32 m462;
                    f32 m463;
                    u64 m465;
                    u64 m468;
                    u64 m469;
                    u64 m470;
                    u64 m471;
                    u64 m472;
                    u64 m473;
                    u64 m474;
                    u64 m475;
                    u64 m476;
                    u32 m477;
                    u64 m479;
                    if ((u64)((u64)l51 + 0x1) >= (u64)m336) {
                        goto tail8;
                    }
                    {
                        u64 t84 = (u64)((u64)((u64)l51 + 0x1) << 5);
                        u64 t85 = (u64)((u8*)v93) + t84;
                        u32 v97 = At<u32>((void*)t85, 0x0);
                        if (!(v97 <= (u32)l43)) {
                            goto tail8;
                        }
                        m452 = l31;
                        m453 = l32;
                        m458 = l33;
                        m460 = l34;
                        m461 = l35;
                        m462 = t83;
                        m463 = t82;
                        m465 = l38;
                        m468 = l39;
                        m469 = l40;
                        m470 = l41;
                        m471 = l42;
                        m472 = l43;
                        m473 = l44;
                        m474 = l45;
                        m475 = l46;
                        m476 = m344;
                        m477 = t79;
                        m479 = l50;
                        goto tail9;
                    }
                    tail8:;
                    {
                        f32 v98 = At<f32>(a1, 0x24);
                        f32 t86 = t83 - t82;
                        At<u64>(frame, 0x830) = 0x0;
                        At<u32>(frame, 0x838) = 0x0;
                        f32 t87 = v98 - t86;
                        f32 t88 = t87 * l34;
                        At<f32>(frame, 0x834) = t88;
                        if (!(t12 == 0)) {
                            u32 t89 = (u32)((u32)m344 << 2);
                            if (!((s32)t89 < (s32)0x1u)) {
                                u32 t90 = (u32)((u32)l39 << 2);
                                u32 t91 = (u32)(t89 + ((u32)l39 << 2));
                                u64 t92 = (u64)(s32)t90;
                                u64 t93 = (u64)(l41 + (u64)(s64)(s32)t90 * (u64)(s64)(s32)(u32)l44);
                                u64 t94 = (u64)(s32)t91;
                                u64 l52 = t93;
                                u64 l53 = t92;
                                for (;;) {
                                    f32 v99 = At<f32>((void*)l52, -0x8);
                                    f32 v100 = At<f32>((void*)l52, -0x4);
                                    f32 v101 = At<f32>((void*)l52, 0x0);
                                    f32 t95 = t88 + v100;
                                    f32 t96 = v99 + vgetq_lane_f32(l35, 0);
                                    f32 t97 = v101 + vgetq_lane_f32(l35, 0);
                                    At<f32>((void*)l52, -0x8) = t96;
                                    At<f32>((void*)l52, -0x4) = t95;
                                    At<f32>((void*)l52, 0x0) = t97;
                                    if ((s64)(u64)((u64)l53 + 0x1) < (s64)t94) {
                                        u64 nl52 = (u64)((u64)l52 + 0x4C);
                                        u64 nl53 = (u64)((u64)l53 + 0x1);
                                        l52 = nl52;
                                        l53 = nl53;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        u32 t98 = (u32)(t79 << 2);
                        if (!((s32)t98 < (s32)0x1u)) {
                            u32 t99 = (u32)((u32)l45 << 2);
                            u32 t100 = (u32)(t98 + ((u32)l45 << 2));
                            u64 t101 = (u64)(s32)t99;
                            u64 t102 = (u64)(l42 + (u64)(s64)(s32)t99 * (u64)(s64)(s32)(u32)l44);
                            u64 t103 = (u64)(s32)t100;
                            u64 l54 = t102;
                            u64 l55 = t101;
                            for (;;) {
                                f32 v102 = At<f32>((void*)l54, -0x8);
                                f32 v103 = At<f32>((void*)l54, -0x4);
                                f32 v104 = At<f32>((void*)l54, 0x0);
                                f32 t104 = t88 + v103;
                                f32 t105 = v102 + vgetq_lane_f32(l35, 0);
                                f32 t106 = v104 + vgetq_lane_f32(l35, 0);
                                At<f32>((void*)l54, -0x4) = t104;
                                At<f32>((void*)l54, -0x8) = t105;
                                At<f32>((void*)l54, 0x0) = t106;
                                if ((s64)(u64)((u64)l55 + 0x1) < (s64)t103) {
                                    u64 nl54 = (u64)((u64)l54 + 0x4C);
                                    u64 nl55 = (u64)((u64)l55 + 0x1);
                                    l54 = nl54;
                                    l55 = nl55;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v105 = (u64)(s32)At<u32>(frame, 0x208);
                        u64 m416;
                        f32 m405;
                        u64 m410;
                        f32 m395;
                        f32 m396;
                        f32 m400;
                        f32 m401;
                        v4f m402;
                        f32 m403;
                        f32 m404;
                        u64 m406;
                        u64 m409;
                        u64 m411;
                        u64 m412;
                        u64 m413;
                        u64 m414;
                        u64 m415;
                        if ((u32)v105 != 0) {
                            u64 v106 = At<u64>(frame, 0x388);
                            At<f32>(frame, 0x2C) = t82;
                            At<f32>(frame, 0x30) = t88;
                            u64 t107 = (u64)((u64)(s64)(s32)(u32)v105 * (u64)(s64)(s32)0x58u);
                            At<f32>(frame, 0x28) = t83;
                            At<u64>(frame, 0x38) = t107;
                            At<f32>(frame, 0x54) = l33;
                            At<f32>(frame, 0x44) = l31;
                            At<f32>(frame, 0x48) = l32;
                            At<u32>(frame, 0x24) = (u32)l39;
                            At<u32>(frame, 0x8) = (u32)l45;
                            At<u32>(frame, 0xC) = (u32)l43;
                            At<u64>(frame, 0x10) = l42;
                            At<u64>(frame, 0x18) = l41;
                            f32 m385;
                            f32 m380;
                            f32 m381;
                            f32 m382;
                            f32 m383;
                            f32 m384;
                            u64 m386;
                            u32 m388;
                            u64 m389;
                            u64 m390;
                            u32 m391;
                            u32 m392;
                            f32 l56 = l31;
                            f32 l57 = l34;
                            u64 l58 = l38;
                            u64 l59 = l43;
                            u64 l60 = (u64)((u64)v106 + 0x4C);
                            for (;;) {
                                u64 v107 = (u64)(s32)At<u32>((void*)l60, 0x0);
                                u64 t108 = (u64)(v107 << 5);
                                u64 v108 = At<u64>(frame, 0x5D0);
                                u64 t109 = (u64)((u8*)v108) + t108;
                                u32 v109 = At<u32>((void*)t109, 0x0);
                                u64 m375;
                                if (v109 != (u32)l59) {
                                    m375 = l58;
                                } else {
                                    u64 r11 = Fn_710015D400((frame + 0x830), (u64)((u64)l60 - 0x34));
                                    m375 = r11;
                                }
                                u64 v110 = At<u64>(frame, 0x38);
                                f32 v111 = At<f32>(frame, 0x44);
                                f32 v112 = At<f32>(frame, 0x48);
                                f32 v113 = At<f32>(frame, 0x54);
                                f32 v114 = At<f32>(frame, 0x28);
                                f32 v115 = At<f32>(frame, 0x2C);
                                f32 v116 = At<f32>(frame, 0x30);
                                u64 t110 = (u64)(v110 - 0x58ull);
                                At<u64>(frame, 0x38) = t110;
                                u32 v117 = At<u32>(frame, 0x24);
                                u64 v118 = At<u64>(frame, 0x10);
                                u64 v119 = At<u64>(frame, 0x18);
                                u32 v120 = At<u32>(frame, 0x8);
                                u32 v121 = At<u32>(frame, 0xC);
                                if (v110 == 0x58ull) {
                                    m385 = v116;
                                    m380 = v111;
                                    m381 = v112;
                                    m382 = v113;
                                    m383 = v114;
                                    m384 = v115;
                                    m386 = m375;
                                    m388 = v117;
                                    m389 = v119;
                                    m390 = v118;
                                    m391 = v121;
                                    m392 = v120;
                                    break;
                                } else {
                                    f32 nl56 = v111;
                                    f32 nl57 = -0.5f;
                                    u64 nl58 = m375;
                                    u64 nl59 = (u64)v121;
                                    u64 nl60 = (u64)((u64)l60 + 0x58);
                                    l56 = nl56;
                                    l57 = nl57;
                                    l58 = nl58;
                                    l59 = nl59;
                                    l60 = nl60;
                                    continue;
                                }
                            }
                            m416 = 0x1C;
                            m405 = m385;
                            m410 = 0x7F7FFFFF;
                            m395 = m380;
                            m396 = m381;
                            m400 = m382;
                            m401 = -0.5f;
                            m402 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m403 = m383;
                            m404 = m384;
                            m406 = m386;
                            m409 = (u64)m388;
                            m411 = m389;
                            m412 = m390;
                            m413 = (u64)m391;
                            m414 = 0x4C;
                            m415 = (u64)m392;
                        } else {
                            m416 = l46;
                            m405 = t88;
                            m410 = l40;
                            m395 = l31;
                            m396 = l32;
                            m400 = l33;
                            m401 = l34;
                            m402 = l35;
                            m403 = t83;
                            m404 = t82;
                            m406 = l38;
                            m409 = l39;
                            m411 = l41;
                            m412 = l42;
                            m413 = l43;
                            m414 = l44;
                            m415 = l45;
                        }
                        if (!((s64)l51 < (s64)(u64)(s32)(u32)l50)) {
                            f32 v122 = At<f32>(frame, 0x830);
                            u64 t111 = (u64)(s32)(u32)l50;
                            u64 t112 = (u64)(m416 | (t111 << 5));
                            u64 l61 = t112;
                            u64 l62 = (u64)(u32)l50;
                            for (;;) {
                                u64 v123 = At<u64>(frame, 0x5D0);
                                u64 t113 = (u64)(v123 + l61);
                                f32 v124 = At<f32>((void*)t113, -0xC);
                                f32 v125 = At<f32>((void*)t113, -0x8);
                                f32 t114 = m405 + v125;
                                f32 v126 = At<f32>((void*)t113, -0x4);
                                f32 v127 = At<f32>((void*)t113, 0x0);
                                f32 t115 = v122 + v124;
                                f32 t116 = v122 + v126;
                                At<f32>((void*)t113, -0xC) = t115;
                                At<f32>((void*)t113, -0x8) = t114;
                                f32 t117 = m405 + v127;
                                At<f32>((void*)t113, -0x4) = t116;
                                At<f32>((void*)t113, 0x0) = t117;
                                if (!(t12 == 0)) {
                                    u64 v128 = At<u64>(frame, 0x7F8);
                                    u64 t118 = (u64)(v128 + l61);
                                    f32 v129 = At<f32>((void*)t118, -0xC);
                                    f32 v130 = At<f32>((void*)t118, -0x8);
                                    f32 t119 = m405 + v130;
                                    f32 v131 = At<f32>((void*)t118, -0x4);
                                    f32 v132 = At<f32>((void*)t118, 0x0);
                                    f32 t120 = v122 + v129;
                                    f32 t121 = v122 + v131;
                                    At<f32>((void*)t118, -0x8) = t119;
                                    At<f32>((void*)t118, -0xC) = t120;
                                    f32 t122 = m405 + v132;
                                    At<f32>((void*)t118, -0x4) = t121;
                                    At<f32>((void*)t118, 0x0) = t122;
                                }
                                u32 t123 = (u32)((u32)l62 + 0x1u);
                                if ((u32)l49 != t123) {
                                    u64 nl61 = (u64)((u64)l61 + 0x20);
                                    u64 nl62 = (u64)t123;
                                    l61 = nl61;
                                    l62 = nl62;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        f32 m442;
                        f32 m443;
                        u64 m444;
                        u64 m445;
                        u64 m446;
                        u64 m447;
                        u32 m448;
                        u64 m449;
                        if ((u64)((u64)l51 + 0x1) >= (u64)m336) {
                            m442 = m403;
                            m443 = m404;
                            m444 = m409;
                            m445 = m413;
                            m446 = m415;
                            m447 = m344;
                            m448 = t79;
                            m449 = l50;
                        } else {
                            u64 v133 = At<u64>(frame, 0x5D0);
                            u64 t124 = (u64)(v133 + ((u64)((u64)l51 + 0x1) << 5));
                            u32 v134 = At<u32>((void*)t124, 0x0);
                            u32 v135 = At<u32>((void*)t124, 0x4);
                            u32 m439;
                            if (t12 == 0) {
                                m439 = 0x0;
                            } else {
                                u64 v136 = At<u64>(frame, 0x7F8);
                                u64 t125 = (u64)(v136 + ((u64)((u64)l51 + 0x1) << 5));
                                u32 v137 = At<u32>((void*)t125, 0x4);
                                m439 = v137;
                            }
                            f32 t126 = __builtin_bit_cast(f32, (u32)m410);
                            m442 = -3.4028234663852886e+38f;
                            m443 = t126;
                            m444 = (u64)m439;
                            m445 = (u64)v134;
                            m446 = (u64)v135;
                            m447 = 0x0;
                            m448 = 0x0;
                            m449 = (u64)(u32)(u64)((u64)l51 + 0x1);
                        }
                        m452 = m395;
                        m453 = m396;
                        m458 = m400;
                        m460 = m401;
                        m461 = m402;
                        m462 = m442;
                        m463 = m443;
                        m465 = m406;
                        m468 = m444;
                        m469 = m410;
                        m470 = m411;
                        m471 = m412;
                        m472 = m445;
                        m473 = m414;
                        m474 = m446;
                        m475 = m416;
                        m476 = m447;
                        m477 = m448;
                        m479 = m449;
                    }
                    tail9:;
                    u32 t127 = (u32)((u32)l49 + 0x1u);
                    if ((u64)((u64)l51 + 0x1) != (u64)m336) {
                        f32 nl31 = m452;
                        f32 nl32 = m453;
                        f32 nl33 = m458;
                        f32 nl34 = m460;
                        v4f nl35 = m461;
                        f32 nl36 = m462;
                        f32 nl37 = m463;
                        u64 nl38 = m465;
                        u64 nl39 = m468;
                        u64 nl40 = m469;
                        u64 nl41 = m470;
                        u64 nl42 = m471;
                        u64 nl43 = m472;
                        u64 nl44 = m473;
                        u64 nl45 = m474;
                        u64 nl46 = m475;
                        u64 nl47 = m476;
                        u64 nl48 = (u64)m477;
                        u64 nl49 = (u64)t127;
                        u64 nl50 = m479;
                        u64 nl51 = (u64)((u64)l51 + 0x1);
                        l31 = nl31;
                        l32 = nl32;
                        l33 = nl33;
                        l34 = nl34;
                        l35 = nl35;
                        l36 = nl36;
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        l40 = nl40;
                        l41 = nl41;
                        l42 = nl42;
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        l46 = nl46;
                        l47 = nl47;
                        l48 = nl48;
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        continue;
                    } else {
                        m483 = m453;
                        m488 = m458;
                        m482 = m452;
                        break;
                    }
                }
                m514 = m483;
                m519 = m488;
                m513 = m482;
            }
            m639 = m514;
            m644 = m519;
            m638 = m513;
            goto tail10;
        }
        tail7:;
        {
            u32 t128 = (u32)(v38 & 0x180u);
            u32 t129 = (u32)(((u32)(v38 & 0x40u) != 0) ? (u32)m337 : 0x0u + 1);
            f32 m621;
            f32 m624;
            f32 m620;
            if (t128 != 0) {
                goto tail11;
            }
            {
                if (!(t129 != 0)) {
                    goto tail11;
                }
                f32 v138 = At<f32>(frame, 0x828);
                f32 v139 = At<f32>(frame, 0x81C);
                m621 = v138;
                m624 = 0.0f;
                m620 = v139;
                goto tail12;
            }
            tail11:;
            {
                f32 m549;
                if (((v38 >> 7) & 1) == 0) {
                    f32 t130 = ((u32)(v38 & 0x100u) == 0) ? 0.0f : m319;
                    m549 = t130;
                } else {
                    m549 = m323;
                }
                f32 m552;
                f32 m550;
                f32 m551;
                if ((u32)m337 != 0) {
                    f32 v140 = At<f32>(frame, 0x81C);
                    f32 v141 = At<f32>(frame, 0x828);
                    f32 t131 = v140 - v141;
                    f32 v142 = At<f32>(a1, 0x24);
                    f32 t132 = v142 - t131;
                    f32 t133 = -(m549 * t132);
                    m552 = t133;
                    m550 = v140;
                    m551 = v141;
                } else {
                    f32 v143 = At<f32>(frame, 0x81C);
                    f32 v144 = At<f32>(frame, 0x828);
                    f32 t134 = v143 - v144;
                    f32 t135 = __builtin_elementwise_fma(t134, m549, -(v143));
                    m552 = t135;
                    m550 = v143;
                    m551 = v144;
                }
                At<u64>(frame, 0x830) = 0x0;
                At<u32>(frame, 0x838) = 0x0;
                At<f32>(frame, 0x834) = m552;
                if (!(t12 == 0)) {
                    u64 v145 = (u64)(s32)At<u32>(frame, 0x390);
                    if (!((u32)v145 == 0)) {
                        u64 v146 = At<u64>(frame, 0x398);
                        u64 t136 = (u64)(v146 + (u64)(s64)(s32)(u32)v145 * (u64)(s64)(s32)0x4Cu);
                        u64 l63 = v146;
                        for (;;) {
                            f32 v147 = At<f32>((void*)l63, 0x0);
                            f32 v148 = At<f32>((void*)l63, 0x4);
                            f32 t137 = v147 + 0.0f;
                            At<f32>((void*)l63, 0x0) = t137;
                            f32 t138 = m552 + v148;
                            At<f32>((void*)l63, 0x4) = t138;
                            f32 v149 = At<f32>((void*)l63, 0x8);
                            f32 t139 = v149 + 0.0f;
                            At<f32>((void*)l63, 0x8) = t139;
                            if ((u8*)((u64)l63 + 0x4C) != (u8*)t136) {
                                l63 = (u64)((u64)l63 + 0x4C);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v150 = (u64)(s32)At<u32>(frame, 0x3A0);
                if (!((u32)v150 == 0)) {
                    u64 v151 = At<u64>(frame, 0x3A8);
                    u64 t140 = (u64)(v151 + (u64)(s64)(s32)(u32)v150 * (u64)(s64)(s32)0x4Cu);
                    u64 l64 = v151;
                    for (;;) {
                        f32 v152 = At<f32>((void*)l64, 0x0);
                        f32 v153 = At<f32>((void*)l64, 0x4);
                        f32 t141 = v152 + 0.0f;
                        At<f32>((void*)l64, 0x0) = t141;
                        f32 t142 = m552 + v153;
                        At<f32>((void*)l64, 0x4) = t142;
                        f32 v154 = At<f32>((void*)l64, 0x8);
                        f32 t143 = v154 + 0.0f;
                        At<f32>((void*)l64, 0x8) = t143;
                        if ((u8*)((u64)l64 + 0x4C) != (u8*)t140) {
                            l64 = (u64)((u64)l64 + 0x4C);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v155 = (u64)(s32)At<u32>(frame, 0x208);
                f32 m588;
                f32 m585;
                f32 m584;
                if ((u32)v155 != 0) {
                    u64 v156 = At<u64>(frame, 0x388);
                    At<f32>(frame, 0x44) = m550;
                    At<f32>(frame, 0x48) = m551;
                    u64 t144 = (u64)((u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x58u);
                    At<f32>(frame, 0x54) = m552;
                    f32 m579;
                    f32 m578;
                    f32 m577;
                    f32 l65 = m550;
                    u64 l66 = m329;
                    u64 l67 = t144;
                    u64 l68 = (u64)((u64)v156 + 0x18);
                    for (;;) {
                        u64 r12 = Fn_710015D400((frame + 0x830), l68);
                        f32 v157 = At<f32>(frame, 0x54);
                        u64 t145 = (u64)(l67 - 0x58ull);
                        f32 v158 = At<f32>(frame, 0x44);
                        f32 v159 = At<f32>(frame, 0x48);
                        if (l67 == 0x58ull) {
                            m579 = v157;
                            m578 = v159;
                            m577 = v158;
                            break;
                        } else {
                            f32 nl65 = v158;
                            u64 nl66 = r12;
                            u64 nl67 = t145;
                            u64 nl68 = (u64)((u64)l68 + 0x58);
                            l65 = nl65;
                            l66 = nl66;
                            l67 = nl67;
                            l68 = nl68;
                            continue;
                        }
                    }
                    m588 = m579;
                    m585 = m578;
                    m584 = m577;
                } else {
                    m588 = m552;
                    m585 = m551;
                    m584 = m550;
                }
                u32 v160 = At<u32>(frame, 0x3B0);
                if (!((s32)v160 < (s32)0x1u)) {
                    f32 v161 = At<f32>(frame, 0x830);
                    u64 t146 = (u64)((u64)v160 << 5);
                    u64 l69 = 0x0;
                    for (;;) {
                        u64 v162 = At<u64>(frame, 0x5D0);
                        u64 t147 = (u64)(v162 + l69);
                        f32 v163 = At<f32>((void*)t147, 0x10);
                        f32 v164 = At<f32>((void*)t147, 0x14);
                        f32 t148 = m588 + v164;
                        f32 v165 = At<f32>((void*)t147, 0x18);
                        f32 v166 = At<f32>((void*)t147, 0x1C);
                        f32 t149 = v161 + v163;
                        f32 t150 = v161 + v165;
                        At<f32>((void*)t147, 0x14) = t148;
                        At<f32>((void*)t147, 0x10) = t149;
                        f32 t151 = m588 + v166;
                        At<f32>((void*)t147, 0x18) = t150;
                        At<f32>((void*)t147, 0x1C) = t151;
                        if (!(t12 == 0)) {
                            u64 v167 = At<u64>(frame, 0x7F8);
                            u64 t152 = (u64)(v167 + l69);
                            f32 v168 = At<f32>((void*)t152, 0x10);
                            f32 v169 = At<f32>((void*)t152, 0x14);
                            f32 t153 = m588 + v169;
                            f32 v170 = At<f32>((void*)t152, 0x18);
                            f32 v171 = At<f32>((void*)t152, 0x1C);
                            f32 t154 = v161 + v168;
                            f32 t155 = v161 + v170;
                            At<f32>((void*)t152, 0x10) = t154;
                            At<f32>((void*)t152, 0x14) = t153;
                            f32 t156 = m588 + v171;
                            At<f32>((void*)t152, 0x18) = t155;
                            At<f32>((void*)t152, 0x1C) = t156;
                        }
                        if (t146 != (u64)((u64)l69 + 0x20)) {
                            l69 = (u64)((u64)l69 + 0x20);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m621 = m585;
                m624 = m588;
                m620 = m584;
            }
            tail12:;
            m639 = m621;
            m644 = m624;
            m638 = m620;
        }
        tail10:;
        f32 v172 = At<f32>(frame, 0x80C);
        f32 v173 = At<f32>(frame, 0x824);
        f32 t157 = v173 - v172;
        f32 v174 = At<f32>(frame, 0x810);
        f32 v175 = At<f32>(frame, 0x800);
        f32 v176 = At<f32>(frame, 0x804);
        f32 v177 = At<f32>(frame, 0x82C);
        f32 t158 = m639 - v174;
        u32 v178 = At<u32>(a1, 0x100);
        f32 t159 = (t157 >= 0.0f) ? v172 : v173;
        f32 v179 = At<f32>(frame, 0x818);
        f32 v180 = At<f32>(frame, 0x820);
        f32 t160 = m328 + t159;
        f32 t161 = (t158 >= 0.0f) ? v174 : m639;
        f32 t162 = v179 - v175;
        f32 t163 = m644 + t161;
        At<f32>(frame, 0x824) = t160;
        f32 t164 = (t162 >= 0.0f) ? v179 : v175;
        f32 t165 = m638 - v176;
        At<f32>(frame, 0x828) = t163;
        f32 v181 = At<f32>(a1, 0x28);
        f32 t166 = m328 + t164;
        f32 t167 = v177 + 0.0f;
        f32 t168 = (t165 >= 0.0f) ? m638 : v176;
        At<f32>(frame, 0x818) = t166;
        f32 t169 = m644 + t168;
        At<f32>(frame, 0x82C) = t167;
        f32 t170 = v180 + 0.0f;
        At<f32>(frame, 0x81C) = t169;
        At<f32>(frame, 0x820) = t170;
        u32 m778;
        if (v181 > 0.0f) {
            f32 v182 = At<f32>(a1, 0x20);
            f32 t171 = ((u32)(v178 & 0x10000000u) == 0) ? 0.0f : v181;
            f32 m721;
            f32 m722;
            if (t12 == 0) {
                m721 = v182;
                m722 = v181;
            } else {
                At<u32>(frame, 0x830) = 0x0;
                At<u8>(frame, 0x834) = 0x0;
                f32 v183 = At<f32>(G_71013BE640, 0);
                At<u32>(frame, 0x838) = 0x0;
                At<u64>(frame, 0x9A0) = 0x0;
                f32 t172 = t171 + v183;
                At<u64>(frame, 0x9A8) = 0x0;
                At<void*>(frame, 0x9B0) = (frame + 0x840);
                u64 r13 = Fn_710015CB50((frame + 0x390), (frame + 0x830), v182, v181, t172);
                u64 v184 = At<u64>(frame, 0x9A8);
                u64 v185 = (u64)(s32)At<u32>(frame, 0x9A0);
                u64 m686;
                u64 m683;
                if ((u32)v185 != 0) {
                    u64 t173 = (u64)((u64)(s64)(s32)(u32)v185 * (u64)(s64)(s32)0x58u);
                    u64 m676;
                    u64 l70 = t173;
                    u64 l71 = v184;
                    for (;;) {
                        u64 r14 = Fn_7100019F00(l71, 0x0);
                        u64 t174 = (u64)(l70 - 0x58ull);
                        if (l70 != 0x58ull) {
                            u64 nl70 = t174;
                            u64 nl71 = (u64)((u64)l71 + 0x58);
                            l70 = nl70;
                            l71 = nl71;
                            continue;
                        } else {
                            m676 = r14;
                            break;
                        }
                    }
                    u64 v186 = At<u64>(frame, 0x9A8);
                    m686 = v186;
                    m683 = m676;
                } else {
                    m686 = v184;
                    m683 = r13;
                }
                u64 m700;
                if (m686 != 0) {
                    u64 v187 = At<u64>(G_710182C348, 0x10);
                    u64 v188 = At<u64>(G_710182C348, 0);
                    u64 t175 = (u64)(m686 - v188);
                    u64 t176 = (u64)(t175 >> 17);
                    u64 t177 = (u64)(t176 & 0x7FFFFFFFFFF8ull);
                    u64 t178 = (u64)((u8*)v187) + t177;
                    u64 v189 = At<u64>((void*)t178, 0x0);
                    u64 v190 = At<u64>(G_710182C348, 0x20);
                    u64 t179 = (u64)((v189 == 0x0ull) ? v190 : v189);
                    u64 m692;
                    if (t179 == 0) {
                        m692 = t179;
                    } else {
                        u64 v191 = At<u64>((void*)t179, 0x0);
                        u64 v192 = At<u64>((void*)v191, 0x30);
                        u64 r15 = ((u64 (*)(u64, u64))v192)(t179, m686);
                        m692 = r15;
                    }
                    m700 = m692;
                } else {
                    m700 = m683;
                }
                u32 v193 = At<u32>(frame, 0x838);
                if ((s32)v193 >= (s32)0x1u) {
                    u64 l72 = m700;
                    u64 l73 = 0x0;
                    u64 l74 = (u64)(u64)(frame + 0x840);
                    for (;;) {
                        u64 r16 = Fn_7100019F00(l74, 0x0);
                        u64 v194 = (u64)(s32)At<u32>(frame, 0x838);
                        if ((s64)(u64)((u64)l73 + 0x1) >= (s64)v194) {
                            break;
                        } else {
                            u64 nl72 = r16;
                            u64 nl73 = (u64)((u64)l73 + 0x1);
                            u64 nl74 = (u64)((u64)l74 + 0x58);
                            l72 = nl72;
                            l73 = nl73;
                            l74 = nl74;
                            continue;
                        }
                    }
                }
                f32 v195 = At<f32>(a1, 0x20);
                f32 v196 = At<f32>(a1, 0x28);
                m721 = v195;
                m722 = v196;
            }
            Fn_710015CB50((frame + 0x3A0), (frame + 0x208), m721, m722, t171);
            u32 v197 = At<u32>(a1, 0x100);
            m778 = v197;
        } else {
            m778 = v178;
        }
        u64 v198 = At<u64>(G_71018238A0, 0);
        u32 t180 = (u32)(m778 & 0x28000u);
        u32 t181 = (u32)(m778 & 0x10000u);
        u32 t182 = (u32)(((u32)(m778 & 0x100000u) == 0) ? 0x2u : 0x9u);
        u32 t183 = (u32)(((u32)(m778 & 0x80000u) == 0) ? t182 : 0x6u);
        u32 t184 = (u32)(t181 >> 15);
        if (t12 == 0) {
            u32 v199 = (u32)At<u8>(a1, 0x418);
            if (v199 != 0) {
                u32 v200 = At<u32>(a1, 0x3B8);
                if (!((s32)v200 < (s32)0x1u)) {
                    u64 l75 = (u64)((u64)a1 + 0x3C0);
                    u64 l76 = 0x0;
                    u64 l77 = (u64)((u64)a1 + 0x3C0);
                    for (;;) {
                        u64 v201 = At<u64>((void*)l77, 0x0);
                        u64 v202 = At<u64>((void*)v201, 0x0);
                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v202)(l75, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u64 v203 = (u64)(s32)At<u32>(a1, 0x3B8);
                        if ((s64)(u64)((u64)l76 + 0x1) < (s64)v203) {
                            u64 nl75 = (u64)((u64)l77 + 0x28);
                            u64 nl76 = (u64)((u64)l76 + 0x1);
                            u64 nl77 = (u64)((u64)l77 + 0x28);
                            l75 = nl75;
                            l76 = nl76;
                            l77 = nl77;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            At<u8>(a1, 0x418) = 0x0;
        } else {
            Floats4f r19 = Fn_memset((frame + 0x830), 0x0, 0x104);
            At<u64>(frame, 0x934) = 0xFFFFFFFFFFFFFFFF;
            At<u64>(frame, 0x93C) = 0xFFFFFFFFFFFFFFFF;
            u64 r20 = Fn_Init159430((frame + 0x390), (frame + 0x830));
            if (!((((u32)r20 >> 0) & 1) == 0)) {
                new ((frame + 0xE0)) Result(Fn_710015A42C((frame + 0x830), 0x0));
                f32 m849;
                f32 m850;
                f32 m851;
                f32 m852;
                if ((u64)((u64)a1 + 0x3B8) == (u64)(u64)((frame + 0xE0))) {
                    m849 = 0.0f;
                    m850 = 0.0f;
                    m851 = 0.0f;
                    m852 = 0.0f;
                } else {
                    u32 v204 = (u32)At<u8>(frame, 0x140);
                    f32 m843;
                    f32 m844;
                    f32 m845;
                    f32 m846;
                    if (v204 == 0) {
                        Floats4f r22 = Fn_SlotCallables_InvokeAll((u8*)a1 + 0x3B8);
                        m843 = r22.f0;
                        m844 = r22.f1;
                        m845 = r22.f2;
                        m846 = r22.f3;
                    } else {
                        Floats4f r23 = Fn_7100128CD4((u8*)a1 + 0x3B8, (frame + 0xE0));
                        m843 = r23.f0;
                        m844 = r23.f1;
                        m845 = r23.f2;
                        m846 = r23.f3;
                    }
                    m849 = m843;
                    m850 = m844;
                    m851 = m845;
                    m852 = m846;
                }
                u32 v205 = (u32)At<u8>(frame, 0x140);
                f32 m870;
                f32 m871;
                f32 m872;
                f32 m873;
                if (v205 == 0) {
                    m870 = m849;
                    m871 = m850;
                    m872 = m851;
                    m873 = m852;
                } else {
                    u32 v206 = At<u32>(frame, 0xE0);
                    f32 m861;
                    f32 m862;
                    f32 m863;
                    f32 m864;
                    if ((s32)v206 < (s32)0x1u) {
                        m861 = m849;
                        m862 = m850;
                        m863 = m851;
                        m864 = m852;
                    } else {
                        f32 m855;
                        f32 m856;
                        f32 m857;
                        f32 m858;
                        u64 l78 = (u64)(u64)(frame + 0xE8);
                        u64 l79 = (u64)(u64)(frame + 0xE8);
                        u64 l80 = 0x0;
                        for (;;) {
                            u64 v207 = At<u64>((void*)l79, 0x0);
                            u64 v208 = At<u64>((void*)v207, 0x0);
                            Floats4f r24 = ((Floats4f (*)(u64))v208)(l78);
                            u64 v209 = (u64)(s32)At<u32>(frame, 0xE0);
                            if ((s64)(u64)((u64)l80 + 0x1) < (s64)v209) {
                                u64 nl78 = (u64)((u64)l79 + 0x28);
                                u64 nl79 = (u64)((u64)l79 + 0x28);
                                u64 nl80 = (u64)((u64)l80 + 0x1);
                                l78 = nl78;
                                l79 = nl79;
                                l80 = nl80;
                                continue;
                            } else {
                                m855 = r24.f0;
                                m856 = r24.f1;
                                m857 = r24.f2;
                                m858 = r24.f3;
                                break;
                            }
                        }
                        m861 = m855;
                        m862 = m856;
                        m863 = m857;
                        m864 = m858;
                    }
                    m870 = m861;
                    m871 = m862;
                    m872 = m863;
                    m873 = m864;
                }
                u32 v210 = (u32)At<u8>(a1, 0x418);
                if (!(v210 == 0)) {
                    new ((frame + 0xE0)) Result(Fn_7100159000((frame + 0x830), 0x0));
                    if (!((u64)((u64)a1 + 0x420) == (u64)(u64)((frame + 0xE0)))) {
                        u32 v211 = (u32)At<u8>(frame, 0x108);
                        u32 v212 = (u32)At<u8>(a1, 0x448);
                        if (v211 == 0) {
                            if (v212 != 0) {
                                u64 v213 = At<u64>(a1, 0x420);
                                u64 v214 = At<u64>((void*)v213, 0x0);
                                ((void (*)(void*))v214)((u8*)a1 + 0x420);
                            }
                            At<u8>(a1, 0x448) = 0x0;
                        } else {
                            if (v212 == 0) {
                                At<void*>(a1, 0x420) = G_7101776380;
                                u64 v215 = At<u64>(frame, 0xE8);
                                u64 v216 = At<u64>(frame, 0xF0);
                                At<u64>(a1, 0x428) = v215;
                                At<u64>(a1, 0x430) = v216;
                                __atomic_add_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v217 = At<u64>(frame, 0xF8);
                                At<void*>(a1, 0x420) = G_71017763C0;
                                At<u64>(a1, 0x438) = v217;
                                u32 v218 = At<u32>(frame, 0x100);
                                At<u32>(a1, 0x440) = v218;
                                At<u8>(a1, 0x448) = 0x1;
                            } else {
                                u64 v219 = At<u64>(a1, 0x428);
                                u64 v220 = At<u64>(frame, 0xE8);
                                if (!((u8*)v219 == (u8*)v220)) {
                                    u64 v221 = At<u64>(a1, 0x430);
                                    u32 m890;
                                    u32 t190 = __atomic_sub_fetch((u32*)((u8*)v221 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m890 = t190;
                                    if ((s32)m890 <= (s32)0x0u) {
                                        u64 v222 = At<u64>(a1, 0x430);
                                        u64 v223 = At<u64>((void*)v222, 0x0);
                                        u64 v224 = At<u64>((void*)v223, 0x8);
                                        ((void (*)(u64))v224)(v222);
                                    }
                                    u64 v225 = At<u64>(frame, 0xE8);
                                    u64 v226 = At<u64>(frame, 0xF0);
                                    At<u64>(a1, 0x428) = v225;
                                    At<u64>(a1, 0x430) = v226;
                                    __atomic_add_fetch((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u64 v227 = At<u64>(frame, 0xF8);
                                At<u64>(a1, 0x438) = v227;
                                u32 v228 = At<u32>(frame, 0x100);
                                At<u32>(a1, 0x440) = v228;
                            }
                        }
                    }
                    u32 v229 = (u32)At<u8>(frame, 0x108);
                    if (!(v229 == 0)) {
                        u64 v230 = At<u64>(frame, 0xE0);
                        u64 v231 = At<u64>((void*)v230, 0x0);
                        ((void (*)(void*))v231)((frame + 0xE0));
                    }
                    u32 v232 = At<u32>(frame, 0x82C);
                    u32 t197 = (u32)((t180 == (0x20u << 12)) ? 1 : 0);
                    At<u8>(a1, 0x50C) = 0x0;
                    At<u64>(a1, 0x510) = 0x400000001;
                    At<u32>(a1, 0x518) = t197;
                    u32 t198 = (u32)(((u32)(m778 & 0x8000u) == 0) ? t184 : 0x0u + 1);
                    At<u32>(frame, 0xE8) = v232;
                    u64 v233 = At<u64>(frame, 0x818);
                    u64 t199 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)t198 * (u64)(u64)(u32)0x14u);
                    u64 t200 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t183 << 4));
                    u64 t201 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t183 << 4));
                    At<u64>(frame, 0xEC) = v233;
                    u32 v234 = At<u32>(frame, 0x820);
                    At<u32>(frame, 0xF4) = v234;
                    u64 v235 = At<u64>(frame, 0x824);
                    u64 v236 = At<u64>(frame, 0xE8);
                    u64 v237 = At<u64>(frame, 0xF0);
                    At<u64>(a1, 0x3B0) = v237;
                    At<u64>(a1, 0x3A0) = v235;
                    At<u64>(a1, 0x3A8) = v236;
                    u32 v238 = (u32)At<u8>(a1, 0x104);
                    u64 v239 = At<u64>((void*)t199, 0x0);
                    u32 v240 = At<u32>((void*)t199, 0x8);
                    u32 v241 = At<u32>(a1, 0x508);
                    At<u64>(a1, 0x534) = 0x0;
                    At<u8>(a1, 0x53C) = (u8)v238;
                    At<u8>(a1, 0x53D) = (u8)v238;
                    At<u8>(a1, 0x53E) = (u8)v238;
                    At<u64>(a1, 0x528) = v239;
                    At<u32>(a1, 0x530) = v240;
                    u32 t202 = (u32)(v241 | 0x81Bu);
                    u64 v242 = At<u64>((void*)t200, 0x4);
                    u32 v243 = At<u32>((void*)t200, 0xC);
                    u64 v244 = At<u64>((void*)t201, 0x4);
                    u32 v245 = At<u32>((void*)t201, 0xC);
                    At<u32>(a1, 0x508) = t202;
                    u64 v246 = At<u64>((void*)v198, 0x0);
                    u64 v247 = At<u64>((void*)v198, 0x8);
                    At<u64>(a1, 0x540) = 0x1FFFFFFFF;
                    At<u32>(a1, 0x548) = t183;
                    At<u64>(a1, 0x54C) = v242;
                    At<u32>(a1, 0x554) = v243;
                    At<u64>(a1, 0x558) = v244;
                    At<u32>(a1, 0x560) = v245;
                    At<u64>(a1, 0x564) = v246;
                    At<u64>(a1, 0x56C) = v247;
                    At<u32>(a1, 0x574) = 0xFFFFFFFF;
                }
            }
            u64 v248 = At<u64>(frame, 0x928);
            if (v248 != 0) {
                u64 v249 = At<u64>(G_710182C348, 0x10);
                u64 v250 = At<u64>(G_710182C348, 0);
                u64 t203 = (u64)(v248 - v250);
                u64 t204 = (u64)(t203 >> 17);
                u64 t205 = (u64)(t204 & 0x7FFFFFFFFFF8ull);
                u64 t206 = (u64)((u8*)v249) + t205;
                u64 v251 = At<u64>((void*)t206, 0x0);
                u64 v252 = At<u64>(G_710182C348, 0x20);
                u64 t207 = (u64)((v251 == 0x0ull) ? v252 : v251);
                if (!(t207 == 0)) {
                    u64 v253 = At<u64>((void*)t207, 0x0);
                    u64 v254 = At<u64>((void*)v253, 0x30);
                    ((void (*)(u64, u64))v254)(t207, v248);
                }
            }
            u64 v255 = At<u64>(frame, 0x840);
            if (v255 != 0) {
                u64 v256 = At<u64>(G_710182C348, 0x10);
                u64 v257 = At<u64>(G_710182C348, 0);
                u64 t208 = (u64)(v255 - v257);
                u64 t209 = (u64)(t208 >> 17);
                u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);
                u64 t211 = (u64)((u8*)v256) + t210;
                u64 v258 = At<u64>((void*)t211, 0x0);
                u64 v259 = At<u64>(G_710182C348, 0x20);
                u64 t212 = (u64)((v258 == 0x0ull) ? v259 : v258);
                if (!(t212 == 0)) {
                    u64 v260 = At<u64>((void*)t212, 0x0);
                    u64 v261 = At<u64>((void*)v260, 0x30);
                    ((void (*)(u64, u64))v261)(t212, v255);
                }
            }
        }
        Floats4f r31 = Fn_memset((frame + 0xE0), 0x0, 0x104);
        At<u64>(frame, 0x1E4) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x1EC) = 0xFFFFFFFFFFFFFFFF;
        u64 r32 = Fn_Init159430((frame + 0x3A0), (frame + 0xE0));
        u64 m1171;
        u64 m1180;
        u64 m1184;
        u32 m1191;
        f32 m1168;
        f32 m1177;
        f32 m1169;
        f32 m1178;
        f32 m1170;
        f32 m1179;
        if ((((u32)r32 >> 0) & 1) == 0) {
            m1171 = r32;
            m1168 = 0.0f;
            m1169 = 0.0f;
            m1170 = 0.0f;
            goto tail13;
        }
        {
            new ((frame + 0x830)) Result(Fn_710015A42C((frame + 0xE0), 0x0));
            f32 m1069;
            f32 m1070;
            f32 m1071;
            f32 m1072;
            u64 m1073;
            if ((u64)((u64)a1 + 0x138) == (u64)(u64)((frame + 0x830))) {
                m1069 = 0.0f;
                m1070 = 0.0f;
                m1071 = 0.0f;
                m1072 = 0.0f;
                m1073 = (u64)((u64)a1 + 0x138);
            } else {
                u32 v262 = (u32)At<u8>(frame, 0x890);
                f32 m1063;
                f32 m1064;
                f32 m1065;
                f32 m1066;
                u64 m1067;
                if (v262 == 0) {
                    Floats4f r34 = Fn_SlotCallables_InvokeAll((u8*)a1 + 0x138);
                    u64 xj34_0 = JUNK_X(0);
                    m1063 = r34.f0;
                    m1064 = r34.f1;
                    m1065 = r34.f2;
                    m1066 = r34.f3;
                    m1067 = xj34_0;
                } else {
                    Floats4f r35 = Fn_7100128CD4((u8*)a1 + 0x138, (frame + 0x830));
                    u64 xj35_0 = JUNK_X(0);
                    m1063 = r35.f0;
                    m1064 = r35.f1;
                    m1065 = r35.f2;
                    m1066 = r35.f3;
                    m1067 = xj35_0;
                }
                m1069 = m1063;
                m1070 = m1064;
                m1071 = m1065;
                m1072 = m1066;
                m1073 = m1067;
            }
            u32 v263 = (u32)At<u8>(frame, 0x890);
            f32 m1090;
            f32 m1091;
            f32 m1092;
            f32 m1093;
            u64 m1094;
            if (v263 == 0) {
                m1090 = m1069;
                m1091 = m1070;
                m1092 = m1071;
                m1093 = m1072;
                m1094 = m1073;
            } else {
                u32 v264 = At<u32>(frame, 0x830);
                f32 m1081;
                f32 m1082;
                f32 m1083;
                f32 m1084;
                u64 m1085;
                if ((s32)v264 < (s32)0x1u) {
                    m1081 = m1069;
                    m1082 = m1070;
                    m1083 = m1071;
                    m1084 = m1072;
                    m1085 = m1073;
                } else {
                    f32 m1075;
                    f32 m1076;
                    f32 m1077;
                    f32 m1078;
                    u64 l81 = (u64)(u64)(frame + 0x838);
                    u64 l82 = (u64)(u64)(frame + 0x838);
                    u64 l83 = 0x0;
                    for (;;) {
                        u64 v265 = At<u64>((void*)l82, 0x0);
                        u64 v266 = At<u64>((void*)v265, 0x0);
                        Floats4f r36 = ((Floats4f (*)(u64))v266)(l81);
                        u64 v267 = (u64)(s32)At<u32>(frame, 0x830);
                        if ((s64)(u64)((u64)l83 + 0x1) < (s64)v267) {
                            u64 nl81 = (u64)((u64)l82 + 0x28);
                            u64 nl82 = (u64)((u64)l82 + 0x28);
                            u64 nl83 = (u64)((u64)l83 + 0x1);
                            l81 = nl81;
                            l82 = nl82;
                            l83 = nl83;
                            continue;
                        } else {
                            m1075 = r36.f0;
                            m1076 = r36.f1;
                            m1077 = r36.f2;
                            m1078 = r36.f3;
                            break;
                        }
                    }
                    m1081 = m1075;
                    m1082 = m1076;
                    m1083 = m1077;
                    m1084 = m1078;
                    m1085 = (u64)((u64)l82 + 0x28);
                }
                m1090 = m1081;
                m1091 = m1082;
                m1092 = m1083;
                m1093 = m1084;
                m1094 = m1085;
            }
            u32 v268 = (u32)At<u8>(a1, 0x198);
            if (v268 == 0) {
                m1171 = m1094;
                m1168 = m1091;
                m1169 = m1092;
                m1170 = m1093;
                goto tail13;
            }
            new ((frame + 0x830)) Result(Fn_7100159000((frame + 0xE0), 0x0));
            u64 m1153;
            f32 m1150;
            f32 m1151;
            f32 m1152;
            if ((u64)((u64)a1 + 0x1A0) == (u64)(u64)((frame + 0x830))) {
                m1153 = (u64)((u64)a1 + 0x1A0);
                m1150 = 0.0f;
                m1151 = 0.0f;
                m1152 = 0.0f;
            } else {
                u32 v269 = (u32)At<u8>(frame, 0x858);
                u32 v270 = (u32)At<u8>(a1, 0x1C8);
                u64 m1144;
                f32 m1141;
                f32 m1142;
                f32 m1143;
                if (v269 == 0) {
                    u64 m1103;
                    f32 m1100;
                    f32 m1101;
                    f32 m1102;
                    if (v270 != 0) {
                        u64 v271 = At<u64>(a1, 0x1A0);
                        u64 v272 = At<u64>((void*)v271, 0x0);
                        Floats4f r38 = ((Floats4f (*)(void*))v272)((u8*)a1 + 0x1A0);
                        u64 xj38_0 = JUNK_X(0);
                        m1103 = xj38_0;
                        m1100 = r38.f1;
                        m1101 = r38.f2;
                        m1102 = r38.f3;
                    } else {
                        m1103 = (u64)((u64)a1 + 0x1A0);
                        m1100 = 0.0f;
                        m1101 = 0.0f;
                        m1102 = 0.0f;
                    }
                    At<u8>(a1, 0x1C8) = 0x0;
                    m1144 = m1103;
                    m1141 = m1100;
                    m1142 = m1101;
                    m1143 = m1102;
                } else {
                    u64 m1135;
                    f32 m1132;
                    f32 m1133;
                    f32 m1134;
                    if (v270 == 0) {
                        u64 v273 = At<u64>(frame, 0x838);
                        u64 v274 = At<u64>(frame, 0x840);
                        At<void*>(a1, 0x1A0) = G_7101776380;
                        At<u64>(a1, 0x1A8) = v273;
                        At<u64>(a1, 0x1B0) = v274;
                        __atomic_add_fetch((u32*)((u8*)v274 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v275 = At<u64>(frame, 0x848);
                        At<void*>(a1, 0x1A0) = G_71017763C0;
                        At<u64>(a1, 0x1B8) = v275;
                        u32 v276 = At<u32>(frame, 0x850);
                        At<u32>(a1, 0x1C0) = v276;
                        At<u8>(a1, 0x1C8) = 0x1;
                        m1135 = (u64)((u64)a1 + 0x1A0);
                        m1132 = 0.0f;
                        m1133 = 0.0f;
                        m1134 = 0.0f;
                    } else {
                        u64 v277 = At<u64>(a1, 0x1A8);
                        u64 v278 = At<u64>(frame, 0x838);
                        u64 m1126;
                        f32 m1123;
                        f32 m1124;
                        f32 m1125;
                        if ((u8*)v277 == (u8*)v278) {
                            m1126 = (u64)((u64)a1 + 0x1A0);
                            m1123 = 0.0f;
                            m1124 = 0.0f;
                            m1125 = 0.0f;
                        } else {
                            u64 v279 = At<u64>(a1, 0x1B0);
                            u32 m1110;
                            u32 t218 = __atomic_sub_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m1110 = t218;
                            u64 m1115;
                            f32 m1112;
                            f32 m1113;
                            f32 m1114;
                            if ((s32)m1110 <= (s32)0x0u) {
                                u64 v280 = At<u64>(a1, 0x1B0);
                                u64 v281 = At<u64>((void*)v280, 0x0);
                                u64 v282 = At<u64>((void*)v281, 0x8);
                                Floats4f r39 = ((Floats4f (*)(u64))v282)(v280);
                                u64 xj39_0 = JUNK_X(0);
                                m1115 = xj39_0;
                                m1112 = r39.f1;
                                m1113 = r39.f2;
                                m1114 = r39.f3;
                            } else {
                                m1115 = (u64)((u64)a1 + 0x1A0);
                                m1112 = 0.0f;
                                m1113 = 0.0f;
                                m1114 = 0.0f;
                            }
                            u64 v283 = At<u64>(frame, 0x838);
                            u64 v284 = At<u64>(frame, 0x840);
                            At<u64>(a1, 0x1A8) = v283;
                            At<u64>(a1, 0x1B0) = v284;
                            __atomic_add_fetch((u32*)((u8*)v284 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m1126 = m1115;
                            m1123 = m1112;
                            m1124 = m1113;
                            m1125 = m1114;
                        }
                        u64 v285 = At<u64>(frame, 0x848);
                        At<u64>(a1, 0x1B8) = v285;
                        u32 v286 = At<u32>(frame, 0x850);
                        At<u32>(a1, 0x1C0) = v286;
                        m1135 = m1126;
                        m1132 = m1123;
                        m1133 = m1124;
                        m1134 = m1125;
                    }
                    m1144 = m1135;
                    m1141 = m1132;
                    m1142 = m1133;
                    m1143 = m1134;
                }
                m1153 = m1144;
                m1150 = m1141;
                m1151 = m1142;
                m1152 = m1143;
            }
            u32 v287 = (u32)At<u8>(frame, 0x858);
            u32 t225 = (u32)(m778 & 0x48000u);
            u64 m1162;
            f32 m1159;
            f32 m1160;
            f32 m1161;
            if (v287 == 0) {
                m1162 = m1153;
                m1159 = m1150;
                m1160 = m1151;
                m1161 = m1152;
            } else {
                u64 v288 = At<u64>(frame, 0x830);
                u64 v289 = At<u64>((void*)v288, 0x0);
                Floats4f r40 = ((Floats4f (*)(void*))v289)((frame + 0x830));
                u64 xj40_0 = JUNK_X(0);
                m1162 = xj40_0;
                m1159 = r40.f1;
                m1160 = r40.f2;
                m1161 = r40.f3;
            }
            u32 v290 = At<u32>(frame, 0x82C);
            At<u32>(a1, 0x294) = 0x4;
            u64 v291 = At<u64>(frame, 0x818);
            u32 v292 = At<u32>(frame, 0x820);
            At<u8>(a1, 0x28C) = 0x0;
            At<u32>(frame, 0x838) = v290;
            At<u32>(frame, 0x844) = v292;
            At<u64>(frame, 0x83C) = v291;
            u32 t226 = (u32)((t225 == (0x40u << 12)) ? 1 : 0);
            u64 v293 = At<u64>(frame, 0x824);
            u32 t227 = (u32)((t180 != (0x20u << 12)) ? t12 : 0x0u + 1);
            At<u32>(a1, 0x290) = t226;
            u64 v294 = At<u64>(frame, 0x838);
            u64 v295 = At<u64>(frame, 0x840);
            u32 t228 = (u32)(((u32)(m778 & 0x8000u) == 0) ? t184 : 0x0u + 1);
            u64 t229 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)t228 * (u64)(u64)(u32)0x14u);
            At<u32>(a1, 0x298) = t227;
            u32 v296 = (u32)At<u8>(a1, 0x104);
            u32 v297 = At<u32>(a1, 0x288);
            At<u64>(a1, 0x120) = v293;
            At<u64>(a1, 0x128) = v294;
            At<u64>(a1, 0x130) = v295;
            u64 v298 = At<u64>((void*)t229, 0x0);
            u32 v299 = At<u32>((void*)t229, 0x8);
            u64 t230 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t183 << 4));
            At<u64>(a1, 0x2B4) = 0x0;
            At<u8>(a1, 0x2BC) = (u8)v296;
            At<u8>(a1, 0x2BD) = (u8)v296;
            At<u8>(a1, 0x2BE) = (u8)v296;
            u64 v300 = At<u64>((void*)v198, 0x0);
            u64 v301 = At<u64>((void*)v198, 0x8);
            At<u64>(a1, 0x2A8) = v298;
            At<u32>(a1, 0x2B0) = v299;
            u64 v302 = At<u64>((void*)t230, 0x4);
            u32 v303 = At<u32>((void*)t230, 0xC);
            u64 t231 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t183 << 4));
            u64 v304 = At<u64>((void*)t231, 0x4);
            u32 v305 = At<u32>((void*)t231, 0xC);
            At<u64>(a1, 0x2E4) = v300;
            At<u64>(a1, 0x2EC) = v301;
            u32 t232 = (u32)(v297 | 0x81Bu);
            At<u32>(a1, 0x288) = t232;
            At<u64>(a1, 0x2C0) = 0x1FFFFFFFF;
            At<u32>(a1, 0x2C8) = t183;
            At<u64>(a1, 0x2CC) = v302;
            u32 v306 = At<u32>(a1, 0x1BC);
            At<u32>(a1, 0x2D4) = v303;
            u32 v307 = At<u32>(a1, 0x1C0);
            u32 t233 = (u32)(v306 >> (v307 & 31));
            At<u64>(a1, 0x2D8) = v304;
            At<u32>(a1, 0x2E0) = v305;
            At<u32>(a1, 0x2F4) = 0xFFFFFFFF;
            m1180 = m1162;
            m1184 = v304;
            m1191 = t233;
            m1177 = m1159;
            m1178 = m1160;
            m1179 = m1161;
            goto tail14;
        }
        tail13:;
        {
            m1180 = m1171;
            m1184 = 0x0;
            m1191 = 0x0;
            m1177 = m1168;
            m1178 = m1169;
            m1179 = m1170;
        }
        tail14:;
        f32 v308 = At<f32>(a1, 0xBC);
        u64 v309 = At<u64>(frame, 0xA98);
        u32 v310 = At<u32>(frame, 0x64);
        u64 m1231;
        u64 m1235;
        f32 m1227;
        f32 m1228;
        f32 m1229;
        f32 m1230;
        if (!(v308 == 0.0f)) {
            Floats4f r41 = Fn_memset((frame + 0x830), 0x0, 0x104);
            u32 v311 = At<u32>(a1, 0xFC0);
            At<u64>(frame, 0x934) = 0xFFFFFFFFFFFFFFFF;
            At<u64>(frame, 0x93C) = 0xFFFFFFFFFFFFFFFF;
            f32 r42 = Fn_710015CDAC(v309, (u64)v311);
            f32 t234 = r42 * 0.25f;
            Floats4f r43 = Fn_710015CEF0((frame + 0x3B0), (frame + 0x830), t234);
            new ((frame + 0x68)) Result(Fn_710015A42C((frame + 0x830), 0x0));
            Fn_7100128C90((u8*)a1 + 0x1D0, (frame + 0x68));
            u32 v312 = (u32)At<u8>(frame, 0xC8);
            f32 m1211;
            f32 m1212;
            f32 m1213;
            f32 m1214;
            if (v312 == 0) {
                m1211 = 0.0f;
                m1212 = 0.0f;
                m1213 = 0.0f;
                m1214 = 0.0f;
            } else {
                u32 v313 = At<u32>(frame, 0x68);
                f32 m1202;
                f32 m1203;
                f32 m1204;
                f32 m1205;
                if ((s32)v313 < (s32)0x1u) {
                    m1202 = 0.0f;
                    m1203 = 0.0f;
                    m1204 = 0.0f;
                    m1205 = 0.0f;
                } else {
                    f32 m1196;
                    f32 m1197;
                    f32 m1198;
                    f32 m1199;
                    u64 l84 = (u64)(u64)(frame + 0x70);
                    u64 l85 = 0x0;
                    u64 l86 = (u64)(u64)(frame + 0x70);
                    for (;;) {
                        u64 v314 = At<u64>((void*)l86, 0x0);
                        u64 v315 = At<u64>((void*)v314, 0x0);
                        Floats4f r46 = ((Floats4f (*)(u64))v315)(l84);
                        u64 v316 = (u64)(s32)At<u32>(frame, 0x68);
                        if ((s64)(u64)((u64)l85 + 0x1) < (s64)v316) {
                            u64 nl84 = (u64)((u64)l86 + 0x28);
                            u64 nl85 = (u64)((u64)l85 + 0x1);
                            u64 nl86 = (u64)((u64)l86 + 0x28);
                            l84 = nl84;
                            l85 = nl85;
                            l86 = nl86;
                            continue;
                        } else {
                            m1196 = r46.f0;
                            m1197 = r46.f1;
                            m1198 = r46.f2;
                            m1199 = r46.f3;
                            break;
                        }
                    }
                    m1202 = m1196;
                    m1203 = m1197;
                    m1204 = m1198;
                    m1205 = m1199;
                }
                m1211 = m1202;
                m1212 = m1203;
                m1213 = m1204;
                m1214 = m1205;
            }
            new ((frame + 0x68)) Result(Fn_7100159000((frame + 0x830), 0x0));
            Fn_OptRefValue15CDC0_aSERKS_((u8*)a1 + 0x238, (frame + 0x68));
            u32 v317 = (u32)At<u8>(frame, 0x90);
            f32 m1220;
            f32 m1221;
            f32 m1222;
            f32 m1223;
            if (v317 == 0) {
                m1220 = 0.0f;
                m1221 = 0.0f;
                m1222 = 0.0f;
                m1223 = 0.0f;
            } else {
                u64 v318 = At<u64>(frame, 0x68);
                u64 v319 = At<u64>((void*)v318, 0x0);
                Floats4f r49 = ((Floats4f (*)(void*))v319)((frame + 0x68));
                m1220 = r49.f0;
                m1221 = r49.f1;
                m1222 = r49.f2;
                m1223 = r49.f3;
            }
            u64 v320 = At<u64>(frame, 0x928);
            Floats4f r50 = Fn_Free(v320, (u32)0x0);
            u64 v321 = At<u64>(frame, 0x840);
            Floats4f r51 = Fn_Free(v321, (u32)0x0);
            u64 xj51_0 = JUNK_X(0);
            m1231 = xj51_0;
            m1235 = 0x0;
            m1227 = r51.f0;
            m1228 = r51.f1;
            m1229 = r51.f2;
            m1230 = r51.f3;
        } else {
            m1231 = m1180;
            m1235 = m1184;
            m1227 = v308;
            m1228 = m1177;
            m1229 = m1178;
            m1230 = m1179;
        }
        u64 v322 = (u64)(s32)At<u32>(frame, 0x208);
        u64 m1257;
        u64 m1261;
        f32 m1253;
        f32 m1254;
        f32 m1255;
        f32 m1256;
        if ((u32)v322 != 0) {
            u64 v323 = At<u64>(frame, 0x388);
            u64 t235 = (u64)((u64)(s64)(s32)(u32)v322 * (u64)(s64)(s32)0x58u);
            u64 m1250;
            f32 m1246;
            f32 m1247;
            f32 m1248;
            f32 m1249;
            u64 l87 = m1231;
            u64 l88 = v323;
            u64 l89 = t235;
            for (;;) {
                new ((frame + 0x830)) Result(Fn_Init15DC20(l88, a1));
                Floats4f r53 = Fn_710015D3A0((u8*)a1 + 0x620);
                Floats4f r54 = Fn_710015D65C((u8*)a1 + 0x620, (frame + 0x830));
                Floats4f r55 = Fn_RefHolder15D4AC_D2Ev((u64)(u64)(frame + 0x830));
                u64 xj55_0 = JUNK_X(0);
                u64 t236 = (u64)(l89 - 0x58ull);
                if (l89 == 0x58ull) {
                    m1250 = xj55_0;
                    m1246 = r55.f0;
                    m1247 = r55.f1;
                    m1248 = r55.f2;
                    m1249 = r55.f3;
                    break;
                } else {
                    u64 nl87 = xj55_0;
                    u64 nl88 = (u64)((u64)l88 + 0x58);
                    u64 nl89 = t236;
                    l87 = nl87;
                    l88 = nl88;
                    l89 = nl89;
                    continue;
                }
            }
            m1257 = m1250;
            m1261 = 0x0;
            m1253 = m1246;
            m1254 = m1247;
            m1255 = m1248;
            m1256 = m1249;
        } else {
            m1257 = m1231;
            m1261 = m1235;
            m1253 = m1227;
            m1254 = m1228;
            m1255 = m1229;
            m1256 = m1230;
        }
        At<u32>(a1, 0x268) = 0x0;
        At<u32>(a1, 0x4E8) = 0x0;
        u64 m1693;
        if (v310 != 0) {
            u32 v324 = At<u32>(frame, 0x3B0);
            u64 m1475;
            if ((s32)v324 < (s32)0x1u) {
                m1475 = m1257;
            } else {
                u64 m1454;
                u64 l90 = m1257;
                u64 l91 = (u64)(u64)G_71013B3A56;
                u64 l92 = m1261;
                u64 l93 = 0x0;
                u64 l94 = 0x0;
                u64 l95 = 0x0;
                u64 l96 = 0x0;
                u64 l97 = 0x6;
                u64 l98 = 0x0;
                u64 l99 = 0x0;
                u64 l100 = 0x0;
                u64 l101 = 0x0;
                u64 l102 = 0x0;
                u64 l103 = 0x0;
                u64 l104 = (u64)v324;
                for (;;) {
                    u32 v325 = (u32)At<u8>(a1, 0x230);
                    u64 m1272;
                    if (v325 != 0) {
                        u32 t237 = (u32)((u32)l98 + 0x6u);
                        m1272 = (u64)t237;
                    } else {
                        m1272 = l98;
                    }
                    u64 v326 = At<u64>(frame, 0x5D0);
                    u32 t238 = (u32)((u32)l104 - 0x1u);
                    u32 t239 = (u32)((u32)l101 + 0x1u);
                    u64 t240 = (u64)(v326 + (l103 << 5));
                    u32 v327 = At<u32>((void*)t240, 0x8);
                    u32 t241 = (u32)(v327 + (u32)l99);
                    u32 t242 = (u32)((u32)l100 + v327 * (u32)l97);
                    u32 v328 = At<u32>(a1, 0x268);
                    u64 m1448;
                    u64 m1433;
                    u64 m1434;
                    u64 m1275;
                    u64 m1437;
                    u64 m1438;
                    u64 m1439;
                    u64 m1440;
                    u64 m1441;
                    u64 m1442;
                    u64 m1443;
                    u32 m1444;
                    u32 m1445;
                    u32 m1446;
                    u64 m1447;
                    if (l103 == (u64)t238) {
                        m1275 = l92;
                        goto tail15;
                    }
                    {
                        u64 t243 = (u64)((u64)((u64)l103 + 0x1) << 5);
                        u64 t244 = (u64)((u8*)v326) + t243;
                        u32 v329 = At<u32>((void*)t244, 0x0);
                        if (!(v329 <= v328)) {
                            m1275 = t243;
                            goto tail15;
                        }
                        m1448 = l104;
                        m1433 = l90;
                        m1434 = l91;
                        m1437 = t243;
                        m1438 = l93;
                        m1439 = l94;
                        m1440 = l95;
                        m1441 = l96;
                        m1442 = l97;
                        m1443 = m1272;
                        m1444 = t241;
                        m1445 = t242;
                        m1446 = t239;
                        m1447 = l102;
                        goto tail16;
                    }
                    tail15:;
                    {
                        u32 v330 = At<u32>(a1, 0x620);
                        u64 m1284;
                        u64 m1286;
                        u64 m1283;
                        u64 m1285;
                        if ((s32)(u32)l96 < (s32)v330) {
                            u64 t245 = (u64)((u64)(s64)(s32)(u32)l96 * (u64)(s64)(s32)0x258u);
                            u64 t246 = (u64)(s32)(u32)l96;
                            u64 t247 = (u64)(t245 + 0x240ull);
                            u64 m1278;
                            u64 m1279;
                            u64 l105 = t246;
                            u64 l106 = (u64)t241;
                            u64 l107 = t247;
                            for (;;) {
                                u64 v331 = At<u64>(a1, 0xFA0);
                                u64 t248 = (u64)(v331 + l107);
                                u64 v332 = (u64)(s32)At<u32>((void*)t248, -0x8);
                                if ((s64)l103 >= (s64)v332) {
                                    u64 t249 = (u64)((u8*)v331) + l107;
                                    At<u32>((void*)t249, 0x0) = v328;
                                    u64 v333 = (u64)(s32)At<u32>(a1, 0x620);
                                    u32 t250 = (u32)((u32)l106 + 0x1u);
                                    if ((s64)(u64)((u64)l105 + 0x1) >= (s64)v333) {
                                        m1278 = (u64)((u64)l105 + 0x1);
                                        m1279 = (u64)t250;
                                        break;
                                    } else {
                                        u64 nl105 = (u64)((u64)l105 + 0x1);
                                        u64 nl106 = (u64)t250;
                                        u64 nl107 = (u64)((u64)l107 + 0x258);
                                        l105 = nl105;
                                        l106 = nl106;
                                        l107 = nl107;
                                        continue;
                                    }
                                } else {
                                    m1278 = l105;
                                    m1279 = l106;
                                    break;
                                }
                            }
                            m1284 = m1278;
                            m1286 = m1279;
                            m1283 = m1278;
                            m1285 = 0x6;
                        } else {
                            m1284 = l96;
                            m1286 = (u64)t241;
                            m1283 = m1275;
                            m1285 = l97;
                        }
                        u64 m1362;
                        u64 m1360;
                        u64 m1359;
                        u64 m1358;
                        u64 m1357;
                        u64 m1353;
                        f32 m1348;
                        f32 m1349;
                        f32 m1350;
                        f32 m1351;
                        u64 m1352;
                        u64 m1356;
                        u64 m1361;
                        if (t12 == 0) {
                            m1362 = m1272;
                            m1360 = m1284;
                            m1359 = l95;
                            m1358 = l94;
                            m1357 = l93;
                            m1353 = l91;
                            m1348 = 0.0f;
                            m1349 = 0.0f;
                            m1350 = 0.0f;
                            m1351 = 0.0f;
                            m1352 = l90;
                            m1356 = m1283;
                            m1361 = m1285;
                        } else {
                            u32 v334 = At<u32>(a1, 0x4E8);
                            u64 t251 = (u64)(s32)v334;
                            u64 v335 = (u64)(s32)At<u32>(a1, 0x4EC);
                            u64 t252 = (u64)(t251 + 0x1ull);
                            u32 m1329;
                            u64 m1321;
                            u64 m1323;
                            u64 m1324;
                            u64 m1325;
                            u64 m1326;
                            u64 m1328;
                            f32 m1314;
                            f32 m1315;
                            f32 m1316;
                            f32 m1317;
                            u64 m1319;
                            u64 m1318;
                            u64 m1322;
                            u64 m1327;
                            if (t252 > v335) {
                                u32 t253 = (u32)((u32)v335 << 1);
                                u32 t254 = (u32)((t253 > 0x1u) ? t253 : 0x0u + 1);
                                u64 t255 = (u64)(s32)t254;
                                u64 l108 = t255;
                                for (;;) {
                                    u64 t256 = (u64)(l108 << 1);
                                    if (l108 < t252) {
                                        l108 = t256;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t257 = (u64)(l108 << 5);
                                At<u32>(frame, 0x44) = (u32)m1272;
                                At<u64>(frame, 0x48) = m1284;
                                At<u32>(frame, 0x54) = (u32)l95;
                                At<u32>(frame, 0x64) = (u32)l94;
                                At<u32>(frame, 0xA98) = (u32)l93;
                                At<u64>(frame, 0x38) = l108;
                                u64 m1291;
                                u32 m1300;
                                u64 m1301;
                                u64 m1290;
                                if (t257 == 0) {
                                    m1291 = 0x0;
                                    m1300 = v334;
                                    m1301 = t251;
                                    m1290 = l91;
                                } else {
                                    Pair2 p56 = Fn__ZnamPKcPv(t257, l91, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u64 r56 = p56.x;
                                    u64 y56 = p56.y;
                                    u32 v336 = At<u32>(a1, 0x4E8);
                                    u64 t258 = (u64)(s32)v336;
                                    m1291 = r56;
                                    m1300 = v336;
                                    m1301 = t258;
                                    m1290 = y56;
                                }
                                u64 v337 = At<u64>(a1, 0x4F0);
                                At<u64>(frame, 0x30) = m1291;
                                u64 m1307;
                                if (m1300 != 0) {
                                    u64 t259 = (u64)(m1301 << 5);
                                    u64 l109 = v337;
                                    u64 l110 = t259;
                                    u64 l111 = m1291;
                                    for (;;) {
                                        u64 v338 = At<u64>((void*)l109, 0x0);
                                        u64 v339 = At<u64>((void*)l109, 0x8);
                                        u64 t260 = (u64)(l110 - 0x20ull);
                                        u64 v340 = At<u64>((void*)l109, 0x10);
                                        u64 v341 = At<u64>((void*)l109, 0x18);
                                        At<u64>((void*)l111, 0x10) = v340;
                                        At<u64>((void*)l111, 0x18) = v341;
                                        At<u64>((void*)l111, 0x0) = v338;
                                        At<u64>((void*)l111, 0x8) = v339;
                                        if (l110 != 0x20ull) {
                                            u64 nl109 = (u64)((u64)l109 + 0x20);
                                            u64 nl110 = t260;
                                            u64 nl111 = (u64)((u64)l111 + 0x20);
                                            l109 = nl109;
                                            l110 = nl110;
                                            l111 = nl111;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v342 = At<u64>(a1, 0x4F0);
                                    m1307 = v342;
                                } else {
                                    m1307 = v337;
                                }
                                Floats4f r57 = Fn_Free(m1307, (u32)m1290);
                                u64 xj57_0 = JUNK_X(0);
                                u64 v343 = At<u64>(frame, 0x30);
                                u64 v344 = At<u64>(frame, 0x38);
                                u32 v345 = At<u32>(frame, 0xA98);
                                u32 v346 = At<u32>(frame, 0x64);
                                At<u64>(a1, 0x4F0) = v343;
                                u32 v347 = At<u32>(a1, 0x4E8);
                                u32 v348 = At<u32>(frame, 0x54);
                                At<u32>(a1, 0x4EC) = (u32)v344;
                                u64 v349 = At<u64>(frame, 0x48);
                                u32 v350 = At<u32>(frame, 0x44);
                                m1329 = v347;
                                m1321 = (u64)(u32)v344;
                                m1323 = (u64)v345;
                                m1324 = (u64)v346;
                                m1325 = (u64)v348;
                                m1326 = v349;
                                m1328 = (u64)v350;
                                m1314 = r57.f0;
                                m1315 = r57.f1;
                                m1316 = r57.f2;
                                m1317 = r57.f3;
                                m1319 = (u64)(u64)G_71013B3A56;
                                m1318 = xj57_0;
                                m1322 = 0x0;
                                m1327 = 0x6;
                            } else {
                                m1329 = v334;
                                m1321 = v335;
                                m1323 = l93;
                                m1324 = l94;
                                m1325 = l95;
                                m1326 = m1284;
                                m1328 = m1272;
                                m1314 = 0.0f;
                                m1315 = 0.0f;
                                m1316 = 0.0f;
                                m1317 = 0.0f;
                                m1319 = l91;
                                m1318 = l90;
                                m1322 = m1283;
                                m1327 = m1285;
                            }
                            u32 m1346;
                            u64 m1340;
                            u64 m1345;
                            u64 m1343;
                            u64 m1342;
                            u64 m1341;
                            u64 m1336;
                            f32 m1331;
                            f32 m1332;
                            f32 m1333;
                            f32 m1334;
                            u64 m1335;
                            u64 m1339;
                            u64 m1344;
                            if ((s32)m1329 >= (s32)(u32)m1321) {
                                u32 t261 = (u32)((u32)m1321 << 1);
                                At<u32>(frame, 0xA98) = (u32)m1323;
                                u32 t262 = (u32)(((u32)m1321 == 0x0u) ? 0x4u : t261);
                                At<u32>(frame, 0x64) = (u32)m1324;
                                u64 t263 = (u64)(s32)t262;
                                At<u32>(frame, 0x54) = (u32)m1325;
                                At<u64>(frame, 0x48) = m1326;
                                At<u32>(frame, 0x44) = (u32)m1328;
                                Floats4f r58 = Fn_710015D148((u8*)a1 + 0x4E8, t263, m1314, m1315, m1316, m1317);
                                u64 xj58_0 = JUNK_X(0);
                                u32 v351 = At<u32>(frame, 0x44);
                                u64 v352 = At<u64>(frame, 0x48);
                                u32 v353 = At<u32>(frame, 0x54);
                                u32 v354 = At<u32>(frame, 0x64);
                                u32 v355 = At<u32>(frame, 0xA98);
                                u32 v356 = At<u32>(a1, 0x4E8);
                                m1346 = v356;
                                m1340 = (u64)v355;
                                m1345 = (u64)v351;
                                m1343 = v352;
                                m1342 = (u64)v353;
                                m1341 = (u64)v354;
                                m1336 = (u64)(u64)G_71013B3A56;
                                m1331 = r58.f0;
                                m1332 = r58.f1;
                                m1333 = r58.f2;
                                m1334 = r58.f3;
                                m1335 = xj58_0;
                                m1339 = 0x0;
                                m1344 = 0x6;
                            } else {
                                m1346 = m1329;
                                m1340 = m1323;
                                m1345 = m1328;
                                m1343 = m1326;
                                m1342 = m1325;
                                m1341 = m1324;
                                m1336 = m1319;
                                m1331 = m1314;
                                m1332 = m1315;
                                m1333 = m1316;
                                m1334 = m1317;
                                m1335 = m1318;
                                m1339 = m1322;
                                m1344 = m1327;
                            }
                            u32 t264 = (u32)(m1346 + 0x1u);
                            u64 t265 = (u64)(s32)m1346;
                            At<u32>(a1, 0x4E8) = t264;
                            u64 v357 = At<u64>(a1, 0x4F0);
                            u64 t266 = (u64)(v357 + (t265 << 5));
                            At<u32>((void*)t266, 0x0) = (u32)m1340;
                            At<u32>((void*)t266, 0x4) = (u32)m1286;
                            At<u32>((void*)t266, 0x8) = (u32)l102;
                            At<u32>((void*)t266, 0xC) = t242;
                            At<u64>((void*)t266, 0x10) = 0x0;
                            At<u64>((void*)t266, 0x18) = 0x0;
                            m1362 = m1345;
                            m1360 = m1343;
                            m1359 = m1342;
                            m1358 = m1341;
                            m1357 = m1340;
                            m1353 = m1336;
                            m1348 = m1331;
                            m1349 = m1332;
                            m1350 = m1333;
                            m1351 = m1334;
                            m1352 = m1335;
                            m1356 = m1339;
                            m1361 = m1344;
                        }
                        u32 v358 = At<u32>(a1, 0x268);
                        u64 t267 = (u64)(s32)v358;
                        u64 v359 = (u64)(s32)At<u32>(a1, 0x26C);
                        u64 t268 = (u64)(t267 + 0x1ull);
                        u32 m1410;
                        u64 m1402;
                        u64 m1404;
                        u64 m1405;
                        u64 m1406;
                        u64 m1407;
                        u64 m1409;
                        f32 m1395;
                        f32 m1396;
                        f32 m1397;
                        f32 m1398;
                        u64 m1399;
                        u64 m1400;
                        u64 m1403;
                        u64 m1408;
                        if (t268 > v359) {
                            u32 t269 = (u32)((u32)v359 << 1);
                            u32 t270 = (u32)((t269 > 0x1u) ? t269 : 0x0u + 1);
                            u64 t271 = (u64)(s32)t270;
                            u64 l112 = t271;
                            for (;;) {
                                u64 t272 = (u64)(l112 << 1);
                                if (l112 < t268) {
                                    l112 = t272;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t273 = (u64)(l112 << 5);
                            At<u32>(frame, 0x44) = (u32)m1362;
                            At<u64>(frame, 0x48) = m1360;
                            At<u32>(frame, 0x54) = (u32)m1359;
                            At<u32>(frame, 0x64) = (u32)m1358;
                            At<u32>(frame, 0xA98) = (u32)m1357;
                            At<u64>(frame, 0x38) = l112;
                            u64 m1372;
                            u32 m1381;
                            u64 m1382;
                            u64 m1371;
                            f32 m1366;
                            f32 m1367;
                            f32 m1368;
                            f32 m1369;
                            if (t273 == 0) {
                                m1372 = 0x0;
                                m1381 = v358;
                                m1382 = t267;
                                m1371 = m1353;
                                m1366 = m1348;
                                m1367 = m1349;
                                m1368 = m1350;
                                m1369 = m1351;
                            } else {
                                Pair2 p59 = Fn__ZnamPKcPv(t273, m1353, 0x0, m1348, m1349, m1350, m1351);
                                u64 r59 = p59.x;
                                u64 y59 = p59.y;
                                u32 v360 = At<u32>(a1, 0x268);
                                u64 t274 = (u64)(s32)v360;
                                m1372 = r59;
                                m1381 = v360;
                                m1382 = t274;
                                m1371 = y59;
                                m1366 = 0.0f;
                                m1367 = 0.0f;
                                m1368 = 0.0f;
                                m1369 = 0.0f;
                            }
                            u64 v361 = At<u64>(a1, 0x270);
                            At<u64>(frame, 0x30) = m1372;
                            u64 m1388;
                            if (m1381 != 0) {
                                u64 t275 = (u64)(m1382 << 5);
                                u64 l113 = v361;
                                u64 l114 = t275;
                                u64 l115 = m1372;
                                for (;;) {
                                    u64 v362 = At<u64>((void*)l113, 0x0);
                                    u64 v363 = At<u64>((void*)l113, 0x8);
                                    u64 t276 = (u64)(l114 - 0x20ull);
                                    u64 v364 = At<u64>((void*)l113, 0x10);
                                    u64 v365 = At<u64>((void*)l113, 0x18);
                                    At<u64>((void*)l115, 0x10) = v364;
                                    At<u64>((void*)l115, 0x18) = v365;
                                    At<u64>((void*)l115, 0x0) = v362;
                                    At<u64>((void*)l115, 0x8) = v363;
                                    if (l114 != 0x20ull) {
                                        u64 nl113 = (u64)((u64)l113 + 0x20);
                                        u64 nl114 = t276;
                                        u64 nl115 = (u64)((u64)l115 + 0x20);
                                        l113 = nl113;
                                        l114 = nl114;
                                        l115 = nl115;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v366 = At<u64>(a1, 0x270);
                                m1388 = v366;
                            } else {
                                m1388 = v361;
                            }
                            Floats4f r60 = Fn_Free(m1388, (u32)m1371);
                            u64 xj60_0 = JUNK_X(0);
                            u64 v367 = At<u64>(frame, 0x30);
                            u64 v368 = At<u64>(frame, 0x38);
                            u32 v369 = At<u32>(frame, 0xA98);
                            u32 v370 = At<u32>(frame, 0x64);
                            At<u64>(a1, 0x270) = v367;
                            u32 v371 = At<u32>(a1, 0x268);
                            u32 v372 = At<u32>(frame, 0x54);
                            At<u32>(a1, 0x26C) = (u32)v368;
                            u64 v373 = At<u64>(frame, 0x48);
                            u32 v374 = At<u32>(frame, 0x44);
                            m1410 = v371;
                            m1402 = (u64)(u32)v368;
                            m1404 = (u64)v369;
                            m1405 = (u64)v370;
                            m1406 = (u64)v372;
                            m1407 = v373;
                            m1409 = (u64)v374;
                            m1395 = r60.f0;
                            m1396 = r60.f1;
                            m1397 = r60.f2;
                            m1398 = r60.f3;
                            m1399 = xj60_0;
                            m1400 = (u64)(u64)G_71013B3A56;
                            m1403 = 0x0;
                            m1408 = 0x6;
                        } else {
                            m1410 = v358;
                            m1402 = v359;
                            m1404 = m1357;
                            m1405 = m1358;
                            m1406 = m1359;
                            m1407 = m1360;
                            m1409 = m1362;
                            m1395 = m1348;
                            m1396 = m1349;
                            m1397 = m1350;
                            m1398 = m1351;
                            m1399 = m1352;
                            m1400 = m1353;
                            m1403 = m1356;
                            m1408 = m1361;
                        }
                        u32 m1427;
                        u64 m1421;
                        u64 m1426;
                        u64 m1423;
                        u64 m1422;
                        u64 m1416;
                        u64 m1417;
                        u64 m1420;
                        u64 m1424;
                        u64 m1425;
                        if ((s32)m1410 >= (s32)(u32)m1402) {
                            u32 t277 = (u32)((u32)m1402 << 1);
                            At<u32>(frame, 0xA98) = (u32)m1404;
                            u32 t278 = (u32)(((u32)m1402 == 0x0u) ? 0x4u : t277);
                            At<u32>(frame, 0x64) = (u32)m1405;
                            u64 t279 = (u64)(s32)t278;
                            At<u32>(frame, 0x54) = (u32)m1406;
                            At<u64>(frame, 0x48) = m1407;
                            At<u32>(frame, 0x44) = (u32)m1409;
                            u64 r61 = ((u64 (*)(void*, u64))Fn_710015D148)((u8*)a1 + 0x268, t279);
                            u32 v375 = At<u32>(frame, 0x44);
                            u64 v376 = At<u64>(frame, 0x48);
                            u32 v377 = At<u32>(frame, 0x54);
                            u32 v378 = At<u32>(frame, 0x64);
                            u32 v379 = At<u32>(frame, 0xA98);
                            u32 v380 = At<u32>(a1, 0x268);
                            m1427 = v380;
                            m1421 = (u64)v379;
                            m1426 = (u64)v375;
                            m1423 = (u64)v377;
                            m1422 = (u64)v378;
                            m1416 = r61;
                            m1417 = (u64)(u64)G_71013B3A56;
                            m1420 = 0x0;
                            m1424 = v376;
                            m1425 = 0x6;
                        } else {
                            m1427 = m1410;
                            m1421 = m1404;
                            m1426 = m1409;
                            m1423 = m1406;
                            m1422 = m1405;
                            m1416 = m1399;
                            m1417 = m1400;
                            m1420 = m1403;
                            m1424 = m1407;
                            m1425 = m1408;
                        }
                        u64 v381 = At<u64>(a1, 0x270);
                        u32 t280 = (u32)(m1427 + 0x1u);
                        u64 t281 = (u64)(s32)m1427;
                        At<u32>(a1, 0x268) = t280;
                        u64 t282 = (u64)(v381 + (t281 << 5));
                        At<u32>((void*)t282, 0x0) = (u32)m1421;
                        At<u32>((void*)t282, 0x4) = (u32)m1286;
                        At<u32>((void*)t282, 0x8) = (u32)l102;
                        At<u32>((void*)t282, 0xC) = t242;
                        At<u32>((void*)t282, 0x14) = (u32)m1426;
                        At<u32>((void*)t282, 0x18) = (u32)m1423;
                        At<u32>((void*)t282, 0x10) = (u32)m1422;
                        At<u32>((void*)t282, 0x1C) = t239;
                        u32 t283 = (u32)((u32)m1286 + (u32)m1421);
                        u32 t284 = (u32)(t242 + (u32)l102);
                        u32 t285 = (u32)((u32)m1426 + (u32)m1422);
                        u32 t286 = (u32)(t239 + (u32)m1423);
                        u32 v382 = At<u32>(frame, 0x3B0);
                        m1448 = (u64)v382;
                        m1433 = m1416;
                        m1434 = m1417;
                        m1437 = m1420;
                        m1438 = (u64)t283;
                        m1439 = (u64)t285;
                        m1440 = (u64)t286;
                        m1441 = m1424;
                        m1442 = m1425;
                        m1443 = 0x0;
                        m1444 = 0x0;
                        m1445 = 0x0;
                        m1446 = 0x0;
                        m1447 = (u64)t284;
                    }
                    tail16:;
                    if ((s64)(u64)((u64)l103 + 0x1) < (s64)(u64)(s32)(u32)m1448) {
                        u64 nl90 = m1433;
                        u64 nl91 = m1434;
                        u64 nl92 = m1437;
                        u64 nl93 = m1438;
                        u64 nl94 = m1439;
                        u64 nl95 = m1440;
                        u64 nl96 = m1441;
                        u64 nl97 = m1442;
                        u64 nl98 = m1443;
                        u64 nl99 = (u64)m1444;
                        u64 nl100 = (u64)m1445;
                        u64 nl101 = (u64)m1446;
                        u64 nl102 = m1447;
                        u64 nl103 = (u64)((u64)l103 + 0x1);
                        u64 nl104 = m1448;
                        l90 = nl90;
                        l91 = nl91;
                        l92 = nl92;
                        l93 = nl93;
                        l94 = nl94;
                        l95 = nl95;
                        l96 = nl96;
                        l97 = nl97;
                        l98 = nl98;
                        l99 = nl99;
                        l100 = nl100;
                        l101 = nl101;
                        l102 = nl102;
                        l103 = nl103;
                        l104 = nl104;
                        continue;
                    } else {
                        m1454 = m1433;
                        break;
                    }
                }
                m1475 = m1454;
            }
            m1693 = m1475;
        } else {
            u32 v383 = At<u32>(a1, 0x620);
            u64 t287 = (u64)((u64)(u64)(u32)m1191 * (u64)(u64)(u32)0xAAAAAAABu);
            u64 t288 = (u64)(t287 >> 34);
            u32 t289 = (u32)(v383 + (u32)t288);
            f32 m1564;
            f32 m1565;
            f32 m1566;
            f32 m1567;
            u64 m1568;
            if (t12 == 0) {
                m1564 = m1253;
                m1565 = m1254;
                m1566 = m1255;
                m1567 = m1256;
                m1568 = m1257;
            } else {
                u32 v384 = At<u32>(a1, 0x4EC);
                u32 m1546;
                u32 m1545;
                f32 m1529;
                f32 m1530;
                f32 m1531;
                f32 m1532;
                u64 m1533;
                if (v384 == 0) {
                    u64 r62 = ((u64 (*)(u32, u64, u32))Fn__ZnamPKcPv)(0x20, (u64)(u64)G_71013B3A56, 0x0);
                    u64 v385 = (u64)(s32)At<u32>(a1, 0x4E8);
                    u64 v386 = At<u64>(a1, 0x4F0);
                    u64 m1498;
                    if ((u32)v385 != 0) {
                        u64 t290 = (u64)(v385 << 5);
                        u64 l116 = v386;
                        u64 l117 = t290;
                        u64 l118 = r62;
                        for (;;) {
                            u64 v387 = At<u64>((void*)l116, 0x0);
                            u64 v388 = At<u64>((void*)l116, 0x8);
                            u64 t291 = (u64)(l117 - 0x20ull);
                            u64 v389 = At<u64>((void*)l116, 0x10);
                            u64 v390 = At<u64>((void*)l116, 0x18);
                            At<u64>((void*)l118, 0x10) = v389;
                            At<u64>((void*)l118, 0x18) = v390;
                            At<u64>((void*)l118, 0x0) = v387;
                            At<u64>((void*)l118, 0x8) = v388;
                            if (l117 != 0x20ull) {
                                u64 nl116 = (u64)((u64)l116 + 0x20);
                                u64 nl117 = t291;
                                u64 nl118 = (u64)((u64)l118 + 0x20);
                                l116 = nl116;
                                l117 = nl117;
                                l118 = nl118;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v391 = At<u64>(a1, 0x4F0);
                        m1498 = v391;
                    } else {
                        m1498 = v386;
                    }
                    f32 m1517;
                    f32 m1518;
                    f32 m1519;
                    f32 m1520;
                    u64 m1521;
                    if (m1498 != 0) {
                        u64 v392 = At<u64>(G_710182C348, 0x10);
                        u64 v393 = At<u64>(G_710182C348, 0);
                        u64 t292 = (u64)(m1498 - v393);
                        u64 t293 = (u64)(t292 >> 17);
                        u64 t294 = (u64)(t293 & 0x7FFFFFFFFFF8ull);
                        u64 t295 = (u64)((u8*)v392) + t294;
                        u64 v394 = At<u64>((void*)t295, 0x0);
                        u64 v395 = At<u64>(G_710182C348, 0x20);
                        u64 t296 = (u64)((v394 == 0x0ull) ? v395 : v394);
                        f32 m1505;
                        f32 m1506;
                        f32 m1507;
                        f32 m1508;
                        u64 m1509;
                        if (t296 == 0) {
                            m1505 = 0.0f;
                            m1506 = 0.0f;
                            m1507 = 0.0f;
                            m1508 = 0.0f;
                            m1509 = t296;
                        } else {
                            u64 v396 = At<u64>((void*)t296, 0x0);
                            u64 v397 = At<u64>((void*)v396, 0x30);
                            Floats4f r63 = ((Floats4f (*)(u64, u64))v397)(t296, m1498);
                            u64 xj63_0 = JUNK_X(0);
                            m1505 = r63.f0;
                            m1506 = r63.f1;
                            m1507 = r63.f2;
                            m1508 = r63.f3;
                            m1509 = xj63_0;
                        }
                        m1517 = m1505;
                        m1518 = m1506;
                        m1519 = m1507;
                        m1520 = m1508;
                        m1521 = m1509;
                    } else {
                        m1517 = 0.0f;
                        m1518 = 0.0f;
                        m1519 = 0.0f;
                        m1520 = 0.0f;
                        m1521 = r62;
                    }
                    u32 v398 = At<u32>(a1, 0x4E8);
                    At<u64>(a1, 0x4F0) = r62;
                    At<u32>(a1, 0x4EC) = 0x1;
                    m1546 = v398;
                    m1545 = 0x1;
                    m1529 = m1517;
                    m1530 = m1518;
                    m1531 = m1519;
                    m1532 = m1520;
                    m1533 = m1521;
                } else {
                    m1546 = 0x0;
                    m1545 = v384;
                    m1529 = m1253;
                    m1530 = m1254;
                    m1531 = m1255;
                    m1532 = m1256;
                    m1533 = m1257;
                }
                u32 v399 = (u32)At<u8>(a1, 0x448);
                u32 v400 = At<u32>(a1, 0x43C);
                u32 v401 = At<u32>(a1, 0x440);
                u32 t297 = (u32)(v400 >> (v401 & 31));
                u32 t298 = (u32)((v399 == 0x0u) ? 0x0u : t297);
                u32 m1563;
                f32 m1547;
                f32 m1548;
                f32 m1549;
                f32 m1550;
                u64 m1551;
                if ((s32)m1546 >= (s32)m1545) {
                    u32 t299 = (u32)(m1545 << 1);
                    u64 t300 = (u64)(s32)t299;
                    Floats4f r64 = Fn_710015D148((u8*)a1 + 0x4E8, t300, m1529, m1530, m1531, m1532);
                    u64 xj64_0 = JUNK_X(0);
                    u32 v402 = At<u32>(a1, 0x4E8);
                    m1563 = v402;
                    m1547 = r64.f0;
                    m1548 = r64.f1;
                    m1549 = r64.f2;
                    m1550 = r64.f3;
                    m1551 = xj64_0;
                } else {
                    m1563 = m1546;
                    m1547 = m1529;
                    m1548 = m1530;
                    m1549 = m1531;
                    m1550 = m1532;
                    m1551 = m1533;
                }
                u32 t301 = (u32)(m1563 + 0x1u);
                u64 t302 = (u64)(s32)m1563;
                At<u32>(a1, 0x4E8) = t301;
                u64 v403 = At<u64>(a1, 0x4F0);
                u64 t303 = (u64)(v403 + (t302 << 5));
                At<u32>((void*)t303, 0x0) = 0x0;
                At<u32>((void*)t303, 0x4) = t289;
                At<u32>((void*)t303, 0x8) = 0x0;
                At<u32>((void*)t303, 0xC) = t298;
                At<u64>((void*)t303, 0x10) = 0x0;
                At<u64>((void*)t303, 0x18) = 0x0;
                m1564 = m1547;
                m1565 = m1548;
                m1566 = m1549;
                m1567 = m1550;
                m1568 = m1551;
            }
            u32 v404 = (u32)At<u8>(a1, 0x230);
            u32 m1582;
            if (v404 != 0) {
                u32 v405 = At<u32>(frame, 0x3B0);
                u32 t304 = (u32)(v405 + (v405 << 1));
                u32 t305 = (u32)(t304 << 1);
                m1582 = t305;
            } else {
                m1582 = 0x0;
            }
            u32 v406 = At<u32>(a1, 0x268);
            u64 t306 = (u64)(s32)v406;
            u64 v407 = (u64)(s32)At<u32>(a1, 0x26C);
            u64 t307 = (u64)(t306 + 0x1ull);
            u32 m1666;
            u64 m1655;
            f32 m1649;
            f32 m1650;
            f32 m1651;
            f32 m1652;
            u64 m1653;
            if (t307 > v407) {
                u32 t308 = (u32)((u32)v407 << 1);
                u32 t309 = (u32)((t308 > 0x1u) ? t308 : 0x0u + 1);
                u64 t310 = (u64)(s32)t309;
                u64 l119 = t310;
                for (;;) {
                    u64 t311 = (u64)(l119 << 1);
                    if (l119 < t307) {
                        l119 = t311;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t312 = (u64)(l119 << 5);
                u32 m1601;
                u64 m1602;
                u64 m1600;
                f32 m1585;
                f32 m1586;
                f32 m1587;
                f32 m1588;
                u64 m1589;
                if (t312 == 0) {
                    m1601 = v406;
                    m1602 = t306;
                    m1600 = 0x0;
                    m1585 = m1564;
                    m1586 = m1565;
                    m1587 = m1566;
                    m1588 = m1567;
                    m1589 = t312;
                } else {
                    u64 r65 = ((u64 (*)(u64, u64, u64))Fn__ZnamPKcPv)(t312, (u64)(u64)G_71013B3A56, 0x0);
                    u32 v408 = At<u32>(a1, 0x268);
                    u64 t313 = (u64)(s32)v408;
                    m1601 = v408;
                    m1602 = t313;
                    m1600 = r65;
                    m1585 = 0.0f;
                    m1586 = 0.0f;
                    m1587 = 0.0f;
                    m1588 = 0.0f;
                    m1589 = r65;
                }
                u64 v409 = At<u64>(a1, 0x270);
                u64 m1608;
                if (m1601 != 0) {
                    u64 t314 = (u64)(m1602 << 5);
                    u64 l120 = v409;
                    u64 l121 = t314;
                    u64 l122 = m1600;
                    for (;;) {
                        u64 v410 = At<u64>((void*)l120, 0x0);
                        u64 v411 = At<u64>((void*)l120, 0x8);
                        u64 t315 = (u64)(l121 - 0x20ull);
                        u64 v412 = At<u64>((void*)l120, 0x10);
                        u64 v413 = At<u64>((void*)l120, 0x18);
                        At<u64>((void*)l122, 0x10) = v412;
                        At<u64>((void*)l122, 0x18) = v413;
                        At<u64>((void*)l122, 0x0) = v410;
                        At<u64>((void*)l122, 0x8) = v411;
                        if (l121 != 0x20ull) {
                            u64 nl120 = (u64)((u64)l120 + 0x20);
                            u64 nl121 = t315;
                            u64 nl122 = (u64)((u64)l122 + 0x20);
                            l120 = nl120;
                            l121 = nl121;
                            l122 = nl122;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v414 = At<u64>(a1, 0x270);
                    m1608 = v414;
                } else {
                    m1608 = v409;
                }
                f32 m1632;
                f32 m1633;
                f32 m1634;
                f32 m1635;
                u64 m1636;
                if (m1608 != 0) {
                    u64 v415 = At<u64>(G_710182C348, 0x10);
                    u64 v416 = At<u64>(G_710182C348, 0);
                    u64 t316 = (u64)(m1608 - v416);
                    u64 t317 = (u64)(t316 >> 17);
                    u64 t318 = (u64)(t317 & 0x7FFFFFFFFFF8ull);
                    u64 t319 = (u64)((u8*)v415) + t318;
                    u64 v417 = At<u64>((void*)t319, 0x0);
                    u64 v418 = At<u64>(G_710182C348, 0x20);
                    u64 t320 = (u64)((v417 == 0x0ull) ? v418 : v417);
                    f32 m1615;
                    f32 m1616;
                    f32 m1617;
                    f32 m1618;
                    u64 m1619;
                    if (t320 == 0) {
                        m1615 = m1585;
                        m1616 = m1586;
                        m1617 = m1587;
                        m1618 = m1588;
                        m1619 = t320;
                    } else {
                        u64 v419 = At<u64>((void*)t320, 0x0);
                        u64 v420 = At<u64>((void*)v419, 0x30);
                        Floats4f r66 = ((Floats4f (*)(u64, u64, f32))v420)(t320, m1608, m1585);
                        u64 xj66_0 = JUNK_X(0);
                        m1615 = r66.f0;
                        m1616 = r66.f1;
                        m1617 = r66.f2;
                        m1618 = r66.f3;
                        m1619 = xj66_0;
                    }
                    m1632 = m1615;
                    m1633 = m1616;
                    m1634 = m1617;
                    m1635 = m1618;
                    m1636 = m1619;
                } else {
                    m1632 = m1585;
                    m1633 = m1586;
                    m1634 = m1587;
                    m1635 = m1588;
                    m1636 = m1589;
                }
                u32 v421 = At<u32>(a1, 0x268);
                At<u64>(a1, 0x270) = m1600;
                At<u32>(a1, 0x26C) = (u32)l119;
                m1666 = v421;
                m1655 = (u64)(u32)l119;
                m1649 = m1632;
                m1650 = m1633;
                m1651 = m1634;
                m1652 = m1635;
                m1653 = m1636;
            } else {
                m1666 = v406;
                m1655 = v407;
                m1649 = m1564;
                m1650 = m1565;
                m1651 = m1566;
                m1652 = m1567;
                m1653 = m1568;
            }
            u32 v422 = At<u32>(frame, 0x3B0);
            u32 m1683;
            u64 m1672;
            if ((s32)m1666 >= (s32)(u32)m1655) {
                u32 t321 = (u32)((u32)m1655 << 1);
                u32 t322 = (u32)(((u32)m1655 == 0x0u) ? 0x4u : t321);
                u64 t323 = (u64)(s32)t322;
                u64 r67 = ((u64 (*)(void*, u64))Fn_710015D148)((u8*)a1 + 0x268, t323);
                u32 v423 = At<u32>(a1, 0x268);
                m1683 = v423;
                m1672 = r67;
            } else {
                m1683 = m1666;
                m1672 = m1653;
            }
            u64 v424 = At<u64>(a1, 0x270);
            u32 t324 = (u32)(m1683 + 0x1u);
            u64 t325 = (u64)(s32)m1683;
            At<u32>(a1, 0x268) = t324;
            u64 t326 = (u64)(v424 + (t325 << 5));
            At<u32>((void*)t326, 0x0) = 0x0;
            At<u32>((void*)t326, 0x4) = t289;
            At<u32>((void*)t326, 0x8) = 0x0;
            At<u32>((void*)t326, 0xC) = m1191;
            At<u32>((void*)t326, 0x10) = 0x0;
            At<u32>((void*)t326, 0x14) = m1582;
            At<u32>((void*)t326, 0x18) = 0x0;
            At<u32>((void*)t326, 0x1C) = v422;
            u64 v425 = (u64)(s32)At<u32>(a1, 0x620);
            if ((u32)v425 != 0) {
                u64 v426 = At<u64>(a1, 0xFA0);
                u64 t327 = (u64)((u64)(s64)(s32)(u32)v425 * (u64)(s64)(s32)0x258u);
                u64 l123 = t327;
                u64 l124 = (u64)((u64)v426 + 0x240);
                for (;;) {
                    At<u32>((void*)l124, 0x0) = 0x0;
                    u64 t328 = (u64)(l123 - 0x258ull);
                    if (l123 == 0x258ull) {
                        break;
                    } else {
                        u64 nl123 = t328;
                        u64 nl124 = (u64)((u64)l124 + 0x258);
                        l123 = nl123;
                        l124 = nl124;
                        continue;
                    }
                }
            }
            m1693 = m1672;
        }
        u64 v427 = At<u64>(frame, 0x1D8);
        u64 m1734;
        if (v427 != 0) {
            u64 v428 = At<u64>(G_710182C348, 0x10);
            u64 v429 = At<u64>(G_710182C348, 0);
            u64 t329 = (u64)(v427 - v429);
            u64 t330 = (u64)(t329 >> 17);
            u64 t331 = (u64)(t330 & 0x7FFFFFFFFFF8ull);
            u64 t332 = (u64)((u8*)v428) + t331;
            u64 v430 = At<u64>((void*)t332, 0x0);
            u64 v431 = At<u64>(G_710182C348, 0x20);
            u64 t333 = (u64)((v430 == 0x0ull) ? v431 : v430);
            u64 m1717;
            if (t333 == 0) {
                m1717 = t333;
            } else {
                u64 v432 = At<u64>((void*)t333, 0x0);
                u64 v433 = At<u64>((void*)v432, 0x30);
                u64 r68 = ((u64 (*)(u64, u64, f32))v433)(t333, v427, JUNK_S(0));
                m1717 = r68;
            }
            m1734 = m1717;
        } else {
            m1734 = m1693;
        }
        u64 v434 = At<u64>(frame, 0xF0);
        u64 m1768;
        if (v434 != 0) {
            u64 v435 = At<u64>(G_710182C348, 0x10);
            u64 v436 = At<u64>(G_710182C348, 0);
            u64 t334 = (u64)(v434 - v436);
            u64 t335 = (u64)(t334 >> 17);
            u64 t336 = (u64)(t335 & 0x7FFFFFFFFFF8ull);
            u64 t337 = (u64)((u8*)v435) + t336;
            u64 v437 = At<u64>((void*)t337, 0x0);
            u64 v438 = At<u64>(G_710182C348, 0x20);
            u64 t338 = (u64)((v437 == 0x0ull) ? v438 : v437);
            u64 m1751;
            if (t338 == 0) {
                m1751 = t338;
            } else {
                u64 v439 = At<u64>((void*)t338, 0x0);
                u64 v440 = At<u64>((void*)v439, 0x30);
                u64 r69 = ((u64 (*)(u64, u64, f32))v440)(t338, v434, JUNK_S(0));
                m1751 = r69;
            }
            m1768 = m1751;
        } else {
            m1768 = m1734;
        }
        u64 v441 = At<u64>(frame, 0x380);
        u64 v442 = (u64)(s32)At<u32>(frame, 0x378);
        u64 m1803;
        u64 m1792;
        if ((u32)v442 != 0) {
            u64 t339 = (u64)((u64)(s64)(s32)(u32)v442 * (u64)(s64)(s32)0x58u);
            u64 m1785;
            u64 l125 = m1768;
            u64 l126 = v441;
            u64 l127 = t339;
            for (;;) {
                u64 r70 = Fn_7100019F00(l126, JUNK_X(1));
                u64 t340 = (u64)(l127 - 0x58ull);
                if (l127 != 0x58ull) {
                    u64 nl125 = r70;
                    u64 nl126 = (u64)((u64)l126 + 0x58);
                    u64 nl127 = t340;
                    l125 = nl125;
                    l126 = nl126;
                    l127 = nl127;
                    continue;
                } else {
                    m1785 = r70;
                    break;
                }
            }
            u64 v443 = At<u64>(frame, 0x380);
            m1803 = v443;
            m1792 = m1785;
        } else {
            m1803 = v441;
            m1792 = m1768;
        }
        u64 m1828;
        if (m1803 != 0) {
            u64 v444 = At<u64>(G_710182C348, 0x10);
            u64 v445 = At<u64>(G_710182C348, 0);
            u64 t341 = (u64)(m1803 - v445);
            u64 t342 = (u64)(t341 >> 17);
            u64 t343 = (u64)(t342 & 0x7FFFFFFFFFF8ull);
            u64 t344 = (u64)((u8*)v444) + t343;
            u64 v446 = At<u64>((void*)t344, 0x0);
            u64 v447 = At<u64>(G_710182C348, 0x20);
            u64 t345 = (u64)((v446 == 0x0ull) ? v447 : v446);
            u64 m1811;
            if (t345 == 0) {
                m1811 = t345;
            } else {
                u64 v448 = At<u64>((void*)t345, 0x0);
                u64 v449 = At<u64>((void*)v448, 0x30);
                u64 r71 = ((u64 (*)(u64, u64, f32))v449)(t345, m1803, JUNK_S(0));
                m1811 = r71;
            }
            m1828 = m1811;
        } else {
            m1828 = m1792;
        }
        u32 v450 = At<u32>(frame, 0x210);
        if ((s32)v450 >= (s32)0x1u) {
            u64 l128 = m1828;
            u64 l129 = 0x0;
            for (;;) {
                u64 v451 = At<u64>(frame, 0x58);
                u64 r72 = Fn_7100019F00(v451, JUNK_X(1));
                u64 v452 = (u64)(s32)At<u32>(frame, 0x210);
                At<void*>(frame, 0x58) = (u8*)v451 + 0x58;
                if ((s64)(u64)((u64)l129 + 0x1) >= (s64)v452) {
                    break;
                } else {
                    u64 nl128 = r72;
                    u64 nl129 = (u64)((u64)l129 + 0x1);
                    l128 = nl128;
                    l129 = nl129;
                    continue;
                }
            }
        }
        u64 v453 = At<u64>(frame, 0x398);
        if (v453 != 0) {
            u64 v454 = At<u64>(G_710182C348, 0x10);
            u64 v455 = At<u64>(G_710182C348, 0);
            u64 t346 = (u64)(v453 - v455);
            u64 t347 = (u64)(t346 >> 17);
            u64 t348 = (u64)(t347 & 0x7FFFFFFFFFF8ull);
            u64 t349 = (u64)((u8*)v454) + t348;
            u64 v456 = At<u64>((void*)t349, 0x0);
            u64 v457 = At<u64>(G_710182C348, 0x20);
            u64 t350 = (u64)((v456 == 0x0ull) ? v457 : v456);
            if (!(t350 == 0)) {
                u64 v458 = At<u64>((void*)t350, 0x0);
                u64 v459 = At<u64>((void*)v458, 0x30);
                ((void (*)(u64, u64, f32))v459)(t350, v453, JUNK_S(0));
            }
        }
        u64 v460 = At<u64>(frame, 0x3A8);
        if (v460 != 0) {
            u64 v461 = At<u64>(G_710182C348, 0x10);
            u64 v462 = At<u64>(G_710182C348, 0);
            u64 t351 = (u64)(v460 - v462);
            u64 t352 = (u64)(t351 >> 17);
            u64 t353 = (u64)(t352 & 0x7FFFFFFFFFF8ull);
            u64 t354 = (u64)((u8*)v461) + t353;
            u64 v463 = At<u64>((void*)t354, 0x0);
            u64 v464 = At<u64>(G_710182C348, 0x20);
            u64 t355 = (u64)((v463 == 0x0ull) ? v464 : v463);
            if (!(t355 == 0)) {
                u64 v465 = At<u64>((void*)t355, 0x0);
                u64 v466 = At<u64>((void*)v465, 0x30);
                ((void (*)(u64, u64, f32))v466)(t355, v460, JUNK_S(0));
            }
        }
        u64 v467 = At<u64>(frame, 0x5C8);
        if (v467 != 0) {
            u64 v468 = At<u64>(G_710182C348, 0x10);
            u64 v469 = At<u64>(G_710182C348, 0);
            u64 t356 = (u64)(v467 - v469);
            u64 t357 = (u64)(t356 >> 17);
            u64 t358 = (u64)(t357 & 0x7FFFFFFFFFF8ull);
            u64 t359 = (u64)((u8*)v468) + t358;
            u64 v470 = At<u64>((void*)t359, 0x0);
            u64 v471 = At<u64>(G_710182C348, 0x20);
            u64 t360 = (u64)((v470 == 0x0ull) ? v471 : v470);
            if (!(t360 == 0)) {
                u64 v472 = At<u64>((void*)t360, 0x0);
                u64 v473 = At<u64>((void*)v472, 0x30);
                ((void (*)(u64, u64, f32))v473)(t360, v467, JUNK_S(0));
            }
        }
        u64 v474 = At<u64>(frame, 0x7F0);
        if (v474 != 0) {
            u64 v475 = At<u64>(G_710182C348, 0x10);
            u64 v476 = At<u64>(G_710182C348, 0);
            u64 t361 = (u64)(v474 - v476);
            u64 t362 = (u64)(t361 >> 17);
            u64 t363 = (u64)(t362 & 0x7FFFFFFFFFF8ull);
            u64 t364 = (u64)((u8*)v475) + t363;
            u64 v477 = At<u64>((void*)t364, 0x0);
            u64 v478 = At<u64>(G_710182C348, 0x20);
            u64 t365 = (u64)((v477 == 0x0ull) ? v478 : v477);
            if (!(t365 == 0)) {
                u64 v479 = At<u64>((void*)t365, 0x0);
                u64 v480 = At<u64>((void*)v479, 0x30);
                ((void (*)(u64, u64, f32))v480)(t365, v474, JUNK_S(0));
            }
        }
        m2013 = 0x1;
    }
    tail4:;
    return m2013;
}
