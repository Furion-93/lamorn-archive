// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_7101A98000[] __asm__("g_7101A98000");
extern u8 G_7101A985A4[] __asm__("g_7101A985A4");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 Fn_7100AB0E68(void*, u64) __asm__("Fn_7100AB0E68");
u64 Fn_7100AB0F10(void*, u64, u64) __asm__("Fn_7100AB0F10");
u64 Fn_7101316720(u64, void*) __asm__("Fn_7101316720");
void Fn_71013167DC(void*, void*) __asm__("Fn_71013167DC");
void Fn_7101316AA0(void*, void*) __asm__("Fn_7101316AA0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetAB1008(void*) __asm__("_Z9GetAB1008P9ObjAB1008mmmmmmmffffffff");
Result Fn_MakeRef884274(void*, void*, u64, void*) __asm__("_Z13MakeRef884274P9Src884274PvjS1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
u64 Fn_ResolveParamsDF31EC16(void*, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");

struct ObjAB0ACC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100AB0ACC(ObjAB0ACC* self, u8* a1) __asm__("Fn_7100AB0ACC");

// 0x7100AB0ACC
u64 Fn_7100AB0ACC(ObjAB0ACC* self, u8* a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x268];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_ResolveParamsDF31EC16(a1, v0);
    At<u64>(loc8, 0x1E8) = r0;
    u64 m222;
    if (r0 == 0) {
        m222 = r0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = self->mUnk30;
        At<u32>(loc8, 0x198) = 0x0;
        At<u8>(loc8, 0x19C) = 0x0;
        At<u32>(loc8, 0x1A0) = 0x0;
        u64 v3 = At<u64>((void*)v1, 0x90);
        At<u64>(loc8, 0x1D0) = 0x0;
        At<u64>(loc8, 0x1D8) = 0x0;
        At<void*>(loc8, 0x190) = G_71017BDB50;
        At<void*>(loc8, 0x1E0) = (loc8 + 0x1A8);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x50);
        u64 m204;
        if ((u32)v4 != 0) {
            u64 v5 = At<u64>((void*)v2, 0x58);
            u64 t0 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
            u64 l0 = 0x0;
            u64 l1 = 0x570160;
            u64 l2 = v5;
            u64 l3 = (u64)(u64)(loc8 + 0x80);
            for (;;) {
                u32 v6 = At<u32>(G_7101A985A4, 0);
                At<u32>(loc8, 0x198) = 0x0;
                At<u32>(loc8, 0x1A0) = 0x0;
                At<u32>(loc8, 0x1D0) = 0x0;
                new ((loc8 + 0x10)) Result(Fn_MakeRef884274(self, (u8*)a1 + 0x38, (u64)v6, (loc8 + 0x190)));
                new ((loc8 + 0x80)) Result(Fn_71003DD130((loc8 + 0x10)));
                for (;;) {
                    u64 v7 = At<u64>(loc8, 0x80);
                    u64 v8 = At<u64>(loc8, 0x88);
                    if (v7 != v8) {
                        u64 v9 = At<u64>(loc8, 0x168);
                        u32 v10 = At<u32>((void*)l2, 0x0);
                        u32 v11 = At<u32>((void*)v9, 0x8);
                        if (!(v11 != v10)) {
                            u32 v12 = At<u32>(loc8, 0x188);
                            if (!((u32)(v12 + 0x1u) == 0)) {
                                u64 t1 = (u64)((u64)v12 & 0x1FFFFull);
                                u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
                                u64 t3 = (u64)((u8*)t2) + l1;
                                u64 v13 = At<u64>((void*)t3, 0x0);
                                if (!(v13 == 0)) {
                                    u32 v14 = At<u32>((void*)v13, 0x18);
                                    if (!(v14 != v12)) {
                                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                        u32 t4 = (u32)(v15 & 0x6u);
                                        if (!(t4 != 0x2u)) {
                                            u64 v16 = At<u64>((void*)v13, 0x20);
                                            if (!(v16 == 0)) {
                                                u64 r3 = Fn_7101316720(v16, a1);
                                                At<u64>(loc8, 0x0) = r3;
                                                if (!(r3 == 0)) {
                                                    u64 v17 = (u64)(s32)At<u32>(loc8, 0x198);
                                                    Fn_7101316AA0((loc8 + 0x198), (u8*)v17 + 0x1);
                                                    Fn_71013167DC((loc8 + 0x198), (loc8 + 0x0));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        Fn_7100230F70((loc8 + 0x80));
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v18 = (u32)At<u8>(loc8, 0x180);
                u64 m77;
                if (v18 == 0) {
                    m77 = 0x0;
                } else {
                    u64 v19 = At<u64>(loc8, 0x170);
                    u32 m63;
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 - 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            m63 = t6;
                            break;
                        }
                    }
                    u64 m68;
                    if ((s32)m63 <= (s32)0x0u) {
                        u64 v20 = At<u64>(loc8, 0x170);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        u64 r7 = ((u64 (*)(u64))v22)(v20);
                        m68 = r7;
                    } else {
                        m68 = 0x0;
                    }
                    m77 = m68;
                }
                u32 v23 = At<u32>(loc8, 0x198);
                u64 m180;
                u64 m183;
                if (v23 != 0) {
                    u32 v24 = At<u32>((void*)l2, 0x28);
                    At<u32>(loc8, 0x80) = 0x0;
                    u32 v25 = At<u32>((void*)l2, 0x48);
                    At<u64>(loc8, 0xD8) = 0x0;
                    At<u64>(loc8, 0xE0) = 0x0;
                    At<void*>(loc8, 0xE8) = (u8*)l3 + 0x10;
                    At<u8>(loc8, 0x84) = 0x0;
                    u32 t9 = (u32)(((s32)v24 < (s32)v25) ? v24 : v25);
                    At<u32>(loc8, 0x88) = 0x0;
                    u32 t10 = (u32)(((s32)v23 < (s32)0x0u) ? v23 + 1 : v23);
                    u32 t11 = (u32)((s32)t10 >> 1);
                    At<u32>(loc0, 0x0) = t11;
                    At<u32>(loc0, 0x4) = t9;
                    u32 t12 = (u32)(((s32)t11 < (s32)t9) ? t11 : t9);
                    u64 v26 = (u64)(s32)At<u32>((void*)l2, 0x28);
                    u64 m93;
                    if ((u32)v26 == 0) {
                        m93 = m77;
                    } else {
                        u64 v27 = At<u64>((void*)l2, 0x30);
                        u64 t13 = (u64)(v26 + (v26 << 1));
                        u64 t14 = (u64)(t13 << 3);
                        u64 m86;
                        u64 l4 = m77;
                        u64 l5 = v27;
                        u64 l6 = t14;
                        for (;;) {
                            u64 r8 = Fn_7100AB0E68((loc8 + 0x80), l5);
                            u64 t15 = (u64)(l6 - 0x18ull);
                            if (l6 != 0x18ull) {
                                u64 nl4 = r8;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x18;
                                u64 nl6 = t15;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m86 = r8;
                                break;
                            }
                        }
                        m93 = m86;
                    }
                    At<u64>(loc8, 0x68) = 0x0;
                    At<u64>(loc8, 0x70) = 0x0;
                    At<u32>(loc8, 0x10) = 0x0;
                    At<u8>(loc8, 0x14) = 0x0;
                    At<void*>(loc8, 0x78) = (loc8 + 0x20);
                    u64 v28 = (u64)(s32)At<u32>((void*)l2, 0x48);
                    At<u32>(loc8, 0x18) = 0x0;
                    u64 m112;
                    if ((u32)v28 == 0) {
                        m112 = m93;
                    } else {
                        u64 v29 = At<u64>((void*)l2, 0x50);
                        u64 t16 = (u64)(v28 + (v28 << 1));
                        u64 t17 = (u64)(t16 << 3);
                        u64 m105;
                        u64 l7 = m93;
                        u64 l8 = v29;
                        u64 l9 = t17;
                        for (;;) {
                            u64 r9 = Fn_7100AB0E68((loc8 + 0x10), l8);
                            u64 t18 = (u64)(l9 - 0x18ull);
                            if (l9 != 0x18ull) {
                                u64 nl7 = r9;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x18;
                                u64 nl9 = t18;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m105 = r9;
                                break;
                            }
                        }
                        m112 = m105;
                    }
                    u64 v30 = At<u64>(loc8, 0x1E0);
                    u64 t19 = (u64)(s32)t12;
                    At<u64>(loc8, 0x0) = v3;
                    At<void*>(loc8, 0x8) = (loc8 + 0x1E8);
                    u64 m137;
                    u64 m136;
                    u64 m132;
                    if (t12 == 0) {
                        u64 t20 = (u64)(v30 + ((u64)(s32)t12 << 3));
                        m137 = v30;
                        m136 = t20;
                        m132 = m112;
                    } else {
                        u64 m126;
                        u64 m124;
                        u64 l10 = m112;
                        u64 l11 = v30;
                        for (;;) {
                            u64 v31 = At<u64>((void*)l11, 0x0);
                            u64 r10 = Fn_7100AB0F10((loc8 + 0x0), v31, (u64)(u64)(loc8 + 0x80));
                            u64 v32 = At<u64>(loc8, 0x1E0);
                            u64 t21 = (u64)&((u64*)(v32))[t19];
                            if ((u64)(u64)((u8*)l11 + 0x8) != t21) {
                                u64 nl10 = r10;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m126 = v32;
                                m124 = r10;
                                break;
                            }
                        }
                        m137 = m126;
                        m136 = (u64)(u64)(u8*)l11 + 0x8;
                        m132 = m124;
                    }
                    u64 t22 = (u64)(m137 + (t19 << 4));
                    if (!(m136 == t22)) {
                        u64 t23 = (u64)(t19 << 1);
                        u64 l12 = m132;
                        u64 l13 = m136;
                        for (;;) {
                            u64 v33 = At<u64>((void*)l13, 0x0);
                            u64 r11 = Fn_7100AB0F10((loc8 + 0x0), v33, (u64)(u64)(loc8 + 0x10));
                            u64 v34 = At<u64>(loc8, 0x1E0);
                            u64 t24 = (u64)(v34 + (t23 << 3));
                            if ((u8*)((u8*)l13 + 0x8) != (u8*)t24) {
                                u64 nl12 = r11;
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x8;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v35 = At<u32>(loc0, 0x0);
                    u32 v36 = At<u32>(loc0, 0x4);
                    if (!((s32)v36 <= (s32)v35)) {
                        u32 v37 = At<u32>(loc8, 0x198);
                        if (!(((v37 >> 0) & 1) == 0)) {
                            f32 r12 = Fn_RandomRangeF(v3, 0.0f, 1.0f);
                            u64 v38 = (u64)(s32)At<u32>(loc8, 0x198);
                            u64 v39 = At<u64>(loc8, 0x1E0);
                            u64 t25 = (u64)((r12 > 0.5f) ? (u64)(u64)((loc8 + 0x80)) : (u64)(u64)((loc8 + 0x10)));
                            u64 t26 = (u64)(v39 + (v38 << 3));
                            u64 v40 = At<u64>((void*)t26, -0x8);
                            Fn_7100AB0F10((loc8 + 0x0), v40, t25);
                        }
                    }
                    Fn_GetAB1008((loc8 + 0x10));
                    u64 r15 = Fn_GetAB1008((loc8 + 0x80));
                    m180 = r15;
                    m183 = 0x570160;
                } else {
                    m180 = m77;
                    m183 = l1;
                }
                if ((u64)(u64)((u8*)l2 + 0x58) == t0) {
                    break;
                } else {
                    u64 nl0 = m180;
                    u64 nl1 = m183;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x58;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            u64 v41 = At<u64>(loc8, 0x1D8);
            m204 = v41;
        } else {
            m204 = 0x0;
        }
        u64 r16 = Fn_Free(m204);
        m222 = r16;
    }
    return m222;
}
