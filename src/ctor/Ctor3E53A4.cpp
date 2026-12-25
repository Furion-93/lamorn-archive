// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE6AC[] __asm__("g_71013BE6AC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826928[] __asm__("g_7101826928") __attribute__((aligned(8)));
extern u8 G_710182692C[] __asm__("g_710182692C") __attribute__((aligned(4)));
extern u8 G_7101826930[] __asm__("g_7101826930") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018745E8[] __asm__("g_71018745E8") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_710021325C(void*, void*, void*, u64) __asm__("Fn_710021325C");
u64 Fn_71002D2F1C(void*, void*, void*, u64, u64) __asm__("Fn_71002D2F1C");
u64 Fn_71003E5B10(u64, void*) __asm__("Fn_71003E5B10");
Result Fn_71003FD780(void*, u64, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_71003FD780");
Floats4f Fn_71003FDD90(void*, void*, void*) __asm__("Fn_71003FDD90");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
u64 Fn_Get3FDEC0(void*, u64, u64, f32, f32) __asm__("_Z9Get3FDEC0P9Obj3FDEC0jmff");
Floats4f Fn_Init3E58F0(void*, void*) __asm__("_Z10Init3E58F0P9Obj3E58F0Ph");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj3E53A4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u32 mUnkD0;  // 0xD0
};

u64 Init3E53A4(Obj3E53A4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003E53A4
u64 Init3E53A4(Obj3E53A4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc170[0xB0];
    alignas(16) u8 loc60[0x110];
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    f32 m16;
    f32 m17;
    f32 m18;
    f32 m19;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 m6;  // cold
        f32 l0 = f0;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m4;
            u64 m5;
            u64 m2;
            f32 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm 1
                u64 v4 = At<u64>((void*)v0, 0x58);  // warm 1
                u32 v5 = At<u32>((void*)v0, 0x50);  // warm 1
                m4 = (u64)v5;  // warm 1
                m5 = v4;  // warm 1
                m2 = r0;  // warm 1
                m0 = JUNK_S(0);  // warm 1
            } else {
                m4 = l3;
                m5 = l4;
                m2 = (u64)((u64)l2 + 0x30);
                m0 = l0;
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m6 = m0;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                l0 = nl0;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m12 = m6;  // cold
        m13 = JUNK_S(1);  // cold
        m14 = JUNK_S(2);  // cold
        m15 = JUNK_S(3);  // cold
        m16 = JUNK_S(4);  // cold
        m17 = JUNK_S(5);  // cold
        m18 = JUNK_S(6);  // cold
        m19 = JUNK_S(7);  // cold
    } else {
        m12 = f0;
        m13 = f1;
        m14 = f2;
        m15 = f3;
        m16 = f4;
        m17 = f5;
        m18 = f6;
        m19 = f7;
    }
    u64 v6 = self->mUnk30;
    u32 v7 = At<u32>((void*)v6, 0x374);
    if (v7 >= 0x4u) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v8 = self->mUnk20;
        f32 v9 = At<f32>((void*)v6, 0xF0);
        f32 v10 = At<f32>((void*)v6, 0x378);
        f32 v11 = At<f32>((void*)v6, 0x37C);
        u32 v12 = (u32)self->mUnk1C;
        u64 v13 = At<u64>((void*)v8, 0x38);
        new ((loc170 + 0x0)) Result(Fn_71003FD780(self, (u64)v7, (u8*)v13 + 0x30, (u8*)v6 + 0x128, (u8*)v6 + 0x10, (u8*)v6 + 0x88, v9, v10, v11));
        u64 v14 = At<u64>(G_7101874E00, 0);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x80);
        u64 r3 = ((u64 (*)(u64))v16)(v14);
        u64 v17 = At<u64>((void*)v8, 0x90);
        At<u16>(loc60, 0x0) = 0x0;
        At<u32>(loc60, 0x4) = 0x1;
        At<u32>(loc60, 0x8) = (u32)r3;
        u64 v18 = At<u64>((void*)v17, 0x10);
        u64 v19 = At<u64>((void*)v17, 0x18);
        At<u8>(loc60, 0x8C) = 0x0;
        At<u8>(loc60, 0xAC) = 0x0;
        At<u8>(loc60, 0xCC) = 0x0;
        At<u8>(loc60, 0x108) = 0x0;
        At<u64>(loc60, 0xC) = v18;
        u32 v20 = (u32)At<u8>((void*)v6, 0x230);
        At<u64>(loc60, 0x14) = v19;
        f32 m87;
        f32 m88;
        f32 m89;
        f32 m90;
        u32 m93;
        if (v20 == 0) {
            goto tail0;
        }
        {
            u64 v21 = self->mUnk20;
            u64 v22 = At<u64>((void*)v21, 0x90);
            u64 v23 = At<u64>((void*)v22, 0x78);
            u64 m33;
            if (v23 == 0) {
                u64 t1 = (u64)(v22 + 0x3D38ull);  // cold
                m33 = t1;  // cold
            } else {
                m33 = (u64)((u64)v23 + 0x130);
            }
            u32 v24 = (u32)(s8)At<u8>((void*)m33, 0x78);
            u32 v25 = (u32)(s8)At<u8>(loc170, 0x0);
            u32 m35;
            f32 m76;
            f32 m77;
            f32 m78;
            f32 m79;
            u32 m82;
            if (v25 == 0x3u) {
                u32 v26 = (u32)(s8)At<u8>(G_7101826928, 0);
                m35 = v26;
                goto tail1;
            } else {
                if (v25 == 0x2u) {
                    u32 v27 = (u32)(s8)At<u8>(G_7101826930, 0);
                    m35 = v27;
                    goto tail1;
                } else {
                    if (v25 != 0x1u) {
                        goto tail0;
                    } else {
                        u32 v28 = (u32)(s8)At<u8>(G_710182692C, 0);
                        m35 = v28;
                        goto tail1;
                    }
                }
            }
            tail1:;
            {
                Floats4f r4 = Fn_Init3E58F0((loc60 + 0x1C), (u8*)v6 + 0x234);
                f32 m69;
                f32 m70;
                f32 m71;
                f32 m72;
                u32 m75;
                if ((s32)m35 < (s32)v24) {
                    m69 = r4.f0;
                    m70 = r4.f1;
                    m71 = r4.f2;
                    m72 = r4.f3;
                    m75 = 0x0;
                } else {
                    u32 v29 = (u32)At<u8>(loc170, 0x0);
                    u32 m50;
                    f32 m44;
                    f32 m45;
                    f32 m46;
                    f32 m47;
                    if (v29 != 0x1u) {
                        m50 = v29;
                        m44 = r4.f0;
                        m45 = r4.f1;
                        m46 = r4.f2;
                        m47 = r4.f3;
                    } else {
                        u32 v30 = (u32)At<u8>((void*)v6, 0x305);
                        u64 m40;
                        f32 m38;
                        f32 m39;
                        if (v30 == 0) {
                            u32 v31 = (u32)At<u8>((void*)v6, 0x2FC);  // cold
                            m40 = (u64)v31;  // cold
                            m38 = r4.f2;  // cold
                            m39 = r4.f3;  // cold
                        } else {
                            u32 v32 = (u32)At<u8>(loc170, 0x40);
                            f32 v33 = At<f32>(loc170, 0x48);
                            f32 v34 = At<f32>((void*)v6, 0x2E8);
                            u32 v35 = (u32)At<u8>((void*)v6, 0x2ED);
                            u32 v36 = (u32)At<u8>((void*)v6, 0x2EC);
                            f32 v37 = At<f32>(G_71013BE6AC, 0);
                            At<u32>(loc8, 0x0) = 0x3FC90FDB;
                            f32 t2 = (v32 == 0x0u) ? v37 : v33;
                            u64 r5 = Fn_Get3FDEC0((loc8 + 0x0), (u64)v36, (u64)v35, v34, t2);
                            m40 = r5;
                            m38 = JUNK_S(2);
                            m39 = JUNK_S(3);
                        }
                        u32 v38 = (u32)At<u8>((void*)v6, 0x304);
                        At<u8>(loc60, 0x90) = (u8)(u32)m40;
                        At<u32>(loc60, 0xA8) = 0x0;
                        f32 v39 = At<f32>((void*)v6, 0x300);
                        f32 v40 = At<f32>((void*)v6, 0x2F8);
                        At<u8>(loc60, 0x98) = (u8)v38;
                        u64 v41 = At<u64>((void*)v6, 0x2F0);
                        u32 v42 = (u32)At<u8>(loc60, 0xAC);
                        At<u64>(loc60, 0x9C) = v41;
                        At<f32>(loc60, 0x94) = v39;
                        At<f32>(loc60, 0xA4) = v40;
                        if (!(v42 != 0)) {
                            At<u8>(loc60, 0xAC) = 0x1;
                        }
                        u32 v43 = (u32)At<u8>(loc170, 0x0);
                        m50 = v43;
                        m44 = v39;
                        m45 = v40;
                        m46 = m38;
                        m47 = m39;
                    }
                    f32 m61;
                    f32 m62;
                    f32 m63;
                    f32 m64;
                    if (m50 != 0x3u) {
                        m61 = m44;
                        m62 = m45;
                        m63 = m46;
                        m64 = m47;
                    } else {
                        u32 v44 = (u32)At<u8>((void*)v6, 0x325);
                        u64 m56;
                        f32 m54;
                        f32 m55;
                        if (v44 == 0) {
                            u32 v45 = (u32)At<u8>((void*)v6, 0x31C);  // cold
                            m56 = (u64)v45;  // cold
                            m54 = m46;  // cold
                            m55 = m47;  // cold
                        } else {
                            u32 v46 = (u32)At<u8>(loc170, 0x40);
                            f32 v47 = At<f32>(loc170, 0x48);
                            f32 v48 = At<f32>((void*)v6, 0x308);
                            u32 v49 = (u32)At<u8>((void*)v6, 0x30D);
                            u32 v50 = (u32)At<u8>((void*)v6, 0x30C);
                            f32 v51 = At<f32>(G_71013BE6AC, 0);
                            f32 t3 = (v46 == 0x0u) ? v51 : v47;
                            u64 r6 = Fn_Get3FDEC0((loc170 + 0x70), (u64)v50, (u64)v49, v48, t3);
                            m56 = r6;
                            m54 = JUNK_S(2);
                            m55 = JUNK_S(3);
                        }
                        u32 v52 = (u32)At<u8>((void*)v6, 0x324);
                        At<u8>(loc60, 0xB0) = (u8)(u32)m56;
                        At<u32>(loc60, 0xC8) = 0x0;
                        f32 v53 = At<f32>((void*)v6, 0x320);
                        f32 v54 = At<f32>((void*)v6, 0x318);
                        At<u8>(loc60, 0xB8) = (u8)v52;
                        u64 v55 = At<u64>((void*)v6, 0x310);
                        u32 v56 = (u32)At<u8>(loc60, 0xCC);
                        At<u64>(loc60, 0xBC) = v55;
                        At<f32>(loc60, 0xB4) = v53;
                        At<f32>(loc60, 0xC4) = v54;
                        if (!(v56 != 0)) {
                            At<u8>(loc60, 0xCC) = 0x1;
                        }
                        m61 = v53;
                        m62 = v54;
                        m63 = m54;
                        m64 = m55;
                    }
                    Floats4f r7 = Fn_71003FDD90((loc60 + 0xD0), (loc170 + 0x0), (u8*)v6 + 0x328);
                    m69 = r7.f0;
                    m70 = r7.f1;
                    m71 = r7.f2;
                    m72 = r7.f3;
                    m75 = 0x1;
                }
                m76 = m69;
                m77 = m70;
                m78 = m71;
                m79 = m72;
                m82 = m75;
            }
            m87 = m76;
            m88 = m77;
            m89 = m78;
            m90 = m79;
            m93 = m82;
            goto tail5;
        }
        tail0:;
        {
            Floats4f r8 = Fn_Init3E58F0((loc60 + 0x1C), (u8*)v6 + 0x234);
            m87 = r8.f0;
            m88 = r8.f1;
            m89 = r8.f2;
            m90 = r8.f3;
            m93 = 0x0;
        }
        tail5:;
        u64 v57 = At<u64>((void*)v6, 0x364);
        f32 m96;
        f32 m97;
        f32 m98;
        f32 m99;
        if (!(v57 == 0)) {
            goto tail6;
        }
        {
            u64 v58 = At<u64>((void*)v6, 0x36C);
            if (v58 != 0) {
                goto tail6;
            }
            m96 = m87;
            m97 = m88;
            m98 = m89;
            m99 = m90;
            goto tail7;
        }
        tail6:;
        {
            u64 v59 = self->mUnk20;
            At<u32>(loc8, 0x0) = 0x454E554D;
            u64 v60 = At<u64>(G_7101874E00, 0);
            u64 v61 = At<u64>((void*)v6, 0x364);
            u64 v62 = At<u64>((void*)v6, 0x36C);
            At<u64>(loc8, 0xC) = v62;
            u64 v63 = At<u64>((void*)v59, 0x90);
            At<u64>(loc8, 0x4) = v61;
            u64 v64 = At<u64>((void*)v63, 0x10);
            u64 v65 = At<u64>((void*)v63, 0x18);
            At<u64>(loc8, 0x28) = 0x0;
            At<u64>(loc8, 0x14) = v64;
            At<u64>(loc8, 0x1C) = v65;
            u64 v66 = At<u64>((void*)v60, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x20);
            new ((loc38 + 0x0)) Result(((Result (*)(u64, void*))v67)(v60, (loc8 + 0x0)));
            Fn_AssetRef_C1ERKS_((loc48 + 0x0), (loc38 + 0x0));
            u64 r11 = Fn_AssetRef_Get((loc48 + 0x0));
            u64 v68 = At<u64>((void*)r11, 0x8);
            At<u64>(loc48, 0x10) = v68;
            Floats4f r12 = Fn_7100019F00((loc38 + 0x0));
            u64 r13 = Fn_71003E5B10(v68, (u8*)v6 + 0x360);
            At<u32>(loc60, 0x4) = (u32)r13;
            Floats4f r14 = Fn_7100019F00((loc48 + 0x0));
            m96 = r14.f0;
            m97 = r14.f1;
            m98 = r14.f2;
            m99 = r14.f3;
        }
        tail7:;
        u64 v69 = self->mUnk30;
        u32 t4 = (u32)(v12 & 0xF8u);
        u32 v70 = At<u32>((void*)v69, 0x384);
        void* m106;
        void* m104;
        void* m107;
        if (!(v70 == 0x1u)) {
            m104 = a1;
            goto tail8;
        }
        {
            u32 v71 = At<u32>(a1, 0x8);
            if (v71 == 0x1u) {
                m104 = a1;
                goto tail8;
            }
            u64 t5 = (u64)(a1) + 0x6F0280ull;
            u64 v72 = At<u64>((void*)t5, 0x0);
            m106 = (u8*)v72 + 0x50;
            m107 = a1;
            goto tail9;
        }
        tail8:;
        {
            u64 v73 = self->mUnk20;
            u64 v74 = At<u64>((void*)v73, 0x90);
            m106 = (u8*)v74 + 0x90;
            m107 = m104;
        }
        tail9:;
        u32 t6 = (u32)((t4 == 0xD8u) ? 1 : 0);
        u64 r15 = Fn_71002D2F1C(m106, (loc60 + 0x0), (loc170 + 0x0), v13, (u64)t6);
        u64 v75 = self->mUnkC0;
        u64 m148;
        f32 m145;
        f32 m146;
        f32 m147;
        if (v75 != r15) {
            self->mUnkC0 = r15;
            u64 m142;
            f32 m139;
            f32 m140;
            f32 m141;
            if (v75 == 0) {
                m142 = r15;
                m139 = JUNK_S(1);
                m140 = JUNK_S(2);
                m141 = JUNK_S(3);
            } else {
                u64 v76 = At<u64>((void*)v75, 0x28);
                if (!(v76 == 0)) {
                    Fn_71001558A4(v76, v75);
                    ReleaseRefAtWarm100((u8*)v75 + 0x30);
                    At<u64>((void*)v75, 0x28) = 0x0;
                    At<void*>((void*)v75, 0x30) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v81 = At<u64>(G_71018745E8, 0);
                f32 m133;
                f32 m134;
                f32 m135;
                if (v81 == 0) {
                    u64 v82 = At<u64>((void*)v75, 0x0);  // cold
                    u64 v83 = At<u64>((void*)v82, 0x8);  // cold
                    Floats4f r18 = ((Floats4f (*)(u64))v83)(v75);  // cold
                    m133 = r18.f1;  // cold
                    m134 = r18.f2;  // cold
                    m135 = r18.f3;  // cold
                } else {
                    u64 v84 = At<u64>((void*)v81, 0x8);
                    Floats4f r19 = Fn_DeferredReleaseList_Add(v84, v75);
                    m133 = r19.f1;
                    m134 = r19.f2;
                    m135 = r19.f3;
                }
                u64 v85 = self->mUnkC0;
                m142 = v85;
                m139 = m133;
                m140 = m134;
                m141 = m135;
            }
            m148 = m142;
            m145 = m139;
            m146 = m140;
            m147 = m141;
        } else {
            m148 = r15;
            m145 = JUNK_S(1);
            m146 = JUNK_S(2);
            m147 = JUNK_S(3);
        }
        At<u8>((void*)m148, 0x62) = (u8)m93;
        At<u8>((void*)m148, 0x60) = 0x1;
        u64 v86 = self->mUnkC0;
        u32 v87 = (u32)At<u8>((void*)v6, 0x233);
        At<u8>((void*)v86, 0x60) = 0x1;
        At<u8>((void*)v86, 0x63) = (u8)v87;
        self->mUnkD0 = 0x0;
        u64 v88 = self->mUnkC0;
        f32 v89 = At<f32>((void*)v88, 0xA4);
        self->mUnkC8 = v89;
        u64 v90 = At<u64>((void*)v8, 0x38);
        u64 r20 = Fn_710021325C(self, m107, (u8*)v90 + 0x30, v88);
        u32 v91 = (u32)At<u8>(loc60, 0x108);
        u64 m170;
        if (v91 != 0) {
            u64 v92 = At<u64>(loc60, 0xF8);  // cold
            u64 m162;  // cold
            if (v92 == 0) {  // cold
                m162 = r20;  // cold
            } else {
                u64 v93 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v94 = At<u64>(G_710182C348, 0);  // cold
                u64 t15 = (u64)(v92 - v94);  // cold
                u64 t16 = (u64)(t15 >> 17);  // cold
                u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t18 = (u64)((u8*)v93) + t17;  // cold
                u64 v95 = At<u64>((void*)t18, 0x0);  // cold
                u64 v96 = At<u64>(G_710182C368, 0);  // cold
                u64 t19 = (u64)((v95 == 0x0ull) ? v96 : v95);  // cold
                u64 m154;  // cold
                if (t19 == 0) {  // cold
                    m154 = t19;  // cold
                } else {
                    u64 v97 = At<u64>((void*)t19, 0x0);  // cold
                    u64 v98 = At<u64>((void*)v97, 0x30);  // cold
                    u64 r21 = ((u64 (*)(u64, u64))v98)(t19, v92);  // cold
                    m154 = r21;  // cold
                }
                m162 = m154;  // cold
            }
            m170 = m162;  // cold
        } else {
            m170 = r20;
        }
        return m170;
    }
}
