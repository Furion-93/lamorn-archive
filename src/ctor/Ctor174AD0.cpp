// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern u8 G_71013CE41C[] __asm__("g_71013CE41C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101822E48[] __asm__("g_7101822E48");
extern ENGINE_API u8 Got_7101822F78[];  // GOT entry 0x7101822F78
extern u64 G_7101822F90 __asm__("g_7101822F90");
extern u64 G_71018231E8 __asm__("g_71018231E8");
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Pair2 Fn_7100108120(u64, u64, u64) __asm__("Fn_7100108120");
u64 Fn_710017538C(u64, u64, void*) __asm__("Fn_710017538C");
void Fn_710031EEE0(u64, u64, void*, void*) __asm__("Fn_710031EEE0");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
Pair2 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Result Fn_Init1929A0(void*, void*) __asm__("_Z10Init1929A0P9Obj1929A0Ph");
Pair2 Fn_Init31ED28(u64) __asm__("_Z10Init31ED28P9Obj31ED28");
u64 Fn_memcpy(void*, void*, u32) __asm__("memcpy");
Pair2 Fn_memset(void*, int, u64) __asm__("memset");
f32 Fn_tanf(u64, u64, f32) __asm__("tanf");

struct Obj174AD0 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0xA];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x1F];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x44];
    u8 mUnkB4;  // 0xB4
};

void Init174AD0(Obj174AD0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100174AD0
void Init174AD0(Obj174AD0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x40];
    alignas(8) u8 loc78[0x128];
    u32 v0 = (u32)self->mUnk35;
    u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
    self->mUnk35 = (u8)t0;
    u64 v1 = (u64)(s32)self->mUnk60;
    if (!((u32)v1 == 0)) {
        u64 v2 = self->mUnk68;
        u64 t1 = (u64)(v2 + (v1 << 2));
        u64 v3 = At<u64>(G_7101822E48, 0x8);
        At<void*>(loc8, 0x28) = (u8*)v3 + 0x10;
        u64 v4 = (u64)Got_7101822F78;
        u64 v5 = At<u64>(G_7101822E48, 0);
        u64 v6 = G_7101822F90;
        u64 l8 = (u64)(u64)self;
        u64 l10 = v2;
        for (;;) {
            u32 v7 = At<u32>((void*)l10, 0x0);
            u64 t2 = (u64)((u64)v7 & 0xFFFFFFull);
            u32 v8 = At<u32>(a1, 0x10);
            u64 m474;
            if ((u32)t2 >= v8) {
                m474 = l8;
            } else {
                u64 v9 = At<u64>(a1, 0x18);
                u64 t3 = (u64)(t2 << 4);
                u64 t4 = (u64)((u8*)v9) + t3;
                u64 v10 = At<u64>((void*)t4, 0x0);
                u64 m473;
                if (v10 == 0) {
                    m473 = l8;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x28);
                    u64 m472;
                    if (v11 != v7) {
                        m472 = l8;
                    } else {
                        u32 v12 = (u32)self->mUnk40;
                        u32 v13 = (u32)At<u8>((void*)v10, 0x284);
                        u32 t5 = (u32)((v12 & ~(u32)0x7F) | ((v13 >> 0) & 0x7F));
                        At<u8>((void*)v10, 0x284) = (u8)t5;
                        u32 v14 = (u32)self->mUnkB4;
                        u64 m4;
                        if (v14 != 0) {
                            u32 v15 = (u32)At<u8>((void*)v10, 0x2AC);
                            u64 r0 = Fn_memcpy((u8*)v10 + 0x288, (u8*)self + 0x90, 0x24);
                            if (!(v15 != 0)) {
                                At<u8>((void*)v10, 0x2AC) = 0x1;
                            }
                            m4 = r0;
                        } else {
                            m4 = l8;
                        }
                        u64 v16 = At<u64>((void*)v10, 0x38);
                        u32 v17 = (u32)self->mUnk35;
                        u32 t6 = (u32)(v17 & 0x4u);
                        u64 v18 = At<u64>((void*)v16, 0xF0);
                        u32 v19 = (u32)At<u8>((void*)v10, 0x35);
                        u32 t7 = (u32)(v19 & 0xFFFFFFFBu);
                        u32 t8 = (u32)(t7 | t6);
                        At<u8>((void*)v10, 0x35) = (u8)t8;
                        u32 v20 = At<u32>((void*)v18, 0x4);
                        u32 m17;
                        u64 m16;
                        if (v20 == 0) {
                            u64 v21 = At<u64>((void*)v10, 0x100);
                            u32 m11;
                            u64 m10;
                            if (v21 == 0) {
                                m11 = 0x1;
                                m10 = v21;
                            } else {
                                u64 r1 = Fn_710017538C(v21, v10, a1);
                                u64 v22 = At<u64>((void*)v10, 0x100);
                                u32 v23 = (u32)At<u8>((void*)v22, 0x508);
                                u32 m5;
                                if (((v23 >> 0) & 1) != 0) {
                                    m5 = 0x1;
                                } else {
                                    m5 = 0x0;
                                }
                                m11 = m5;
                                m10 = r1;
                            }
                            m17 = m11;
                            m16 = m10;
                        } else {
                            m17 = 0x1;
                            m16 = m4;
                        }
                        At<u8>((void*)v10, 0x238) = (u8)m17;
                        u64 v24 = At<u64>((void*)v18, 0x10);
                        u64 m311;
                        u64 m309;
                        u64 m310;
                        if (v24 == 0) {
                            m311 = 0x1;
                            m309 = m16;
                            m310 = v24;
                        } else {
                            u32 v25 = (u32)At<u8>((void*)v10, 0x168);
                            u64 m36;
                            u64 m35;
                            if (v25 == 0) {
                                Fn_AssetRef_C1ERKS_((loc78 + 0x40), v24);
                                u32 v26 = (u32)At<u8>((void*)v10, 0x168);
                                At<u64>(loc78, 0x50) = 0x0;
                                if (v26 != 0) {
                                    Fn_7100019F00((u8*)v10 + 0x150);
                                }
                                At<u8>((void*)v10, 0x148) = 0x0;
                                At<u8>((void*)v10, 0x168) = 0x1;
                                Fn_AssetRef_C1ERKS_((u8*)v10 + 0x150, (u64)(u64)(loc78 + 0x40));
                                u32 v27 = (u32)At<u8>((void*)v10, 0x158);
                                At<u64>((void*)v10, 0x160) = 0x0;
                                if (!(v27 != 0)) {
                                    u64 v28 = At<u64>((void*)v10, 0x150);
                                    Fn_AcquireAsset(v28);
                                    At<u8>((void*)v10, 0x158) = 0x1;
                                }
                                Pair2 p6 = Fn_7100019F00((loc78 + 0x40));
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                m36 = y6;
                                m35 = r6;
                            } else {
                                m36 = v24;
                                m35 = m16;
                            }
                            u32 v29 = (u32)At<u8>((void*)v10, 0x148);
                            u64 v30 = At<u64>((void*)v10, 0x160);
                            u64 m308;
                            u64 m305;
                            u64 m306;
                            if (v29 == 0) {
                                u64 m168;
                                u64 m165;
                                u64 m166;
                                if (v30 == 0) {
                                    u32 v31 = (u32)At<u8>((void*)v10, 0x158);
                                    u64 m108;
                                    u64 m105;
                                    u64 m106;
                                    if (v31 == 0) {
                                        m108 = (u64)v31;
                                        m105 = m35;
                                        m106 = m36;
                                    } else {
                                        u64 v32 = At<u64>((void*)v10, 0x150);
                                        u64 t9 = __atomic_load_n((u64*)((u8*)v32 + 0x38), __ATOMIC_ACQUIRE);
                                        u64 m104;
                                        u64 m101;
                                        u64 m102;
                                        if (t9 == 0) {
                                            m104 = t9;
                                            m101 = (u64)((u64)v10 + 0x150);
                                            m102 = m36;
                                        } else {
                                            u64 v33 = At<u64>((void*)t9, 0x0);
                                            u64 m100;
                                            u64 m97;
                                            u64 m98;
                                            if (v33 == 0) {
                                                m100 = v33;
                                                m97 = (u64)((u64)v10 + 0x150);
                                                m98 = m36;
                                            } else {
                                                Pair2 p7 = Fn_AssetRef_Get((u8*)v10 + 0x150);
                                                u64 r7 = p7.x;
                                                u64 y7 = p7.y;
                                                u64 v34 = At<u64>((void*)r7, 0x8);
                                                At<u64>((void*)v10, 0x160) = v34;
                                                u64 m96;
                                                u64 m93;
                                                u64 m94;
                                                if (v34 != 0) {
                                                    u32 v35 = (u32)At<u8>((void*)v34, 0x2B);
                                                    u64 m92;
                                                    u64 m89;
                                                    u64 m90;
                                                    if (v35 == 0) {
                                                        u64 v36 = At<u64>((void*)v34, 0x0);
                                                        u64 v37 = At<u64>((void*)v36, 0x0);
                                                        u64 v38 = At<u64>((void*)v37, 0x10);
                                                        Pair2 p8 = ((Pair2 (*)(u64))v38)(v36);
                                                        u64 r8 = p8.x;
                                                        u64 y8 = p8.y;
                                                        u64 m82;
                                                        u64 m79;
                                                        u64 m80;
                                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                                            u32 v39 = (u32)At<u8>((void*)v34, 0x20);
                                                            u64 m78;
                                                            u64 m75;
                                                            u64 m76;
                                                            if (v39 == 0) {
                                                                At<u8>((void*)v34, 0x2B) = 0x1;
                                                                Fn_710031EEE0(v18, v34, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                Pair2 p10 = Fn_Init31ED28(v10);
                                                                u64 r10 = p10.x;
                                                                u64 y10 = p10.y;
                                                                u64 v40 = At<u64>((void*)v10, 0x78);
                                                                u64 m41;
                                                                u64 m42;
                                                                if (v40 == 0) {
                                                                    m41 = r10;
                                                                    m42 = y10;
                                                                } else {
                                                                    u64 v41 = At<u64>((void*)v40, 0x0);
                                                                    u64 v42 = At<u64>((void*)v41, 0x50);
                                                                    u64 r11 = ((u64 (*)(u64, u64))v42)(v40, 0x52);
                                                                    At<u64>((void*)v10, 0x130) = r11;
                                                                    u64 v43 = At<u64>((void*)v40, 0x0);
                                                                    u64 v44 = At<u64>((void*)v43, 0x30);
                                                                    u64 r12 = ((u64 (*)(u64, u64))v44)(v40, 0x2A);
                                                                    At<u64>((void*)v10, 0x138) = r12;
                                                                    u64 v45 = At<u64>((void*)v40, 0x0);
                                                                    u64 v46 = At<u64>((void*)v45, 0x38);
                                                                    Pair2 p13 = ((Pair2 (*)(u64, u64))v46)(v40, 0x4D);
                                                                    u64 r13 = p13.x;
                                                                    u64 y13 = p13.y;
                                                                    At<u64>((void*)v10, 0x140) = r13;
                                                                    m41 = r13;
                                                                    m42 = y13;
                                                                }
                                                                At<u8>((void*)v10, 0x148) = 0x1;
                                                                m78 = 0x1;
                                                                m75 = m41;
                                                                m76 = m42;
                                                            } else {
                                                                u64 v47 = At<u64>((void*)v34, 0x18);
                                                                u64 m74;
                                                                u64 m71;
                                                                u64 m72;
                                                                if (v47 != 0) {
                                                                    At<u8>((void*)v34, 0x2B) = 0x1;
                                                                    Fn_710031EEE0(v18, v34, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                    Pair2 p15 = Fn_Init31ED28(v10);
                                                                    u64 r15 = p15.x;
                                                                    u64 y15 = p15.y;
                                                                    u64 v48 = At<u64>((void*)v10, 0x78);
                                                                    u64 m47;
                                                                    u64 m48;
                                                                    if (v48 == 0) {
                                                                        m47 = r15;
                                                                        m48 = y15;
                                                                    } else {
                                                                        u64 v49 = At<u64>((void*)v48, 0x0);
                                                                        u64 v50 = At<u64>((void*)v49, 0x50);
                                                                        u64 r16 = ((u64 (*)(u64, u64))v50)(v48, 0x52);
                                                                        At<u64>((void*)v10, 0x130) = r16;
                                                                        u64 v51 = At<u64>((void*)v48, 0x0);
                                                                        u64 v52 = At<u64>((void*)v51, 0x30);
                                                                        u64 r17 = ((u64 (*)(u64, u64))v52)(v48, 0x2A);
                                                                        At<u64>((void*)v10, 0x138) = r17;
                                                                        u64 v53 = At<u64>((void*)v48, 0x0);
                                                                        u64 v54 = At<u64>((void*)v53, 0x38);
                                                                        Pair2 p18 = ((Pair2 (*)(u64, u64))v54)(v48, 0x4D);
                                                                        u64 r18 = p18.x;
                                                                        u64 y18 = p18.y;
                                                                        At<u64>((void*)v10, 0x140) = r18;
                                                                        m47 = r18;
                                                                        m48 = y18;
                                                                    }
                                                                    At<u8>((void*)v10, 0x148) = 0x1;
                                                                    m74 = 0x1;
                                                                    m71 = m47;
                                                                    m72 = m48;
                                                                } else {
                                                                    u32 v55 = (u32)At<u8>((void*)v34, 0x10);
                                                                    u64 m70;
                                                                    u64 m67;
                                                                    u64 m68;
                                                                    if (v55 == 0) {
                                                                        m70 = (u64)v55;
                                                                        m67 = r8;
                                                                        m68 = y8;
                                                                    } else {
                                                                        u64 v56 = At<u64>((void*)v34, 0x8);
                                                                        u64 t10 = __atomic_load_n((u64*)((u8*)v56 + 0x38), __ATOMIC_ACQUIRE);
                                                                        u64 m66;
                                                                        u64 m63;
                                                                        u64 m64;
                                                                        if (t10 == 0) {
                                                                            m66 = t10;
                                                                            m63 = (u64)((u64)v34 + 0x8);
                                                                            m64 = y8;
                                                                        } else {
                                                                            u64 v57 = At<u64>((void*)t10, 0x0);
                                                                            u64 m62;
                                                                            u64 m59;
                                                                            u64 m60;
                                                                            if (v57 == 0) {
                                                                                m62 = v57;
                                                                                m59 = (u64)((u64)v34 + 0x8);
                                                                                m60 = y8;
                                                                            } else {
                                                                                Pair2 p19 = Fn_AssetRef_Get((u8*)v34 + 0x8);
                                                                                u64 r19 = p19.x;
                                                                                u64 y19 = p19.y;
                                                                                u64 v58 = At<u64>((void*)r19, 0x8);
                                                                                At<u64>((void*)v34, 0x18) = v58;
                                                                                u64 m58;
                                                                                u64 m55;
                                                                                u64 m56;
                                                                                if (v58 == 0) {
                                                                                    m58 = v58;
                                                                                    m55 = r19;
                                                                                    m56 = y19;
                                                                                } else {
                                                                                    At<u8>((void*)v34, 0x2B) = 0x1;
                                                                                    Fn_710031EEE0(v18, v34, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                                    Pair2 p21 = Fn_Init31ED28(v10);
                                                                                    u64 r21 = p21.x;
                                                                                    u64 y21 = p21.y;
                                                                                    u64 v59 = At<u64>((void*)v10, 0x78);
                                                                                    u64 m53;
                                                                                    u64 m54;
                                                                                    if (v59 == 0) {
                                                                                        m53 = r21;
                                                                                        m54 = y21;
                                                                                    } else {
                                                                                        u64 v60 = At<u64>((void*)v59, 0x0);
                                                                                        u64 v61 = At<u64>((void*)v60, 0x50);
                                                                                        u64 r22 = ((u64 (*)(u64, u64))v61)(v59, 0x52);
                                                                                        At<u64>((void*)v10, 0x130) = r22;
                                                                                        u64 v62 = At<u64>((void*)v59, 0x0);
                                                                                        u64 v63 = At<u64>((void*)v62, 0x30);
                                                                                        u64 r23 = ((u64 (*)(u64, u64))v63)(v59, 0x2A);
                                                                                        At<u64>((void*)v10, 0x138) = r23;
                                                                                        u64 v64 = At<u64>((void*)v59, 0x0);
                                                                                        u64 v65 = At<u64>((void*)v64, 0x38);
                                                                                        Pair2 p24 = ((Pair2 (*)(u64, u64))v65)(v59, 0x4D);
                                                                                        u64 r24 = p24.x;
                                                                                        u64 y24 = p24.y;
                                                                                        At<u64>((void*)v10, 0x140) = r24;
                                                                                        m53 = r24;
                                                                                        m54 = y24;
                                                                                    }
                                                                                    At<u8>((void*)v10, 0x148) = 0x1;
                                                                                    m58 = 0x1;
                                                                                    m55 = m53;
                                                                                    m56 = m54;
                                                                                }
                                                                                m62 = m58;
                                                                                m59 = m55;
                                                                                m60 = m56;
                                                                            }
                                                                            m66 = m62;
                                                                            m63 = m59;
                                                                            m64 = m60;
                                                                        }
                                                                        m70 = m66;
                                                                        m67 = m63;
                                                                        m68 = m64;
                                                                    }
                                                                    m74 = m70;
                                                                    m71 = m67;
                                                                    m72 = m68;
                                                                }
                                                                m78 = m74;
                                                                m75 = m71;
                                                                m76 = m72;
                                                            }
                                                            m82 = m78;
                                                            m79 = m75;
                                                            m80 = m76;
                                                        } else {
                                                            m82 = 0x0;
                                                            m79 = r8;
                                                            m80 = y8;
                                                        }
                                                        m92 = m82;
                                                        m89 = m79;
                                                        m90 = m80;
                                                    } else {
                                                        Fn_710031EEE0(v18, v34, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                        Pair2 p26 = Fn_Init31ED28(v10);
                                                        u64 r26 = p26.x;
                                                        u64 y26 = p26.y;
                                                        u64 v66 = At<u64>((void*)v10, 0x78);
                                                        u64 m87;
                                                        u64 m88;
                                                        if (v66 == 0) {
                                                            m87 = r26;
                                                            m88 = y26;
                                                        } else {
                                                            u64 v67 = At<u64>((void*)v66, 0x0);
                                                            u64 v68 = At<u64>((void*)v67, 0x50);
                                                            u64 r27 = ((u64 (*)(u64, u64))v68)(v66, 0x52);
                                                            At<u64>((void*)v10, 0x130) = r27;
                                                            u64 v69 = At<u64>((void*)v66, 0x0);
                                                            u64 v70 = At<u64>((void*)v69, 0x30);
                                                            u64 r28 = ((u64 (*)(u64, u64))v70)(v66, 0x2A);
                                                            At<u64>((void*)v10, 0x138) = r28;
                                                            u64 v71 = At<u64>((void*)v66, 0x0);
                                                            u64 v72 = At<u64>((void*)v71, 0x38);
                                                            Pair2 p29 = ((Pair2 (*)(u64, u64))v72)(v66, 0x4D);
                                                            u64 r29 = p29.x;
                                                            u64 y29 = p29.y;
                                                            At<u64>((void*)v10, 0x140) = r29;
                                                            m87 = r29;
                                                            m88 = y29;
                                                        }
                                                        At<u8>((void*)v10, 0x148) = 0x1;
                                                        m92 = 0x1;
                                                        m89 = m87;
                                                        m90 = m88;
                                                    }
                                                    m96 = m92;
                                                    m93 = m89;
                                                    m94 = m90;
                                                } else {
                                                    m96 = 0x0;
                                                    m93 = r7;
                                                    m94 = y7;
                                                }
                                                m100 = m96;
                                                m97 = m93;
                                                m98 = m94;
                                            }
                                            m104 = m100;
                                            m101 = m97;
                                            m102 = m98;
                                        }
                                        m108 = m104;
                                        m105 = m101;
                                        m106 = m102;
                                    }
                                    m168 = m108;
                                    m165 = m105;
                                    m166 = m106;
                                } else {
                                    u32 v73 = (u32)At<u8>((void*)v30, 0x2B);
                                    u64 m164;
                                    u64 m161;
                                    u64 m162;
                                    if (v73 == 0) {
                                        u64 v74 = At<u64>((void*)v30, 0x0);
                                        u64 v75 = At<u64>((void*)v74, 0x0);
                                        u64 v76 = At<u64>((void*)v75, 0x10);
                                        Pair2 p30 = ((Pair2 (*)(u64, u64))v76)(v74, m36);
                                        u64 r30 = p30.x;
                                        u64 y30 = p30.y;
                                        u64 m154;
                                        u64 m151;
                                        u64 m152;
                                        if ((((u32)r30 >> 0) & 1) != 0) {
                                            u32 v77 = (u32)At<u8>((void*)v30, 0x20);
                                            u64 m150;
                                            u64 m147;
                                            u64 m148;
                                            if (v77 == 0) {
                                                At<u8>((void*)v30, 0x2B) = 0x1;
                                                Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                Pair2 p32 = Fn_Init31ED28(v10);
                                                u64 r32 = p32.x;
                                                u64 y32 = p32.y;
                                                u64 v78 = At<u64>((void*)v10, 0x78);
                                                u64 m113;
                                                u64 m114;
                                                if (v78 == 0) {
                                                    m113 = r32;
                                                    m114 = y32;
                                                } else {
                                                    u64 v79 = At<u64>((void*)v78, 0x0);
                                                    u64 v80 = At<u64>((void*)v79, 0x50);
                                                    u64 r33 = ((u64 (*)(u64, u64))v80)(v78, 0x52);
                                                    At<u64>((void*)v10, 0x130) = r33;
                                                    u64 v81 = At<u64>((void*)v78, 0x0);
                                                    u64 v82 = At<u64>((void*)v81, 0x30);
                                                    u64 r34 = ((u64 (*)(u64, u64))v82)(v78, 0x2A);
                                                    At<u64>((void*)v10, 0x138) = r34;
                                                    u64 v83 = At<u64>((void*)v78, 0x0);
                                                    u64 v84 = At<u64>((void*)v83, 0x38);
                                                    Pair2 p35 = ((Pair2 (*)(u64, u64))v84)(v78, 0x4D);
                                                    u64 r35 = p35.x;
                                                    u64 y35 = p35.y;
                                                    At<u64>((void*)v10, 0x140) = r35;
                                                    m113 = r35;
                                                    m114 = y35;
                                                }
                                                At<u8>((void*)v10, 0x148) = 0x1;
                                                m150 = 0x1;
                                                m147 = m113;
                                                m148 = m114;
                                            } else {
                                                u64 v85 = At<u64>((void*)v30, 0x18);
                                                u64 m146;
                                                u64 m143;
                                                u64 m144;
                                                if (v85 != 0) {
                                                    At<u8>((void*)v30, 0x2B) = 0x1;
                                                    Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                    Pair2 p37 = Fn_Init31ED28(v10);
                                                    u64 r37 = p37.x;
                                                    u64 y37 = p37.y;
                                                    u64 v86 = At<u64>((void*)v10, 0x78);
                                                    u64 m119;
                                                    u64 m120;
                                                    if (v86 == 0) {
                                                        m119 = r37;
                                                        m120 = y37;
                                                    } else {
                                                        u64 v87 = At<u64>((void*)v86, 0x0);
                                                        u64 v88 = At<u64>((void*)v87, 0x50);
                                                        u64 r38 = ((u64 (*)(u64, u64))v88)(v86, 0x52);
                                                        At<u64>((void*)v10, 0x130) = r38;
                                                        u64 v89 = At<u64>((void*)v86, 0x0);
                                                        u64 v90 = At<u64>((void*)v89, 0x30);
                                                        u64 r39 = ((u64 (*)(u64, u64))v90)(v86, 0x2A);
                                                        At<u64>((void*)v10, 0x138) = r39;
                                                        u64 v91 = At<u64>((void*)v86, 0x0);
                                                        u64 v92 = At<u64>((void*)v91, 0x38);
                                                        Pair2 p40 = ((Pair2 (*)(u64, u64))v92)(v86, 0x4D);
                                                        u64 r40 = p40.x;
                                                        u64 y40 = p40.y;
                                                        At<u64>((void*)v10, 0x140) = r40;
                                                        m119 = r40;
                                                        m120 = y40;
                                                    }
                                                    At<u8>((void*)v10, 0x148) = 0x1;
                                                    m146 = 0x1;
                                                    m143 = m119;
                                                    m144 = m120;
                                                } else {
                                                    u32 v93 = (u32)At<u8>((void*)v30, 0x10);
                                                    u64 m142;
                                                    u64 m139;
                                                    u64 m140;
                                                    if (v93 == 0) {
                                                        m142 = (u64)v93;
                                                        m139 = r30;
                                                        m140 = y30;
                                                    } else {
                                                        u64 v94 = At<u64>((void*)v30, 0x8);
                                                        u64 t11 = __atomic_load_n((u64*)((u8*)v94 + 0x38), __ATOMIC_ACQUIRE);
                                                        u64 m138;
                                                        u64 m135;
                                                        u64 m136;
                                                        if (t11 == 0) {
                                                            m138 = t11;
                                                            m135 = (u64)((u64)v30 + 0x8);
                                                            m136 = y30;
                                                        } else {
                                                            u64 v95 = At<u64>((void*)t11, 0x0);
                                                            u64 m134;
                                                            u64 m131;
                                                            u64 m132;
                                                            if (v95 == 0) {
                                                                m134 = v95;
                                                                m131 = (u64)((u64)v30 + 0x8);
                                                                m132 = y30;
                                                            } else {
                                                                Pair2 p41 = Fn_AssetRef_Get((u8*)v30 + 0x8);
                                                                u64 r41 = p41.x;
                                                                u64 y41 = p41.y;
                                                                u64 v96 = At<u64>((void*)r41, 0x8);
                                                                At<u64>((void*)v30, 0x18) = v96;
                                                                u64 m130;
                                                                u64 m127;
                                                                u64 m128;
                                                                if (v96 == 0) {
                                                                    m130 = v96;
                                                                    m127 = r41;
                                                                    m128 = y41;
                                                                } else {
                                                                    At<u8>((void*)v30, 0x2B) = 0x1;
                                                                    Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                    Pair2 p43 = Fn_Init31ED28(v10);
                                                                    u64 r43 = p43.x;
                                                                    u64 y43 = p43.y;
                                                                    u64 v97 = At<u64>((void*)v10, 0x78);
                                                                    u64 m125;
                                                                    u64 m126;
                                                                    if (v97 == 0) {
                                                                        m125 = r43;
                                                                        m126 = y43;
                                                                    } else {
                                                                        u64 v98 = At<u64>((void*)v97, 0x0);
                                                                        u64 v99 = At<u64>((void*)v98, 0x50);
                                                                        u64 r44 = ((u64 (*)(u64, u64))v99)(v97, 0x52);
                                                                        At<u64>((void*)v10, 0x130) = r44;
                                                                        u64 v100 = At<u64>((void*)v97, 0x0);
                                                                        u64 v101 = At<u64>((void*)v100, 0x30);
                                                                        u64 r45 = ((u64 (*)(u64, u64))v101)(v97, 0x2A);
                                                                        At<u64>((void*)v10, 0x138) = r45;
                                                                        u64 v102 = At<u64>((void*)v97, 0x0);
                                                                        u64 v103 = At<u64>((void*)v102, 0x38);
                                                                        Pair2 p46 = ((Pair2 (*)(u64, u64))v103)(v97, 0x4D);
                                                                        u64 r46 = p46.x;
                                                                        u64 y46 = p46.y;
                                                                        At<u64>((void*)v10, 0x140) = r46;
                                                                        m125 = r46;
                                                                        m126 = y46;
                                                                    }
                                                                    At<u8>((void*)v10, 0x148) = 0x1;
                                                                    m130 = 0x1;
                                                                    m127 = m125;
                                                                    m128 = m126;
                                                                }
                                                                m134 = m130;
                                                                m131 = m127;
                                                                m132 = m128;
                                                            }
                                                            m138 = m134;
                                                            m135 = m131;
                                                            m136 = m132;
                                                        }
                                                        m142 = m138;
                                                        m139 = m135;
                                                        m140 = m136;
                                                    }
                                                    m146 = m142;
                                                    m143 = m139;
                                                    m144 = m140;
                                                }
                                                m150 = m146;
                                                m147 = m143;
                                                m148 = m144;
                                            }
                                            m154 = m150;
                                            m151 = m147;
                                            m152 = m148;
                                        } else {
                                            m154 = 0x0;
                                            m151 = r30;
                                            m152 = y30;
                                        }
                                        m164 = m154;
                                        m161 = m151;
                                        m162 = m152;
                                    } else {
                                        Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                        Pair2 p48 = Fn_Init31ED28(v10);
                                        u64 r48 = p48.x;
                                        u64 y48 = p48.y;
                                        u64 v104 = At<u64>((void*)v10, 0x78);
                                        u64 m159;
                                        u64 m160;
                                        if (v104 == 0) {
                                            m159 = r48;
                                            m160 = y48;
                                        } else {
                                            u64 v105 = At<u64>((void*)v104, 0x0);
                                            u64 v106 = At<u64>((void*)v105, 0x50);
                                            u64 r49 = ((u64 (*)(u64, u64))v106)(v104, 0x52);
                                            At<u64>((void*)v10, 0x130) = r49;
                                            u64 v107 = At<u64>((void*)v104, 0x0);
                                            u64 v108 = At<u64>((void*)v107, 0x30);
                                            u64 r50 = ((u64 (*)(u64, u64))v108)(v104, 0x2A);
                                            At<u64>((void*)v10, 0x138) = r50;
                                            u64 v109 = At<u64>((void*)v104, 0x0);
                                            u64 v110 = At<u64>((void*)v109, 0x38);
                                            Pair2 p51 = ((Pair2 (*)(u64, u64))v110)(v104, 0x4D);
                                            u64 r51 = p51.x;
                                            u64 y51 = p51.y;
                                            At<u64>((void*)v10, 0x140) = r51;
                                            m159 = r51;
                                            m160 = y51;
                                        }
                                        At<u8>((void*)v10, 0x148) = 0x1;
                                        m164 = 0x1;
                                        m161 = m159;
                                        m162 = m160;
                                    }
                                    m168 = m164;
                                    m165 = m161;
                                    m166 = m162;
                                }
                                m308 = m168;
                                m305 = m165;
                                m306 = m166;
                            } else {
                                u64 m304;
                                u64 m301;
                                u64 m302;
                                if (v30 == 0) {
                                    u64 m300;
                                    u64 m297;
                                    u64 m298;
                                    if (v30 == 0) {
                                        u32 v111 = (u32)At<u8>((void*)v10, 0x158);
                                        u64 m240;
                                        u64 m237;
                                        u64 m238;
                                        if (v111 == 0) {
                                            m240 = (u64)v111;
                                            m237 = m35;
                                            m238 = m36;
                                        } else {
                                            u64 v112 = At<u64>((void*)v10, 0x150);
                                            u64 t12 = __atomic_load_n((u64*)((u8*)v112 + 0x38), __ATOMIC_ACQUIRE);
                                            u64 m236;
                                            u64 m233;
                                            u64 m234;
                                            if (t12 == 0) {
                                                m236 = t12;
                                                m233 = (u64)((u64)v10 + 0x150);
                                                m234 = m36;
                                            } else {
                                                u64 v113 = At<u64>((void*)t12, 0x0);
                                                u64 m232;
                                                u64 m229;
                                                u64 m230;
                                                if (v113 == 0) {
                                                    m232 = v113;
                                                    m229 = (u64)((u64)v10 + 0x150);
                                                    m230 = m36;
                                                } else {
                                                    Pair2 p52 = Fn_AssetRef_Get((u8*)v10 + 0x150);
                                                    u64 r52 = p52.x;
                                                    u64 y52 = p52.y;
                                                    u64 v114 = At<u64>((void*)r52, 0x8);
                                                    At<u64>((void*)v10, 0x160) = v114;
                                                    u64 m228;
                                                    u64 m225;
                                                    u64 m226;
                                                    if (v114 != 0) {
                                                        u32 v115 = (u32)At<u8>((void*)v114, 0x2B);
                                                        u64 m224;
                                                        u64 m221;
                                                        u64 m222;
                                                        if (v115 == 0) {
                                                            u64 v116 = At<u64>((void*)v114, 0x0);
                                                            u64 v117 = At<u64>((void*)v116, 0x0);
                                                            u64 v118 = At<u64>((void*)v117, 0x10);
                                                            Pair2 p53 = ((Pair2 (*)(u64))v118)(v116);
                                                            u64 r53 = p53.x;
                                                            u64 y53 = p53.y;
                                                            u64 m214;
                                                            u64 m211;
                                                            u64 m212;
                                                            if ((((u32)r53 >> 0) & 1) != 0) {
                                                                u32 v119 = (u32)At<u8>((void*)v114, 0x20);
                                                                u64 m210;
                                                                u64 m207;
                                                                u64 m208;
                                                                if (v119 == 0) {
                                                                    At<u8>((void*)v114, 0x2B) = 0x1;
                                                                    Fn_710031EEE0(v18, v114, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                    Pair2 p55 = Fn_Init31ED28(v10);
                                                                    u64 r55 = p55.x;
                                                                    u64 y55 = p55.y;
                                                                    u64 v120 = At<u64>((void*)v10, 0x78);
                                                                    u64 m173;
                                                                    u64 m174;
                                                                    if (v120 == 0) {
                                                                        m173 = r55;
                                                                        m174 = y55;
                                                                    } else {
                                                                        u64 v121 = At<u64>((void*)v120, 0x0);
                                                                        u64 v122 = At<u64>((void*)v121, 0x50);
                                                                        u64 r56 = ((u64 (*)(u64, u64))v122)(v120, 0x52);
                                                                        At<u64>((void*)v10, 0x130) = r56;
                                                                        u64 v123 = At<u64>((void*)v120, 0x0);
                                                                        u64 v124 = At<u64>((void*)v123, 0x30);
                                                                        u64 r57 = ((u64 (*)(u64, u64))v124)(v120, 0x2A);
                                                                        At<u64>((void*)v10, 0x138) = r57;
                                                                        u64 v125 = At<u64>((void*)v120, 0x0);
                                                                        u64 v126 = At<u64>((void*)v125, 0x38);
                                                                        Pair2 p58 = ((Pair2 (*)(u64, u64))v126)(v120, 0x4D);
                                                                        u64 r58 = p58.x;
                                                                        u64 y58 = p58.y;
                                                                        At<u64>((void*)v10, 0x140) = r58;
                                                                        m173 = r58;
                                                                        m174 = y58;
                                                                    }
                                                                    At<u8>((void*)v10, 0x148) = 0x1;
                                                                    m210 = 0x1;
                                                                    m207 = m173;
                                                                    m208 = m174;
                                                                } else {
                                                                    u64 v127 = At<u64>((void*)v114, 0x18);
                                                                    u64 m206;
                                                                    u64 m203;
                                                                    u64 m204;
                                                                    if (v127 != 0) {
                                                                        At<u8>((void*)v114, 0x2B) = 0x1;
                                                                        Fn_710031EEE0(v18, v114, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                        Pair2 p60 = Fn_Init31ED28(v10);
                                                                        u64 r60 = p60.x;
                                                                        u64 y60 = p60.y;
                                                                        u64 v128 = At<u64>((void*)v10, 0x78);
                                                                        u64 m179;
                                                                        u64 m180;
                                                                        if (v128 == 0) {
                                                                            m179 = r60;
                                                                            m180 = y60;
                                                                        } else {
                                                                            u64 v129 = At<u64>((void*)v128, 0x0);
                                                                            u64 v130 = At<u64>((void*)v129, 0x50);
                                                                            u64 r61 = ((u64 (*)(u64, u64))v130)(v128, 0x52);
                                                                            At<u64>((void*)v10, 0x130) = r61;
                                                                            u64 v131 = At<u64>((void*)v128, 0x0);
                                                                            u64 v132 = At<u64>((void*)v131, 0x30);
                                                                            u64 r62 = ((u64 (*)(u64, u64))v132)(v128, 0x2A);
                                                                            At<u64>((void*)v10, 0x138) = r62;
                                                                            u64 v133 = At<u64>((void*)v128, 0x0);
                                                                            u64 v134 = At<u64>((void*)v133, 0x38);
                                                                            Pair2 p63 = ((Pair2 (*)(u64, u64))v134)(v128, 0x4D);
                                                                            u64 r63 = p63.x;
                                                                            u64 y63 = p63.y;
                                                                            At<u64>((void*)v10, 0x140) = r63;
                                                                            m179 = r63;
                                                                            m180 = y63;
                                                                        }
                                                                        At<u8>((void*)v10, 0x148) = 0x1;
                                                                        m206 = 0x1;
                                                                        m203 = m179;
                                                                        m204 = m180;
                                                                    } else {
                                                                        u32 v135 = (u32)At<u8>((void*)v114, 0x10);
                                                                        u64 m202;
                                                                        u64 m199;
                                                                        u64 m200;
                                                                        if (v135 == 0) {
                                                                            m202 = (u64)v135;
                                                                            m199 = r53;
                                                                            m200 = y53;
                                                                        } else {
                                                                            u64 v136 = At<u64>((void*)v114, 0x8);
                                                                            u64 t13 = __atomic_load_n((u64*)((u8*)v136 + 0x38), __ATOMIC_ACQUIRE);
                                                                            u64 m198;
                                                                            u64 m195;
                                                                            u64 m196;
                                                                            if (t13 == 0) {
                                                                                m198 = t13;
                                                                                m195 = (u64)((u64)v114 + 0x8);
                                                                                m196 = y53;
                                                                            } else {
                                                                                u64 v137 = At<u64>((void*)t13, 0x0);
                                                                                u64 m194;
                                                                                u64 m191;
                                                                                u64 m192;
                                                                                if (v137 == 0) {
                                                                                    m194 = v137;
                                                                                    m191 = (u64)((u64)v114 + 0x8);
                                                                                    m192 = y53;
                                                                                } else {
                                                                                    Pair2 p64 = Fn_AssetRef_Get((u8*)v114 + 0x8);
                                                                                    u64 r64 = p64.x;
                                                                                    u64 y64 = p64.y;
                                                                                    u64 v138 = At<u64>((void*)r64, 0x8);
                                                                                    At<u64>((void*)v114, 0x18) = v138;
                                                                                    u64 m190;
                                                                                    u64 m187;
                                                                                    u64 m188;
                                                                                    if (v138 == 0) {
                                                                                        m190 = v138;
                                                                                        m187 = r64;
                                                                                        m188 = y64;
                                                                                    } else {
                                                                                        At<u8>((void*)v114, 0x2B) = 0x1;
                                                                                        Fn_710031EEE0(v18, v114, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                                        Pair2 p66 = Fn_Init31ED28(v10);
                                                                                        u64 r66 = p66.x;
                                                                                        u64 y66 = p66.y;
                                                                                        u64 v139 = At<u64>((void*)v10, 0x78);
                                                                                        u64 m185;
                                                                                        u64 m186;
                                                                                        if (v139 == 0) {
                                                                                            m185 = r66;
                                                                                            m186 = y66;
                                                                                        } else {
                                                                                            u64 v140 = At<u64>((void*)v139, 0x0);
                                                                                            u64 v141 = At<u64>((void*)v140, 0x50);
                                                                                            u64 r67 = ((u64 (*)(u64, u64))v141)(v139, 0x52);
                                                                                            At<u64>((void*)v10, 0x130) = r67;
                                                                                            u64 v142 = At<u64>((void*)v139, 0x0);
                                                                                            u64 v143 = At<u64>((void*)v142, 0x30);
                                                                                            u64 r68 = ((u64 (*)(u64, u64))v143)(v139, 0x2A);
                                                                                            At<u64>((void*)v10, 0x138) = r68;
                                                                                            u64 v144 = At<u64>((void*)v139, 0x0);
                                                                                            u64 v145 = At<u64>((void*)v144, 0x38);
                                                                                            Pair2 p69 = ((Pair2 (*)(u64, u64))v145)(v139, 0x4D);
                                                                                            u64 r69 = p69.x;
                                                                                            u64 y69 = p69.y;
                                                                                            At<u64>((void*)v10, 0x140) = r69;
                                                                                            m185 = r69;
                                                                                            m186 = y69;
                                                                                        }
                                                                                        At<u8>((void*)v10, 0x148) = 0x1;
                                                                                        m190 = 0x1;
                                                                                        m187 = m185;
                                                                                        m188 = m186;
                                                                                    }
                                                                                    m194 = m190;
                                                                                    m191 = m187;
                                                                                    m192 = m188;
                                                                                }
                                                                                m198 = m194;
                                                                                m195 = m191;
                                                                                m196 = m192;
                                                                            }
                                                                            m202 = m198;
                                                                            m199 = m195;
                                                                            m200 = m196;
                                                                        }
                                                                        m206 = m202;
                                                                        m203 = m199;
                                                                        m204 = m200;
                                                                    }
                                                                    m210 = m206;
                                                                    m207 = m203;
                                                                    m208 = m204;
                                                                }
                                                                m214 = m210;
                                                                m211 = m207;
                                                                m212 = m208;
                                                            } else {
                                                                m214 = 0x0;
                                                                m211 = r53;
                                                                m212 = y53;
                                                            }
                                                            m224 = m214;
                                                            m221 = m211;
                                                            m222 = m212;
                                                        } else {
                                                            Fn_710031EEE0(v18, v114, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                            Pair2 p71 = Fn_Init31ED28(v10);
                                                            u64 r71 = p71.x;
                                                            u64 y71 = p71.y;
                                                            u64 v146 = At<u64>((void*)v10, 0x78);
                                                            u64 m219;
                                                            u64 m220;
                                                            if (v146 == 0) {
                                                                m219 = r71;
                                                                m220 = y71;
                                                            } else {
                                                                u64 v147 = At<u64>((void*)v146, 0x0);
                                                                u64 v148 = At<u64>((void*)v147, 0x50);
                                                                u64 r72 = ((u64 (*)(u64, u64))v148)(v146, 0x52);
                                                                At<u64>((void*)v10, 0x130) = r72;
                                                                u64 v149 = At<u64>((void*)v146, 0x0);
                                                                u64 v150 = At<u64>((void*)v149, 0x30);
                                                                u64 r73 = ((u64 (*)(u64, u64))v150)(v146, 0x2A);
                                                                At<u64>((void*)v10, 0x138) = r73;
                                                                u64 v151 = At<u64>((void*)v146, 0x0);
                                                                u64 v152 = At<u64>((void*)v151, 0x38);
                                                                Pair2 p74 = ((Pair2 (*)(u64, u64))v152)(v146, 0x4D);
                                                                u64 r74 = p74.x;
                                                                u64 y74 = p74.y;
                                                                At<u64>((void*)v10, 0x140) = r74;
                                                                m219 = r74;
                                                                m220 = y74;
                                                            }
                                                            At<u8>((void*)v10, 0x148) = 0x1;
                                                            m224 = 0x1;
                                                            m221 = m219;
                                                            m222 = m220;
                                                        }
                                                        m228 = m224;
                                                        m225 = m221;
                                                        m226 = m222;
                                                    } else {
                                                        m228 = 0x0;
                                                        m225 = r52;
                                                        m226 = y52;
                                                    }
                                                    m232 = m228;
                                                    m229 = m225;
                                                    m230 = m226;
                                                }
                                                m236 = m232;
                                                m233 = m229;
                                                m234 = m230;
                                            }
                                            m240 = m236;
                                            m237 = m233;
                                            m238 = m234;
                                        }
                                        m300 = m240;
                                        m297 = m237;
                                        m298 = m238;
                                    } else {
                                        u32 v153 = (u32)At<u8>((void*)v30, 0x2B);
                                        u64 m296;
                                        u64 m293;
                                        u64 m294;
                                        if (v153 == 0) {
                                            u64 v154 = At<u64>((void*)v30, 0x0);
                                            u64 v155 = At<u64>((void*)v154, 0x0);
                                            u64 v156 = At<u64>((void*)v155, 0x10);
                                            Pair2 p75 = ((Pair2 (*)(u64, u64))v156)(v154, m36);
                                            u64 r75 = p75.x;
                                            u64 y75 = p75.y;
                                            u64 m286;
                                            u64 m283;
                                            u64 m284;
                                            if ((((u32)r75 >> 0) & 1) != 0) {
                                                u32 v157 = (u32)At<u8>((void*)v30, 0x20);
                                                u64 m282;
                                                u64 m279;
                                                u64 m280;
                                                if (v157 == 0) {
                                                    At<u8>((void*)v30, 0x2B) = 0x1;
                                                    Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                    Pair2 p77 = Fn_Init31ED28(v10);
                                                    u64 r77 = p77.x;
                                                    u64 y77 = p77.y;
                                                    u64 v158 = At<u64>((void*)v10, 0x78);
                                                    u64 m245;
                                                    u64 m246;
                                                    if (v158 == 0) {
                                                        m245 = r77;
                                                        m246 = y77;
                                                    } else {
                                                        u64 v159 = At<u64>((void*)v158, 0x0);
                                                        u64 v160 = At<u64>((void*)v159, 0x50);
                                                        u64 r78 = ((u64 (*)(u64, u64))v160)(v158, 0x52);
                                                        At<u64>((void*)v10, 0x130) = r78;
                                                        u64 v161 = At<u64>((void*)v158, 0x0);
                                                        u64 v162 = At<u64>((void*)v161, 0x30);
                                                        u64 r79 = ((u64 (*)(u64, u64))v162)(v158, 0x2A);
                                                        At<u64>((void*)v10, 0x138) = r79;
                                                        u64 v163 = At<u64>((void*)v158, 0x0);
                                                        u64 v164 = At<u64>((void*)v163, 0x38);
                                                        Pair2 p80 = ((Pair2 (*)(u64, u64))v164)(v158, 0x4D);
                                                        u64 r80 = p80.x;
                                                        u64 y80 = p80.y;
                                                        At<u64>((void*)v10, 0x140) = r80;
                                                        m245 = r80;
                                                        m246 = y80;
                                                    }
                                                    At<u8>((void*)v10, 0x148) = 0x1;
                                                    m282 = 0x1;
                                                    m279 = m245;
                                                    m280 = m246;
                                                } else {
                                                    u64 v165 = At<u64>((void*)v30, 0x18);
                                                    u64 m278;
                                                    u64 m275;
                                                    u64 m276;
                                                    if (v165 != 0) {
                                                        At<u8>((void*)v30, 0x2B) = 0x1;
                                                        Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                        Pair2 p82 = Fn_Init31ED28(v10);
                                                        u64 r82 = p82.x;
                                                        u64 y82 = p82.y;
                                                        u64 v166 = At<u64>((void*)v10, 0x78);
                                                        u64 m251;
                                                        u64 m252;
                                                        if (v166 == 0) {
                                                            m251 = r82;
                                                            m252 = y82;
                                                        } else {
                                                            u64 v167 = At<u64>((void*)v166, 0x0);
                                                            u64 v168 = At<u64>((void*)v167, 0x50);
                                                            u64 r83 = ((u64 (*)(u64, u64))v168)(v166, 0x52);
                                                            At<u64>((void*)v10, 0x130) = r83;
                                                            u64 v169 = At<u64>((void*)v166, 0x0);
                                                            u64 v170 = At<u64>((void*)v169, 0x30);
                                                            u64 r84 = ((u64 (*)(u64, u64))v170)(v166, 0x2A);
                                                            At<u64>((void*)v10, 0x138) = r84;
                                                            u64 v171 = At<u64>((void*)v166, 0x0);
                                                            u64 v172 = At<u64>((void*)v171, 0x38);
                                                            Pair2 p85 = ((Pair2 (*)(u64, u64))v172)(v166, 0x4D);
                                                            u64 r85 = p85.x;
                                                            u64 y85 = p85.y;
                                                            At<u64>((void*)v10, 0x140) = r85;
                                                            m251 = r85;
                                                            m252 = y85;
                                                        }
                                                        At<u8>((void*)v10, 0x148) = 0x1;
                                                        m278 = 0x1;
                                                        m275 = m251;
                                                        m276 = m252;
                                                    } else {
                                                        u32 v173 = (u32)At<u8>((void*)v30, 0x10);
                                                        u64 m274;
                                                        u64 m271;
                                                        u64 m272;
                                                        if (v173 == 0) {
                                                            m274 = (u64)v173;
                                                            m271 = r75;
                                                            m272 = y75;
                                                        } else {
                                                            u64 v174 = At<u64>((void*)v30, 0x8);
                                                            u64 t14 = __atomic_load_n((u64*)((u8*)v174 + 0x38), __ATOMIC_ACQUIRE);
                                                            u64 m270;
                                                            u64 m267;
                                                            u64 m268;
                                                            if (t14 == 0) {
                                                                m270 = t14;
                                                                m267 = (u64)((u64)v30 + 0x8);
                                                                m268 = y75;
                                                            } else {
                                                                u64 v175 = At<u64>((void*)t14, 0x0);
                                                                u64 m266;
                                                                u64 m263;
                                                                u64 m264;
                                                                if (v175 == 0) {
                                                                    m266 = v175;
                                                                    m263 = (u64)((u64)v30 + 0x8);
                                                                    m264 = y75;
                                                                } else {
                                                                    Pair2 p86 = Fn_AssetRef_Get((u8*)v30 + 0x8);
                                                                    u64 r86 = p86.x;
                                                                    u64 y86 = p86.y;
                                                                    u64 v176 = At<u64>((void*)r86, 0x8);
                                                                    At<u64>((void*)v30, 0x18) = v176;
                                                                    u64 m262;
                                                                    u64 m259;
                                                                    u64 m260;
                                                                    if (v176 == 0) {
                                                                        m262 = v176;
                                                                        m259 = r86;
                                                                        m260 = y86;
                                                                    } else {
                                                                        At<u8>((void*)v30, 0x2B) = 0x1;
                                                                        Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                                                        Pair2 p88 = Fn_Init31ED28(v10);
                                                                        u64 r88 = p88.x;
                                                                        u64 y88 = p88.y;
                                                                        u64 v177 = At<u64>((void*)v10, 0x78);
                                                                        u64 m257;
                                                                        u64 m258;
                                                                        if (v177 == 0) {
                                                                            m257 = r88;
                                                                            m258 = y88;
                                                                        } else {
                                                                            u64 v178 = At<u64>((void*)v177, 0x0);
                                                                            u64 v179 = At<u64>((void*)v178, 0x50);
                                                                            u64 r89 = ((u64 (*)(u64, u64))v179)(v177, 0x52);
                                                                            At<u64>((void*)v10, 0x130) = r89;
                                                                            u64 v180 = At<u64>((void*)v177, 0x0);
                                                                            u64 v181 = At<u64>((void*)v180, 0x30);
                                                                            u64 r90 = ((u64 (*)(u64, u64))v181)(v177, 0x2A);
                                                                            At<u64>((void*)v10, 0x138) = r90;
                                                                            u64 v182 = At<u64>((void*)v177, 0x0);
                                                                            u64 v183 = At<u64>((void*)v182, 0x38);
                                                                            Pair2 p91 = ((Pair2 (*)(u64, u64))v183)(v177, 0x4D);
                                                                            u64 r91 = p91.x;
                                                                            u64 y91 = p91.y;
                                                                            At<u64>((void*)v10, 0x140) = r91;
                                                                            m257 = r91;
                                                                            m258 = y91;
                                                                        }
                                                                        At<u8>((void*)v10, 0x148) = 0x1;
                                                                        m262 = 0x1;
                                                                        m259 = m257;
                                                                        m260 = m258;
                                                                    }
                                                                    m266 = m262;
                                                                    m263 = m259;
                                                                    m264 = m260;
                                                                }
                                                                m270 = m266;
                                                                m267 = m263;
                                                                m268 = m264;
                                                            }
                                                            m274 = m270;
                                                            m271 = m267;
                                                            m272 = m268;
                                                        }
                                                        m278 = m274;
                                                        m275 = m271;
                                                        m276 = m272;
                                                    }
                                                    m282 = m278;
                                                    m279 = m275;
                                                    m280 = m276;
                                                }
                                                m286 = m282;
                                                m283 = m279;
                                                m284 = m280;
                                            } else {
                                                m286 = 0x0;
                                                m283 = r75;
                                                m284 = y75;
                                            }
                                            m296 = m286;
                                            m293 = m283;
                                            m294 = m284;
                                        } else {
                                            Fn_710031EEE0(v18, v30, (u8*)v10 + 0x78, (u8*)v10 + 0x128);
                                            Pair2 p93 = Fn_Init31ED28(v10);
                                            u64 r93 = p93.x;
                                            u64 y93 = p93.y;
                                            u64 v184 = At<u64>((void*)v10, 0x78);
                                            u64 m291;
                                            u64 m292;
                                            if (v184 == 0) {
                                                m291 = r93;
                                                m292 = y93;
                                            } else {
                                                u64 v185 = At<u64>((void*)v184, 0x0);
                                                u64 v186 = At<u64>((void*)v185, 0x50);
                                                u64 r94 = ((u64 (*)(u64, u64))v186)(v184, 0x52);
                                                At<u64>((void*)v10, 0x130) = r94;
                                                u64 v187 = At<u64>((void*)v184, 0x0);
                                                u64 v188 = At<u64>((void*)v187, 0x30);
                                                u64 r95 = ((u64 (*)(u64, u64))v188)(v184, 0x2A);
                                                At<u64>((void*)v10, 0x138) = r95;
                                                u64 v189 = At<u64>((void*)v184, 0x0);
                                                u64 v190 = At<u64>((void*)v189, 0x38);
                                                Pair2 p96 = ((Pair2 (*)(u64, u64))v190)(v184, 0x4D);
                                                u64 r96 = p96.x;
                                                u64 y96 = p96.y;
                                                At<u64>((void*)v10, 0x140) = r96;
                                                m291 = r96;
                                                m292 = y96;
                                            }
                                            At<u8>((void*)v10, 0x148) = 0x1;
                                            m296 = 0x1;
                                            m293 = m291;
                                            m294 = m292;
                                        }
                                        m300 = m296;
                                        m297 = m293;
                                        m298 = m294;
                                    }
                                    m304 = m300;
                                    m301 = m297;
                                    m302 = m298;
                                } else {
                                    m304 = 0x1;
                                    m301 = m35;
                                    m302 = m36;
                                }
                                m308 = m304;
                                m305 = m301;
                                m306 = m302;
                            }
                            m311 = m308;
                            m309 = m305;
                            m310 = m306;
                        }
                        u32 v191 = (u32)At<u8>((void*)v10, 0x238);
                        u32 t15 = (u32)((v191 == 0x0u) ? 0x0u : (u32)m311);
                        At<u8>((void*)v10, 0x238) = (u8)t15;
                        u64 v192 = At<u64>((void*)v10, 0x38);
                        u64 v193 = At<u64>((void*)v192, 0xF0);
                        u32 v194 = (u32)At<u16>((void*)v193, 0x0);
                        u64 m420;
                        u64 m421;
                        if (((v194 >> 10) & 1) != 0) {
                            u64 v195 = At<u64>((void*)v10, 0x228);
                            u64 m345;
                            u64 m346;
                            if (v195 == 0) {
                                u32 v196 = At<u32>((void*)v18, 0x4);
                                u64 m342;
                                u64 m343;
                                if (v196 == 0) {
                                    m342 = m309;
                                    m343 = m310;
                                } else {
                                    u64 r97 = Fn_AllocTagged(0xF0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                    u64 v197 = G_71018231E8;
                                    Fn_7100108120(r97, v197, 0x0);
                                    u64 v198 = At<u64>(loc8, 0x28);
                                    At<u64>((void*)r97, 0x0) = v198;
                                    At<void*>((void*)r97, 0x20) = (u8*)v4 + 0x10;
                                    At<u64>((void*)r97, 0x28) = 0x500000065;
                                    Fn_memcpy((u8*)r97 + 0x30, G_71013C0168, 0x30);
                                    Fn_memcpy((u8*)r97 + 0x60, G_71013C0168, 0x30);
                                    Pair2 p101 = Fn_memset((u8*)r97 + 0x90, 0x0, 0x60);
                                    u64 y101 = p101.y;
                                    u64 v199 = (u64)Got_7101822E08;
                                    At<u64>((void*)r97, 0x98) = v199;
                                    u64 m313;
                                    for (;;) {
                                        u64 v200 = (u64)Got_7101822E08;
                                        u32 t16 = __atomic_load_n((u32*)((u8*)v200 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t17 = (u32)(t16 + 0x1u);
                                        u32 t18 = t16;
                                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v200 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u64 v201 = (u64)Got_7101822E08;
                                        if (t19 != 0) {
                                            continue;
                                        } else {
                                            m313 = v201;
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r97, 0xA0) = 0x0;
                                    At<u64>((void*)r97, 0xA8) = m313;
                                    u64 m316;
                                    for (;;) {
                                        u64 v202 = (u64)Got_7101822E08;
                                        u32 t20 = __atomic_load_n((u32*)((u8*)v202 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t21 = (u32)(t20 + 0x1u);
                                        u32 t22 = t20;
                                        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v202 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u64 v203 = (u64)Got_7101822E08;
                                        if (t23 != 0) {
                                            continue;
                                        } else {
                                            m316 = v203;
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r97, 0xB0) = 0x0;
                                    At<u64>((void*)r97, 0xB8) = m316;
                                    u64 m319;
                                    for (;;) {
                                        u64 v204 = (u64)Got_7101822E08;
                                        u32 t24 = __atomic_load_n((u32*)((u8*)v204 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t25 = (u32)(t24 + 0x1u);
                                        u32 t26 = t24;
                                        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v204 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u64 v205 = (u64)Got_7101822E08;
                                        if (t27 != 0) {
                                            continue;
                                        } else {
                                            m319 = v205;
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r97, 0xC0) = 0x0;
                                    At<u64>((void*)r97, 0xC8) = m319;
                                    u64 m322;
                                    for (;;) {
                                        u64 v206 = (u64)Got_7101822E08;
                                        u32 t28 = __atomic_load_n((u32*)((u8*)v206 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t29 = (u32)(t28 + 0x1u);
                                        u32 t30 = t28;
                                        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v206 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u64 v207 = (u64)Got_7101822E08;
                                        if (t31 != 0) {
                                            continue;
                                        } else {
                                            m322 = v207;
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r97, 0xD0) = 0x0;
                                    At<u64>((void*)r97, 0xD8) = m322;
                                    u64 m325;
                                    for (;;) {
                                        u64 v208 = (u64)Got_7101822E08;
                                        u32 t32 = __atomic_load_n((u32*)((u8*)v208 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t33 = (u32)(t32 + 0x1u);
                                        u32 t34 = t32;
                                        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v208 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u64 v209 = (u64)Got_7101822E08;
                                        if (t35 != 0) {
                                            continue;
                                        } else {
                                            m325 = v209;
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r97, 0xE0) = 0x0;
                                    At<u64>((void*)r97, 0xE8) = m325;
                                    __atomic_add_fetch((u32*)((u8*)m325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v210 = (u64)(s32)At<u32>((void*)r97, 0x28);
                                    At<u64>(loc78, 0x40) = 0x0;
                                    At<u64>(loc78, 0x48) = 0x0;
                                    u64 t40 = (u64)(0x1ull << (v210 & 63));
                                    u64 t41 = (u64)(v210 >> 3);
                                    u64 t42 = (u64)(t41 & 0x1FFFFFFFFFFFFFF8ull);
                                    u64 t43 = (u64)((loc78 + 0x40)) + t42;
                                    u64 v211 = At<u64>((void*)t43, 0x0);
                                    u64 t44 = (u64)(v211 | t40);
                                    u64 t45 = (u64)((loc78 + 0x40)) + t42;
                                    At<u64>((void*)t45, 0x0) = t44;
                                    u64 v212 = At<u64>(loc78, 0x40);
                                    u64 v213 = At<u64>(loc78, 0x48);
                                    u64 v214 = At<u64>((void*)r97, 0x8);
                                    u64 v215 = At<u64>((void*)r97, 0x10);
                                    u64 t46 = (u64)(v214 | v212);
                                    u64 t47 = (u64)(v215 | v213);
                                    At<u64>((void*)r97, 0x8) = t46;
                                    At<u64>((void*)r97, 0x10) = t47;
                                    u64 v216 = At<u64>((void*)v10, 0x228);
                                    u64 m340;
                                    u64 m341;
                                    if ((u8*)v216 == (u8*)r97) {
                                        m340 = v216;
                                        m341 = y101;
                                    } else {
                                        At<u64>((void*)v10, 0x228) = r97;
                                        u64 m334;
                                        u64 m335;
                                        if (v216 == 0) {
                                            m334 = v216;
                                            m335 = y101;
                                        } else {
                                            u64 v217 = At<u64>((void*)v216, 0x0);
                                            u64 v218 = At<u64>((void*)v217, 0x8);
                                            Pair2 p102 = ((Pair2 (*)(u64))v218)(v216);
                                            u64 r102 = p102.x;
                                            u64 y102 = p102.y;
                                            m334 = r102;
                                            m335 = y102;
                                        }
                                        m340 = m334;
                                        m341 = m335;
                                    }
                                    m342 = m340;
                                    m343 = m341;
                                }
                                m345 = m342;
                                m346 = m343;
                            } else {
                                m345 = m309;
                                m346 = m310;
                            }
                            u64 v219 = At<u64>((void*)v10, 0x230);
                            u64 m360;
                            u64 m361;
                            if (v219 != 0) {
                                m360 = m345;
                                m361 = m346;
                            } else {
                                u64 r103 = Fn_AllocTagged(0x40, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                u64 v220 = G_71018231E8;
                                Pair2 p104 = Fn_7100108120(r103, v220, 0x0);
                                u64 y104 = p104.y;
                                At<void*>((void*)r103, 0x20) = (u8*)v6 + 0x10;
                                At<u64>((void*)r103, 0x28) = 0x200000028;
                                u64 v221 = At<u64>(G_71013CE41C, 0);
                                u64 v222 = At<u64>(G_71013CE41C, 0x8);
                                At<u64>((void*)r103, 0x30) = v221;
                                At<u64>((void*)r103, 0x38) = v222;
                                u64 v223 = At<u64>((void*)r103, 0x8);
                                u64 t48 = (u64)(v223 | 0x10000000000ull);
                                At<void*>((void*)r103, 0x0) = (u8*)v5 + 0x10;
                                At<u64>((void*)r103, 0x8) = t48;
                                u64 v224 = At<u64>((void*)v10, 0x230);
                                u64 m358;
                                u64 m359;
                                if ((u8*)v224 == (u8*)r103) {
                                    m358 = v224;
                                    m359 = y104;
                                } else {
                                    At<u64>((void*)v10, 0x230) = r103;
                                    u64 m352;
                                    u64 m353;
                                    if (v224 == 0) {
                                        m352 = v224;
                                        m353 = y104;
                                    } else {
                                        u64 v225 = At<u64>((void*)v224, 0x0);
                                        u64 v226 = At<u64>((void*)v225, 0x8);
                                        Pair2 p105 = ((Pair2 (*)(u64))v226)(v224);
                                        u64 r105 = p105.x;
                                        u64 y105 = p105.y;
                                        m352 = r105;
                                        m353 = y105;
                                    }
                                    m358 = m352;
                                    m359 = m353;
                                }
                                m360 = m358;
                                m361 = m359;
                            }
                            m420 = m360;
                            m421 = m361;
                        } else {
                            u64 v227 = At<u64>((void*)v10, 0x100);
                            u64 m417;
                            u64 m418;
                            if (v227 != 0) {
                                u32 v228 = (u32)At<u8>((void*)v227, 0x508);
                                u64 m414;
                                u64 m415;
                                if (((v228 >> 1) & 1) == 0) {
                                    m414 = m309;
                                    m415 = m310;
                                } else {
                                    u64 v229 = At<u64>((void*)v10, 0x228);
                                    u64 m396;
                                    u64 m397;
                                    if (v229 == 0) {
                                        u32 v230 = At<u32>((void*)v18, 0x4);
                                        u64 m393;
                                        u64 m394;
                                        if (v230 == 0) {
                                            m393 = m309;
                                            m394 = m310;
                                        } else {
                                            u64 r106 = Fn_AllocTagged(0xF0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                            u64 v231 = G_71018231E8;
                                            Fn_7100108120(r106, v231, 0x0);
                                            u64 v232 = At<u64>(loc8, 0x28);
                                            At<u64>((void*)r106, 0x0) = v232;
                                            At<void*>((void*)r106, 0x20) = (u8*)v4 + 0x10;
                                            At<u64>((void*)r106, 0x28) = 0x500000065;
                                            Fn_memcpy((u8*)r106 + 0x30, G_71013C0168, 0x30);
                                            Fn_memcpy((u8*)r106 + 0x60, G_71013C0168, 0x30);
                                            Pair2 p110 = Fn_memset((u8*)r106 + 0x90, 0x0, 0x60);
                                            u64 y110 = p110.y;
                                            u64 v233 = (u64)Got_7101822E08;
                                            At<u64>((void*)r106, 0x98) = v233;
                                            u64 m364;
                                            for (;;) {
                                                u64 v234 = (u64)Got_7101822E08;
                                                u32 t49 = __atomic_load_n((u32*)((u8*)v234 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t50 = (u32)(t49 + 0x1u);
                                                u32 t51 = t49;
                                                u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v234 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                u64 v235 = (u64)Got_7101822E08;
                                                if (t52 != 0) {
                                                    continue;
                                                } else {
                                                    m364 = v235;
                                                    break;
                                                }
                                            }
                                            At<u64>((void*)r106, 0xA0) = 0x0;
                                            At<u64>((void*)r106, 0xA8) = m364;
                                            u64 m367;
                                            for (;;) {
                                                u64 v236 = (u64)Got_7101822E08;
                                                u32 t53 = __atomic_load_n((u32*)((u8*)v236 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t54 = (u32)(t53 + 0x1u);
                                                u32 t55 = t53;
                                                u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v236 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                u64 v237 = (u64)Got_7101822E08;
                                                if (t56 != 0) {
                                                    continue;
                                                } else {
                                                    m367 = v237;
                                                    break;
                                                }
                                            }
                                            At<u64>((void*)r106, 0xB0) = 0x0;
                                            At<u64>((void*)r106, 0xB8) = m367;
                                            u64 m370;
                                            for (;;) {
                                                u64 v238 = (u64)Got_7101822E08;
                                                u32 t57 = __atomic_load_n((u32*)((u8*)v238 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t58 = (u32)(t57 + 0x1u);
                                                u32 t59 = t57;
                                                u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v238 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                u64 v239 = (u64)Got_7101822E08;
                                                if (t60 != 0) {
                                                    continue;
                                                } else {
                                                    m370 = v239;
                                                    break;
                                                }
                                            }
                                            At<u64>((void*)r106, 0xC0) = 0x0;
                                            At<u64>((void*)r106, 0xC8) = m370;
                                            u64 m373;
                                            for (;;) {
                                                u64 v240 = (u64)Got_7101822E08;
                                                u32 t61 = __atomic_load_n((u32*)((u8*)v240 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t62 = (u32)(t61 + 0x1u);
                                                u32 t63 = t61;
                                                u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v240 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                u64 v241 = (u64)Got_7101822E08;
                                                if (t64 != 0) {
                                                    continue;
                                                } else {
                                                    m373 = v241;
                                                    break;
                                                }
                                            }
                                            At<u64>((void*)r106, 0xD0) = 0x0;
                                            At<u64>((void*)r106, 0xD8) = m373;
                                            u64 m376;
                                            for (;;) {
                                                u64 v242 = (u64)Got_7101822E08;
                                                u32 t65 = __atomic_load_n((u32*)((u8*)v242 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t66 = (u32)(t65 + 0x1u);
                                                u32 t67 = t65;
                                                u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v242 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                u64 v243 = (u64)Got_7101822E08;
                                                if (t68 != 0) {
                                                    continue;
                                                } else {
                                                    m376 = v243;
                                                    break;
                                                }
                                            }
                                            At<u64>((void*)r106, 0xE0) = 0x0;
                                            At<u64>((void*)r106, 0xE8) = m376;
                                            __atomic_add_fetch((u32*)((u8*)m376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v244 = (u64)(s32)At<u32>((void*)r106, 0x28);
                                            At<u64>(loc78, 0x40) = 0x0;
                                            At<u64>(loc78, 0x48) = 0x0;
                                            u64 t73 = (u64)(0x1ull << (v244 & 63));
                                            u64 t74 = (u64)(v244 >> 3);
                                            u64 t75 = (u64)(t74 & 0x1FFFFFFFFFFFFFF8ull);
                                            u64 t76 = (u64)((loc78 + 0x40)) + t75;
                                            u64 v245 = At<u64>((void*)t76, 0x0);
                                            u64 t77 = (u64)(v245 | t73);
                                            u64 t78 = (u64)((loc78 + 0x40)) + t75;
                                            At<u64>((void*)t78, 0x0) = t77;
                                            u64 v246 = At<u64>(loc78, 0x40);
                                            u64 v247 = At<u64>(loc78, 0x48);
                                            u64 v248 = At<u64>((void*)r106, 0x8);
                                            u64 v249 = At<u64>((void*)r106, 0x10);
                                            u64 t79 = (u64)(v248 | v246);
                                            u64 t80 = (u64)(v249 | v247);
                                            At<u64>((void*)r106, 0x8) = t79;
                                            At<u64>((void*)r106, 0x10) = t80;
                                            u64 v250 = At<u64>((void*)v10, 0x228);
                                            u64 m391;
                                            u64 m392;
                                            if ((u8*)v250 == (u8*)r106) {
                                                m391 = v250;
                                                m392 = y110;
                                            } else {
                                                At<u64>((void*)v10, 0x228) = r106;
                                                u64 m385;
                                                u64 m386;
                                                if (v250 == 0) {
                                                    m385 = v250;
                                                    m386 = y110;
                                                } else {
                                                    u64 v251 = At<u64>((void*)v250, 0x0);
                                                    u64 v252 = At<u64>((void*)v251, 0x8);
                                                    Pair2 p111 = ((Pair2 (*)(u64))v252)(v250);
                                                    u64 r111 = p111.x;
                                                    u64 y111 = p111.y;
                                                    m385 = r111;
                                                    m386 = y111;
                                                }
                                                m391 = m385;
                                                m392 = m386;
                                            }
                                            m393 = m391;
                                            m394 = m392;
                                        }
                                        m396 = m393;
                                        m397 = m394;
                                    } else {
                                        m396 = m309;
                                        m397 = m310;
                                    }
                                    u64 v253 = At<u64>((void*)v10, 0x230);
                                    u64 m411;
                                    u64 m412;
                                    if (v253 != 0) {
                                        m411 = m396;
                                        m412 = m397;
                                    } else {
                                        u64 r112 = Fn_AllocTagged(0x40, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                        u64 v254 = G_71018231E8;
                                        Pair2 p113 = Fn_7100108120(r112, v254, 0x0);
                                        u64 y113 = p113.y;
                                        At<void*>((void*)r112, 0x20) = (u8*)v6 + 0x10;
                                        At<u64>((void*)r112, 0x28) = 0x200000028;
                                        u64 v255 = At<u64>(G_71013CE41C, 0);
                                        u64 v256 = At<u64>(G_71013CE41C, 0x8);
                                        At<u64>((void*)r112, 0x30) = v255;
                                        At<u64>((void*)r112, 0x38) = v256;
                                        u64 v257 = At<u64>((void*)r112, 0x8);
                                        u64 t81 = (u64)(v257 | 0x10000000000ull);
                                        At<void*>((void*)r112, 0x0) = (u8*)v5 + 0x10;
                                        At<u64>((void*)r112, 0x8) = t81;
                                        u64 v258 = At<u64>((void*)v10, 0x230);
                                        u64 m409;
                                        u64 m410;
                                        if ((u8*)v258 == (u8*)r112) {
                                            m409 = v258;
                                            m410 = y113;
                                        } else {
                                            At<u64>((void*)v10, 0x230) = r112;
                                            u64 m403;
                                            u64 m404;
                                            if (v258 == 0) {
                                                m403 = v258;
                                                m404 = y113;
                                            } else {
                                                u64 v259 = At<u64>((void*)v258, 0x0);
                                                u64 v260 = At<u64>((void*)v259, 0x8);
                                                Pair2 p114 = ((Pair2 (*)(u64))v260)(v258);
                                                u64 r114 = p114.x;
                                                u64 y114 = p114.y;
                                                m403 = r114;
                                                m404 = y114;
                                            }
                                            m409 = m403;
                                            m410 = m404;
                                        }
                                        m411 = m409;
                                        m412 = m410;
                                    }
                                    m414 = m411;
                                    m415 = m412;
                                }
                                m417 = m414;
                                m418 = m415;
                            } else {
                                m417 = m309;
                                m418 = m310;
                            }
                            m420 = m417;
                            m421 = m418;
                        }
                        u32 v261 = (u32)At<u8>((void*)v10, 0x168);
                        u64 m470;
                        if (v261 == 0) {
                            m470 = m420;
                        } else {
                            u32 v262 = (u32)At<u8>((void*)v10, 0x148);
                            u64 m468;
                            if (v262 == 0) {
                                m468 = m420;
                            } else {
                                u64 v263 = At<u64>((void*)v10, 0x160);
                                u64 m466;
                                if (v263 == 0) {
                                    m466 = m420;
                                } else {
                                    u32 v264 = (u32)(s8)At<u8>((void*)v10, 0x284);
                                    u64 m464;
                                    if (((v264 >> 31) & 1) != 0) {
                                        m464 = m420;
                                    } else {
                                        u32 v265 = (u32)At<u8>((void*)v263, 0x29);
                                        u64 m462;
                                        if (((v265 >> 6) & 1) != 0) {
                                            u32 v266 = (u32)At<u8>((void*)v10, 0x2AC);
                                            u64 v267 = At<u64>(a1, 0x108);
                                            u64 t82 = (u64)((v266 == 0x0u) ? (u64)((u64)v267 + 0x48) : (u64)((u64)v10 + 0x288));
                                            f32 v268 = At<f32>((void*)t82, 0x1C);
                                            f32 v269 = At<f32>((void*)t82, 0x20);
                                            u32 v270 = At<u32>((void*)t82, 0x0);
                                            f32 v271 = At<f32>((void*)t82, 0x4);
                                            f32 v272 = At<f32>((void*)t82, 0x8);
                                            f32 v273 = At<f32>((void*)t82, 0xC);
                                            f32 v274 = At<f32>((void*)t82, 0x10);
                                            f32 v275 = At<f32>((void*)t82, 0x14);
                                            f32 v276 = At<f32>((void*)t82, 0x18);
                                            At<f32>((void*)v10, 0x23C) = v268;
                                            u64 v277 = At<u64>(a1, 0x108);
                                            f32 v278 = At<f32>((void*)v277, 0x18);
                                            f32 v279 = At<f32>((void*)v277, 0x1C);
                                            f32 v280 = At<f32>((void*)v277, 0x28);
                                            f32 v281 = At<f32>((void*)v277, 0x2C);
                                            f32 v282 = At<f32>((void*)v277, 0x38);
                                            f32 v283 = At<f32>((void*)v277, 0x3C);
                                            f32 v284 = At<f32>((void*)v277, 0x20);
                                            f32 v285 = At<f32>((void*)v277, 0x24);
                                            f32 v286 = At<f32>((void*)v277, 0x30);
                                            f32 v287 = At<f32>((void*)v277, 0x34);
                                            f32 v288 = At<f32>((void*)v277, 0x40);
                                            f32 v289 = At<f32>((void*)v277, 0x44);
                                            f32 m453;
                                            f32 m456;
                                            f32 m458;
                                            f32 m457;
                                            f32 m450;
                                            f32 m454;
                                            f32 m448;
                                            f32 m455;
                                            f32 m452;
                                            f32 m449;
                                            if (v270 != 0) {
                                                f32 m438;
                                                f32 m440;
                                                f32 m439;
                                                f32 m436;
                                                f32 m433;
                                                f32 m437;
                                                f32 m434;
                                                if (v270 != 0x2u) {
                                                    At<f32>(loc8, 0x1C) = v286;
                                                    At<f32>(loc8, 0x20) = v282;
                                                    At<f32>(loc8, 0x8) = v287;
                                                    At<f32>(loc8, 0xC) = v285;
                                                    At<f32>(loc8, 0x10) = v280;
                                                    At<f32>(loc8, 0x18) = v288;
                                                    At<f32>(loc8, 0x24) = v283;
                                                    if (v270 != 0x1u) {
                                                        Fn_memcpy((loc78 + 0x0), G_71013C2F14, 0x40);
                                                    } else {
                                                        f32 t83 = v276 - v275;
                                                        f32 t84 = v275 + v276;
                                                        f32 t85 = v268 + v268;
                                                        f32 t86 = v273 - v274;
                                                        At<u32>(loc78, 0x4) = 0x0;
                                                        f32 t87 = v273 + v274;
                                                        f32 t88 = v268 * v269;
                                                        At<u64>(loc78, 0xC) = 0x0;
                                                        f32 t89 = v269 - v268;
                                                        At<u64>(loc78, 0x1C) = 0x0;
                                                        At<u32>(loc78, 0x24) = 0x0;
                                                        At<u64>(loc78, 0x30) = 0x0;
                                                        At<u64>(loc78, 0x38) = 0xBF800000;
                                                        f32 t90 = t84 / t83;
                                                        f32 t91 = -(t87);
                                                        f32 t92 = v268 + v269;
                                                        f32 t93 = t88 * -2.0f;
                                                        f32 t94 = -(t92);
                                                        f32 t95 = t85 / t83;
                                                        At<f32>(loc78, 0x14) = t95;
                                                        At<f32>(loc78, 0x18) = t90;
                                                        f32 t96 = t91 / t86;
                                                        At<f32>(loc78, 0x8) = t96;
                                                        f32 t97 = t94 / t89;
                                                        f32 t98 = t85 / t86;
                                                        At<f32>(loc78, 0x0) = t98;
                                                        f32 t99 = t93 / t89;
                                                        At<f32>(loc78, 0x28) = t97;
                                                        At<f32>(loc78, 0x2C) = t99;
                                                    }
                                                    f32 v290 = At<f32>(loc8, 0x18);
                                                    f32 v291 = At<f32>(loc8, 0x1C);
                                                    f32 v292 = At<f32>(loc8, 0xC);
                                                    f32 v293 = At<f32>(loc8, 0x10);
                                                    f32 v294 = At<f32>(loc8, 0x20);
                                                    f32 v295 = At<f32>(loc8, 0x24);
                                                    f32 v296 = At<f32>(loc8, 0x8);
                                                    m438 = v293;
                                                    m440 = v296;
                                                    m439 = v292;
                                                    m436 = v291;
                                                    m433 = v294;
                                                    m437 = v290;
                                                    m434 = v295;
                                                } else {
                                                    f32 t100 = v273 - v274;
                                                    f32 t101 = v276 - v275;
                                                    f32 t102 = v269 - v268;
                                                    f32 t103 = v275 + v276;
                                                    At<u64>(loc78, 0x4) = 0x0;
                                                    f32 t104 = v273 + v274;
                                                    f32 t105 = v268 + v269;
                                                    At<u32>(loc78, 0x10) = 0x0;
                                                    At<u32>(loc78, 0x18) = 0x0;
                                                    At<u64>(loc78, 0x20) = 0x0;
                                                    f32 t106 = 1.0f / t100;
                                                    At<u64>(loc78, 0x30) = 0x0;
                                                    At<u64>(loc78, 0x38) = 0x3F80000000000000;
                                                    f32 t107 = t106 + t106;
                                                    f32 t108 = 1.0f / t101;
                                                    f32 t109 = -(t103 * t108);
                                                    f32 t110 = t108 + t108;
                                                    f32 t111 = t104 * t106;
                                                    At<f32>(loc78, 0x0) = t107;
                                                    At<f32>(loc78, 0x1C) = t109;
                                                    At<f32>(loc78, 0xC) = t111;
                                                    At<f32>(loc78, 0x14) = t110;
                                                    f32 t112 = 1.0f / t102;
                                                    f32 t113 = t112 * -2.0f;
                                                    f32 t114 = -(t105 * t112);
                                                    At<f32>(loc78, 0x28) = t113;
                                                    At<f32>(loc78, 0x2C) = t114;
                                                    m438 = v280;
                                                    m440 = v287;
                                                    m439 = v285;
                                                    m436 = v286;
                                                    m433 = v282;
                                                    m437 = v288;
                                                    m434 = v283;
                                                }
                                                m453 = v278;
                                                m456 = m438;
                                                m458 = m440;
                                                m457 = m439;
                                                m450 = v281;
                                                m454 = m436;
                                                m448 = m433;
                                                m455 = m437;
                                                m452 = v289;
                                                m449 = m434;
                                            } else {
                                                f32 t115 = v271 * 0.5f;
                                                At<f32>(loc8, 0x20) = v281;
                                                At<f32>(loc8, 0x24) = v283;
                                                At<f32>(loc8, 0x14) = v289;
                                                At<f32>(loc8, 0x18) = v288;
                                                At<f32>(loc8, 0x4) = v278;
                                                At<f32>(loc8, 0x8) = v287;
                                                At<f32>(loc8, 0x1C) = v286;
                                                At<f32>(loc8, 0xC) = v285;
                                                At<f32>(loc8, 0x10) = v280;
                                                At<f32>(loc8, 0x0) = v272;
                                                f32 r116 = Fn_tanf(m420, m421, t115);
                                                f32 t116 = 1.0f / r116;
                                                f32 t117 = v268 - v269;
                                                f32 t118 = v269 + v269;
                                                f32 v297 = At<f32>(loc8, 0x0);
                                                f32 v298 = At<f32>(loc8, 0x4);
                                                f32 t119 = v268 + v269;
                                                f32 v299 = At<f32>(loc8, 0x8);
                                                f32 v300 = At<f32>(loc8, 0xC);
                                                f32 v301 = At<f32>(loc8, 0x10);
                                                f32 v302 = At<f32>(loc8, 0x14);
                                                f32 v303 = At<f32>(loc8, 0x18);
                                                f32 v304 = At<f32>(loc8, 0x1C);
                                                f32 t120 = v268 * t118;
                                                f32 v305 = At<f32>(loc8, 0x20);
                                                f32 v306 = At<f32>(loc8, 0x24);
                                                At<u64>(loc78, 0x4) = 0x0;
                                                At<u64>(loc78, 0xC) = 0x0;
                                                At<f32>(loc78, 0x14) = t116;
                                                f32 t121 = 1.0f / t117;
                                                At<u64>(loc78, 0x18) = 0x0;
                                                At<u64>(loc78, 0x20) = 0x0;
                                                At<u64>(loc78, 0x30) = 0x0;
                                                At<u64>(loc78, 0x38) = 0xBF800000;
                                                f32 t122 = t119 * t121;
                                                f32 t123 = t116 / v297;
                                                f32 t124 = t120 * t121;
                                                At<f32>(loc78, 0x28) = t122;
                                                At<f32>(loc78, 0x2C) = t124;
                                                At<f32>(loc78, 0x0) = t123;
                                                m453 = v298;
                                                m456 = v301;
                                                m458 = v299;
                                                m457 = v300;
                                                m450 = v305;
                                                m454 = v304;
                                                m448 = v282;
                                                m455 = v303;
                                                m452 = v302;
                                                m449 = v306;
                                            }
                                            f32 t125 = -(m453);
                                            f32 t126 = -(m456);
                                            f32 t127 = -(m456 * m458);
                                            f32 t128 = __builtin_elementwise_fma(-(m457), m453, t127);
                                            f32 t129 = m450 * m458;
                                            f32 t130 = __builtin_elementwise_fma(m457, v279, t129);
                                            At<f32>(loc38, 0x10) = v279;
                                            At<f32>(loc38, 0x14) = m450;
                                            f32 t131 = -(m454 * m458);
                                            f32 t132 = __builtin_elementwise_fma(-(m457), v284, t131);
                                            At<f32>(loc38, 0x0) = t125;
                                            At<f32>(loc38, 0x4) = t126;
                                            f32 t133 = -(m448);
                                            f32 t134 = -(m455);
                                            f32 t135 = __builtin_elementwise_fma(-(m452), t133, -(t128));
                                            f32 t136 = __builtin_elementwise_fma(-(m452), m449, -(t130));
                                            At<u64>(loc38, 0x30) = 0x0;
                                            At<u64>(loc38, 0x38) = 0x3F80000000000000;
                                            f32 t137 = __builtin_elementwise_fma(-(m452), t134, -(t132));
                                            f32 t138 = -(v284);
                                            f32 t139 = -(m454);
                                            At<f32>(loc38, 0x20) = t138;
                                            At<f32>(loc38, 0x24) = t139;
                                            At<f32>(loc38, 0x8) = t133;
                                            At<f32>(loc38, 0xC) = t135;
                                            At<f32>(loc38, 0x18) = m449;
                                            At<f32>(loc38, 0x1C) = t136;
                                            At<f32>(loc38, 0x28) = t134;
                                            At<f32>(loc38, 0x2C) = t137;
                                            new ((loc78 + 0x40)) Result(Fn_Init1929A0((loc78 + 0x0), (loc38 + 0x0)));
                                            u64 r118 = Fn_memcpy((u8*)v10 + 0x240, (loc78 + 0x40), 0x40);
                                            m462 = r118;
                                        } else {
                                            m462 = m420;
                                        }
                                        m464 = m462;
                                    }
                                    m466 = m464;
                                }
                                m468 = m466;
                            }
                            m470 = m468;
                        }
                        m472 = m470;
                    }
                    m473 = m472;
                }
                m474 = m473;
            }
            if ((u8*)((u64)l10 + 0x4) != (u8*)t1) {
                u64 nl8 = m474;
                u64 nl10 = (u64)((u64)l10 + 0x4);
                l8 = nl8;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
}
