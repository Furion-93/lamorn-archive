// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv on 400 hand-made states (tools/synth/Pick6B79E8.py, --real --no-step-in, MP4_EQUIV_ARITY from the
// spec): REAL-EQUAL at 96 % / 94 % (uncovered: the second key lookup's default, the free of the push vector's
// heap buffer, a zero distance). Break tests caught: dropped +0x1BC negations (both copies), +0xEC -> +0xE8,
// the 9D860 parameter block, the +0x170 mode, the 0x3F341A94 type, the +0x203 stores on the reachable paths,
// the FLT_MAX start. Neutral: the +0x203 stores in the two copies after the angle test (lines ~1572 / ~1704),
// where [sp+0x2C] is still -1 (Fn_71006B8FA8 writes it only later), so that path never reaches them.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE838[] __asm__("g_71013BE838") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D666C[] __asm__("g_71013D666C");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860");
Floats4f Fn_7100195890(u64, void*, u64, void*, void*) __asm__("Fn_7100195890");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A3224");
Floats4f Fn_71003832C8(u64, void*) __asm__("Fn_71003832C8");
u64 Fn_71005DB760(void*, void*, u64, f32) __asm__("Fn_71005DB760");
Result Fn_7100667178(void*, void*, void*) __asm__("Fn_7100667178");
u64 Fn_710068EFB4(void*, void*, u32) __asm__("Fn_710068EFB4");
Floats4f Fn_710068F0C4(void*, void*, u64, f32) __asm__("Fn_710068F0C4");
Result Fn_71006B87BC(void*, void*, void*, u64, f32) __asm__("Fn_71006B87BC");
u64 Fn_71006B8DD8(void*, u64) __asm__("Fn_71006B8DD8");
u64 Fn_71006B8EB0(void*, void*) __asm__("Fn_71006B8EB0");
u64 Fn_71006B8FA8(void*, void*, void*, void*, void*) __asm__("Fn_71006B8FA8");
u64 Fn_71006B93FC(void*, void*, u64) __asm__("Fn_71006B93FC");
u64 Fn_7100709CE4(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
Floats4f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj6B79E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0xB4];
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u8 mPad180[0x3C];
    f32 mUnk1BC;  // 0x1BC
    u8 mPad1C0[0x4];
    f32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x3B];
    u8 mUnk203;  // 0x203
};

void Fn_71006B79E8(Obj6B79E8* self, u8* a1) __asm__("Fn_71006B79E8");

// 0x71006B79E8
void Fn_71006B79E8(Obj6B79E8* self, u8* a1) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x2F0];
    f32 v0 = self->mUnk1C4;
    u64 m1111;
    if (v0 > 0.0f) {
        m1111 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnkB8;
        u32 v2 = self->mUnkBC;
        u64 m1079;
        if ((u32)(v1 + 0x1u) != 0) {
            goto tail0;
        }
        {
            if (!((u32)(v2 + 0x1u) == 0)) {
                goto tail0;
            }
            m1079 = (u64)(u64)self;
            goto tail1;
        }
        tail0:;
        {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v5 == 0) {
                m3 = v4;
                goto tail2;
            }
            {
                u64 t0 = (u64)(v5 << 2);
                u64 l0 = v4;
                u64 l1 = t0;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0x9007569Fu) {
                        m3 = l0;
                        goto tail2;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m10 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t2 = (u64)&((f32*)(v4))[v5];
                u64 m6;
                if ((u8*)m3 == (u8*)t2) {
                    m6 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v7 = At<u64>((void*)v3, 0xB0);
                    u64 t3 = (u64)(m3 - v4);
                    u64 t4 = (u64)(v7 + t3);
                    m6 = t4;
                }
                m10 = m6;
            }
            tail3:;
            u32 v8 = At<u32>((void*)m10, 0x0);
            u64 m1039;
            if ((u32)(v8 + 0x1u) == 0) {
                m1039 = (u64)(u64)self;
            } else {
                u64 t5 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                u64 v9 = At<u64>((void*)t7, 0x0);
                u64 m1002;
                if (v9 == 0) {
                    m1002 = (u64)(u64)self;
                } else {
                    u32 v10 = At<u32>((void*)v9, 0x18);
                    u64 m965;
                    if (v10 != v8) {
                        m965 = (u64)(u64)self;
                    } else {
                        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                        u32 t8 = (u32)(v11 & 0x6u);
                        u64 m928;
                        if (t8 != 0x2u) {
                            m928 = (u64)(u64)self;
                        } else {
                            u64 v12 = At<u64>((void*)v9, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r0 = ((u64 (*)(u64, f32))v13)(v9, v0);
                            u64 m902;
                            if ((u32)r0 != 0x9007569Fu) {
                                m902 = r0;
                            } else {
                                u64 v14 = At<u64>((void*)v9, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x10);
                                u64 r1 = ((u64 (*)(u64))v15)(v9);
                                u64 m876;
                                if ((u32)r1 != 0x9007569Fu) {
                                    m876 = r1;
                                } else {
                                    u64 r2 = Fn_FindLinkedRecord(v9, a1);
                                    u64 m854;
                                    if (r2 == 0) {
                                        m854 = r2;
                                    } else {
                                        u64 v16 = self->mUnk20;
                                        u64 v17 = At<u64>((void*)r2, 0x168);
                                        At<u64>(loc0, 0x0) = v16;
                                        u64 v18 = At<u64>((void*)v17, 0x0);
                                        u64 v19 = At<u64>((void*)v18, 0x18);
                                        new ((loc28 + 0xC8)) Result(((Result (*)(u64))v19)(v17));
                                        f64 v20 = At<f64>((void*)r2, 0x28);
                                        f64 v21 = At<f64>((void*)r2, 0x30);
                                        f64 v22 = At<f64>((void*)r2, 0x120);
                                        f64 v23 = At<f64>((void*)r2, 0x128);
                                        f64 v24 = At<f64>((void*)r2, 0x38);
                                        At<u32>(loc28, 0x0) = 0x7F7FFFFF;
                                        At<u32>(loc28, 0x4) = 0xFFFFFFFF;
                                        f64 v25 = At<f64>((void*)r2, 0x130);
                                        At<void*>(loc28, 0xB0) = (loc28 + 0x5C);
                                        f64 t9 = v21 - v23;
                                        f32 v26 = At<f32>(loc28, 0xDC);
                                        self->mUnk203 = 0x0;
                                        f64 t10 = v20 - v22;
                                        f64 t11 = v24 - v25;
                                        u64 v27 = self->mUnk30;
                                        f32 v28 = At<f32>(loc28, 0xC8);
                                        f32 v29 = At<f32>(loc28, 0xCC);
                                        f32 v30 = At<f32>(loc28, 0xD0);
                                        f32 v31 = At<f32>(loc28, 0xD4);
                                        At<u64>(loc28, 0xA0) = 0x0;
                                        At<u64>(loc28, 0xA8) = 0x0;
                                        f32 v32 = At<f32>((void*)v27, 0x34);
                                        f32 t12 = (f32)t9;
                                        f32 t13 = (f32)t10;
                                        f32 t14 = (f32)t11;
                                        At<u64>(loc28, 0x2D8) = 0x0;
                                        u64 t15 = (u64)(a1) + 0x6F0268ull;
                                        u64 v33 = At<u64>((void*)t15, 0x0);
                                        At<u64>(loc28, 0x2E0) = 0x0;
                                        u64 v34 = At<u64>((void*)v33, 0x7B0);
                                        u64 v35 = self->mUnk20;
                                        At<void*>(loc28, 0x2E8) = (loc28 + 0xD4);
                                        At<u32>(loc28, 0x50) = 0x0;
                                        f32 t16 = v29 + t12;
                                        At<u8>(loc28, 0x54) = 0x0;
                                        At<u32>(loc28, 0x58) = 0x0;
                                        f32 t17 = v28 + t13;
                                        f32 t18 = v31 + t13;
                                        f32 v36 = At<f32>(loc28, 0xD8);
                                        f32 t19 = v30 + t14;
                                        f32 t20 = v26 + t14;
                                        u64 v37 = At<u64>((void*)v35, 0x38);
                                        At<u32>(loc28, 0xC8) = 0x0;
                                        At<u8>(loc28, 0xCC) = 0x0;
                                        At<u32>(loc28, 0xD0) = 0x0;
                                        f32 t21 = v36 + t12;
                                        f32 t22 = t17 + t18;
                                        f32 t23 = t19 + t20;
                                        f32 t24 = t16 + t21;
                                        f32 t25 = t22 * 0.5f;
                                        f32 t26 = t23 * 0.5f;
                                        f32 t27 = t24 * 0.5f;
                                        At<f32>(loc28, 0x10) = t26;
                                        At<f32>(loc28, 0x8) = t25;
                                        At<f32>(loc28, 0xC) = t27;
                                        new ((loc28 + 0x20)) Result(Fn_GuidSharedMap_Find(v34, G_71013D666C));
                                        u64 v38 = At<u64>(loc28, 0x20);
                                        u64 m20;
                                        f32 m17;
                                        f32 m18;
                                        f32 m19;
                                        if (v38 == 0) {
                                            m20 = v38;
                                            m17 = 0.0f;
                                            m18 = 0.0f;
                                            m19 = 0.0f;
                                        } else {
                                            Floats4f r5 = Fn_7100195890(v38, (u8*)self + 0x80, v37, (u8*)v37 + 0x30, (loc28 + 0xC8));
                                            u64 xj5_0 = JUNK_X(0);
                                            m20 = xj5_0;
                                            m17 = r5.f1;
                                            m18 = r5.f2;
                                            m19 = r5.f3;
                                        }
                                        f32 t28 = v32 * v32;
                                        u64 v39 = At<u64>(loc28, 0x28);
                                        u32 m23;
                                        u32 t30 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m23 = t30;
                                        u64 m28;
                                        f32 m25;
                                        f32 m26;
                                        f32 m27;
                                        if ((s32)m23 <= (s32)0x0u) {
                                            u64 v40 = At<u64>(loc28, 0x28);  // warm 1
                                            u64 v41 = At<u64>((void*)v40, 0x0);  // warm 1
                                            u64 v42 = At<u64>((void*)v41, 0x8);  // warm 1
                                            Floats4f r6 = ((Floats4f (*)(u64))v42)(v40);  // warm 1
                                            u64 xj6_0 = JUNK_X(0);  // warm 1
                                            m28 = xj6_0;  // warm 1
                                            m25 = r6.f1;  // warm 1
                                            m26 = r6.f2;  // warm 1
                                            m27 = r6.f3;  // warm 1
                                        } else {
                                            m28 = m20;
                                            m25 = m17;
                                            m26 = m18;
                                            m27 = m19;
                                        }
                                        u64 v43 = self->mUnk20;
                                        u64 v44 = At<u64>((void*)v43, 0xF0);
                                        u64 v45 = (u64)(s32)At<u32>((void*)v43, 0xE8);
                                        u64 m36;
                                        u64 m43;
                                        if ((u32)v45 == 0) {
                                            m36 = v44;
                                            goto tail4;
                                        }
                                        {
                                            u64 t33 = (u64)(v45 << 2);
                                            u64 l2 = v44;
                                            u64 l3 = t33;
                                            for (;;) {
                                                u32 v46 = At<u32>((void*)l2, 0x0);
                                                if (v46 == 0x9007569Fu) {
                                                    m36 = l2;
                                                    goto tail4;
                                                } else {
                                                    u64 t34 = (u64)(l3 - 0x4ull);
                                                    if (l3 != 0x4ull) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                        u64 nl3 = t34;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m43 = (u64)(u64)G_71013CE3C0;
                                            goto tail5;
                                        }
                                        tail4:;
                                        {
                                            u64 t35 = (u64)&((f32*)(v44))[v45];
                                            u64 m39;
                                            if (m36 == t35) {
                                                m39 = (u64)(u64)G_71013CE3C0;  // warm 1
                                            } else {
                                                u64 v47 = At<u64>((void*)v43, 0xB0);
                                                u64 t36 = (u64)(m36 - v44);
                                                u64 t37 = (u64)(v47 + t36);
                                                m39 = t37;
                                            }
                                            m43 = m39;
                                        }
                                        tail5:;
                                        u32 v48 = At<u32>((void*)m43, 0x0);
                                        f32 m277;
                                        f32 m278;
                                        f32 m279;
                                        f32 m280;
                                        u64 m282;
                                        f32 m274;
                                        f32 m275;
                                        f32 m276;
                                        if ((u32)(v48 + 0x1u) == 0) {
                                            m277 = 0.0f;
                                            m278 = 0.0f;
                                            m279 = 0.0f;
                                            m280 = 0.0f;
                                            m282 = m28;
                                            m274 = m25;
                                            m275 = m26;
                                            m276 = m27;
                                        } else {
                                            u64 t38 = (u64)((u64)v48 & 0x1FFFFull);
                                            u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
                                            u64 v49 = At<u64>((void*)t40, 0x0);
                                            f32 m255;
                                            f32 m256;
                                            f32 m257;
                                            f32 m258;
                                            u64 m260;
                                            f32 m252;
                                            f32 m253;
                                            f32 m254;
                                            if (v49 == 0) {
                                                m255 = 0.0f;
                                                m256 = 0.0f;
                                                m257 = 0.0f;
                                                m258 = 0.0f;
                                                m260 = m28;
                                                m252 = m25;
                                                m253 = m26;
                                                m254 = m27;
                                            } else {
                                                u32 v50 = At<u32>((void*)v49, 0x18);
                                                f32 m233;
                                                f32 m234;
                                                f32 m235;
                                                f32 m236;
                                                u64 m238;
                                                f32 m230;
                                                f32 m231;
                                                f32 m232;
                                                if (v50 != v48) {
                                                    m233 = 0.0f;
                                                    m234 = 0.0f;
                                                    m235 = 0.0f;
                                                    m236 = 0.0f;
                                                    m238 = m28;
                                                    m230 = m25;
                                                    m231 = m26;
                                                    m232 = m27;
                                                } else {
                                                    u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                                    u32 t41 = (u32)(v51 & 0x6u);
                                                    f32 m211;
                                                    f32 m212;
                                                    f32 m213;
                                                    f32 m214;
                                                    u64 m216;
                                                    f32 m208;
                                                    f32 m209;
                                                    f32 m210;
                                                    if (t41 != 0x2u) {
                                                        m211 = 0.0f;
                                                        m212 = 0.0f;
                                                        m213 = 0.0f;
                                                        m214 = 0.0f;
                                                        m216 = m28;
                                                        m208 = m25;
                                                        m209 = m26;
                                                        m210 = m27;
                                                    } else {
                                                        u64 v52 = At<u64>((void*)v49, 0x0);
                                                        u64 v53 = At<u64>((void*)v52, 0x10);
                                                        u64 r7 = ((u64 (*)(u64))v53)(v49);
                                                        f32 m194;
                                                        f32 m195;
                                                        f32 m196;
                                                        f32 m197;
                                                        u64 m199;
                                                        if ((u32)r7 != 0x9007569Fu) {
                                                            m194 = 0.0f;
                                                            m195 = 0.0f;
                                                            m196 = 0.0f;
                                                            m197 = 0.0f;
                                                            m199 = r7;
                                                        } else {
                                                            u64 v54 = At<u64>((void*)v49, 0x0);
                                                            u64 v55 = At<u64>((void*)v54, 0x10);
                                                            u64 r8 = ((u64 (*)(u64))v55)(v49);
                                                            f32 m181;
                                                            f32 m182;
                                                            f32 m183;
                                                            f32 m184;
                                                            u64 m186;
                                                            if ((u32)r8 != 0x9007569Fu) {
                                                                m181 = 0.0f;
                                                                m182 = 0.0f;
                                                                m183 = 0.0f;
                                                                m184 = 0.0f;
                                                                m186 = r8;
                                                            } else {
                                                                u64 r9 = Fn_FindLinkedRecord(v49, a1);
                                                                f32 m168;
                                                                f32 m169;
                                                                f32 m170;
                                                                f32 m171;
                                                                u64 m173;
                                                                if (r9 == 0) {
                                                                    m168 = 0.0f;
                                                                    m169 = 0.0f;
                                                                    m170 = 0.0f;
                                                                    m171 = 0.0f;
                                                                    m173 = r9;
                                                                } else {
                                                                    u64 v56 = At<u64>((void*)r9, 0x168);
                                                                    u64 v57 = At<u64>((void*)v56, 0x0);
                                                                    u64 v58 = At<u64>((void*)v57, 0x18);
                                                                    new ((loc28 + 0x20)) Result(((Result (*)(u64))v58)(v56));
                                                                    f64 v59 = At<f64>((void*)r9, 0x28);
                                                                    f64 v60 = At<f64>((void*)r9, 0x30);
                                                                    f64 v61 = At<f64>((void*)r9, 0x38);
                                                                    f64 v62 = At<f64>((void*)r9, 0x120);
                                                                    f64 v63 = At<f64>((void*)r9, 0x128);
                                                                    f64 t42 = v60 - v63;
                                                                    f64 v64 = At<f64>((void*)r9, 0x130);
                                                                    u64 v65 = (u64)(s32)At<u32>(loc28, 0xC8);
                                                                    f64 t43 = v59 - v62;
                                                                    f64 t44 = v61 - v64;
                                                                    f32 v66 = At<f32>(loc28, 0x20);
                                                                    f32 v67 = At<f32>(loc28, 0x24);
                                                                    f32 t45 = (f32)t42;
                                                                    f32 v68 = At<f32>(loc28, 0x28);
                                                                    f32 v69 = At<f32>(loc28, 0x2C);
                                                                    f32 t46 = (f32)t43;
                                                                    f32 t47 = (f32)t44;
                                                                    f32 t48 = v67 + t45;
                                                                    f32 t49 = v66 + t46;
                                                                    f32 t50 = v69 + t46;
                                                                    f32 t51 = v68 + t47;
                                                                    f32 v70 = At<f32>(loc28, 0x30);
                                                                    f32 v71 = At<f32>(loc28, 0x34);
                                                                    f32 t52 = v71 + t47;
                                                                    f32 t53 = v70 + t45;
                                                                    f32 t54 = t49 + t50;
                                                                    f32 t55 = t51 + t52;
                                                                    f32 t56 = t48 + t53;
                                                                    f32 t57 = t54 * 0.5f;
                                                                    f32 t58 = t55 * 0.5f;
                                                                    f32 t59 = t56 * 0.5f;
                                                                    At<f32>(loc28, 0xC4) = t58;
                                                                    At<f32>(loc28, 0xBC) = t57;
                                                                    At<f32>(loc28, 0xC0) = t59;
                                                                    f32 m155;
                                                                    f32 m156;
                                                                    f32 m157;
                                                                    f32 m158;
                                                                    u64 m160;
                                                                    if ((u32)v65 == 0) {
                                                                        m155 = t48;
                                                                        m156 = t51;
                                                                        m157 = v70;
                                                                        m158 = v71;
                                                                        m160 = 0x0;
                                                                    } else {
                                                                        u64 v72 = At<u64>(loc28, 0x2E8);
                                                                        u64 t60 = (u64)(v65 << 2);
                                                                        f32 m142;
                                                                        u64 m144;
                                                                        f32 l4 = t57;
                                                                        u8* l5 = (u8*)(v72);
                                                                        u8* e6 = (u8*)((u64)(l5 + (t60)));
                                                                        for (;;) {
                                                                            u32 v73 = At<u32>(l5, 0x0);
                                                                            u32 v74 = self->mUnkBC;
                                                                            f32 m132;
                                                                            f32 m133;
                                                                            u64 m135;
                                                                            if (((u32)(v73 + 0x1u) != 0) ? v73 != v74 : 0) {
                                                                                u64 t61 = (u64)((u64)v73 & 0x1FFFFull);
                                                                                u64 t63 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t61];
                                                                                u64 v75 = At<u64>((void*)t63, 0x0);
                                                                                f32 m123;
                                                                                f32 m124;
                                                                                u64 m126;
                                                                                if (v75 == 0) {
                                                                                    m123 = l4;
                                                                                    m124 = 0.0f;
                                                                                    m126 = 0x0;
                                                                                } else {
                                                                                    u32 v76 = At<u32>((void*)v75, 0x18);
                                                                                    f32 m114;
                                                                                    f32 m115;
                                                                                    u64 m117;
                                                                                    if (v76 != v73) {
                                                                                        m114 = l4;
                                                                                        m115 = 0.0f;
                                                                                        m117 = 0x0;
                                                                                    } else {
                                                                                        u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                                                                                        u32 t64 = (u32)(v77 & 0x6u);
                                                                                        f32 m105;
                                                                                        f32 m106;
                                                                                        u64 m108;
                                                                                        if (t64 != 0x2u) {
                                                                                            m105 = l4;
                                                                                            m106 = 0.0f;
                                                                                            m108 = 0x0;
                                                                                        } else {
                                                                                            u64 v78 = At<u64>((void*)v75, 0x0);
                                                                                            u64 v79 = At<u64>((void*)v78, 0x10);
                                                                                            u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v79)(v75, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                                                            f32 m97;
                                                                                            u64 m99;
                                                                                            if ((u32)r11 != 0x3F341A94u) {
                                                                                                m97 = 0.0f;
                                                                                                m99 = r11;
                                                                                            } else {
                                                                                                u32 v80 = At<u32>((void*)v75, 0x90);
                                                                                                f32 m89;
                                                                                                u64 m91;
                                                                                                if ((u32)(v80 + 0x1u) == 0) {
                                                                                                    m89 = 0.0f;
                                                                                                    m91 = r11;
                                                                                                } else {
                                                                                                    u64 t65 = (u64)((u64)v80 & 0x1FFFFull);
                                                                                                    u64 t67 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t65];
                                                                                                    u64 v81 = At<u64>((void*)t67, 0x0);
                                                                                                    f32 m82;
                                                                                                    u64 m84;
                                                                                                    if (v81 == 0) {
                                                                                                        m82 = 0.0f;
                                                                                                        m84 = r11;
                                                                                                    } else {
                                                                                                        u32 v82 = At<u32>((void*)v81, 0x18);
                                                                                                        f32 m75;
                                                                                                        u64 m77;
                                                                                                        if (v82 != v80) {
                                                                                                            m75 = 0.0f;
                                                                                                            m77 = r11;
                                                                                                        } else {
                                                                                                            u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
                                                                                                            u32 t68 = (u32)(v83 & 0x6u);
                                                                                                            f32 m68;
                                                                                                            u64 m70;
                                                                                                            if (t68 != 0x2u) {
                                                                                                                m68 = 0.0f;
                                                                                                                m70 = r11;
                                                                                                            } else {
                                                                                                                u64 v84 = At<u64>((void*)v81, 0x0);
                                                                                                                u64 v85 = At<u64>((void*)v84, 0x10);
                                                                                                                u64 r12 = ((u64 (*)(u64))v85)(v81);
                                                                                                                f32 m62;
                                                                                                                u64 m64;
                                                                                                                if ((u32)r12 != 0xF0240D23u) {
                                                                                                                    m62 = 0.0f;
                                                                                                                    m64 = r12;
                                                                                                                } else {
                                                                                                                    u32 v86 = At<u32>((void*)v81, 0x100);
                                                                                                                    At<u64>(loc28, 0x20) = 0x3F8000003C23D70A;
                                                                                                                    At<u64>(loc28, 0x28) = 0x3F800000;
                                                                                                                    u32 v87 = At<u32>((void*)v81, 0x170);
                                                                                                                    u32 t69 = (u32)(v86 - 0x1u);
                                                                                                                    f32 m49;
                                                                                                                    if (v87 != 0x2u) {
                                                                                                                        f32 r13 = Fn_71001A3224((u8*)v81 + 0xC0, (loc28 + 0xBC), 0x0, (u64)t69, (loc28 + 0x20), 0.0f);  // warm 1
                                                                                                                        m49 = r13;  // warm 1
                                                                                                                    } else {
                                                                                                                        f32 r14 = Fn_710009D860((u8*)v81 + 0xC0, (loc28 + 0xBC), 0x0, (u64)t69, (loc28 + 0x20), 0.0f);
                                                                                                                        m49 = r14;
                                                                                                                    }
                                                                                                                    Floats3f r15 = Fn_710009BEF8((u8*)v81 + 0xC0, m49);
                                                                                                                    u64 xj15_0 = JUNK_X(0);
                                                                                                                    f32 v88 = At<f32>(loc28, 0xBC);
                                                                                                                    f32 v89 = At<f32>(loc28, 0xC0);
                                                                                                                    f32 t70 = r15.f1 - v89;
                                                                                                                    f32 t71 = r15.f0 - v88;
                                                                                                                    f32 v90 = At<f32>(loc28, 0xC4);
                                                                                                                    f32 t72 = t70 * t70;
                                                                                                                    f32 t73 = r15.f2 - v90;
                                                                                                                    f32 t74 = __builtin_elementwise_fma(t71, t71, t72);
                                                                                                                    f32 t75 = __builtin_elementwise_fma(t73, t73, t74);
                                                                                                                    f32 m59;
                                                                                                                    u64 m60;
                                                                                                                    if (!(t75 < t28)) {
                                                                                                                        m59 = t72;
                                                                                                                        m60 = xj15_0;
                                                                                                                    } else {
                                                                                                                        f32 v91 = At<f32>((void*)v81, 0x168);
                                                                                                                        u32 v92 = At<u32>(l5, 0x0);
                                                                                                                        At<f32>(loc28, 0x24) = m49;
                                                                                                                        At<f32>(loc28, 0x28) = t75;
                                                                                                                        At<u32>(loc28, 0x20) = v92;
                                                                                                                        At<f32>(loc28, 0x2C) = v91;
                                                                                                                        u64 r16 = Fn_71006B8EB0((loc28 + 0x50), (loc28 + 0x20));
                                                                                                                        m59 = 0.0f;
                                                                                                                        m60 = r16;
                                                                                                                    }
                                                                                                                    m62 = m59;
                                                                                                                    m64 = m60;
                                                                                                                }
                                                                                                                m68 = m62;
                                                                                                                m70 = m64;
                                                                                                            }
                                                                                                            m75 = m68;
                                                                                                            m77 = m70;
                                                                                                        }
                                                                                                        m82 = m75;
                                                                                                        m84 = m77;
                                                                                                    }
                                                                                                    m89 = m82;
                                                                                                    m91 = m84;
                                                                                                }
                                                                                                m97 = m89;
                                                                                                m99 = m91;
                                                                                            }
                                                                                            m105 = 0.0f;
                                                                                            m106 = m97;
                                                                                            m108 = m99;
                                                                                        }
                                                                                        m114 = m105;
                                                                                        m115 = m106;
                                                                                        m117 = m108;
                                                                                    }
                                                                                    m123 = m114;
                                                                                    m124 = m115;
                                                                                    m126 = m117;
                                                                                }
                                                                                m132 = m123;
                                                                                m133 = m124;
                                                                                m135 = m126;
                                                                            } else {
                                                                                m132 = l4;
                                                                                m133 = 0.0f;
                                                                                m135 = 0x0;
                                                                            }
                                                                            u8* nl5 = l5 + 0x4;
                                                                            if (nl5 != e6) {
                                                                                f32 nl4 = m132;
                                                                                l4 = nl4;
                                                                                l5 = nl5;
                                                                                continue;
                                                                            } else {
                                                                                m142 = m133;
                                                                                m144 = m135;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m155 = m142;
                                                                        m156 = 0.0f;
                                                                        m157 = 0.0f;
                                                                        m158 = 0.0f;
                                                                        m160 = m144;
                                                                    }
                                                                    m168 = m155;
                                                                    m169 = m156;
                                                                    m170 = m157;
                                                                    m171 = m158;
                                                                    m173 = m160;
                                                                }
                                                                m181 = m168;
                                                                m182 = m169;
                                                                m183 = m170;
                                                                m184 = m171;
                                                                m186 = m173;
                                                            }
                                                            m194 = m181;
                                                            m195 = m182;
                                                            m196 = m183;
                                                            m197 = m184;
                                                            m199 = m186;
                                                        }
                                                        m211 = m194;
                                                        m212 = m195;
                                                        m213 = m196;
                                                        m214 = m197;
                                                        m216 = m199;
                                                        m208 = 0.0f;
                                                        m209 = 0.0f;
                                                        m210 = 0.0f;
                                                    }
                                                    m233 = m211;
                                                    m234 = m212;
                                                    m235 = m213;
                                                    m236 = m214;
                                                    m238 = m216;
                                                    m230 = m208;
                                                    m231 = m209;
                                                    m232 = m210;
                                                }
                                                m255 = m233;
                                                m256 = m234;
                                                m257 = m235;
                                                m258 = m236;
                                                m260 = m238;
                                                m252 = m230;
                                                m253 = m231;
                                                m254 = m232;
                                            }
                                            m277 = m255;
                                            m278 = m256;
                                            m279 = m257;
                                            m280 = m258;
                                            m282 = m260;
                                            m274 = m252;
                                            m275 = m253;
                                            m276 = m254;
                                        }
                                        u64 v93 = At<u64>(loc28, 0x2E0);
                                        u64 m320;
                                        f32 m313;
                                        f32 m314;
                                        f32 m315;
                                        f32 m316;
                                        f32 m317;
                                        f32 m318;
                                        f32 m319;
                                        if (v93 != 0) {
                                            u64 v94 = At<u64>(G_710182C348, 0x10);  // warm 1
                                            u64 v95 = At<u64>(G_710182C348, 0);  // warm 1
                                            u64 t77 = (u64)(v93 - v95);  // warm 1
                                            u64 t78 = (u64)(t77 >> 17);  // warm 1
                                            u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);  // warm 1
                                            u64 t80 = (u64)((u8*)v94) + t79;  // warm 1
                                            u64 v96 = At<u64>((void*)t80, 0x0);  // warm 1
                                            u64 v97 = At<u64>(G_710182C368, 0);  // warm 1
                                            u64 t81 = (u64)((v96 == 0x0ull) ? v97 : v96);  // warm 1
                                            u64 m303;  // warm 1
                                            f32 m296;  // warm 1
                                            f32 m297;  // warm 1
                                            f32 m298;  // warm 1
                                            f32 m299;  // warm 1
                                            f32 m300;  // warm 1
                                            f32 m301;  // warm 1
                                            f32 m302;  // warm 1
                                            if (t81 == 0) {  // warm 1
                                                m303 = t81;  // warm 1
                                                m296 = m274;  // warm 1
                                                m297 = m275;  // warm 1
                                                m298 = m276;  // warm 1
                                                m299 = m277;  // warm 1
                                                m300 = m278;  // warm 1
                                                m301 = m279;  // warm 1
                                                m302 = m280;  // warm 1
                                            } else {
                                                u64 v98 = At<u64>((void*)t81, 0x0);  // warm 1
                                                u64 v99 = At<u64>((void*)v98, 0x30);  // warm 1
                                                Floats4f r17 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v99)(t81, v93, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m277, m278, m279, m280);  // warm 1
                                                u64 xj17_0 = JUNK_X(0);  // warm 1
                                                m303 = xj17_0;  // warm 1
                                                m296 = r17.f1;  // warm 1
                                                m297 = r17.f2;  // warm 1
                                                m298 = r17.f3;  // warm 1
                                                m299 = 0.0f;  // warm 1
                                                m300 = 0.0f;  // warm 1
                                                m301 = 0.0f;  // warm 1
                                                m302 = 0.0f;  // warm 1
                                            }
                                            m320 = m303;  // warm 1
                                            m313 = m296;  // warm 1
                                            m314 = m297;  // warm 1
                                            m315 = m298;  // warm 1
                                            m316 = m299;  // warm 1
                                            m317 = m300;  // warm 1
                                            m318 = m301;  // warm 1
                                            m319 = m302;  // warm 1
                                        } else {
                                            m320 = m282;
                                            m313 = m274;
                                            m314 = m275;
                                            m315 = m276;
                                            m316 = m277;
                                            m317 = m278;
                                            m318 = m279;
                                            m319 = m280;
                                        }
                                        u64 v100 = (u64)(s32)At<u32>(loc28, 0x50);
                                        At<u32>(loc0, 0xC) = 0x0;
                                        f32 m404;
                                        f32 m424;
                                        f32 m405;
                                        f32 m425;
                                        f32 m407;
                                        f32 m431;
                                        f32 m409;
                                        f32 m433;
                                        f32 m410;
                                        f32 m434;
                                        f32 m411;
                                        f32 m435;
                                        f32 m412;
                                        f32 m436;
                                        f32 m408;
                                        f32 m432;
                                        u64 m447;
                                        if (!((u32)v100 != 0)) {
                                            m404 = 0.0f;
                                            m405 = m313;
                                            m407 = m314;
                                            m409 = m316;
                                            m410 = m317;
                                            m411 = m318;
                                            m412 = m319;
                                            m408 = m315;
                                            goto tail6;
                                        }
                                        {
                                            u32 v101 = self->mUnkB8;
                                            f32 m386;
                                            f32 m387;
                                            f32 m393;
                                            f32 m395;
                                            f32 m396;
                                            f32 m394;
                                            u64 m402;
                                            if ((u32)(v101 + 0x1u) != 0) {
                                                u64 v102 = At<u64>((void*)v9, 0x30);
                                                u64 t82 = (u64)(v100 << 4);
                                                At<u32>(loc0, 0x8) = 0x7F7FFFFF;
                                                f32 v103 = At<f32>((void*)v102, 0xDA8);
                                                u64 v104 = At<u64>(loc28, 0xB0);
                                                f32 t83 = v103 + v103;
                                                f32 t84 = t83 * t83;
                                                At<u32>(loc0, 0xC) = 0x0;
                                                f32 m338;
                                                f32 m339;
                                                f32 m340;
                                                u64 m343;
                                                f32 l7 = 0.0f;
                                                u64 l8 = m320;
                                                u64 l9 = (u64)((u64)v104 + 0x8);
                                                u64 l10 = 0xFFFFFFFF;
                                                u64 l11 = t82;
                                                for (;;) {
                                                    f32 v105 = At<f32>(loc0, 0x8);
                                                    f32 t85 = v105 - t84;
                                                    f32 v106 = At<f32>((void*)l9, 0x0);
                                                    f32 t86 = (t85 >= 0.0f) ? t84 : v105;
                                                    f32 m332;
                                                    u64 m335;
                                                    u64 m337;
                                                    f32 m333;
                                                    f32 m334;
                                                    if (!(v106 < t86)) {
                                                        m332 = v106;
                                                        m335 = l8;
                                                        m337 = l10;
                                                        m333 = t86;
                                                        m334 = v105;
                                                    } else {
                                                        f32 v107 = At<f32>((void*)l9, -0x4);
                                                        u32 v108 = At<u32>((void*)l9, -0x8);
                                                        u64 r18 = Fn_71005DB760(self, a1, (u64)v108, v107);
                                                        f32 m329;
                                                        u64 m331;
                                                        f32 m330;
                                                        if ((((u32)r18 >> 0) & 1) != 0) {
                                                            m329 = 0.0f;
                                                            m331 = l10;
                                                            m330 = 0.0f;
                                                        } else {
                                                            f32 v109 = At<f32>((void*)l9, -0x4);
                                                            f32 v110 = At<f32>((void*)l9, 0x0);
                                                            At<f32>(loc0, 0x8) = v110;
                                                            At<f32>(loc0, 0xC) = v109;
                                                            u32 v111 = At<u32>((void*)l9, -0x8);
                                                            m329 = v110;
                                                            m331 = (u64)v111;
                                                            m330 = v109;
                                                        }
                                                        m332 = m329;
                                                        m335 = r18;
                                                        m337 = m331;
                                                        m333 = m330;
                                                        m334 = 0.0f;
                                                    }
                                                    u64 t87 = (u64)(l11 - 0x10ull);
                                                    if (l11 != 0x10ull) {
                                                        f32 nl7 = m332;
                                                        u64 nl8 = m335;
                                                        u64 nl9 = (u64)((u64)l9 + 0x10);
                                                        u64 nl10 = m337;
                                                        u64 nl11 = t87;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        m338 = m332;
                                                        m339 = m333;
                                                        m340 = m334;
                                                        m343 = m337;
                                                        break;
                                                    }
                                                }
                                                m386 = m338;
                                                m387 = m339;
                                                m393 = m340;
                                                m395 = 0.0f;
                                                m396 = 0.0f;
                                                m394 = 0.0f;
                                                m402 = m343;
                                            } else {
                                                u32 v112 = self->mUnkBC;
                                                if ((u32)(v112 + 0x1u) == 0) {
                                                    m404 = 0.0f;
                                                    m405 = m313;
                                                    m407 = m314;
                                                    m409 = m316;
                                                    m410 = m317;
                                                    m411 = m318;
                                                    m412 = m319;
                                                    m408 = m315;
                                                    goto tail6;
                                                }
                                                u64 v113 = At<u64>((void*)v9, 0x30);
                                                f32 v114 = At<f32>((void*)v113, 0xDA8);
                                                f32 t88 = v114 * 0.5f;
                                                Floats4f r19 = Fn_71003832C8(v9, a1);
                                                u32 v115 = self->mUnkBC;
                                                u64 r20 = Fn_71006B8DD8(a1, (u64)v115);
                                                f32 m371;
                                                f32 m345;
                                                f32 m372;
                                                f32 m346;
                                                f32 m377;
                                                f32 m379;
                                                f32 m380;
                                                f32 m378;
                                                u64 m384;
                                                if (r20 == 0) {
                                                    m345 = 0.0f;
                                                    m346 = 0.0f;
                                                    goto tail8;
                                                } else {
                                                    f32 v116 = self->mUnkC0;
                                                    f32 t89 = __builtin_fabsf(v116);
                                                    if (t89 < t88) {
                                                        m345 = v116;
                                                        m346 = t89;
                                                        goto tail8;
                                                    } else {
                                                        f32 v117 = At<f32>((void*)r20, 0x168);
                                                        f32 t90 = __builtin_fabsf(v116 - v117);
                                                        if (!(t90 < t88)) {
                                                            m404 = t90;
                                                            m405 = v117;
                                                            m407 = 0.0f;
                                                            m409 = 0.0f;
                                                            m410 = 0.0f;
                                                            m411 = 0.0f;
                                                            m412 = 0.0f;
                                                            m408 = 0.0f;
                                                            goto tail6;
                                                        } else {
                                                            m345 = t90;
                                                            m346 = v117;
                                                            goto tail8;
                                                        }
                                                    }
                                                }
                                                tail8:;
                                                {
                                                    u64 v118 = (u64)(s32)At<u32>(loc28, 0x50);
                                                    if ((u32)v118 == 0) {
                                                        m404 = m345;
                                                        m405 = m346;
                                                        m407 = 0.0f;
                                                        m409 = 0.0f;
                                                        m410 = 0.0f;
                                                        m411 = 0.0f;
                                                        m412 = 0.0f;
                                                        m408 = 0.0f;
                                                        goto tail6;
                                                    }
                                                    u64 t91 = (u64)(v118 << 4);
                                                    u64 v119 = At<u64>(loc28, 0xB0);
                                                    f32 v120 = At<f32>(G_71013BE838, 0);
                                                    At<u32>(loc0, 0x8) = 0x7F7FFFFF;
                                                    At<u32>(loc0, 0xC) = 0x0;
                                                    f32 m357;
                                                    f32 m358;
                                                    f32 m363;
                                                    f32 m365;
                                                    f32 m366;
                                                    f32 m364;
                                                    u64 m369;
                                                    f32 l12 = 0.0f;
                                                    f32 l13 = v120;
                                                    u64 l14 = v119;
                                                    u64 l15 = 0xFFFFFFFF;
                                                    u64 l16 = t91;
                                                    for (;;) {
                                                        f32 v121 = At<f32>((void*)l14, 0x4);
                                                        new ((loc28 + 0xC8)) Result(Fn_71006B87BC(self, a1, (loc28 + 0x8), l14, v121));
                                                        f32 v122 = At<f32>(loc28, 0xD0);
                                                        f32 v123 = At<f32>(loc28, 0xE0);
                                                        f32 v124 = At<f32>(loc28, 0xF0);
                                                        At<f32>(loc28, 0xBC) = v122;
                                                        At<f32>(loc28, 0xC0) = v123;
                                                        At<f32>(loc28, 0xC4) = v124;
                                                        new ((loc28 + 0x20)) Result(Fn_7100667178(self, a1, (loc28 + 0xBC)));
                                                        f32 v125 = At<f32>(loc28, 0x20);
                                                        f32 v126 = At<f32>(loc28, 0x24);
                                                        f32 v127 = At<f32>(loc28, 0x30);
                                                        f32 v128 = At<f32>(loc28, 0x34);
                                                        f32 t92 = r19.f1 * v126;
                                                        f32 v129 = At<f32>(loc28, 0x40);
                                                        f32 v130 = At<f32>(loc28, 0x44);
                                                        f32 t93 = r19.f1 * v128;
                                                        f32 t94 = r19.f1 * v130;
                                                        f32 t95 = r19.f0 * v125;
                                                        f32 t96 = r19.f0 * v127;
                                                        f32 t97 = r19.f0 * v129;
                                                        f32 t98 = t92 - t95;
                                                        f32 t99 = t93 - t96;
                                                        At<f32>(loc28, 0x14) = t98;
                                                        At<f32>(loc28, 0x18) = t99;
                                                        f32 t100 = t94 - t97;
                                                        At<f32>(loc28, 0x1C) = t100;
                                                        Floats4f r23 = Fn_SafeNormalized((loc28 + 0x14));
                                                        f32 t101 = v123 * r23.f1;
                                                        f32 t102 = __builtin_elementwise_fma(v122, r23.f0, t101);
                                                        f32 v131 = At<f32>((void*)l14, 0x4);
                                                        f32 t103 = __builtin_elementwise_fma(v124, r23.f2, t102);
                                                        f32 t104 = __builtin_fabsf(v131);
                                                        f32 m348;
                                                        f32 m353;
                                                        f32 m354;
                                                        u64 m356;
                                                        f32 m349;
                                                        f32 m355;
                                                        f32 m347;
                                                        if (!(t104 < t88)) {
                                                            f32 v132 = At<f32>((void*)l14, 0xC);
                                                            f32 t105 = __builtin_fabsf(v131 - v132);
                                                            if (!(t105 < t88)) {
                                                                m348 = t103;
                                                                m349 = t105;
                                                                goto tail12;
                                                            }
                                                            if (!(t103 > 0.0f)) {
                                                                f32 t106 = -(t103);
                                                                m348 = t106;
                                                                m349 = t105;
                                                                goto tail12;
                                                            }
                                                            m347 = t105;
                                                        } else {
                                                            if (!(t103 < 0.0f)) {
                                                                m348 = t103;
                                                                m349 = t104;
                                                                goto tail12;
                                                            }
                                                            m347 = t104;
                                                        }
                                                        m353 = t103;
                                                        m354 = l13;
                                                        m356 = l15;
                                                        m355 = m347;
                                                        goto tail14;
                                                        tail12:;
                                                        {
                                                            f32 m350;
                                                            f32 m351;
                                                            u64 m352;
                                                            if (m348 > l13) {
                                                                f32 v133 = At<f32>((void*)l14, 0x8);
                                                                At<f32>(loc0, 0x8) = v133;
                                                                At<f32>(loc0, 0xC) = v131;
                                                                u32 v134 = At<u32>((void*)l14, 0x0);
                                                                m350 = v133;
                                                                m351 = m348;
                                                                m352 = (u64)v134;
                                                            } else {
                                                                m350 = m348;
                                                                m351 = l13;
                                                                m352 = l15;
                                                            }
                                                            m353 = m350;
                                                            m354 = m351;
                                                            m356 = m352;
                                                            m355 = m349;
                                                        }
                                                        tail14:;
                                                        u64 t107 = (u64)(l16 - 0x10ull);
                                                        if (l16 != 0x10ull) {
                                                            f32 nl12 = m353;
                                                            f32 nl13 = m354;
                                                            u64 nl14 = (u64)((u64)l14 + 0x10);
                                                            u64 nl15 = m356;
                                                            u64 nl16 = t107;
                                                            l12 = nl12;
                                                            l13 = nl13;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            continue;
                                                        } else {
                                                            m357 = m353;
                                                            m358 = v131;
                                                            m363 = m355;
                                                            m365 = t101;
                                                            m366 = t94;
                                                            m364 = r23.f3;
                                                            m369 = m356;
                                                            break;
                                                        }
                                                    }
                                                    m371 = m357;
                                                    m372 = m358;
                                                    m377 = m363;
                                                    m379 = m365;
                                                    m380 = m366;
                                                    m378 = m364;
                                                    m384 = m369;
                                                }
                                                m386 = m371;
                                                m387 = m372;
                                                m393 = m377;
                                                m395 = m379;
                                                m396 = m380;
                                                m394 = m378;
                                                m402 = m384;
                                            }
                                            m424 = m386;
                                            m425 = m387;
                                            m431 = m393;
                                            m433 = m395;
                                            m434 = m396;
                                            m435 = 0.0f;
                                            m436 = 0.0f;
                                            m432 = m394;
                                            m447 = m402;
                                            goto tail15;
                                        }
                                        tail6:;
                                        {
                                            At<u32>(loc0, 0x8) = 0x7F7FFFFF;
                                            m424 = m404;
                                            m425 = m405;
                                            m431 = m407;
                                            m433 = m409;
                                            m434 = m410;
                                            m435 = m411;
                                            m436 = m412;
                                            m432 = m408;
                                            m447 = 0xFFFFFFFF;
                                        }
                                        tail15:;
                                        u64 v135 = At<u64>(loc28, 0xA8);
                                        f32 m468;
                                        f32 m469;
                                        f32 m470;
                                        f32 m471;
                                        f32 m472;
                                        f32 m473;
                                        f32 m474;
                                        f32 m475;
                                        if (v135 != 0) {
                                            u64 v136 = At<u64>(G_710182C348, 0x10);  // warm 1
                                            u64 v137 = At<u64>(G_710182C348, 0);  // warm 1
                                            u64 t108 = (u64)(v135 - v137);  // warm 1
                                            u64 t109 = (u64)(t108 >> 17);  // warm 1
                                            u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);  // warm 1
                                            u64 t111 = (u64)((u8*)v136) + t110;  // warm 1
                                            u64 v138 = At<u64>((void*)t111, 0x0);  // warm 1
                                            u64 v139 = At<u64>(G_710182C368, 0);  // warm 1
                                            u64 t112 = (u64)((v138 == 0x0ull) ? v139 : v138);  // warm 1
                                            f32 m451;  // warm 1
                                            f32 m452;  // warm 1
                                            f32 m453;  // warm 1
                                            f32 m454;  // warm 1
                                            f32 m455;  // warm 1
                                            f32 m456;  // warm 1
                                            f32 m457;  // warm 1
                                            f32 m458;  // warm 1
                                            if (t112 == 0) {  // warm 1
                                                m451 = m424;  // warm 1
                                                m452 = m425;  // warm 1
                                                m453 = m431;  // warm 1
                                                m454 = m432;  // warm 1
                                                m455 = m433;  // warm 1
                                                m456 = m434;  // warm 1
                                                m457 = m435;  // warm 1
                                                m458 = m436;  // warm 1
                                            } else {
                                                u64 v140 = At<u64>((void*)t112, 0x0);  // warm 1
                                                u64 v141 = At<u64>((void*)v140, 0x30);  // warm 1
                                                Floats4f r24 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v141)(t112, v135, m424, m425, m431, JUNK_S(3), m433, m434, m435, m436);  // warm 1
                                                m451 = r24.f0;  // warm 1
                                                m452 = r24.f1;  // warm 1
                                                m453 = r24.f2;  // warm 1
                                                m454 = r24.f3;  // warm 1
                                                m455 = 0.0f;  // warm 1
                                                m456 = 0.0f;  // warm 1
                                                m457 = 0.0f;  // warm 1
                                                m458 = 0.0f;  // warm 1
                                            }
                                            m468 = m451;  // warm 1
                                            m469 = m452;  // warm 1
                                            m470 = m453;  // warm 1
                                            m471 = m454;  // warm 1
                                            m472 = m455;  // warm 1
                                            m473 = m456;  // warm 1
                                            m474 = m457;  // warm 1
                                            m475 = m458;  // warm 1
                                        } else {
                                            m468 = m424;
                                            m469 = m425;
                                            m470 = m431;
                                            m471 = m432;
                                            m472 = m433;
                                            m473 = m434;
                                            m474 = m435;
                                            m475 = m436;
                                        }
                                        u32 v142 = self->mUnkBC;
                                        u64 m830;
                                        if ((u32)(v142 + 0x1u) == 0) {
                                            goto tail16;  // warm 1
                                        }
                                        {
                                            u64 v143 = At<u64>((void*)v9, 0x30);
                                            f32 v144 = At<f32>((void*)v143, 0xDA8);
                                            Floats4f r25 = Fn_71003832C8(v9, a1);
                                            f32 v145 = self->mUnkC0;
                                            new ((loc28 + 0xC8)) Result(Fn_71006B87BC(self, a1, (loc28 + 0x8), (u64)((u64)self + 0xBC), v145));
                                            f32 v146 = At<f32>(loc28, 0xD0);
                                            f32 v147 = At<f32>(loc28, 0xE0);
                                            f32 v148 = At<f32>(loc28, 0xF0);
                                            At<f32>(loc28, 0x20) = v146;
                                            At<f32>(loc28, 0x24) = v147;
                                            At<f32>(loc28, 0x28) = v148;
                                            new ((loc28 + 0x50)) Result(Fn_7100667178(self, a1, (loc28 + 0x20)));
                                            f32 v149 = At<f32>(loc28, 0x50);
                                            f32 v150 = At<f32>(loc28, 0x54);
                                            f32 t113 = r25.f1 * v150;
                                            f32 t114 = r25.f0 * v149;
                                            f32 t115 = t113 - t114;
                                            u32 t116 = __builtin_bit_cast(u32, t115);
                                            v4f m499;
                                            v4f m496;
                                            f32 m491;
                                            v4f m497;
                                            f32 m493;
                                            v4f m500;
                                            f32 m501;
                                            f32 m498;
                                            f32 m502;
                                            if ((u32)(0x7F800000u & (u32)~t116) == 0) {
                                                m491 = t113;  // warm 1
                                                m493 = 0.0f;  // warm 1
                                                goto tail17;  // warm 1
                                            }
                                            {
                                                f32 v151 = At<f32>(loc28, 0x60);
                                                f32 v152 = At<f32>(loc28, 0x64);
                                                f32 t117 = r25.f1 * v152;
                                                f32 t118 = r25.f0 * v151;
                                                f32 t119 = t117 - t118;
                                                u32 t120 = __builtin_bit_cast(u32, t119);
                                                if ((u32)(0x7F800000u & (u32)~t120) == 0) {
                                                    m491 = t119;  // warm 1
                                                    m493 = 0.0f;  // warm 1
                                                    goto tail17;  // warm 1
                                                }
                                                f32 v153 = At<f32>(loc28, 0x70);
                                                f32 v154 = At<f32>(loc28, 0x74);
                                                f32 t121 = r25.f1 * v154;
                                                f32 t122 = r25.f0 * v153;
                                                f32 t123 = t121 - t122;
                                                u32 t124 = __builtin_bit_cast(u32, t123);
                                                if ((u32)(0x7F800000u & (u32)~t124) == 0) {
                                                    m491 = t119;  // warm 1
                                                    m493 = t121;  // warm 1
                                                    goto tail17;  // warm 1
                                                }
                                                f32 t125 = t119 * t119;
                                                f32 t126 = __builtin_elementwise_fma(t115, t115, t125);
                                                f32 v155 = At<f32>(G_71013BE960, 0);
                                                f32 t127 = __builtin_elementwise_fma(t123, t123, t126);
                                                v4f m488;
                                                v4f m485;
                                                v4f m486;
                                                v4f m489;
                                                f32 m487;
                                                f32 m490;
                                                if (!(t127 >= v155)) {
                                                    m488 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m485 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
                                                    m486 = vsetq_lane_f32(t119, vdupq_n_f32(0), 0);
                                                    m489 = vsetq_lane_f32(v155, vdupq_n_f32(0), 0);
                                                    m487 = 0.0f;
                                                    m490 = 0.0f;
                                                } else {
                                                    v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 1);
                                                    f64 t129 = __builtin_bit_cast(f64, (u64)t124);
                                                    v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                                                    v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t128), 1));
                                                    v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t133 = vcombine_f32(vget_low_f32(vaddq_f32(t132, t130)), vdup_n_f32(0));
                                                    v4f t134 = vcombine_f32(vpadd_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                                                    v4f t135 = vcombine_f32(vrsqrte_f32(vget_low_f32(t134)), vdup_n_f32(0));
                                                    v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
                                                    v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                                                    v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
                                                    v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                                                    v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t139)), vdup_n_f32(0));
                                                    v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                                                    v4f t142 = vmulxq_laneq_f32(t131, t141, 0);
                                                    f32 t143 = vgetq_lane_f32(t142, 2);
                                                    f32 t144 = vgetq_lane_f32(t142, 1);
                                                    m488 = t142;
                                                    m485 = t141;
                                                    m486 = t138;
                                                    m489 = t139;
                                                    m487 = t144;
                                                    m490 = t143;
                                                }
                                                m499 = m488;
                                                m496 = m485;
                                                m497 = m486;
                                                m500 = m489;
                                                m501 = t126;
                                                m498 = m487;
                                                m502 = m490;
                                                goto tail19;
                                            }
                                            tail17:;
                                            {
                                                m499 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m496 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
                                                m497 = vsetq_lane_f32(m491, vdupq_n_f32(0), 0);
                                                m500 = vsetq_lane_f32(m493, vdupq_n_f32(0), 0);
                                                m501 = 0.0f;
                                                m498 = 0.0f;
                                                m502 = 0.0f;
                                            }
                                            tail19:;
                                            u32 v156 = self->mUnkBC;
                                            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m499), 0);
                                            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m499), 1);
                                            if ((u32)(v156 + 0x1u) == 0) {
                                                goto tail16;  // warm 1
                                            }
                                            u64 t145 = (u64)((u64)v156 & 0x1FFFFull);
                                            u64 t147 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t145];
                                            u64 v157 = At<u64>((void*)t147, 0x0);
                                            if (v157 == 0) {
                                                goto tail16;  // warm 1
                                            }
                                            u32 v158 = At<u32>((void*)v157, 0x18);
                                            if (v158 != v156) {
                                                goto tail16;  // warm 1
                                            }
                                            u32 v159 = (u32)At<u8>((void*)v157, 0x1C);
                                            u32 t148 = (u32)(v159 & 0x6u);
                                            if (t148 != 0x2u) {
                                                goto tail16;  // warm 1
                                            }
                                            u64 v160 = At<u64>((void*)v157, 0x0);
                                            u64 v161 = At<u64>((void*)v160, 0x10);
                                            u32 r28 = ((u32 (*)(u64, f32, f32, f32, f32, f32))v161)(v157, vgetq_lane_f32(m496, 0), vgetq_lane_f32(m497, 0), vgetq_lane_f32(m499, 0), vgetq_lane_f32(m500, 0), m501);
                                            if (r28 != 0x3F341A94u) {
                                                goto tail16;  // warm 1
                                            }
                                            u32 v162 = At<u32>((void*)v157, 0x90);
                                            if ((u32)(v162 + 0x1u) == 0) {
                                                goto tail16;  // warm 1
                                            }
                                            u64 t149 = (u64)((u64)v162 & 0x1FFFFull);
                                            u64 t151 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t149];
                                            u64 v163 = At<u64>((void*)t151, 0x0);
                                            if (v163 == 0) {
                                                goto tail16;  // warm 1
                                            }
                                            u32 v164 = At<u32>((void*)v163, 0x18);
                                            if (v164 != v162) {
                                                goto tail16;  // warm 1
                                            }
                                            u32 v165 = (u32)At<u8>((void*)v163, 0x1C);
                                            u32 t152 = (u32)(v165 & 0x6u);
                                            if (t152 != 0x2u) {
                                                goto tail16;  // warm 1
                                            }
                                            u64 v166 = At<u64>((void*)v163, 0x0);
                                            u64 v167 = At<u64>((void*)v166, 0x10);
                                            u64 r29 = ((u64 (*)(u64))v167)(v163);
                                            if ((u32)r29 != 0xF0240D23u) {
                                                goto tail16;  // warm 1
                                            }
                                            f32 v168 = self->mUnkC0;
                                            f32 t153 = v144 * 0.5f;
                                            f32 t154 = __builtin_fabsf(v168);
                                            f32 v169 = At<f32>((void*)v163, 0x168);
                                            f32 t155 = __builtin_fabsf(v168 - v169);
                                            u64 m645;
                                            if (t154 < t153) {
                                                goto tail30;  // warm 1
                                            }
                                            {
                                                u64 m563;
                                                if (t155 < t153) {
                                                    goto tail30;  // warm 1
                                                } else {
                                                    goto tail31;
                                                }
                                                tail31:;
                                                {
                                                    u32 v170 = At<u32>(loc28, 0x4);
                                                    f32 m536;
                                                    f32 m537;
                                                    u64 m548;
                                                    u64 m531;
                                                    if ((u32)((u32)m447 + 0x1u) != 0) {
                                                        f32 m506;  // warm 1
                                                        if ((u32)(v170 + 0x1u) == 0) {  // warm 1
                                                            m506 = t155;  // warm 1
                                                            goto tail34;  // warm 1
                                                        } else {
                                                            f32 v171 = At<f32>(loc28, 0x0);  // warm 1
                                                            f32 v172 = At<f32>(loc0, 0x8);  // warm 1
                                                            if (!(v172 < v171)) {  // warm 1
                                                                m536 = v171;  // warm 1
                                                                m537 = v172;  // warm 1
                                                                goto tail33;  // warm 1
                                                            } else {
                                                                m506 = v172;  // warm 1
                                                                goto tail34;  // warm 1
                                                            }
                                                        }
                                                        tail34:;
                                                        {
                                                            f32 v173 = At<f32>(loc0, 0xC);  // warm 1
                                                            Floats4f r30 = Fn_710068F0C4(self, a1, (u64)(u32)m447, v173);  // warm 1
                                                            f32 v174 = self->mUnkC0;  // warm 1
                                                            self->mUnk203 = 0x1;  // warm 1
                                                            new ((loc28 + 0xC8)) Result(Fn_71006B87BC(self, a1, (loc28 + 0x8), (u64)((u64)self + 0xBC), v174));  // warm 1
                                                            u32 v175 = self->mUnk178;  // warm 1
                                                            Floats4f r32 = Fn_71003832C8(v9, a1);  // warm 1
                                                            f32 v176 = At<f32>(loc28, 0xD0);  // warm 1
                                                            f32 v177 = At<f32>(loc28, 0xE0);  // warm 1
                                                            At<f32>(loc28, 0x20) = v176;  // warm 1
                                                            At<f32>(loc28, 0x24) = v177;  // warm 1
                                                            f32 v178 = At<f32>(loc28, 0xF0);  // warm 1
                                                            At<f32>(loc28, 0x28) = v178;  // warm 1
                                                            new ((loc28 + 0x50)) Result(Fn_7100667178(self, a1, (loc28 + 0x20)));  // warm 1
                                                            f32 v179 = At<f32>(loc28, 0x50);  // warm 1
                                                            f32 v180 = At<f32>(loc28, 0x54);  // warm 1
                                                            f32 t156 = r32.f1 * v180;  // warm 1
                                                            f32 v181 = At<f32>(loc28, 0x60);  // warm 1
                                                            f32 v182 = At<f32>(loc28, 0x64);  // warm 1
                                                            f32 t157 = r32.f1 * v182;  // warm 1
                                                            f32 v183 = At<f32>(loc28, 0x70);  // warm 1
                                                            f32 v184 = At<f32>(loc28, 0x74);  // warm 1
                                                            [[gnu::nodebug]] f32 t158 = r32.f1 * v184;  // warm 1
                                                            u64 v185 = At<u64>(loc0, 0x0);  // warm 1
                                                            [[gnu::nodebug]] f32 t159 = r32.f0 * v179;  // warm 1
                                                            [[gnu::nodebug]] f32 t160 = r32.f0 * v181;  // warm 1
                                                            [[gnu::nodebug]] f32 t161 = r32.f0 * v183;  // warm 1
                                                            f32 v186 = At<f32>(loc28, 0xD8);  // warm 1
                                                            f32 t162 = t156 - t159;  // warm 1
                                                            f32 t163 = t157 - t160;  // warm 1
                                                            f32 v187 = At<f32>(loc28, 0xE0);  // warm 1
                                                            f32 t164 = t158 - t161;  // warm 1
                                                            f32 v188 = At<f32>(loc28, 0xC8);  // warm 1
                                                            [[gnu::nodebug]] f32 t165 = t163 * v187;  // warm 1
                                                            f32 v189 = At<f32>(loc28, 0xD0);  // warm 1
                                                            f32 v190 = At<f32>(loc28, 0xF0);  // warm 1
                                                            [[gnu::nodebug]] f32 t166 = __builtin_elementwise_fma(t162, v189, t165);  // warm 1
                                                            f32 v191 = At<f32>(loc28, 0xE8);  // warm 1
                                                            [[gnu::nodebug]] f32 t167 = __builtin_elementwise_fma(t164, v190, t166);  // warm 1
                                                            u32 t168 = (u32)((!(t167 >= 0.0f)) ? 1 : 0);  // warm 1
                                                            self->mUnk178 = t168;  // warm 1
                                                            u64 v192 = At<u64>((void*)v185, 0x38);  // warm 1
                                                            f32 v193 = At<f32>((void*)v192, 0x0);  // warm 1
                                                            f32 v194 = At<f32>((void*)v192, 0x10);  // warm 1
                                                            f32 v195 = At<f32>((void*)v192, 0x20);  // warm 1
                                                            [[gnu::nodebug]] f32 t169 = v194 * v186;  // warm 1
                                                            [[gnu::nodebug]] f32 t170 = __builtin_elementwise_fma(v193, v188, t169);  // warm 1
                                                            [[gnu::nodebug]] f32 t171 = __builtin_elementwise_fma(v195, v191, t170);  // warm 1
                                                            u32 t172 = (u32)((!(t171 >= 0.0f)) ? 1 : 0);  // warm 1
                                                            self->mUnk17C = t172;  // warm 1
                                                            if (!(v175 == t168)) {  // warm 1
                                                                f32 v196 = self->mUnk1BC;  // warm 1
                                                                f32 t173 = -(v196);  // warm 1
                                                                self->mUnk1BC = t173;  // warm 1
                                                            }
                                                        }
                                                        m531 = 0x0;  // warm 1
                                                    } else {
                                                        if ((u32)(v170 + 0x1u) != 0) {
                                                            m536 = t153;  // warm 1
                                                            m537 = t155;  // warm 1
                                                            goto tail33;  // warm 1
                                                        }
                                                        m531 = r29;
                                                    }
                                                    m548 = m531;
                                                    goto tail36;
                                                    tail33:;
                                                    {
                                                        u64 r34 = Fn_710068EFB4(self, a1, (u64)v170);
                                                        self->mUnk203 = 0x1;
                                                        m548 = r34;
                                                    }
                                                    tail36:;
                                                    m563 = m548;
                                                }
                                                m645 = m563;
                                                goto tail37;
                                            }
                                            tail30:;
                                            {
                                                [[gnu::nodebug]] f32 m569;
                                                u64 m629;
                                                if (t154 < t153) {
                                                    u64 v197 = At<u64>(loc0, 0x10);
                                                    u64 v198 = At<u64>(loc0, 0x18);
                                                    [[gnu::nodebug]] f32 t174 = v147 * m498;
                                                    [[gnu::nodebug]] f32 t175 = __builtin_elementwise_fma(v146, __builtin_bit_cast(f32, (u32)v197), t174);
                                                    [[gnu::nodebug]] f32 t176 = __builtin_elementwise_fma(v148, m502, t175);
                                                    if (!(t176 > 0.0f)) {
                                                        goto tail16;
                                                    } else {
                                                        m569 = t176;
                                                        goto tail38;
                                                    }
                                                } else {
                                                    if (!(t155 < t153)) {
                                                        goto tail16;
                                                    } else {
                                                        u64 v199 = At<u64>(loc0, 0x10);
                                                        u64 v200 = At<u64>(loc0, 0x18);
                                                        [[gnu::nodebug]] f32 t177 = v147 * m498;
                                                        [[gnu::nodebug]] f32 t178 = __builtin_elementwise_fma(v146, __builtin_bit_cast(f32, (u32)v199), t177);
                                                        [[gnu::nodebug]] f32 t179 = __builtin_elementwise_fma(v148, m502, t178);
                                                        if (t179 < 0.0f) {
                                                            m569 = t179;
                                                            goto tail38;
                                                        } else {
                                                            goto tail16;
                                                        }
                                                    }
                                                }
                                                tail38:;
                                                {
                                                    u32 v201 = At<u32>(loc28, 0x4);
                                                    [[gnu::nodebug]] f32 m602;
                                                    u64 m614;
                                                    u64 m597;
                                                    if ((u32)((u32)m447 + 0x1u) != 0) {
                                                        if ((u32)(v201 + 0x1u) == 0) {  // warm 1
                                                            goto tail44;  // warm 1
                                                        } else {
                                                            f32 v202 = At<f32>(loc28, 0x0);  // warm 1
                                                            f32 v203 = At<f32>(loc0, 0x8);  // warm 1
                                                            if (!(v203 < v202)) {  // warm 1
                                                                m602 = v202;  // warm 1
                                                                goto tail43;  // warm 1
                                                            } else {
                                                                goto tail44;  // warm 1
                                                            }
                                                        }
                                                        tail44:;
                                                        {
                                                            f32 v204 = At<f32>(loc0, 0xC);  // warm 1
                                                            Floats4f r35 = Fn_710068F0C4(self, a1, (u64)(u32)m447, v204);  // warm 1
                                                            f32 v205 = self->mUnkC0;  // warm 1
                                                            self->mUnk203 = 0x1;  // warm 1
                                                            new ((loc28 + 0xC8)) Result(Fn_71006B87BC(self, a1, (loc28 + 0x8), (u64)((u64)self + 0xBC), v205));  // warm 1
                                                            u32 v206 = self->mUnk178;  // warm 1
                                                            Floats4f r37 = Fn_71003832C8(v9, a1);  // warm 1
                                                            f32 v207 = At<f32>(loc28, 0xD0);  // warm 1
                                                            f32 v208 = At<f32>(loc28, 0xE0);  // warm 1
                                                            At<f32>(loc28, 0x20) = v207;  // warm 1
                                                            At<f32>(loc28, 0x24) = v208;  // warm 1
                                                            f32 v209 = At<f32>(loc28, 0xF0);  // warm 1
                                                            At<f32>(loc28, 0x28) = v209;  // warm 1
                                                            new ((loc28 + 0x50)) Result(Fn_7100667178(self, a1, (loc28 + 0x20)));  // warm 1
                                                            f32 v210 = At<f32>(loc28, 0x50);  // warm 1
                                                            f32 v211 = At<f32>(loc28, 0x54);  // warm 1
                                                            [[gnu::nodebug]] f32 t180 = r37.f1 * v211;  // warm 1
                                                            f32 v212 = At<f32>(loc28, 0x60);  // warm 1
                                                            f32 v213 = At<f32>(loc28, 0x64);  // warm 1
                                                            [[gnu::nodebug]] f32 t181 = r37.f1 * v213;  // warm 1
                                                            f32 v214 = At<f32>(loc28, 0x70);  // warm 1
                                                            f32 v215 = At<f32>(loc28, 0x74);  // warm 1
                                                            [[gnu::nodebug]] f32 t182 = r37.f1 * v215;  // warm 1
                                                            u64 v216 = At<u64>(loc0, 0x0);  // warm 1
                                                            [[gnu::nodebug]] f32 t183 = r37.f0 * v210;  // warm 1
                                                            [[gnu::nodebug]] f32 t184 = r37.f0 * v212;  // warm 1
                                                            [[gnu::nodebug]] f32 t185 = r37.f0 * v214;  // warm 1
                                                            f32 v217 = At<f32>(loc28, 0xD8);  // warm 1
                                                            f32 t186 = t180 - t183;  // warm 1
                                                            f32 t187 = t181 - t184;  // warm 1
                                                            f32 v218 = At<f32>(loc28, 0xE0);  // warm 1
                                                            f32 t188 = t182 - t185;  // warm 1
                                                            f32 v219 = At<f32>(loc28, 0xC8);  // warm 1
                                                            [[gnu::nodebug]] f32 t189 = t187 * v218;  // warm 1
                                                            f32 v220 = At<f32>(loc28, 0xD0);  // warm 1
                                                            f32 v221 = At<f32>(loc28, 0xF0);  // warm 1
                                                            [[gnu::nodebug]] f32 t190 = __builtin_elementwise_fma(t186, v220, t189);  // warm 1
                                                            f32 v222 = At<f32>(loc28, 0xE8);  // warm 1
                                                            [[gnu::nodebug]] f32 t191 = __builtin_elementwise_fma(t188, v221, t190);  // warm 1
                                                            u32 t192 = (u32)((!(t191 >= 0.0f)) ? 1 : 0);  // warm 1
                                                            self->mUnk178 = t192;  // warm 1
                                                            u64 v223 = At<u64>((void*)v216, 0x38);  // warm 1
                                                            f32 v224 = At<f32>((void*)v223, 0x0);  // warm 1
                                                            f32 v225 = At<f32>((void*)v223, 0x10);  // warm 1
                                                            f32 v226 = At<f32>((void*)v223, 0x20);  // warm 1
                                                            [[gnu::nodebug]] f32 t193 = v225 * v217;  // warm 1
                                                            [[gnu::nodebug]] f32 t194 = __builtin_elementwise_fma(v224, v219, t193);  // warm 1
                                                            [[gnu::nodebug]] f32 t195 = __builtin_elementwise_fma(v226, v222, t194);  // warm 1
                                                            u32 t196 = (u32)((!(t195 >= 0.0f)) ? 1 : 0);  // warm 1
                                                            self->mUnk17C = t196;  // warm 1
                                                            if (!(v206 == t192)) {  // warm 1
                                                                f32 v227 = self->mUnk1BC;  // warm 1
                                                                f32 t197 = -(v227);  // warm 1
                                                                self->mUnk1BC = t197;  // warm 1
                                                            }
                                                        }
                                                        m597 = 0x0;  // warm 1
                                                    } else {
                                                        if ((u32)(v201 + 0x1u) != 0) {
                                                            m602 = m569;  // warm 1
                                                            goto tail43;  // warm 1
                                                        }
                                                        m597 = r29;
                                                    }
                                                    m614 = m597;
                                                    goto tail46;
                                                    tail43:;
                                                    {
                                                        u64 r39 = Fn_710068EFB4(self, a1, (u64)v201);
                                                        self->mUnk203 = 0x1;
                                                        m614 = r39;
                                                    }
                                                    tail46:;
                                                    m629 = m614;
                                                }
                                                m645 = m629;
                                            }
                                            tail37:;
                                            m830 = m645;
                                            goto tail47;
                                        }
                                        tail16:;
                                        {
                                            u64 r40 = Fn_71006B8FA8(self, a1, (loc28 + 0x4), (loc28 + 0x0), (u8*)self + 0xB8);
                                            u32 v228 = At<u32>(loc28, 0x4);
                                            u32 m745;
                                            u64 m743;
                                            u64 m807;
                                            if ((((u32)r40 >> 0) & 1) == 0) {
                                                m745 = v228;
                                                m743 = r40;
                                                goto tail48;
                                            }
                                            {
                                                u64 r41 = Fn_71006B93FC(self, a1, (u64)v228);
                                                u64 m737;
                                                if ((((u32)r41 >> 0) & 1) == 0) {
                                                    if ((u32)(v228 + 0x1u) == 0) {
                                                        goto tail49;
                                                    } else {
                                                        u64 t198 = (u64)((u64)v228 & 0x1FFFFull);
                                                        u64 t200 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t198];
                                                        u64 v229 = At<u64>((void*)t200, 0x0);
                                                        u32 m708;
                                                        u64 m706;
                                                        if (v229 == 0) {
                                                            m708 = v228;
                                                            m706 = r41;
                                                        } else {
                                                            u32 v230 = At<u32>((void*)v229, 0x18);
                                                            u32 m702;
                                                            u64 m700;
                                                            if (v230 != v228) {
                                                                m702 = v228;
                                                                m700 = r41;
                                                            } else {
                                                                u32 v231 = (u32)At<u8>((void*)v229, 0x1C);
                                                                u32 t201 = (u32)(v231 & 0x6u);
                                                                u32 m696;
                                                                u64 m694;
                                                                if (t201 != 0x2u) {
                                                                    m696 = v228;
                                                                    m694 = r41;
                                                                } else {
                                                                    u64 v232 = At<u64>((void*)v229, 0x0);
                                                                    u64 v233 = At<u64>((void*)v232, 0x10);
                                                                    u64 r42 = ((u64 (*)(u64))v233)(v229);
                                                                    u32 m690;
                                                                    u64 m688;
                                                                    if ((u32)r42 != 0x2803C40Bu) {
                                                                        m690 = v228;
                                                                        m688 = r42;
                                                                    } else {
                                                                        u64 v234 = self->mUnk30;
                                                                        u64 v235 = At<u64>(G_71013BFAA0, 0);
                                                                        u32 v236 = At<u32>(G_71013BFAA0, 0x8);
                                                                        At<u32>(loc28, 0xD0) = 0x0;
                                                                        f32 v237 = At<f32>((void*)v234, 0xB0);
                                                                        At<u64>(loc28, 0xC8) = 0x0;
                                                                        At<u64>(loc28, 0x50) = v235;
                                                                        At<u32>(loc28, 0x58) = v236;
                                                                        u64 r43 = Fn_7100709CE4(v229, a1, (loc28 + 0x8), (loc28 + 0xC8), (loc28 + 0x50), (loc28 + 0x20), v237);
                                                                        u32 m685;
                                                                        if ((((u32)r43 >> 0) & 1) == 0) {
                                                                            m685 = v228;
                                                                        } else {
                                                                            u64 v238 = At<u64>((void*)v9, 0x30);
                                                                            f32 v239 = At<f32>(loc28, 0x50);
                                                                            f32 v240 = At<f32>(loc28, 0x54);
                                                                            f32 v241 = At<f32>(loc28, 0x58);
                                                                            f32 v242 = At<f32>((void*)v238, 0xDA8);
                                                                            [[gnu::nodebug]] f32 t202 = v242 * v239;
                                                                            [[gnu::nodebug]] f32 t203 = v242 * v240;
                                                                            [[gnu::nodebug]] f32 t204 = v242 * v241;
                                                                            f32 v243 = At<f32>(loc28, 0x8);
                                                                            f32 v244 = At<f32>(loc28, 0xC);
                                                                            f32 t205 = v243 - t202;
                                                                            f32 v245 = At<f32>(loc28, 0x10);
                                                                            f32 t206 = v244 - t203;
                                                                            f32 t207 = v245 - t204;
                                                                            f32 v246 = At<f32>(loc28, 0xC8);
                                                                            f32 v247 = At<f32>(loc28, 0xCC);
                                                                            f32 t208 = v247 - t206;
                                                                            f32 t209 = v246 - t205;
                                                                            f32 v248 = At<f32>(loc28, 0xD0);
                                                                            f32 t210 = v248 - t207;
                                                                            [[gnu::nodebug]] f32 t211 = t209 * t209;
                                                                            [[gnu::nodebug]] f32 t212 = __builtin_elementwise_fma(t208, t208, t211);
                                                                            [[gnu::nodebug]] f32 t213 = __builtin_elementwise_fma(t210, t210, t212);
                                                                            [[gnu::nodebug]] f32 m676;
                                                                            if (!(t213 > 0.0f)) {
                                                                                m676 = 0.0f;
                                                                            } else {
                                                                                v4f t214 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                                f64 v249 = At<f64>(G_71013BF2E0, 0);
                                                                                v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 0), t214, 0);
                                                                                v4f t216 = vcombine_f32(vget_low_f32(vmaxq_f32(t215, vreinterpretq_f32_f64(vsetq_lane_f64(v249, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t217 = vcombine_f32(vrsqrte_f32(vget_low_f32(t216)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
                                                                                v4f t219 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t218)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
                                                                                v4f t222 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t221)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t222)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] f32 t224 = t213 * vgetq_lane_f32(t223, 0);
                                                                                m676 = t224;
                                                                            }
                                                                            f32 v250 = At<f32>((void*)v234, 0xEC);
                                                                            u32 m681;
                                                                            if (!(m676 > v250)) {
                                                                                m681 = v228;
                                                                            } else {
                                                                                m681 = 0xFFFFFFFF;
                                                                            }
                                                                            m685 = m681;
                                                                        }
                                                                        m690 = m685;
                                                                        m688 = r43;
                                                                    }
                                                                    m696 = m690;
                                                                    m694 = m688;
                                                                }
                                                                m702 = m696;
                                                                m700 = m694;
                                                            }
                                                            m708 = m702;
                                                            m706 = m700;
                                                        }
                                                        m745 = m708;
                                                        m743 = m706;
                                                        goto tail48;
                                                    }
                                                } else {
                                                    goto tail49;
                                                }
                                                tail49:;
                                                {
                                                    u64 m722;
                                                    if ((u32)((u32)m447 + 0x1u) == 0) {
                                                        m722 = r41;
                                                    } else {
                                                        f32 v251 = At<f32>(loc0, 0xC);
                                                        Floats4f r44 = Fn_710068F0C4(self, a1, (u64)(u32)m447, v251);
                                                        f32 v252 = self->mUnkC0;
                                                        self->mUnk203 = 0x1;
                                                        new ((loc28 + 0xC8)) Result(Fn_71006B87BC(self, a1, (loc28 + 0x8), (u64)((u64)self + 0xBC), v252));
                                                        u32 v253 = self->mUnk178;
                                                        Floats4f r46 = Fn_71003832C8(v9, a1);
                                                        f32 v254 = At<f32>(loc28, 0xD0);
                                                        f32 v255 = At<f32>(loc28, 0xE0);
                                                        At<f32>(loc28, 0x20) = v254;
                                                        At<f32>(loc28, 0x24) = v255;
                                                        f32 v256 = At<f32>(loc28, 0xF0);
                                                        At<f32>(loc28, 0x28) = v256;
                                                        new ((loc28 + 0x50)) Result(Fn_7100667178(self, a1, (loc28 + 0x20)));
                                                        f32 v257 = At<f32>(loc28, 0x50);
                                                        f32 v258 = At<f32>(loc28, 0x54);
                                                        [[gnu::nodebug]] f32 t225 = r46.f1 * v258;
                                                        f32 v259 = At<f32>(loc28, 0x60);
                                                        f32 v260 = At<f32>(loc28, 0x64);
                                                        [[gnu::nodebug]] f32 t226 = r46.f1 * v260;
                                                        f32 v261 = At<f32>(loc28, 0x70);
                                                        f32 v262 = At<f32>(loc28, 0x74);
                                                        [[gnu::nodebug]] f32 t227 = r46.f1 * v262;
                                                        u64 v263 = At<u64>(loc0, 0x0);
                                                        [[gnu::nodebug]] f32 t228 = r46.f0 * v257;
                                                        [[gnu::nodebug]] f32 t229 = r46.f0 * v259;
                                                        [[gnu::nodebug]] f32 t230 = r46.f0 * v261;
                                                        f32 v264 = At<f32>(loc28, 0xD8);
                                                        f32 t231 = t225 - t228;
                                                        f32 t232 = t226 - t229;
                                                        f32 v265 = At<f32>(loc28, 0xE0);
                                                        f32 t233 = t227 - t230;
                                                        f32 v266 = At<f32>(loc28, 0xC8);
                                                        [[gnu::nodebug]] f32 t234 = t232 * v265;
                                                        f32 v267 = At<f32>(loc28, 0xD0);
                                                        f32 v268 = At<f32>(loc28, 0xF0);
                                                        [[gnu::nodebug]] f32 t235 = __builtin_elementwise_fma(t231, v267, t234);
                                                        f32 v269 = At<f32>(loc28, 0xE8);
                                                        [[gnu::nodebug]] f32 t236 = __builtin_elementwise_fma(t233, v268, t235);
                                                        u32 t237 = (u32)((!(t236 >= 0.0f)) ? 1 : 0);
                                                        self->mUnk178 = t237;
                                                        u64 v270 = At<u64>((void*)v263, 0x38);
                                                        f32 v271 = At<f32>((void*)v270, 0x0);
                                                        f32 v272 = At<f32>((void*)v270, 0x10);
                                                        f32 v273 = At<f32>((void*)v270, 0x20);
                                                        [[gnu::nodebug]] f32 t238 = v272 * v264;
                                                        [[gnu::nodebug]] f32 t239 = __builtin_elementwise_fma(v271, v266, t238);
                                                        [[gnu::nodebug]] f32 t240 = __builtin_elementwise_fma(v273, v269, t239);
                                                        u32 t241 = (u32)((!(t240 >= 0.0f)) ? 1 : 0);
                                                        self->mUnk17C = t241;
                                                        if (!(v253 == t237)) {
                                                            f32 v274 = self->mUnk1BC;
                                                            f32 t242 = -(v274);
                                                            self->mUnk1BC = t242;
                                                        }
                                                        m722 = 0x0;
                                                    }
                                                    m737 = m722;
                                                }
                                                m807 = m737;
                                                goto tail52;
                                            }
                                            tail48:;
                                            {
                                                [[gnu::nodebug]] f32 m780;
                                                [[gnu::nodebug]] f32 m781;
                                                u64 m792;
                                                u64 m775;
                                                if ((u32)((u32)m447 + 0x1u) != 0) {
                                                    [[gnu::nodebug]] f32 m750;  // warm 1
                                                    if ((u32)(m745 + 0x1u) == 0) {  // warm 1
                                                        m750 = 0.0f;  // warm 1
                                                        goto tail54;  // warm 1
                                                    } else {
                                                        f32 v275 = At<f32>(loc28, 0x0);  // warm 1
                                                        f32 v276 = At<f32>(loc0, 0x8);  // warm 1
                                                        if (!(v276 < v275)) {  // warm 1
                                                            m780 = v275;  // warm 1
                                                            m781 = v276;  // warm 1
                                                            goto tail53;  // warm 1
                                                        } else {
                                                            m750 = v276;  // warm 1
                                                            goto tail54;  // warm 1
                                                        }
                                                    }
                                                    tail54:;
                                                    {
                                                        f32 v277 = At<f32>(loc0, 0xC);  // warm 1
                                                        Floats4f r48 = Fn_710068F0C4(self, a1, (u64)(u32)m447, v277);  // warm 1
                                                        f32 v278 = self->mUnkC0;  // warm 1
                                                        self->mUnk203 = 0x1;  // warm 1
                                                        new ((loc28 + 0xC8)) Result(Fn_71006B87BC(self, a1, (loc28 + 0x8), (u64)((u64)self + 0xBC), v278));  // warm 1
                                                        u32 v279 = self->mUnk178;  // warm 1
                                                        Floats4f r50 = Fn_71003832C8(v9, a1);  // warm 1
                                                        f32 v280 = At<f32>(loc28, 0xD0);  // warm 1
                                                        f32 v281 = At<f32>(loc28, 0xE0);  // warm 1
                                                        At<f32>(loc28, 0x20) = v280;  // warm 1
                                                        At<f32>(loc28, 0x24) = v281;  // warm 1
                                                        f32 v282 = At<f32>(loc28, 0xF0);  // warm 1
                                                        At<f32>(loc28, 0x28) = v282;  // warm 1
                                                        new ((loc28 + 0x50)) Result(Fn_7100667178(self, a1, (loc28 + 0x20)));  // warm 1
                                                        f32 v283 = At<f32>(loc28, 0x50);  // warm 1
                                                        f32 v284 = At<f32>(loc28, 0x54);  // warm 1
                                                        [[gnu::nodebug]] f32 t243 = r50.f1 * v284;  // warm 1
                                                        f32 v285 = At<f32>(loc28, 0x60);  // warm 1
                                                        f32 v286 = At<f32>(loc28, 0x64);  // warm 1
                                                        [[gnu::nodebug]] f32 t244 = r50.f1 * v286;  // warm 1
                                                        f32 v287 = At<f32>(loc28, 0x70);  // warm 1
                                                        f32 v288 = At<f32>(loc28, 0x74);  // warm 1
                                                        [[gnu::nodebug]] f32 t245 = r50.f1 * v288;  // warm 1
                                                        u64 v289 = At<u64>(loc0, 0x0);  // warm 1
                                                        [[gnu::nodebug]] f32 t246 = r50.f0 * v283;  // warm 1
                                                        [[gnu::nodebug]] f32 t247 = r50.f0 * v285;  // warm 1
                                                        [[gnu::nodebug]] f32 t248 = r50.f0 * v287;  // warm 1
                                                        f32 v290 = At<f32>(loc28, 0xD8);  // warm 1
                                                        f32 t249 = t243 - t246;  // warm 1
                                                        f32 t250 = t244 - t247;  // warm 1
                                                        f32 v291 = At<f32>(loc28, 0xE0);  // warm 1
                                                        f32 t251 = t245 - t248;  // warm 1
                                                        f32 v292 = At<f32>(loc28, 0xC8);  // warm 1
                                                        [[gnu::nodebug]] f32 t252 = t250 * v291;  // warm 1
                                                        f32 v293 = At<f32>(loc28, 0xD0);  // warm 1
                                                        f32 v294 = At<f32>(loc28, 0xF0);  // warm 1
                                                        [[gnu::nodebug]] f32 t253 = __builtin_elementwise_fma(t249, v293, t252);  // warm 1
                                                        f32 v295 = At<f32>(loc28, 0xE8);  // warm 1
                                                        [[gnu::nodebug]] f32 t254 = __builtin_elementwise_fma(t251, v294, t253);  // warm 1
                                                        u32 t255 = (u32)((!(t254 >= 0.0f)) ? 1 : 0);  // warm 1
                                                        self->mUnk178 = t255;  // warm 1
                                                        u64 v296 = At<u64>((void*)v289, 0x38);  // warm 1
                                                        f32 v297 = At<f32>((void*)v296, 0x0);  // warm 1
                                                        f32 v298 = At<f32>((void*)v296, 0x10);  // warm 1
                                                        f32 v299 = At<f32>((void*)v296, 0x20);  // warm 1
                                                        [[gnu::nodebug]] f32 t256 = v298 * v290;  // warm 1
                                                        [[gnu::nodebug]] f32 t257 = __builtin_elementwise_fma(v297, v292, t256);  // warm 1
                                                        [[gnu::nodebug]] f32 t258 = __builtin_elementwise_fma(v299, v295, t257);  // warm 1
                                                        u32 t259 = (u32)((!(t258 >= 0.0f)) ? 1 : 0);  // warm 1
                                                        self->mUnk17C = t259;  // warm 1
                                                        if (!(v279 == t255)) {  // warm 1
                                                            f32 v300 = self->mUnk1BC;  // warm 1
                                                            f32 t260 = -(v300);  // warm 1
                                                            self->mUnk1BC = t260;  // warm 1
                                                        }
                                                    }
                                                    m775 = 0x0;  // warm 1
                                                } else {
                                                    if ((u32)(m745 + 0x1u) != 0) {
                                                        m780 = 0.0f;  // warm 1
                                                        m781 = 0.0f;  // warm 1
                                                        goto tail53;  // warm 1
                                                    }
                                                    m775 = m743;
                                                }
                                                m792 = m775;
                                                goto tail56;
                                                tail53:;
                                                {
                                                    u64 r52 = Fn_710068EFB4(self, a1, (u64)m745);
                                                    self->mUnk203 = 0x1;
                                                    m792 = r52;
                                                }
                                                tail56:;
                                                m807 = m792;
                                            }
                                            tail52:;
                                            m830 = m807;
                                        }
                                        tail47:;
                                        m854 = m830;
                                    }
                                    m876 = m854;
                                }
                                m902 = m876;
                            }
                            m928 = m902;
                        }
                        m965 = m928;
                    }
                    m1002 = m965;
                }
                m1039 = m1002;
            }
            m1079 = m1039;
        }
        tail1:;
        m1111 = m1079;
    }
    (void)m1111;
}
