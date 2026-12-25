// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv (--no-step-in, --seeds 24 --runs 800 --seconds 120 --variants 8 --solve 4) with
// MP4_EQUIV_VCALL_ARITY=8:0 (assumed: the virtual callees take no floats; the original only leaves pi there, the
// filler of an unread float result) and MP4_EQUIV_STRICT_BYTES=1: EQUAL, 96 % / 90 %, 21 of 24 mutants differ.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_710099E640[] __asm__("g_710099E640");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEDA0[] __asm__("g_71013BEDA0") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BFA80[] __asm__("g_71013BFA80");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182764C[] __asm__("g_710182764C") __attribute__((aligned(4)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71019C6E78[] __asm__("g_71019C6E78") __attribute__((aligned(8)));
extern u8 G_71019C7150[] __asm__("g_71019C7150") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_710005BED8(void*, u64, void*) __asm__("Fn_710005BED8");
void Fn_7100082B94(void*, void*) __asm__("Fn_7100082B94");
u64 Fn_71002A1370(void*, void*) __asm__("Fn_71002A1370");
Result _ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(u64, void*, void*, void*, void*) __asm__("_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces");
Result _ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(u64, void*, void*, void*, u64) __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");
void Fn_710046CB0C(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
void Fn_71004EB70C(u64, f32) __asm__("Fn_71004EB70C");
Result Fn_71005D0060(void*, void*) __asm__("Fn_71005D0060");
u64 Fn_71009C7168(void*, void*) __asm__("Fn_71009C7168");
void Fn_71009C73B8(void*, void*, void*) __asm__("Fn_71009C73B8");
void Fn_71009C7464(void*, void*, f32) __asm__("Fn_71009C7464");
Pair2 Fn_71009E9C40(void*, void*, u64) __asm__("Fn_71009E9C40");
void Fn_71009EA2A0(void*, void*, u64, u64) __asm__("Fn_71009EA2A0");
void Fn_71009EA3D8(void*, void*) __asm__("Fn_71009EA3D8");
void Fn_7100A782C0(void*, void*, f32) __asm__("Fn_7100A782C0");
f32 Fn_7100CA6640(u64, f32, f32, f32) __asm__("Fn_7100CA6640");
u64 Fn_7100F7330C(void*, void*, f32) __asm__("Fn_7100F7330C");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF72140 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x10];
    u32 mUnkF4;  // 0xF4
    u8 mPadF8[0xBFC];
    u32 mUnkCF4;  // 0xCF4
    u32 mUnkCF8;  // 0xCF8
    f32 mUnkCFC;  // 0xCFC
    f32 mUnkD00;  // 0xD00
    f32 mUnkD04;  // 0xD04
    u8 mPadD08[0x4];
    f32 mUnkD0C;  // 0xD0C
    f32 mUnkD10;  // 0xD10
    u8 mPadD14[0x8];
    u8 mUnkD1C;  // 0xD1C
    u8 mUnkD1D;  // 0xD1D
    u8 mPadD1E[0x2];
    u8 mUnkD20;  // 0xD20
};

u64 InitF72140(ObjF72140* self, u8* a1, f32 f0);

// 0x7100F72140
u64 InitF72140(ObjF72140* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x8A0];
    u32 v0 = self->mUnkCF8;
    u64 m17;
    if (v0 == 0) {
        m17 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x6F0298);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 v3 = At<u64>((void*)v2, 0x1D0);
        u32 v4 = (u32)At<u8>((void*)v3, 0x134);
        u64 v5 = At<u64>((void*)v3, 0x190);
        u64 m11;
        if ((v4 == 0x0u) ? v5 != 0x0ull : 1) {
            u32 m0;  // cold
            if ((v4 == 0x0u) ? v5 == 0x0ull : 1) {  // cold
                m0 = v4;  // cold
            } else {
                u32 v6 = (u32)At<u8>((void*)v5, 0x6F6);  // warm 1
                m0 = v6;  // warm 1
            }
            u64 m5;  // warm 1
            if (m0 == 0) {  // warm 1
                m5 = (u64)(u64)self;  // warm 1
            } else {
                u64 r0 = Fn_7100F7330C(self, a1, f0);  // warm 1
                m5 = r0;  // warm 1
            }
            m11 = m5;  // warm 1
        } else {
            m11 = (u64)(u64)self;
        }
        m17 = m11;
    }
    u32 v7 = (u32)self->mUnkD1C;
    At<u16>(self, 0xD1E) = 0x0;
    u64 m23;
    if (v7 == 0) {
        m23 = m17;
    } else {
        u64 r1 = Fn_71009C7168(self, a1);
        m23 = r1;
    }
    u32 v8 = self->mUnkD0;
    u32 m36;
    u64 m31;
    u64 m34;
    if ((u32)(v8 + 0x1u) == 0) {
        m31 = m23;  // warm 1
        goto tail0;  // warm 1
    }
    {
        u64 t0 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v9 = At<u64>((void*)t2, 0x0);
        if (v9 == 0) {
            m31 = m23;  // warm 1
            goto tail0;  // warm 1
        }
        u32 v10 = At<u32>((void*)v9, 0x18);
        if (v10 != v8) {
            m31 = m23;  // warm 1
            goto tail0;  // warm 1
        }
        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
        u32 t3 = (u32)(v11 & 0x6u);
        if (t3 != 0x2u) {
            m31 = m23;  // warm 1
            goto tail0;  // warm 1
        }
        u64 v12 = At<u64>((void*)v9, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 r2 = ((u64 (*)(u64))v13)(v9);
        if ((u32)r2 != 0xC0AF4F1Du) {
            m31 = r2;  // warm 1
            goto tail0;  // warm 1
        }
        u64 v14 = At<u64>((void*)v9, 0x30);
        u64 r3 = Fn_FlaggedKeyTable_IsFlagged(v9, (u8*)v14 + 0xA4);
        u64 m25;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m25 = 0x1;  // warm 1
        } else {
            u64 r4 = Fn_FlaggedKeyTable_IsFlagged(v9, (u8*)v14 + 0x90);
            m25 = r4;
        }
        m36 = 0x1;
        m34 = m25;
        goto tail2;
    }
    tail0:;
    {
        m36 = 0x0;
        m34 = m31;
    }
    tail2:;
    f32 v15 = self->mUnkCFC;
    u32 t4 = (u32)(m36 & (u32)m34);
    f32 t5 = v15 + f0;
    u32 v16 = self->mUnkCF8;
    self->mUnkCFC = t5;
    if (v16 == 0x3u) {
        goto tail3;
    }
    {
        if (v16 == 0x2u) {
            goto tail4;
        }
        {
            if (v16 != 0x1u) {
                goto tail5;
            } else {
                f32 v17 = self->mUnkD0C;
                f32 t6 = t5 * v17;
                f32 t7 = t6 + -1.0f;
                f32 t8 = (t7 >= 0.0f) ? 1.0f : t6;
                f32 r5 = Fn_7100CA6640(m34, 0.0f, t8, 1.0f);
                f32 t9 = 1.0f - r5;
                f32 t10 = __builtin_fabsf(1.0f - r5);
                At<f32>(self, 0xD08) = t9;
                if (!(!(t10 < 0.078125f))) {
                    u32 v18 = self->mUnkCF8;
                    if (!(v18 == 0x2u)) {
                        self->mUnkCF8 = 0x2;
                        Fn_71009C73B8((u8*)self + 0x90, a1, self);
                    }
                    At<u32>(self, 0xD08) = 0x0;
                    Fn_7100A782C0(self, a1, f0);
                }
                goto tail4;
            }
            tail5:;
            {
                f32 v19 = At<f32>(self, 0xD08);
                if (!(!(v19 >= 0.0f))) {
                    if (!(!(v19 < 1.0f))) {
                        u64 v20 = self->mUnk30;
                        u32 v21 = (u32)At<u8>((void*)v20, 0xD77);
                        f32 m87;
                        if (v21 != 0) {
                            goto tail7;
                        }
                        {
                            u32 v22 = self->mUnkF4;
                            if ((u32)(v22 + 0x1u) == 0) {
                                goto tail7;
                            }
                            u64 t11 = (u64)((u64)v22 & 0x1FFFFull);
                            u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                            u64 v23 = At<u64>((void*)t13, 0x0);
                            if (v23 == 0) {
                                goto tail7;
                            }
                            u32 v24 = At<u32>((void*)v23, 0x18);
                            if (v24 != v22) {
                                goto tail7;
                            }
                            u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                            u32 t14 = (u32)(v25 & 0x6u);
                            if (t14 != 0x2u) {
                                goto tail7;
                            }
                            u64 v26 = At<u64>((void*)v23, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x10);
                            u64 r8 = ((u64 (*)(u64, f32))v27)(v23, v19);
                            if ((u32)r8 != 0xAE5B877u) {
                                goto tail7;
                            }
                            u32 v28 = At<u32>((void*)v23, 0x110);
                            u64 t15 = (u64)((u64)v28 & 0x1FFFFull);
                            u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                            u64 v29 = At<u64>((void*)t17, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x10);
                            Floats4f r9 = ((Floats4f (*)(u64))v31)(v29);
                            u64 v32 = At<u64>((void*)v29, 0x2E8);
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u32 v34 = At<u32>((void*)v33, 0x88);
                            if (!(v34 <= 0x3u)) {
                                goto tail8;
                            }
                            {
                                u32 v35 = At<u32>((void*)v33, 0x178);
                                if (v35 == 0x2u) {
                                    goto tail8;
                                } else {
                                    goto tail9;
                                }
                                tail9:;
                                {
                                    u64 v36 = self->mUnk30;
                                    u32 v37 = (u32)At<u8>((void*)v36, 0xD78);
                                    if (!(v37 == 0)) {
                                        u64 v38 = At<u64>((void*)v23, 0x160);
                                        if (v38 == 0) {
                                            goto tail7;
                                        }
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x78);
                                        u64 r10 = ((u64 (*)(u64))v40)(v38);
                                        if ((((u32)r10 >> 0) & 1) != 0) {
                                            goto tail7;
                                        }
                                    }
                                }
                                goto tail11;
                            }
                            tail8:;
                            {
                                u32 v41 = At<u32>((void*)v33, 0x430);
                                if (!(((v41 >> 31) & 1) == 0)) {
                                    goto tail12;
                                }
                                {
                                    if (v41 == 0xDu) {
                                        goto tail12;
                                    }
                                    if (v41 == 0x7u) {
                                        goto tail12;
                                    } else {
                                        goto tail14;
                                    }
                                    tail14:;
                                    {
                                        u64 v42 = self->mUnk30;
                                        u32 v43 = (u32)At<u8>((void*)v42, 0xD78);
                                        if (!(v43 == 0)) {
                                            u64 v44 = At<u64>((void*)v23, 0x160);
                                            if (v44 == 0) {
                                                goto tail7;
                                            }
                                            u64 v45 = At<u64>((void*)v44, 0x0);
                                            u64 v46 = At<u64>((void*)v45, 0x78);
                                            u64 r11 = ((u64 (*)(u64))v46)(v44);
                                            if ((((u32)r11 >> 0) & 1) != 0) {
                                                goto tail7;
                                            }
                                        }
                                    }
                                    goto tail16;
                                }
                                tail12:;
                                {
                                    u64 v47 = (u64)(s32)At<u32>((void*)v23, 0x140);
                                    if ((u32)v47 == 0) {
                                        goto tail7;
                                    }
                                    u64 v48 = At<u64>((void*)v23, 0x148);
                                    u64 t18 = (u64)(v48 + (v47 << 5));
                                    f32 l0 = r9.f0;
                                    f32 l1 = r9.f1;
                                    f32 l2 = r9.f2;
                                    f32 l3 = r9.f3;
                                    u64 l4 = 0x0;
                                    u64 l5 = v48;
                                    for (;;) {
                                        u64 v49 = At<u64>((void*)l5, 0x0);
                                        u64 v50 = At<u64>((void*)l5, 0x8);
                                        u64 v51 = At<u64>((void*)l5, 0x10);
                                        u64 t19 = (u64)(v49 + (u64)((s64)v51 >> 1));
                                        u64 m74;
                                        if ((((u32)v51 >> 0) & 1) == 0) {
                                            m74 = v50;
                                        } else {
                                            u64 v52 = At<u64>((void*)t19, 0x0);
                                            u64 t20 = (u64)((u8*)v52) + v50;
                                            u64 v53 = At<u64>((void*)t20, 0x0);
                                            m74 = v53;
                                        }
                                        Pair2 p12 = ((Pair2 (*)(u64))m74)(t19);
                                        u64 r12 = p12.x;
                                        u64 y12 = p12.y;
                                        if ((((u32)r12 >> 0) & 1) != 0) {
                                            u64 v54 = self->mUnk30;  // warm 1
                                            u32 v55 = (u32)At<u8>((void*)v54, 0xD78);  // warm 1
                                            if (v55 == 0) {  // warm 1
                                                break;
                                            } else {
                                                u64 v56 = At<u64>((void*)v23, 0x160);  // warm 1
                                                if (v56 == 0) {  // warm 1
                                                    goto tail7;  // warm 1
                                                } else {
                                                    u64 v57 = At<u64>((void*)v56, 0x0);  // warm 1
                                                    u64 v58 = At<u64>((void*)v57, 0x78);  // warm 1
                                                    u64 r13 = ((u64 (*)(u64))v58)(v56);  // warm 1
                                                    if ((((u32)r13 >> 0) & 1) != 0) {  // warm 1
                                                        goto tail7;  // warm 1
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u64)((u64)l5 + 0x20) != t18) {
                                                f32 nl0 = 0.0f;
                                                f32 nl1 = 0.0f;
                                                f32 nl2 = 0.0f;
                                                f32 nl3 = 0.0f;
                                                u64 nl4 = y12;
                                                u64 nl5 = (u64)((u64)l5 + 0x20);
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                goto tail7;
                                            }
                                        }
                                    }
                                }
                                tail16:;
                            }
                            tail11:;
                            m87 = 1.0f;
                            goto tail17;
                        }
                        tail7:;
                        {
                            f32 v59 = At<f32>(self, 0xD08);
                            m87 = v59;
                        }
                        tail17:;
                        u32 v60 = self->mUnkC8;
                        if (!((u32)(v60 + 0x1u) == 0)) {
                            u64 t21 = (u64)((u64)v60 & 0x1FFFFull);
                            u64 t22 = (u64)((u64)(u64)a1 + (t21 << 4));
                            u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                            u64 v61 = At<u64>((void*)t23, 0x0);
                            if (!(v61 == 0)) {
                                u32 v62 = At<u32>((void*)v61, 0x18);
                                if (!(v62 != v60)) {
                                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                                    u32 t24 = (u32)(v63 & 0x6u);
                                    if (!(t24 != 0x2u)) {
                                        u64 v64 = At<u64>((void*)v61, 0x0);
                                        u64 v65 = At<u64>((void*)v64, 0x10);
                                        u64 r14 = ((u64 (*)(u64, f32))v65)(v61, 0.0f);
                                        if (!((u32)r14 != 0xBCA078F7u)) {
                                            u64 v66 = At<u64>((void*)v61, 0x260);
                                            u64 v67 = At<u64>((void*)v66, 0xF8);
                                            u32 v68 = (u32)At<u16>((void*)v67, 0x14);
                                            u64 t25 = (u64)(v67 + (u64)v68);
                                            if (m87 >= 0.078125f) {
                                                At<u8>((void*)t25, 0x1D) = 0x0;
                                                u64 r15 = Fn_71004EB700(v61);
                                                Fn_71004EB70C(r15, m87);
                                            } else {
                                                At<u8>((void*)t25, 0x1D) = 0x1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            goto tail18;
        }
        tail4:;
        {
            if (t4 == 0) {
                f32 v69 = self->mUnkD00;
                f32 t26 = v69 - f0;
                self->mUnkD00 = t26;
                if (!(!(t26 <= 0.0f))) {
                    Fn_7100082B94(self, a1);
                }
            } else {
                Fn_71009E9C40(self, a1, 0x2);
            }
            goto tail3;
        }
        tail18:;
        goto tail19;
    }
    tail3:;
    {
        u64 v70 = self->mUnk30;
        u32 v71 = (u32)At<u8>((void*)v70, 0xD7A);
        if (!(v71 == 0)) {
            goto tail20;
        }
        {
            u32 v72 = self->mUnkE0;
            if ((u32)(v72 + 0x1u) == 0) {
                goto tail20;
            }
            u64 t27 = (u64)((u64)v72 & 0x1FFFFull);
            u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));
            u64 t29 = (u64)((u8*)t28) + 0x570160ull;
            u64 v73 = At<u64>((void*)t29, 0x0);
            if (v73 == 0) {
                goto tail20;
            }
            u32 v74 = At<u32>((void*)v73, 0x18);
            if (v74 != v72) {
                goto tail20;
            }
            u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
            u32 t30 = (u32)(v75 & 0x6u);
            if (t30 != 0x2u) {
                goto tail20;
            }
            u64 v76 = At<u64>((void*)v73, 0x0);
            u64 v77 = At<u64>((void*)v76, 0x10);
            u64 r19 = ((u64 (*)(u64))v77)(v73);
            if ((u32)r19 != 0x21C57D2Bu) {
                goto tail20;
            }
            u64 v78 = At<u64>(a1, 0x6F02B8);
            if (v78 == 0) {
                goto tail20;
            }
            u32 v79 = At<u32>((void*)v73, 0x140);
            if ((u32)(v79 + 0x1u) == 0) {
                goto tail20;
            }
            u64 t31 = (u64)((u64)v79 & 0x7FFull);
            u64 t32 = (u64)&((u64*)(v78))[t31];
            u64 v80 = At<u64>((void*)t32, 0x10);
            if (v80 == 0) {
                goto tail20;
            }
            u32 v81 = At<u32>((void*)v80, 0x0);
            if (v81 != v79) {
                goto tail20;
            }
            u32 v82 = At<u32>((void*)v80, 0x1D8);
            if (v82 == 0) {
                goto tail20;
            }
            u64 v83 = (u64)(s32)At<u32>((void*)v80, 0x220);
            if ((u32)v83 == 0) {
                goto tail20;
            }
            u64 v84 = At<u64>((void*)v80, 0xB40);
            f32 v85 = At<f32>(G_71013BE978, 0);
            u32 v86 = At<u32>(G_71019C343C, 0);
            u64 t33 = (u64)&((u64*)(v83))[v83];
            u32 v87 = At<u32>(G_71019C343C, 0x28);
            u64 t34 = (u64)(t33 << 4);
            u32 v88 = At<u32>(G_71019C343C, 0x14);
            u32 v89 = At<u32>(G_710182764C, 0);
            u64 l6 = v84;
            u64 l7 = t34;
            for (;;) {
                u32 v90 = At<u32>((void*)l6, 0x30);
                u64 t35 = (u64)((v90 != v79) ? l6 : (u64)((u64)l6 + 0x48));
                u32 v91 = (u32)At<u8>((void*)t35, 0x44);
                u64 t36 = (u64)(t35 + 0x38ull);
                u64 t37 = (u64)(t35 + 0x8ull);
                u32 v92 = At<u32>((void*)t35, 0x1C);
                u64 t38 = (u64)((v91 == 0x0u) ? t37 : t36);
                if (v92 != v86) {
                    if (v92 == v87) {
                        goto tail33;
                    } else {
                        if (v92 == v88) {
                            goto tail33;
                        } else {
                            f32 v93 = At<f32>((void*)t38, 0x4);
                            if (v93 > v85) {
                                goto tail32;
                            } else {
                                goto tail33;
                            }
                        }
                    }
                    tail33:;
                    {
                        u64 t39 = (u64)(l7 - 0x90ull);
                        if (l7 != 0x90ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x90);
                            u64 nl7 = t39;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            goto tail20;
                        }
                    }
                } else {
                    goto tail32;
                }
                tail32:;
                {
                    u32 v94 = At<u32>((void*)t35, 0x28);
                    if ((u32)(v94 & v89) != 0) {
                        f64 v95 = At<f64>((void*)v80, 0x50);  // warm 1
                        f64 v96 = At<f64>((void*)v80, 0x58);  // warm 1
                        f64 v97 = At<f64>((void*)v80, 0x60);  // warm 1
                        f64 v98 = At<f64>((void*)v80, 0x120);  // warm 1
                        f64 v99 = At<f64>((void*)v80, 0x128);  // warm 1
                        f64 t40 = v96 - v99;  // warm 1
                        f64 v100 = At<f64>((void*)v80, 0x28);  // warm 1
                        f64 v101 = At<f64>((void*)v80, 0x30);  // warm 1
                        f64 t41 = v101 - v99;  // warm 1
                        f64 v102 = At<f64>((void*)v80, 0x38);  // warm 1
                        f64 t42 = v95 - v98;  // warm 1
                        f64 t43 = v100 - v98;  // warm 1
                        f64 v103 = At<f64>((void*)v80, 0x130);  // warm 1
                        f32 t44 = (f32)t40;  // warm 1
                        f32 t45 = (f32)t41;  // warm 1
                        f64 t46 = v97 - v103;  // warm 1
                        f32 t47 = (f32)t42;  // warm 1
                        f64 t48 = v102 - v103;  // warm 1
                        f32 t49 = (f32)t43;  // warm 1
                        f32 t50 = t44 - t45;  // warm 1
                        f32 t51 = (f32)t46;  // warm 1
                        f32 t52 = (f32)t48;  // warm 1
                        f32 t53 = t47 - t49;  // warm 1
                        f32 t54 = 1.0f / f0;  // warm 1
                        f32 t55 = t51 - t52;  // warm 1
                        f32 t56 = t54 * t53;  // warm 1
                        f32 t57 = t54 * t50;  // warm 1
                        f32 t58 = t54 * t55;  // warm 1
                        f32 t59 = __builtin_fabsf(t56);  // warm 1
                        f32 t60 = __builtin_fabsf(t57);  // warm 1
                        f32 t61 = __builtin_fabsf(t58);  // warm 1
                        if (!(((t59 < 0.75f) ? t60 < 0.75f : 0) ? !(t61 < 0.75f) : 1)) {  // warm 1
                            Fn_71009E9C40(self, a1, 0x2);  // warm 1
                        }
                        f32 v104 = At<f32>(self, 0xD08);  // warm 1
                        if (!(v104 >= 0.0f)) {  // warm 1
                            break;
                        } else {
                            if (!(v104 < 1.0f)) {  // warm 1
                                break;
                            } else {
                                u64 v105 = self->mUnk30;  // warm 1
                                u32 v106 = (u32)At<u8>((void*)v105, 0xD77);  // warm 1
                                f32 m188;  // warm 1
                                if (v106 != 0) {  // warm 1
                                    goto tail38;  // warm 1
                                }
                                {
                                    u32 v107 = self->mUnkF4;  // warm 1
                                    if ((u32)(v107 + 0x1u) == 0) {  // warm 1
                                        goto tail38;  // warm 1
                                    }
                                    u64 t62 = (u64)((u64)v107 & 0x1FFFFull);  // warm 1
                                    u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];  // warm 1
                                    u64 v108 = At<u64>((void*)t64, 0x0);  // warm 1
                                    if (v108 == 0) {  // warm 1
                                        goto tail38;  // warm 1
                                    }
                                    u32 v109 = At<u32>((void*)v108, 0x18);  // warm 1
                                    if (v109 != v107) {  // warm 1
                                        goto tail38;  // warm 1
                                    }
                                    u32 v110 = (u32)At<u8>((void*)v108, 0x1C);  // warm 1
                                    u32 t65 = (u32)(v110 & 0x6u);  // warm 1
                                    if (t65 != 0x2u) {  // warm 1
                                        goto tail38;  // warm 1
                                    }
                                    u64 v111 = At<u64>((void*)v108, 0x0);  // warm 1
                                    u64 v112 = At<u64>((void*)v111, 0x10);  // warm 1
                                    u64 r21 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v112)(v108, v104, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // warm 1
                                    if ((u32)r21 != 0xAE5B877u) {  // warm 1
                                        goto tail38;  // warm 1
                                    }
                                    u32 v113 = At<u32>((void*)v108, 0x110);  // warm 1
                                    u64 t66 = (u64)((u64)v113 & 0x1FFFFull);  // warm 1
                                    u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];  // warm 1
                                    u64 v114 = At<u64>((void*)t68, 0x0);  // warm 1
                                    u64 v115 = At<u64>((void*)v114, 0x0);  // warm 1
                                    u64 v116 = At<u64>((void*)v115, 0x10);  // warm 1
                                    Floats4f r22 = ((Floats4f (*)(u64))v116)(v114);  // warm 1
                                    u64 v117 = At<u64>((void*)v114, 0x2E8);  // warm 1
                                    u64 v118 = At<u64>((void*)v117, 0x0);  // warm 1
                                    u32 v119 = At<u32>((void*)v118, 0x88);  // warm 1
                                    if (!(v119 <= 0x3u)) {  // warm 1
                                        goto tail39;  // warm 1
                                    }
                                    {
                                        u32 v120 = At<u32>((void*)v118, 0x178);  // warm 1
                                        if (v120 == 0x2u) {  // warm 1
                                            goto tail39;  // warm 1
                                        } else {
                                            goto tail40;  // warm 1
                                        }
                                        tail40:;
                                        {
                                            u64 v121 = self->mUnk30;  // warm 1
                                            u32 v122 = (u32)At<u8>((void*)v121, 0xD78);  // warm 1
                                            if (!(v122 == 0)) {  // warm 1
                                                u64 v123 = At<u64>((void*)v108, 0x160);  // warm 1
                                                if (v123 == 0) {  // warm 1
                                                    goto tail38;  // warm 1
                                                }
                                                u64 v124 = At<u64>((void*)v123, 0x0);  // warm 1
                                                u64 v125 = At<u64>((void*)v124, 0x78);  // warm 1
                                                u64 r23 = ((u64 (*)(u64))v125)(v123);  // warm 1
                                                if ((((u32)r23 >> 0) & 1) != 0) {  // warm 1
                                                    goto tail38;  // warm 1
                                                }
                                            }
                                        }
                                        goto tail42;  // warm 1
                                    }
                                    tail39:;
                                    {
                                        u32 v126 = At<u32>((void*)v118, 0x430);  // warm 1
                                        if (!(((v126 >> 31) & 1) == 0)) {  // warm 1
                                            goto tail43;  // warm 1
                                        }
                                        {
                                            if (v126 == 0xDu) {  // warm 1
                                                goto tail43;  // warm 1
                                            }
                                            if (v126 == 0x7u) {  // warm 1
                                                goto tail43;  // warm 1
                                            } else {
                                                goto tail45;  // warm 1
                                            }
                                            tail45:;
                                            {
                                                u64 v127 = self->mUnk30;  // warm 1
                                                u32 v128 = (u32)At<u8>((void*)v127, 0xD78);  // warm 1
                                                if (!(v128 == 0)) {  // warm 1
                                                    u64 v129 = At<u64>((void*)v108, 0x160);  // warm 1
                                                    if (v129 == 0) {  // warm 1
                                                        goto tail38;  // warm 1
                                                    }
                                                    u64 v130 = At<u64>((void*)v129, 0x0);  // warm 1
                                                    u64 v131 = At<u64>((void*)v130, 0x78);  // warm 1
                                                    u64 r24 = ((u64 (*)(u64))v131)(v129);  // warm 1
                                                    if ((((u32)r24 >> 0) & 1) != 0) {  // warm 1
                                                        goto tail38;  // warm 1
                                                    }
                                                }
                                            }
                                            goto tail47;  // warm 1
                                        }
                                        tail43:;
                                        {
                                            u64 v132 = (u64)(s32)At<u32>((void*)v108, 0x140);  // warm 1
                                            if ((u32)v132 == 0) {  // warm 1
                                                goto tail38;  // warm 1
                                            }
                                            u64 v133 = At<u64>((void*)v108, 0x148);  // warm 1
                                            u64 t69 = (u64)(v133 + (v132 << 5));  // warm 1
                                            f32 l8 = r22.f0;  // warm 1
                                            f32 l9 = r22.f1;  // warm 1
                                            f32 l10 = r22.f2;  // warm 1
                                            f32 l11 = r22.f3;  // warm 1
                                            u64 l12 = 0x0;  // warm 1
                                            u64 l13 = v133;  // warm 1
                                            for (;;) {  // warm 1
                                                u64 v134 = At<u64>((void*)l13, 0x0);  // warm 1
                                                u64 v135 = At<u64>((void*)l13, 0x8);  // warm 1
                                                u64 v136 = At<u64>((void*)l13, 0x10);  // warm 1
                                                u64 t70 = (u64)(v134 + (u64)((s64)v136 >> 1));  // warm 1
                                                u64 m174;  // warm 1
                                                if ((((u32)v136 >> 0) & 1) == 0) {  // warm 1
                                                    m174 = v135;  // warm 1
                                                } else {
                                                    u64 v137 = At<u64>((void*)t70, 0x0);  // warm 1
                                                    u64 t71 = (u64)((u8*)v137) + v135;  // warm 1
                                                    u64 v138 = At<u64>((void*)t71, 0x0);  // warm 1
                                                    m174 = v138;  // warm 1
                                                }
                                                Pair2 p25 = ((Pair2 (*)(u64))m174)(t70);  // warm 1
                                                u64 r25 = p25.x;  // warm 1
                                                u64 y25 = p25.y;  // warm 1
                                                if ((((u32)r25 >> 0) & 1) != 0) {  // warm 1
                                                    u64 v139 = self->mUnk30;  // warm 1
                                                    u32 v140 = (u32)At<u8>((void*)v139, 0xD78);  // warm 1
                                                    if (v140 == 0) {  // warm 1
                                                        break;
                                                    } else {
                                                        u64 v141 = At<u64>((void*)v108, 0x160);  // warm 1
                                                        if (v141 == 0) {  // warm 1
                                                            goto tail38;  // warm 1
                                                        } else {
                                                            u64 v142 = At<u64>((void*)v141, 0x0);  // warm 1
                                                            u64 v143 = At<u64>((void*)v142, 0x78);  // warm 1
                                                            u64 r26 = ((u64 (*)(u64))v143)(v141);  // warm 1
                                                            if ((((u32)r26 >> 0) & 1) != 0) {  // warm 1
                                                                goto tail38;  // warm 1
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if ((u64)((u64)l13 + 0x20) != t69) {  // warm 1
                                                        f32 nl8 = 0.0f;  // warm 1
                                                        f32 nl9 = 0.0f;  // warm 1
                                                        f32 nl10 = 0.0f;  // warm 1
                                                        f32 nl11 = 0.0f;  // warm 1
                                                        u64 nl12 = y25;  // warm 1
                                                        u64 nl13 = (u64)((u64)l13 + 0x20);  // warm 1
                                                        l8 = nl8;  // warm 1
                                                        l9 = nl9;  // warm 1
                                                        l10 = nl10;  // warm 1
                                                        l11 = nl11;  // warm 1
                                                        l12 = nl12;  // warm 1
                                                        l13 = nl13;  // warm 1
                                                        continue;
                                                    } else {
                                                        goto tail38;  // warm 1
                                                    }
                                                }
                                            }
                                        }
                                        tail47:;
                                    }
                                    tail42:;
                                    m188 = 1.0f;  // warm 1
                                    goto tail48;  // warm 1
                                }
                                tail38:;
                                {
                                    f32 v144 = At<f32>(self, 0xD08);  // warm 1
                                    m188 = v144;  // warm 1
                                }
                                tail48:;
                                u32 v145 = self->mUnkC8;  // warm 1
                                if ((u32)(v145 + 0x1u) == 0) {  // warm 1
                                    break;
                                } else {
                                    u64 t72 = (u64)((u64)v145 & 0x1FFFFull);  // warm 1
                                    u64 t73 = (u64)((u64)(u64)a1 + (t72 << 4));  // warm 1
                                    u64 t74 = (u64)((u8*)t73) + 0x570160ull;  // warm 1
                                    u64 v146 = At<u64>((void*)t74, 0x0);  // warm 1
                                    if (v146 == 0) {  // warm 1
                                        break;
                                    } else {
                                        u32 v147 = At<u32>((void*)v146, 0x18);  // warm 1
                                        if (v147 != v145) {  // warm 1
                                            break;
                                        } else {
                                            u32 v148 = (u32)At<u8>((void*)v146, 0x1C);  // warm 1
                                            u32 t75 = (u32)(v148 & 0x6u);  // warm 1
                                            if (t75 != 0x2u) {  // warm 1
                                                break;
                                            } else {
                                                u64 v149 = At<u64>((void*)v146, 0x0);  // warm 1
                                                u64 v150 = At<u64>((void*)v149, 0x10);  // warm 1
                                                u64 r27 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v150)(v146, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // warm 1
                                                if ((u32)r27 != 0xBCA078F7u) {  // warm 1
                                                    break;
                                                } else {
                                                    u64 v151 = At<u64>((void*)v146, 0x260);  // warm 1
                                                    u64 v152 = At<u64>((void*)v151, 0xF8);  // warm 1
                                                    u32 v153 = (u32)At<u16>((void*)v152, 0x14);  // warm 1
                                                    u64 t76 = (u64)(v152 + (u64)v153);  // warm 1
                                                    if (m188 >= 0.078125f) {  // warm 1
                                                        At<u8>((void*)t76, 0x1D) = 0x0;  // warm 1
                                                        u64 r28 = Fn_71004EB700(v146);  // warm 1
                                                        Fn_71004EB70C(r28, m188);  // warm 1
                                                        break;
                                                    } else {
                                                        At<u8>((void*)t76, 0x1D) = 0x1;  // warm 1
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t77 = (u64)(l7 - 0x90ull);
                        if (l7 != 0x90ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x90);
                            u64 nl7 = t77;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            goto tail20;
                        }
                    }
                }
            }
            goto tail49;
        }
        tail20:;
        {
            u32 v154 = self->mUnkDC;
            if ((u32)(v154 + 0x1u) == 0) {
                goto tail50;
            }
            {
                u64 t78 = (u64)((u64)v154 & 0x1FFFFull);
                u64 t80 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t78];
                u64 v155 = At<u64>((void*)t80, 0x0);
                if (v155 == 0) {
                    goto tail50;
                }
                u32 v156 = At<u32>((void*)v155, 0x18);
                if (v156 != v154) {
                    goto tail50;
                }
                u32 v157 = (u32)At<u8>((void*)v155, 0x1C);
                u32 t81 = (u32)(v157 & 0x6u);
                if (t81 != 0x2u) {
                    goto tail50;
                }
                u64 v158 = At<u64>((void*)v155, 0x0);
                u64 v159 = At<u64>((void*)v158, 0x10);
                u64 r30 = ((u64 (*)(u64))v159)(v155);
                if ((u32)r30 != 0xA60A6693u) {
                    goto tail50;
                }
                u32 v160 = At<u32>((void*)v155, 0xC8);
                u64 m213;
                if ((u32)(v160 + 0x1u) == 0) {
                    goto tail55;  // warm 1
                }
                {
                    u64 t82 = (u64)((u64)v160 & 0x1FFFFull);
                    u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
                    u64 v161 = At<u64>((void*)t84, 0x0);
                    if (v161 == 0) {
                        goto tail55;  // warm 1
                    }
                    u32 v162 = At<u32>((void*)v161, 0x18);
                    if (v162 != v160) {
                        goto tail55;  // warm 1
                    }
                    u32 v163 = (u32)At<u8>((void*)v161, 0x1C);
                    u32 t85 = (u32)(v163 & 0x6u);
                    if (t85 != 0x2u) {
                        goto tail55;  // warm 1
                    }
                    u64 v164 = At<u64>((void*)v161, 0x0);
                    u64 v165 = At<u64>((void*)v164, 0x10);
                    u64 r31 = ((u64 (*)(u64))v165)(v161);
                    if ((u32)r31 != 0x21C57D2Bu) {
                        goto tail55;  // warm 1
                    }
                    m213 = v161;
                    goto tail57;
                }
                tail55:;
                {
                    m213 = 0x0;
                }
                tail57:;
                u64 v166 = At<u64>(a1, 0x6F02B8);
                u64 m216;
                if (v166 == 0) {
                    m216 = v166;
                } else {
                    u32 v167 = At<u32>((void*)m213, 0x140);
                    u64 m215;
                    if ((u32)(v167 + 0x1u) == 0) {
                        goto tail58;  // warm 1
                    }
                    {
                        u64 t86 = (u64)((u64)v167 & 0x7FFull);
                        u64 t87 = (u64)&((u64*)(v166))[t86];
                        u64 v168 = At<u64>((void*)t87, 0x10);
                        if (v168 == 0) {
                            goto tail58;  // warm 1
                        }
                        u32 v169 = At<u32>((void*)v168, 0x0);
                        if (v169 != v167) {
                            goto tail58;  // warm 1
                        }
                        m215 = v168;
                        goto tail60;
                    }
                    tail58:;
                    {
                        m215 = 0x0;
                    }
                    tail60:;
                    m216 = m215;
                }
                f32 v170 = At<f32>(G_71013BEEAC, 0);
                u64 t88 = (u64)((m216 == 0x0ull) ? (u64)(u64)G_71013BFA80 : (u64)((u64)m216 + 0x88));
                f32 v171 = At<f32>((void*)t88, 0x0);
                f32 t89 = __builtin_fabsf(v171);
                if (!(t89 < v170)) {
                    goto tail61;
                }
                {
                    f32 v172 = self->mUnkD04;
                    if (!(v172 > 0.0f)) {
                        goto tail61;
                    }
                    u64 v173 = self->mUnk30;
                    u64 v174 = At<u64>(a1, 0x6F0288);
                    Fn_710046CB0C((frame + 0x310), (u8*)v173 + 0xA8, v174, self);
                    u64 v175 = self->mUnk30;
                    f32 v176 = self->mUnkD04;
                    f32 v177 = At<f32>((void*)v175, 0xD60);
                    f32 v178 = At<f32>((void*)v175, 0xD5C);
                    if (!(!(v177 > 0.0f))) {
                        f32 t90 = v176 - v178;
                        f32 t91 = __builtin_elementwise_fma(t90, v177, 1.0f);
                        f32 v179 = At<f32>((void*)v175, 0xD64);
                        f32 t92 = t91 - v179;
                        f32 t93 = (t92 >= 0.0f) ? v179 : t91;
                        f32 v180 = At<f32>(frame, 0x6EC);
                        f32 t94 = v180 * t93;
                        At<f32>(frame, 0x6EC) = t94;
                    }
                    if (!(v176 > v178)) {
                        goto tail63;
                    }
                    {
                        u32 v181 = (u32)At<u8>((void*)v175, 0xD73);
                        if (!(v181 == 0)) {
                            u32 v271 = At<u32>(frame, 0x398);
                            u32 t155 = (u32)(v271 | 0x9u);
                            u64 v272 = self->mUnk20;
                            At<u32>(frame, 0x398) = t155;
                            u32 v273 = self->mUnk18;
                            u64 v274 = At<u64>((void*)v272, 0x38);
                            At<u32>(frame, 0x140) = v273;
                            At<u8>(frame, 0x174) = 0x1;
                            Floats4f r51 = Fn_memcpy((frame + 0x144), v274, 0x30);
                            At<u64>(frame, 0x8) = 0x0;
                            At<void*>(frame, 0x10) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v275 = self->mUnk10;
                            u64 v276 = (u64)(s32)At<u32>((void*)v275, 0x30);
                            if (!((u32)v276 == 0)) {
                                u64 v277 = At<u64>((void*)v275, 0x38);
                                u64 t160 = (u64)(v276 << 6);
                                f32 l16 = r51.f0;
                                f32 l17 = r51.f1;
                                f32 l18 = r51.f2;
                                f32 l19 = r51.f3;
                                u64 l20 = 0x0;
                                u64 l21 = v277;
                                u64 l22 = t160;
                                for (;;) {
                                    u32 v278 = At<u32>((void*)l21, 0x0);
                                    u64 m313;
                                    if (v278 != 0x66158E8Au) {
                                        m313 = l20;
                                    } else {
                                        Pair2 p52 = Fn_FireConnection(self, a1, l21, (frame + 0x8), (frame + 0x140));
                                        u64 r52 = p52.x;
                                        u64 y52 = p52.y;
                                        m313 = y52;
                                    }
                                    u64 t161 = (u64)(l22 - 0x40ull);
                                    if (l22 != 0x40ull) {
                                        u64 nl20 = m313;
                                        u64 nl21 = (u64)((u64)l21 + 0x40);
                                        u64 nl22 = t161;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v279 = At<u64>(frame, 0x10);
                            u32 m329;
                            u32 t163 = __atomic_sub_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m329 = t163;
                            if ((s32)m329 <= (s32)0x0u) {
                                u64 v280 = At<u64>(frame, 0x10);  // warm 1
                                u64 v281 = At<u64>((void*)v280, 0x0);  // warm 1
                                u64 v282 = At<u64>((void*)v281, 0x8);  // warm 1
                                ((void (*)(u64))v282)(v280);  // warm 1
                            }
                            Fn_71009E9C40(self, a1, 0x2);
                            goto tail63;
                        }
                        u32 v182 = self->mUnkD0;
                        Fn_71009EA2A0(a1, self, (u64)v182, 0x1);
                        u64 v183 = self->mUnk20;
                        u64 v184 = At<u64>((void*)v183, 0xF0);
                        u64 v185 = (u64)(s32)At<u32>((void*)v183, 0xE8);
                        u64 m221;
                        u64 m226;
                        u64 t95 = (u64)(v185 << 2);
                        u8* e15 = (u8*)((u64)((u8*)v184 + (t95)));
                        if ((u8*)v184 == e15) {
                            m221 = v184;
                            goto tail64;
                        }
                        {
                            u8* l14 = (u8*)(v184);
                            for (;;) {
                                u32 v186 = At<u32>(l14, 0x0);
                                if (v186 == 0xE860F513u) {
                                    m221 = (u64)l14;
                                    goto tail64;
                                } else {
                                    u8* nl14 = l14 + 0x4;
                                    if (nl14 != e15) {
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m226 = (u64)(u64)G_71013CE3C0;
                            goto tail65;
                        }
                        tail64:;
                        {
                            u64 t97 = (u64)&((f32*)(v184))[v185];
                            u64 m222;
                            if (m221 == t97) {
                                m222 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v187 = At<u64>((void*)v183, 0xB0);
                                u64 t98 = (u64)(m221 - v184);
                                u64 t99 = (u64)(v187 + t98);
                                m222 = t99;
                            }
                            m226 = m222;
                        }
                        tail65:;
                        u32 v188 = At<u32>((void*)m226, 0x0);
                        u64 m306;
                        if ((u32)(v188 + 0x1u) == 0) {
                            goto tail66;
                        }
                        {
                            u64 t100 = (u64)((u64)v188 & 0x1FFFFull);
                            u64 t102 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t100];
                            u64 v189 = At<u64>((void*)t102, 0x0);
                            if (v189 == 0) {
                                goto tail66;
                            }
                            u32 v190 = At<u32>((void*)v189, 0x18);
                            if (v190 != v188) {
                                goto tail66;
                            }
                            u32 v191 = (u32)At<u8>((void*)v189, 0x1C);
                            u32 t103 = (u32)(v191 & 0x6u);
                            if (t103 != 0x2u) {
                                goto tail66;
                            }
                            u64 v192 = At<u64>((void*)v189, 0x0);
                            u64 v193 = At<u64>((void*)v192, 0x10);
                            u64 r34 = ((u64 (*)(u64))v193)(v189);
                            if ((u32)r34 != 0xE860F513u) {
                                goto tail66;
                            }
                            u32 v194 = self->mUnk18;
                            At<u32>(frame, 0x280) = 0x0;
                            At<u8>(frame, 0x284) = 0x0;
                            At<u32>(frame, 0x288) = 0x0;
                            At<u64>(frame, 0x2F0) = 0x0;
                            At<u64>(frame, 0x2F8) = 0x0;
                            At<u32>(frame, 0x278) = v194;
                            At<u32>(frame, 0x27C) = v194;
                            At<u64>(frame, 0x308) = 0x1;
                            At<void*>(frame, 0x300) = (frame + 0x28C);
                            new ((frame + 0x140)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(v189, a1, (frame + 0x278), (frame + 0x310), 0x1));
                            u32 v195 = (u32)At<u8>(frame, 0x270);
                            u64 m298;
                            if (v195 == 0) {
                                goto tail71;
                            }
                            {
                                u32 v196 = At<u32>(frame, 0x15C);
                                if (v196 == 0) {
                                    u64 v197 = At<u64>(frame, 0x248);
                                    if (v197 != 0) {
                                        u64 v198 = At<u64>(G_710182C348, 0x10);
                                        u64 v199 = At<u64>(G_710182C348, 0);
                                        u64 t104 = (u64)(v197 - v199);
                                        u64 t105 = (u64)(t104 >> 17);
                                        u64 t106 = (u64)(t105 & 0x7FFFFFFFFFF8ull);
                                        u64 t107 = (u64)((u8*)v198) + t106;
                                        u64 v200 = At<u64>((void*)t107, 0x0);
                                        u64 v201 = At<u64>(G_710182C368, 0);
                                        u64 t108 = (u64)((v200 == 0x0ull) ? v201 : v200);
                                        if (!(t108 == 0)) {
                                            u64 v202 = At<u64>((void*)t108, 0x0);
                                            u64 v203 = At<u64>((void*)v202, 0x30);
                                            ((void (*)(u64, u64))v203)(t108, v197);
                                        }
                                    }
                                    u64 v204 = At<u64>(frame, 0x200);
                                    if (v204 != 0) {
                                        u64 v205 = At<u64>(G_710182C348, 0x10);
                                        u64 v206 = At<u64>(G_710182C348, 0);
                                        u64 t109 = (u64)(v204 - v206);
                                        u64 t110 = (u64)(t109 >> 17);
                                        u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
                                        u64 t112 = (u64)((u8*)v205) + t111;
                                        u64 v207 = At<u64>((void*)t112, 0x0);
                                        u64 v208 = At<u64>(G_710182C368, 0);
                                        u64 t113 = (u64)((v207 == 0x0ull) ? v208 : v207);
                                        if (!(t113 == 0)) {
                                            u64 v209 = At<u64>((void*)t113, 0x0);
                                            u64 v210 = At<u64>((void*)v209, 0x30);
                                            ((void (*)(u64, u64))v210)(t113, v204);
                                        }
                                    }
                                    goto tail71;
                                }
                                u32 v211 = At<u32>(frame, 0x398);
                                At<u8>(frame, 0x89C) = 0x0;
                                u32 t114 = (u32)(v211 | 0x9u);
                                At<u32>(frame, 0x398) = t114;
                                new ((frame + 0x8)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(v189, a1, (frame + 0x278), (frame + 0x310), (frame + 0x7B8)));
                                u32 v212 = (u32)At<u8>(frame, 0x138);
                                if (!(v212 == 0)) {
                                    u64 v213 = At<u64>(frame, 0x110);
                                    if (v213 != 0) {
                                        u64 v214 = At<u64>(G_710182C348, 0x10);
                                        u64 v215 = At<u64>(G_710182C348, 0);
                                        u64 t115 = (u64)(v213 - v215);
                                        u64 t116 = (u64)(t115 >> 17);
                                        u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
                                        u64 t118 = (u64)((u8*)v214) + t117;
                                        u64 v216 = At<u64>((void*)t118, 0x0);
                                        u64 v217 = At<u64>(G_710182C368, 0);
                                        u64 t119 = (u64)((v216 == 0x0ull) ? v217 : v216);
                                        if (!(t119 == 0)) {
                                            u64 v218 = At<u64>((void*)t119, 0x0);
                                            u64 v219 = At<u64>((void*)v218, 0x30);
                                            ((void (*)(u64, u64))v219)(t119, v213);
                                        }
                                    }
                                    u64 v220 = At<u64>(frame, 0xC8);
                                    if (v220 != 0) {
                                        u64 v221 = At<u64>(G_710182C348, 0x10);
                                        u64 v222 = At<u64>(G_710182C348, 0);
                                        u64 t120 = (u64)(v220 - v222);
                                        u64 t121 = (u64)(t120 >> 17);
                                        u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
                                        u64 t123 = (u64)((u8*)v221) + t122;
                                        u64 v223 = At<u64>((void*)t123, 0x0);
                                        u64 v224 = At<u64>(G_710182C368, 0);
                                        u64 t124 = (u64)((v223 == 0x0ull) ? v224 : v223);
                                        if (!(t124 == 0)) {
                                            u64 v225 = At<u64>((void*)t124, 0x0);
                                            u64 v226 = At<u64>((void*)v225, 0x30);
                                            ((void (*)(u64, u64))v226)(t124, v220);
                                        }
                                    }
                                }
                                Fn_71009E9C40(self, a1, 0x1);
                                u32 v227 = (u32)At<u8>(frame, 0x270);
                                At<u8>(self, 0xD1F) = 0x1;
                                if (!(v227 == 0)) {
                                    u64 v228 = At<u64>(frame, 0x248);
                                    if (v228 != 0) {
                                        u64 v229 = At<u64>(G_710182C348, 0x10);
                                        u64 v230 = At<u64>(G_710182C348, 0);
                                        u64 t125 = (u64)(v228 - v230);
                                        u64 t126 = (u64)(t125 >> 17);
                                        u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
                                        u64 t128 = (u64)((u8*)v229) + t127;
                                        u64 v231 = At<u64>((void*)t128, 0x0);
                                        u64 v232 = At<u64>(G_710182C368, 0);
                                        u64 t129 = (u64)((v231 == 0x0ull) ? v232 : v231);
                                        if (!(t129 == 0)) {
                                            u64 v233 = At<u64>((void*)t129, 0x0);
                                            u64 v234 = At<u64>((void*)v233, 0x30);
                                            ((void (*)(u64, u64))v234)(t129, v228);
                                        }
                                    }
                                    u64 v235 = At<u64>(frame, 0x200);
                                    if (v235 != 0) {
                                        u64 v236 = At<u64>(G_710182C348, 0x10);
                                        u64 v237 = At<u64>(G_710182C348, 0);
                                        u64 t130 = (u64)(v235 - v237);
                                        u64 t131 = (u64)(t130 >> 17);
                                        u64 t132 = (u64)(t131 & 0x7FFFFFFFFFF8ull);
                                        u64 t133 = (u64)((u8*)v236) + t132;
                                        u64 v238 = At<u64>((void*)t133, 0x0);
                                        u64 v239 = At<u64>(G_710182C368, 0);
                                        u64 t134 = (u64)((v238 == 0x0ull) ? v239 : v238);
                                        if (!(t134 == 0)) {
                                            u64 v240 = At<u64>((void*)t134, 0x0);
                                            u64 v241 = At<u64>((void*)v240, 0x30);
                                            ((void (*)(u64, u64))v241)(t134, v235);
                                        }
                                    }
                                }
                                u64 v242 = At<u64>(frame, 0x2F8);
                                u64 m283;
                                if (v242 == 0) {
                                    m283 = v242;
                                } else {
                                    u64 v243 = At<u64>(G_710182C348, 0x10);
                                    u64 v244 = At<u64>(G_710182C348, 0);
                                    u64 t135 = (u64)(v242 - v244);
                                    u64 t136 = (u64)(t135 >> 17);
                                    u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);
                                    u64 t138 = (u64)((u8*)v243) + t137;
                                    u64 v245 = At<u64>((void*)t138, 0x0);
                                    u64 v246 = At<u64>(G_710182C368, 0);
                                    u64 t139 = (u64)((v245 == 0x0ull) ? v246 : v245);
                                    u64 m277;
                                    if (t139 == 0) {
                                        m277 = v242;
                                    } else {
                                        u64 v247 = At<u64>((void*)t139, 0x0);
                                        u64 v248 = At<u64>((void*)v247, 0x30);
                                        Pair2 p44 = ((Pair2 (*)(u64, u64))v248)(t139, v242);
                                        u64 r44 = p44.x;
                                        u64 y44 = p44.y;
                                        m277 = y44;
                                    }
                                    m283 = m277;
                                }
                                m298 = m283;
                                goto tail72;
                            }
                            tail71:;
                            {
                                At<u8>(frame, 0xEC) = 0x0;
                                new ((frame + 0x140)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(v189, a1, (frame + 0x278), (frame + 0x310), (frame + 0x8)));
                                u32 v249 = (u32)At<u8>(frame, 0x270);
                                if (!(v249 == 0)) {
                                    u64 v250 = At<u64>(frame, 0x248);
                                    if (v250 != 0) {
                                        u64 v251 = At<u64>(G_710182C348, 0x10);
                                        u64 v252 = At<u64>(G_710182C348, 0);
                                        u64 t140 = (u64)(v250 - v252);
                                        u64 t141 = (u64)(t140 >> 17);
                                        u64 t142 = (u64)(t141 & 0x7FFFFFFFFFF8ull);
                                        u64 t143 = (u64)((u8*)v251) + t142;
                                        u64 v253 = At<u64>((void*)t143, 0x0);
                                        u64 v254 = At<u64>(G_710182C368, 0);
                                        u64 t144 = (u64)((v253 == 0x0ull) ? v254 : v253);
                                        if (!(t144 == 0)) {
                                            u64 v255 = At<u64>((void*)t144, 0x0);
                                            u64 v256 = At<u64>((void*)v255, 0x30);
                                            ((void (*)(u64, u64))v256)(t144, v250);
                                        }
                                    }
                                    u64 v257 = At<u64>(frame, 0x200);
                                    if (v257 != 0) {
                                        u64 v258 = At<u64>(G_710182C348, 0x10);
                                        u64 v259 = At<u64>(G_710182C348, 0);
                                        u64 t145 = (u64)(v257 - v259);
                                        u64 t146 = (u64)(t145 >> 17);
                                        u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
                                        u64 t148 = (u64)((u8*)v258) + t147;
                                        u64 v260 = At<u64>((void*)t148, 0x0);
                                        u64 v261 = At<u64>(G_710182C368, 0);
                                        u64 t149 = (u64)((v260 == 0x0ull) ? v261 : v260);
                                        if (!(t149 == 0)) {
                                            u64 v262 = At<u64>((void*)t149, 0x0);
                                            u64 v263 = At<u64>((void*)v262, 0x30);
                                            ((void (*)(u64, u64))v263)(t149, v257);
                                        }
                                    }
                                }
                                u64 v264 = At<u64>(frame, 0x2F8);
                                if (v264 != 0) {
                                    u64 v265 = At<u64>(G_710182C348, 0x10);
                                    u64 v266 = At<u64>(G_710182C348, 0);
                                    u64 t150 = (u64)(v264 - v266);
                                    u64 t151 = (u64)(t150 >> 17);
                                    u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
                                    u64 t153 = (u64)((u8*)v265) + t152;
                                    u64 v267 = At<u64>((void*)t153, 0x0);
                                    u64 v268 = At<u64>(G_710182C368, 0);
                                    u64 t154 = (u64)((v267 == 0x0ull) ? v268 : v267);
                                    if (!(t154 == 0)) {
                                        u64 v269 = At<u64>((void*)t154, 0x0);
                                        u64 v270 = At<u64>((void*)v269, 0x30);
                                        ((void (*)(u64, u64))v270)(t154, v264);
                                    }
                                }
                                goto tail66;
                            }
                            tail72:;
                            m306 = m298;
                            goto tail73;
                        }
                        tail66:;
                        {
                            Pair2 p49 = Fn_71009E9C40(self, a1, 0x1);
                            u64 r49 = p49.x;
                            u64 y49 = p49.y;
                            At<u8>(self, 0xD1F) = 0x1;
                            m306 = y49;
                        }
                        tail73:;
                        Fn_b5_Object301C94((frame + 0x310));
                        goto tail74;
                    }
                    tail63:;
                    {
                        Fn_b5_Object301C94((frame + 0x310));
                        goto tail61;
                    }
                    tail74:;
                    goto tail75;
                }
                tail61:;
                {
                    f32 t166 = -(v171);
                    self->mUnkD04 = t166;
                    goto tail50;
                }
                tail75:;
                goto tail76;
            }
            tail50:;
            {
                u32 v283 = self->mUnkCF8;
                if (!(v283 != 0x3u)) {
                    f32 v284 = self->mUnkCFC;
                    f32 v285 = self->mUnkD10;
                    f32 t167 = v284 * v285;
                    u64 v286 = self->mUnk30;
                    f32 t168 = t167 + -1.0f;
                    f32 t169 = (t168 >= 0.0f) ? 1.0f : t167;
                    f32 t170 = 0.0f - t169;
                    f32 t171 = (t170 >= 0.0f) ? 0.0f : t169;
                    f32 t172 = t171 + -1.0f;
                    f32 v287 = At<f32>(G_71013BE9B0, 0);
                    f32 t173 = (t172 >= 0.0f) ? 1.0f : t171;
                    f32 t174 = __builtin_elementwise_fma(-(t173), v287, v287);
                    f32 v288 = At<f32>(G_71013BED30, 0);
                    f32 t175 = __builtin_fabsf(t174);
                    f32 m373;
                    if (t175 <= v288) {
                        m373 = t174;
                    } else {
                        f32 v289 = At<f32>(G_71013BEE04, 0);
                        f32 v290 = At<f32>(G_71013BEC34, 0);
                        f32 v291 = At<f32>(G_71013BE478, 0);
                        f32 v292 = At<f32>(G_71013BEB2C, 0);
                        f32 t176 = t174 * v289;
                        f32 t177 = __builtin_bit_cast(f32, (u32)(t176 != t176 ? 0 : t176 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t176 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t176));
                        f32 t178 = (f32)__builtin_bit_cast(s32, t177);
                        f32 t179 = __builtin_elementwise_fma(t178, v290, t174);
                        f32 t180 = t179 + v292;
                        f32 t181 = v292 - t179;
                        f32 t182 = t179 + v291;
                        f32 t183 = t179 + v290;
                        f32 t184 = (t181 >= 0.0f) ? t182 : t179;
                        f32 t185 = (t180 >= 0.0f) ? t183 : t184;
                        m373 = t185;
                    }
                    f32 v293 = At<f32>((void*)v286, 0xD4C);
                    u32 v294 = (u32)self->mUnkD20;
                    u64 m389;
                    f32 m383;
                    if (v294 != 0) {
                        m389 = v286;
                        m383 = v284;
                    } else {
                        f32 v295 = At<f32>((void*)v286, 0xD48);
                        f32 v296 = At<f32>(G_71013BEDA0, 0);
                        f32 t186 = v295 + v296;
                        u64 m382;
                        f32 m376;
                        if (v284 >= t186) {
                            goto tail77;
                        }
                        {
                            f32 t187 = __builtin_fabsf(t186 - v284);
                            f32 v297 = At<f32>(G_71013BEEAC, 0);
                            if (!(!(t187 < v297))) {
                                goto tail77;
                            }
                            m382 = v286;
                            m376 = v284;
                            goto tail78;
                        }
                        tail77:;
                        {
                            u32 t188 = (u32)((t4 != 0x0u) ? 0x2u : 0x0u);
                            Fn_71009E9C40(self, a1, (u64)t188);
                            f32 v298 = self->mUnkCFC;
                            self->mUnkD20 = 0x1;
                            u64 v299 = self->mUnk30;
                            m382 = v299;
                            m376 = v298;
                        }
                        tail78:;
                        m389 = m382;
                        m383 = m376;
                    }
                    f32 v300 = At<f32>((void*)m389, 0xD48);
                    if (m383 >= v300) {
                        goto tail79;
                    }
                    {
                        f32 t189 = __builtin_fabsf(v300 - m383);
                        f32 v301 = At<f32>(G_71013BEEAC, 0);
                        if (t189 < v301) {
                            goto tail79;
                        }
                        f32 t190 = m373 * m373;
                        f32 v302 = At<f32>(G_71013BEC3C, 0);
                        f32 v303 = At<f32>(G_71013BEF7C, 0);
                        f32 t191 = m373 * t190;
                        [[gnu::nodebug]] f32 t192 = m373 * v302;
                        [[gnu::nodebug]] f32 t193 = __builtin_elementwise_fma(t191, v303, t192);
                        f32 t194 = t190 * t191;
                        f32 v304 = At<f32>(G_71013BE8FC, 0);
                        [[gnu::nodebug]] f32 t195 = __builtin_elementwise_fma(t194, v304, t193);
                        f32 t196 = t190 * t194;
                        f32 v305 = At<f32>(G_71013BE9B4, 0);
                        f32 t197 = __builtin_elementwise_fma(t196, v305, t195);
                        f32 t198 = 1.0f - t197;
                        f32 t199 = v293 * t198;
                        Fn_71009C7464(self, (u8*)self + 0xCB8, t199);
                        goto tail80;
                    }
                    tail79:;
                    {
                        Fn_71009EA3D8(self, a1);
                    }
                    tail80:;
                }
                f32 v306 = At<f32>(self, 0xD08);
                if (!(!(v306 >= 0.0f))) {
                    if (!(!(v306 < 1.0f))) {
                        u64 v307 = self->mUnk30;
                        u32 v308 = (u32)At<u8>((void*)v307, 0xD77);
                        f32 m442;
                        if (v308 != 0) {
                            goto tail81;
                        }
                        {
                            u32 v309 = self->mUnkF4;
                            if ((u32)(v309 + 0x1u) == 0) {
                                goto tail81;
                            }
                            u64 t200 = (u64)((u64)v309 & 0x1FFFFull);
                            u64 t202 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t200];
                            u64 v310 = At<u64>((void*)t202, 0x0);
                            if (v310 == 0) {
                                goto tail81;
                            }
                            u32 v311 = At<u32>((void*)v310, 0x18);
                            if (v311 != v309) {
                                goto tail81;
                            }
                            u32 v312 = (u32)At<u8>((void*)v310, 0x1C);
                            u32 t203 = (u32)(v312 & 0x6u);
                            if (t203 != 0x2u) {
                                goto tail81;
                            }
                            u64 v313 = At<u64>((void*)v310, 0x0);
                            u64 v314 = At<u64>((void*)v313, 0x10);
                            u64 r59 = ((u64 (*)(u64, f32, f32))v314)(v310, v306, 0.0f);
                            if ((u32)r59 != 0xAE5B877u) {
                                goto tail81;
                            }
                            u32 v315 = At<u32>((void*)v310, 0x110);
                            u64 t204 = (u64)((u64)v315 & 0x1FFFFull);
                            u64 t206 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t204];
                            u64 v316 = At<u64>((void*)t206, 0x0);
                            u64 v317 = At<u64>((void*)v316, 0x0);
                            u64 v318 = At<u64>((void*)v317, 0x10);
                            Floats4f r60 = ((Floats4f (*)(u64))v318)(v316);
                            u64 v319 = At<u64>((void*)v316, 0x2E8);
                            u64 v320 = At<u64>((void*)v319, 0x0);
                            u32 v321 = At<u32>((void*)v320, 0x88);
                            if (!(v321 <= 0x3u)) {
                                goto tail82;
                            }
                            {
                                u32 v322 = At<u32>((void*)v320, 0x178);
                                if (v322 == 0x2u) {
                                    goto tail82;
                                } else {
                                    goto tail83;
                                }
                                tail83:;
                                {
                                    u64 v323 = self->mUnk30;
                                    u32 v324 = (u32)At<u8>((void*)v323, 0xD78);
                                    if (!(v324 == 0)) {
                                        u64 v325 = At<u64>((void*)v310, 0x160);
                                        if (v325 == 0) {
                                            goto tail81;
                                        }
                                        u64 v326 = At<u64>((void*)v325, 0x0);
                                        u64 v327 = At<u64>((void*)v326, 0x78);
                                        u64 r61 = ((u64 (*)(u64))v327)(v325);
                                        if ((((u32)r61 >> 0) & 1) != 0) {
                                            goto tail81;
                                        }
                                    }
                                }
                                goto tail85;
                            }
                            tail82:;
                            {
                                u32 v328 = At<u32>((void*)v320, 0x430);
                                if (!(((v328 >> 31) & 1) == 0)) {
                                    goto tail86;
                                }
                                {
                                    if (v328 == 0xDu) {
                                        goto tail86;
                                    }
                                    if (v328 == 0x7u) {
                                        goto tail86;
                                    } else {
                                        goto tail88;
                                    }
                                    tail88:;
                                    {
                                        u64 v329 = self->mUnk30;
                                        u32 v330 = (u32)At<u8>((void*)v329, 0xD78);
                                        if (!(v330 == 0)) {
                                            u64 v331 = At<u64>((void*)v310, 0x160);
                                            if (v331 == 0) {
                                                goto tail81;
                                            }
                                            u64 v332 = At<u64>((void*)v331, 0x0);
                                            u64 v333 = At<u64>((void*)v332, 0x78);
                                            u64 r62 = ((u64 (*)(u64))v333)(v331);
                                            if ((((u32)r62 >> 0) & 1) != 0) {
                                                goto tail81;
                                            }
                                        }
                                    }
                                    goto tail90;
                                }
                                tail86:;
                                {
                                    u64 v334 = (u64)(s32)At<u32>((void*)v310, 0x140);
                                    if ((u32)v334 == 0) {
                                        goto tail81;
                                    }
                                    u64 v335 = At<u64>((void*)v310, 0x148);
                                    u64 t207 = (u64)(v335 + (v334 << 5));
                                    f32 l23 = r60.f0;
                                    f32 l24 = r60.f1;
                                    f32 l25 = r60.f2;
                                    f32 l26 = r60.f3;
                                    u64 l27 = 0x0;
                                    u64 l28 = v335;
                                    for (;;) {
                                        u64 v336 = At<u64>((void*)l28, 0x0);
                                        u64 v337 = At<u64>((void*)l28, 0x8);
                                        u64 v338 = At<u64>((void*)l28, 0x10);
                                        u64 t208 = (u64)(v336 + (u64)((s64)v338 >> 1));
                                        u64 m426;
                                        if ((((u32)v338 >> 0) & 1) == 0) {
                                            m426 = v337;
                                        } else {
                                            u64 v339 = At<u64>((void*)t208, 0x0);
                                            u64 t209 = (u64)((u8*)v339) + v337;
                                            u64 v340 = At<u64>((void*)t209, 0x0);
                                            m426 = v340;
                                        }
                                        Pair2 p63 = ((Pair2 (*)(u64))m426)(t208);
                                        u64 r63 = p63.x;
                                        u64 y63 = p63.y;
                                        if ((((u32)r63 >> 0) & 1) != 0) {
                                            u64 v341 = self->mUnk30;  // warm 1
                                            u32 v342 = (u32)At<u8>((void*)v341, 0xD78);  // warm 1
                                            if (v342 == 0) {  // warm 1
                                                break;
                                            } else {
                                                u64 v343 = At<u64>((void*)v310, 0x160);  // warm 1
                                                if (v343 == 0) {  // warm 1
                                                    goto tail81;  // warm 1
                                                } else {
                                                    u64 v344 = At<u64>((void*)v343, 0x0);  // warm 1
                                                    u64 v345 = At<u64>((void*)v344, 0x78);  // warm 1
                                                    u64 r64 = ((u64 (*)(u64))v345)(v343);  // warm 1
                                                    if ((((u32)r64 >> 0) & 1) != 0) {  // warm 1
                                                        goto tail81;  // warm 1
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u64)((u64)l28 + 0x20) != t207) {
                                                f32 nl23 = 0.0f;
                                                f32 nl24 = 0.0f;
                                                f32 nl25 = 0.0f;
                                                f32 nl26 = 0.0f;
                                                u64 nl27 = y63;
                                                u64 nl28 = (u64)((u64)l28 + 0x20);
                                                l23 = nl23;
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            } else {
                                                goto tail81;
                                            }
                                        }
                                    }
                                }
                                tail90:;
                            }
                            tail85:;
                            m442 = 1.0f;
                            goto tail91;
                        }
                        tail81:;
                        {
                            f32 v346 = At<f32>(self, 0xD08);
                            m442 = v346;
                        }
                        tail91:;
                        u32 v347 = self->mUnkC8;
                        if (!((u32)(v347 + 0x1u) == 0)) {
                            u64 t210 = (u64)((u64)v347 & 0x1FFFFull);
                            u64 t211 = (u64)((u64)(u64)a1 + (t210 << 4));
                            u64 t212 = (u64)((u8*)t211) + 0x570160ull;
                            u64 v348 = At<u64>((void*)t212, 0x0);
                            if (!(v348 == 0)) {
                                u32 v349 = At<u32>((void*)v348, 0x18);
                                if (!(v349 != v347)) {
                                    u32 v350 = (u32)At<u8>((void*)v348, 0x1C);
                                    u32 t213 = (u32)(v350 & 0x6u);
                                    if (!(t213 != 0x2u)) {
                                        u64 v351 = At<u64>((void*)v348, 0x0);
                                        u64 v352 = At<u64>((void*)v351, 0x10);
                                        u64 r65 = ((u64 (*)(u64))v352)(v348);
                                        if (!((u32)r65 != 0xBCA078F7u)) {
                                            u64 v353 = At<u64>((void*)v348, 0x260);
                                            u64 v354 = At<u64>((void*)v353, 0xF8);
                                            u32 v355 = (u32)At<u16>((void*)v354, 0x14);
                                            u64 t214 = (u64)(v354 + (u64)v355);
                                            if (m442 >= 0.078125f) {
                                                At<u8>((void*)t214, 0x1D) = 0x0;
                                                u64 r66 = Fn_71004EB700(v348);
                                                Fn_71004EB70C(r66, m442);
                                            } else {
                                                At<u8>((void*)t214, 0x1D) = 0x1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail76:;
        }
        tail49:;
    }
    tail19:;
    u32 v356 = self->mUnkCF4;
    if (!((u32)(v356 + 0x1u) == 0)) {
        new ((frame + 0x310)) Result(Fn_71005D0060(a1, self));
        u32 v357 = self->mUnkCF4;
        At<u32>(frame, 0x140) = v357;
        Fn_710005BED8((frame + 0x140), 0x3, (frame + 0x310));
    }
    u64 v358 = self->mUnk30;
    u32 v359 = (u32)At<u8>((void*)v358, 0xD74);
    if (!(v359 == 0)) {
        u32 v360 = self->mUnkCF8;
        if (!(v360 != 0x2u)) {
            goto tail92;
        }
        {
            if (v360 == 0x1u) {
                goto tail92;
            }
            u32 v361 = (u32)self->mUnkD1C;
            if (v361 != 0) {
                goto tail92;
            }
            goto tail94;
        }
        tail92:;
        {
            u32 v362 = (u32)self->mUnkD1D;
            if (!(v362 != 0)) {
                u64 v363 = self->mUnk20;
                At<u32>(frame, 0x338) = 0x0;
                u64 v364 = At<u64>(a1, 0x6F0268);
                u64 v365 = At<u64>((void*)v363, 0x38);
                u64 v366 = At<u64>((void*)v365, 0x3C);
                u32 v367 = At<u32>((void*)v365, 0x44);
                At<u64>(frame, 0x32C) = v366;
                At<u32>(frame, 0x334) = v367;
                u8 t215 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
                if ((((u32)t215 >> 0) & 1) == 0) {
                    u64 r70 = Fn___cxa_guard_acquire(G_71019C7150);  // warm 1
                    if (!((u32)r70 == 0)) {  // warm 1
                        At<u8>(G_71019C6E78, 0x18) = 0x0;  // warm 1
                        At<void*>(G_71019C6E78, 0x2C0) = (G_71019C6E78 + 0x2C);  // warm 1
                        At<u32>(G_71019C6E78, 0x20) = 0x0;  // warm 1
                        At<u8>(G_71019C6E78, 0x24) = 0x0;  // warm 1
                        At<u32>(G_71019C6E78, 0x28) = 0x0;  // warm 1
                        At<u64>(G_71019C6E78, 0x2B0) = 0x0;  // warm 1
                        At<u64>(G_71019C6E78, 0x2B8) = 0x0;  // warm 1
                        At<u64>(G_71019C6E78, 0x2C8) = 0x0;  // warm 1
                        At<u32>(G_71019C6E78, 0x2D0) = 0xFFFFFFFF;  // warm 1
                        Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);  // warm 1
                        Fn___cxa_guard_release(G_71019C7150);  // warm 1
                    }
                }
                u64 v368 = At<u64>((void*)v364, 0x98);
                u64 m507;
                if (v368 != 0) {
                    m507 = v368;
                } else {
                    m507 = (u64)(u64)G_71019C6E78;
                }
                u32 v369 = At<u32>((void*)m507, 0x2C8);
                At<u32>(frame, 0x310) = 0x1;
                At<u32>(frame, 0x33C) = v369;
                u64 v370 = self->mUnk20;
                u32 v371 = At<u32>((void*)v370, 0x18);
                At<u32>(frame, 0x314) = v371;
                u64 r73 = Fn_71002A1370(a1, (frame + 0x310));
                if (!((((u32)r73 >> 0) & 1) == 0)) {
                    self->mUnkD1D = 0x1;
                }
            }
        }
        tail94:;
    }
    u32 v372 = (u32)self->mUnkD1D;
    if (!(v372 == 0)) {
        Fn_71009E9C40(self, a1, 0x2);
    }
    u32 v373 = (u32)self->mUnk1C;
    u32 t216 = (u32)(v373 & 0xF8u);
    u32 m524;
    if (t216 != 0xD8u) {
        m524 = 0x0;
    } else {
        u32 v374 = self->mUnkCF8;
        u32 m522;
        if (v374 != 0) {
            m522 = 0x1;
        } else {
            u32 v375 = (u32)self->mUnkD1C;
            u32 m520;
            if (v375 != 0) {
                m520 = 0x1;
            } else {
                u32 v376 = (u32)self->mUnkD1D;
                u32 m518;
                if (v376 != 0) {
                    m518 = 0x1;
                } else {
                    u32 v377 = (u32)At<u8>(self, 0xD1E);
                    u32 m516;
                    if (v377 != 0) {
                        m516 = 0x1;
                    } else {
                        u32 v378 = (u32)At<u8>(self, 0xD1F);
                        u32 t217 = (u32)((v378 != 0x0u) ? 1 : 0);
                        m516 = t217;
                    }
                    m518 = m516;
                }
                m520 = m518;
            }
            m522 = m520;
        }
        m524 = m522;
    }
    u64 v379 = self->mUnk48;
    u64 m526;
    if (v379 == 0) {
        m526 = v379;
    } else {
        u64 v380 = At<u64>((void*)v379, 0x0);
        u64 v381 = At<u64>((void*)v380, 0x10);
        u64 r75 = ((u64 (*)(u64, void*, u64))v381)(v379, (u8*)self + 0x40, (u64)m524);
        m526 = r75;
    }
    return m526;
}
