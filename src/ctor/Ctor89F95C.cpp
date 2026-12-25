// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013D0AD0[] __asm__("g_71013D0AD0");
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017C99E8[] __asm__("g_71017C99E8");
extern u8 G_71017C9A00[] __asm__("g_71017C9A00");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100195890(u64, void*, u64, void*, void*) __asm__("Fn_7100195890");
void Fn_710088E658(u64, void*, void*, void*, u64, void*, u64, void*) __asm__("Fn_710088E658");
void Fn_7100BB5158(u64, void*, u64, void*) __asm__("Fn_7100BB5158");
Pair2 Fn_FireConnection(void*, void*, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj89F95C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_710089F95C(Obj89F95C* self, u8* a1, u64 a2, u8* a3, u32 a4, u64 a5) __asm__("Fn_710089F95C");

// 0x710089F95C
void Fn_710089F95C(Obj89F95C* self, u8* a1, u64 a2, u8* a3, u32 a4, u64 a5) {
    alignas(16) u8 frame[0x310];
    At<u64>(frame, 0x10) = a2;
    if (!((u32)a4 > 0x2u)) {
        u64 t0 = (u64)(G_71017C9A00) + ((u64)(s32)(u32)a4 << 3);
        u64 v0 = At<u64>((void*)t0, 0x0);
        u32 v1 = At<u32>((void*)v0, 0x0);
        u64 t1 = (u64)(G_71013D0AD0) + ((u64)(s32)(u32)a4 << 2);
        u64 v2 = (u64)(s32)At<u32>((void*)t1, 0x0);
        u64 t2 = (u64)((u64)(u64)G_71013D0AD0 + v2);
        u32 v3 = (u32)self->mUnk1C;
        u32 t3 = (u32)(v3 & 0xF8u);
        u64 m98;
        u32 m102;
        void* m101;
        void* m100;
        if (t3 != 0xD8u) {
            m98 = (u64)(u64)a1;
            m102 = v1;
            m101 = a1;
            m100 = a3;
        } else {
            u64 t4 = (u64)(G_71017C9A00 + 0x18) + ((u64)(s32)(u32)a4 << 3);
            u64 v4 = At<u64>((void*)t4, 0x0);
            u32 v5 = At<u32>((void*)v4, 0x0);
            At<u64>(frame, 0x290) = 0x0;
            At<u64>(frame, 0x298) = 0x0;
            At<void*>(frame, 0x2A0) = (frame + 0x8C);
            At<u32>(frame, 0x80) = 0x0;
            At<u8>(frame, 0x84) = 0x0;
            At<u32>(frame, 0x88) = 0x0;
            u64 t5 = (u64)(a1) + 0x6F0268ull;
            u64 v6 = At<u64>((void*)t5, 0x0);
            At<u32>(frame, 0x4) = v5;
            u64 v7 = At<u64>((void*)v6, 0x7B0);
            u64 v8 = self->mUnk30;
            u32 v9 = (u32)At<u8>((void*)v8, 0x3A);
            u32 m47;
            if (v9 != 0) {
                u64 v10 = self->mUnk20;  // warm 300
                u32 v11 = (u32)At<u8>((void*)v8, 0x39);  // warm 300
                u64 v12 = At<u64>((void*)v10, 0x90);  // warm 300
                u32 v13 = At<u32>((void*)v12, 0xC);  // warm 300
                if (v11 != 0) {  // warm 300
                    At<void*>(frame, 0x18) = G_71017C99E8;
                    At<void*>(frame, 0x20) = (frame + 0x80);
                    Fn_7100BB5158(v7, (u8*)v8 + 0x8, (u64)v13, (frame + 0x18));
                } else {  // warm 300
                    u64 v14 = At<u64>((void*)v10, 0x38);
                    Fn_710088E658(v7, a1, (u8*)v8 + 0x8, (u8*)self + 0x38, v14, (u8*)v14 + 0x30, (u64)v13, (frame + 0x80));
                }
                m47 = v1;  // warm 300
            } else {
                u32 v15 = (u32)At<u8>((void*)v8, 0x39);
                u32 m46;
                if (v15 == 0) {
                    u64 v16 = self->mUnk20;
                    u64 v17 = At<u64>((void*)v16, 0x38);
                    u64 v18 = At<u64>((void*)v8, 0x8);
                    if (v18 == 0) {
                        u64 v19 = At<u64>((void*)v8, 0x10);
                        if (v19 != 0) {
                            new ((frame + 0x18)) Result(Fn_GuidSharedMap_Find(v7, (u8*)v8 + 0x8));
                            u64 v20 = At<u64>(frame, 0x18);
                            if (!(v20 == 0)) {
                                Fn_7100195890(v20, (u8*)self + 0x38, v17, (u8*)v17 + 0x30, (frame + 0x80));
                            }
                            ReleaseRefAt((u8*)frame + 0x20);
                        }
                    } else {
                        new ((frame + 0x18)) Result(Fn_GuidSharedMap_Find(v7, (u8*)v8 + 0x8));
                        u64 v25 = At<u64>(frame, 0x18);
                        if (!(v25 == 0)) {
                            Fn_7100195890(v25, (u8*)self + 0x38, v17, (u8*)v17 + 0x30, (frame + 0x80));
                        }
                        ReleaseRefAt((u8*)frame + 0x20);
                    }
                    m46 = v1;
                } else {
                    At<void*>(frame, 0x70) = G_71017C99E8;
                    At<void*>(frame, 0x78) = (frame + 0x80);
                    u64 v30 = At<u64>((void*)v8, 0x8);
                    u32 m45;
                    if (v30 == 0) {
                        u64 v31 = At<u64>((void*)v8, 0x10);
                        u32 m30;
                        if (v31 != 0) {
                            At<u32>(frame, 0x8) = v1;
                            new ((frame + 0x18)) Result(Fn_GuidSharedMap_Find(v7, (u8*)v8 + 0x8));
                            u64 v32 = At<u64>(frame, 0x18);
                            if (v32 != 0) {
                                u64 l1 = 0x0;
                                for (;;) {
                                    u64 t14 = (u64)(l1 * 0x50ull);
                                    u64 t15 = (u64)((u8*)v32) + t14;
                                    u32 v33 = At<u32>((void*)t15, 0x0);
                                    if (v33 == 0x2u) {
                                        u64 t16 = (u64)(v32 + l1 * 0x50ull);
                                        u64 v34 = (u64)(s32)At<u32>((void*)t16, 0x20);
                                        if (!((u32)v34 == 0)) {
                                            u64 v35 = At<u64>((void*)t16, 0x28);
                                            u64 t17 = (u64)(v34 << 2);
                                            u64 l2 = t17;
                                            u64 l3 = v35;
                                            for (;;) {
                                                u64 v36 = At<u64>(frame, 0x70);
                                                u64 v37 = At<u64>((void*)v36, 0x10);
                                                u32 v38 = At<u32>((void*)l3, 0x0);
                                                ((void (*)(void*, u64))v37)((frame + 0x70), (u64)v38);
                                                u64 t18 = (u64)(l2 - 0x4ull);
                                                if (l2 == 0x4ull) {
                                                    break;
                                                } else {
                                                    u64 nl2 = t18;
                                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    if ((u64)((u64)l1 + 0x1) != 0x20ull) {
                                        u64 nl1 = (u64)((u64)l1 + 0x1);
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            ReleaseRefAt((u8*)frame + 0x20);
                            u32 v43 = At<u32>(frame, 0x8);
                            m30 = v43;
                        } else {
                            m30 = v1;
                        }
                        m45 = m30;
                    } else {
                        At<u32>(frame, 0x8) = v1;
                        new ((frame + 0x18)) Result(Fn_GuidSharedMap_Find(v7, (u8*)v8 + 0x8));
                        u64 v44 = At<u64>(frame, 0x18);
                        if (v44 != 0) {
                            u64 l5 = 0x0;
                            for (;;) {
                                u64 t23 = (u64)(l5 * 0x50ull);
                                u64 t24 = (u64)((u8*)v44) + t23;
                                u32 v45 = At<u32>((void*)t24, 0x0);
                                if (v45 == 0x2u) {
                                    u64 t25 = (u64)(v44 + l5 * 0x50ull);
                                    u64 v46 = (u64)(s32)At<u32>((void*)t25, 0x20);
                                    if (!((u32)v46 == 0)) {
                                        u64 v47 = At<u64>((void*)t25, 0x28);
                                        u64 t26 = (u64)(v46 << 2);
                                        u64 l6 = t26;
                                        u64 l7 = v47;
                                        for (;;) {
                                            u64 v48 = At<u64>(frame, 0x70);
                                            u64 v49 = At<u64>((void*)v48, 0x10);
                                            u32 v50 = At<u32>((void*)l7, 0x0);
                                            ((void (*)(void*, u64))v49)((frame + 0x70), (u64)v50);
                                            u64 t27 = (u64)(l6 - 0x4ull);
                                            if (l6 == 0x4ull) {
                                                break;
                                            } else {
                                                u64 nl6 = t27;
                                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            }
                                        }
                                    }
                                }
                                if ((u64)((u64)l5 + 0x1) != 0x20ull) {
                                    u64 nl5 = (u64)((u64)l5 + 0x1);
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAt((u8*)frame + 0x20);
                        u32 v55 = At<u32>(frame, 0x8);
                        m45 = v55;
                    }
                    m46 = m45;
                }
                m47 = m46;
            }
            u32 v56 = At<u32>(frame, 0x80);
            u64 m92;
            void* m93;
            if (v56 != 0) {
                u32 v57 = self->mUnk18;
                At<u64>(frame, 0x8) = v0;
                Pair2 p14 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                At<u32>((void*)r14, 0x8) = 0x1;
                At<void*>((void*)r14, 0x0) = G_71017C3980;
                At<void*>((void*)r14, 0x10) = G_71017DEED8;
                u64 v58 = At<u64>(G_71013CB294, 0);
                u64 v59 = At<u64>(G_71013CB294, 0x8);
                u32 v60 = At<u32>(G_71013CB294, 0x10);
                At<u64>((void*)r14, 0x18) = v58;
                At<u64>((void*)r14, 0x20) = v59;
                At<u32>((void*)r14, 0x28) = v60;
                u32 v61 = At<u32>(a3, 0x10);
                u64 v62 = At<u64>(a3, 0x0);
                u64 v63 = At<u64>(a3, 0x8);
                At<u32>((void*)r14, 0x28) = v61;
                At<u64>((void*)r14, 0x18) = v62;
                At<u64>((void*)r14, 0x20) = v63;
                __atomic_add_fetch((u32*)((u8*)r14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v64 = At<u64>(frame, 0x10);
                At<u32>(frame, 0x18) = v57;
                At<u32>(frame, 0x1C) = 0xFFFFFFFF;
                u32 v65 = At<u32>((void*)v64, 0x0);
                At<u32>(frame, 0x20) = v65;
                u32 v66 = (u32)At<u8>((void*)v64, 0x34);
                At<u8>(frame, 0x54) = (u8)v66;
                if (!(v66 == 0)) {
                    Pair2 p15 = Fn_memcpy((frame + 0x24), (u8*)v64 + 0x4, 0x30);
                    u64 y15 = p15.y;
                }
                u32 v67 = At<u32>(frame, 0x4);
                At<u32>(frame, 0x58) = v67;
                At<u32>(frame, 0x5C) = m47;
                At<void*>(frame, 0x60) = (u8*)r14 + 0x10;
                At<u64>(frame, 0x68) = r14;
                __atomic_add_fetch((u32*)((u8*)r14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRef((void*)r14);
                ReleaseRef((void*)r14);
                u64 v72 = (u64)(s32)At<u32>(frame, 0x80);
                if (!((u32)v72 == 0)) {
                    u64 v73 = At<u64>(frame, 0x2A0);
                    u64 t48 = (u64)(v72 << 2);
                    u64 l10 = v73;
                    u64 l11 = t48;
                    for (;;) {
                        u32 v74 = At<u32>((void*)l10, 0x0);
                        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v74);
                        if (ent0) {
                            u64 v75 = (u64)ent0;
                            u64 v78 = At<u64>((void*)v75, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x10);
                            Pair2 p18 = ((Pair2 (*)(u64))v79)(v75);
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            if (!((u32)r18 != 0x458501CFu)) {
                                u64 v80 = self->mUnk20;
                                At<u32>(frame, 0x1C) = v74;
                                u64 v81 = At<u64>((void*)v80, 0x90);
                                u64 v82 = At<u64>((void*)v81, 0x3FF0);
                                u64 v83 = At<u64>((void*)v81, 0x3FF8);
                                u64 v84 = At<u64>((void*)v81, 0x4000);
                                u64 t53 = (u64)(v82 + (u64)((s64)v84 >> 1));
                                u64 m62;
                                if ((((u32)v84 >> 0) & 1) == 0) {
                                    m62 = v83;
                                } else {
                                    u64 v85 = At<u64>((void*)t53, 0x0);
                                    u64 t54 = (u64)((u8*)v85) + v83;
                                    u64 v86 = At<u64>((void*)t54, 0x0);
                                    m62 = v86;
                                }
                                Pair2 p19 = ((Pair2 (*)(u64, void*))m62)(t53, (frame + 0x18));
                                u64 y19 = p19.y;
                            }
                        }
                        u64 t55 = (u64)(l11 - 0x4ull);
                        if (l11 != 0x4ull) {
                            u64 nl10 = (u64)((u64)l10 + 0x4);
                            u64 nl11 = t55;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v87 = At<u64>(frame, 0x68);
                u32 m89;
                u32 t57 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m89 = t57;
                u64 v88 = At<u64>(frame, 0x8);
                if ((s32)m89 <= (s32)0x0u) {
                    u64 v89 = At<u64>(frame, 0x68);
                    u64 v90 = At<u64>((void*)v89, 0x0);
                    u64 v91 = At<u64>((void*)v90, 0x8);
                    ((void (*)(u64))v91)(v89);
                }
                m92 = v88;
                m93 = a3;
            } else {
                m92 = v0;
                m93 = a3;
            }
            u64 v92 = At<u64>(frame, 0x298);
            u64 m97;
            if (v92 != 0) {
                u64 v93 = At<u64>(G_710182C348, 0x10);
                u64 v94 = At<u64>(G_710182C348, 0);
                u64 t60 = (u64)(v92 - v94);
                u64 t61 = (u64)(t60 >> 17);
                u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
                u64 t63 = (u64)((u8*)v93) + t62;
                u64 v95 = At<u64>((void*)t63, 0x0);
                u64 v96 = At<u64>(G_710182C348, 0x20);
                u64 t64 = (u64)((v95 == 0x0ull) ? v96 : v95);
                u64 m96;
                if (t64 == 0) {
                    m96 = v92;
                } else {
                    u64 v97 = At<u64>((void*)t64, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x30);
                    Pair2 p21 = ((Pair2 (*)(u64, u64, u64))v98)(t64, v92, 0x0);
                    u64 y21 = p21.y;
                    m96 = y21;
                }
                m97 = m96;
            } else {
                m97 = v92;
            }
            u32 v99 = At<u32>((void*)m92, 0x0);
            m98 = m97;
            m102 = v99;
            m101 = a1;
            m100 = m93;
        }
        At<u64>(frame, 0x80) = 0x0;
        At<void*>(frame, 0x88) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v100 = self->mUnk10;
        u64 v101 = (u64)(s32)At<u32>((void*)v100, 0x30);
        u64 m108;
        if ((u32)v101 == 0) {
            m108 = m98;
        } else {
            u64 v102 = At<u64>((void*)v100, 0x38);
            u64 t69 = (u64)(v101 << 6);
            u64 m106;
            u64 l12 = m98;
            u64 l13 = t69;
            u64 l14 = v102;
            for (;;) {
                u32 v103 = At<u32>((void*)l14, 0x0);
                u64 m105;
                if (v103 == m102) {
                    u64 v104 = At<u64>(frame, 0x10);
                    Pair2 p22 = Fn_FireConnection(self, m101, l14, (frame + 0x80), v104);
                    u64 y22 = p22.y;
                    m105 = y22;
                } else {
                    m105 = l12;
                }
                u64 t70 = (u64)(l13 - 0x40ull);
                if (l13 != 0x40ull) {
                    u64 nl12 = m105;
                    u64 nl13 = t70;
                    u64 nl14 = (u64)((u64)l14 + 0x40);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m106 = m105;
                    break;
                }
            }
            m108 = m106;
        }
        u64 v105 = At<u64>(frame, 0x88);
        u32 m111;
        u32 t72 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m111 = t72;
        u64 m112;
        if ((s32)m111 <= (s32)0x0u) {
            u64 v106 = At<u64>(frame, 0x88);
            u64 v107 = At<u64>((void*)v106, 0x0);
            u64 v108 = At<u64>((void*)v107, 0x8);
            Pair2 p23 = ((Pair2 (*)(u64, u64, u64))v108)(v106, m108, 0x0);
            u64 y23 = p23.y;
            m112 = y23;
        } else {
            m112 = m108;
        }
        u64 v109 = self->mUnk10;
        u32 v110 = At<u32>((void*)t2, 0x0);
        u32 v111 = At<u32>((void*)v109, 0x30);
        u64 v112 = At<u64>((void*)v109, 0x38);
        u64 t75 = (u64)(s32)v111;
        u64 t76 = (u64)(v112 + (t75 << 6));
        u32 m132;
        u64 m131;
        u64 m130;
        u64 m128;
        if (v110 == 0) {
            u32 m122;
            u64 m121;
            u64 m120;
            u64 m118;
            if (v111 == 0) {
                m122 = v111;
                m121 = v112;
                m120 = v112;
                m118 = m112;
            } else {
                u64 t77 = (u64)(t75 << 6);
                u64 m116;
                u64 m114;
                u64 l15 = m112;
                u64 l16 = t77;
                u64 l17 = v112;
                for (;;) {
                    u64 v113 = At<u64>((void*)l17, 0x20);
                    if (v113 == 0) {
                        u64 t78 = (u64)(l16 - 0x40ull);  // cold
                        if (l16 != 0x40ull) {  // cold
                            u64 nl16 = t78;  // cold
                            u64 nl17 = (u64)((u64)l17 + 0x40);  // cold
                            l16 = nl16;  // cold
                            l17 = nl17;  // cold
                            continue;
                        } else {
                            m116 = t76;  // warm 1
                            m114 = l15;  // warm 1
                            break;
                        }
                    } else {
                        u64 v114 = At<u64>((void*)v113, 0x0);
                        u64 v115 = At<u64>((void*)v114, 0x10);
                        Pair2 p24 = ((Pair2 (*)(u64, u64, u64))v115)(v113, l15, 0x0);
                        u64 r24 = p24.x;
                        u64 y24 = p24.y;
                        if ((u32)r24 != 0xA62A133Du) {
                            u64 t79 = (u64)(l16 - 0x40ull);  // warm 1
                            if (l16 != 0x40ull) {  // warm 1
                                u64 nl15 = y24;  // warm 1
                                u64 nl16 = t79;  // warm 1
                                u64 nl17 = (u64)((u64)l17 + 0x40);  // warm 1
                                l15 = nl15;  // warm 1
                                l16 = nl16;  // warm 1
                                l17 = nl17;  // warm 1
                                continue;
                            } else {
                                m116 = t76;  // warm 1
                                m114 = y24;  // warm 1
                                break;
                            }
                        } else {
                            m116 = l17;
                            m114 = y24;
                            break;
                        }
                    }
                }
                u64 v116 = At<u64>((void*)v109, 0x38);
                u32 v117 = At<u32>((void*)v109, 0x30);
                m122 = v117;
                m121 = v116;
                m120 = m116;
                m118 = m114;
            }
            m132 = m122;
            m131 = m121;
            m130 = m120;
            m128 = m118;
        } else {
            u64 m127;
            if (v111 == 0) {
                m127 = v112;
            } else {
                u64 t80 = (u64)(t75 << 6);
                u64 m124;
                u64 l18 = 0x0;
                for (;;) {
                    u64 t81 = (u64)((u8*)v112) + l18;
                    u32 v118 = At<u32>((void*)t81, 0x0);
                    if (v118 == v110) {
                        u64 t82 = (u64)(v112 + l18);
                        m124 = t82;
                        break;
                    } else {
                        if (t80 != (u64)((u64)l18 + 0x40)) {
                            l18 = (u64)((u64)l18 + 0x40);
                            continue;
                        } else {
                            m124 = t76;
                            break;
                        }
                    }
                }
                m127 = m124;
            }
            m132 = v111;
            m131 = v112;
            m130 = m127;
            m128 = m112;
        }
        u64 t83 = (u64)(s32)m132;
        u64 t84 = (u64)(m131 + (t83 << 6));
        if ((u8*)m130 != (u8*)t84) {
            u64 l19 = m128;  // warm 1
            u64 l20 = m130;  // warm 1
            for (;;) {  // warm 1
                u64 v119 = At<u64>((void*)l20, 0x20);  // warm 1
                u32 v120 = At<u32>((void*)m100, 0x0);  // warm 1
                u32 v121 = At<u32>((void*)v119, 0x8);  // warm 1
                u64 m153;  // warm 1
                if ((v121 != 0x1344B4AAu) ? v121 != v120 : 0) {  // warm 1
                    m153 = l19;  // warm 1
                } else {
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    At<u64>(frame, 0x80) = 0x0;  // warm 1
                    At<void*>(frame, 0x88) = G_7101825338;  // warm 1
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    u64 v122 = At<u64>(frame, 0x10);  // warm 1
                    Pair2 p25 = Fn_FireConnection(self, m101, l20, (frame + 0x80), v122);  // warm 1
                    u64 y25 = p25.y;  // warm 1
                    u64 v123 = At<u64>(frame, 0x88);  // warm 1
                    u32 m138;  // warm 1
                    u32 t94 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m138 = t94;  // warm 1
                    u64 m144;  // warm 1
                    if ((s32)m138 <= (s32)0x0u) {  // warm 1
                        u64 v124 = At<u64>(frame, 0x88);  // warm 1
                        u64 v125 = At<u64>((void*)v124, 0x0);  // warm 1
                        u64 v126 = At<u64>((void*)v125, 0x8);  // warm 1
                        Pair2 p26 = ((Pair2 (*)(u64))v126)(v124);  // warm 1
                        u64 y26 = p26.y;  // warm 1
                        m144 = y26;  // warm 1
                    } else {
                        m144 = y25;  // warm 1
                    }
                    u32 m146;  // warm 1
                    u32 t98 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m146 = t98;  // warm 1
                    u64 m152;  // warm 1
                    if ((s32)m146 <= (s32)0x0u) {  // warm 1
                        u64 v127 = At<u64>(G_7101825338, 0);  // warm 1
                        u64 v128 = At<u64>((void*)v127, 0x8);  // warm 1
                        Pair2 p27 = ((Pair2 (*)(void*))v128)(G_7101825338);  // warm 1
                        u64 y27 = p27.y;  // warm 1
                        m152 = y27;  // warm 1
                    } else {
                        m152 = m144;  // warm 1
                    }
                    m153 = m152;  // warm 1
                }
                u64 v129 = At<u64>((void*)v109, 0x38);  // warm 1
                u64 v130 = (u64)(s32)At<u32>((void*)v109, 0x30);  // warm 1
                u64 t101 = (u64)(v129 + (v130 << 6));  // warm 1
                u64 m164;  // warm 1
                u64 m163;  // warm 1
                if (v110 == 0) {  // warm 1
                    u64 m158;  // warm 1
                    u64 m157;  // warm 1
                    if ((u8*)((u64)l20 + 0x40) == (u8*)t101) {  // warm 1
                        m158 = (u64)((u64)l20 + 0x40);  // warm 1
                        m157 = m153;  // warm 1
                    } else {
                        u64 m156;  // warm 1
                        u64 m155;  // warm 1
                        u64 l21 = m153;  // warm 1
                        u64 l22 = (u64)((u64)l20 + 0x40);  // warm 1
                        for (;;) {  // warm 1
                            u64 v131 = At<u64>((void*)l22, 0x20);  // warm 1
                            if (v131 == 0) {  // warm 1
                                if ((u8*)((u64)l22 + 0x40) != (u8*)t101) {  // warm 1
                                    l22 = (u64)((u64)l22 + 0x40);  // warm 1
                                    continue;
                                } else {
                                    m156 = t101;  // warm 1
                                    m155 = l21;  // warm 1
                                    break;
                                }
                            } else {
                                u64 v132 = At<u64>((void*)v131, 0x0);  // warm 1
                                u64 v133 = At<u64>((void*)v132, 0x10);  // warm 1
                                Pair2 p28 = ((Pair2 (*)(u64, u64, u64))v133)(v131, l21, 0x0);  // warm 1
                                u64 r28 = p28.x;  // warm 1
                                u64 y28 = p28.y;  // warm 1
                                if ((u32)r28 == 0xA62A133Du) {  // warm 1
                                    m156 = l22;  // warm 1
                                    m155 = y28;  // warm 1
                                    break;
                                } else {
                                    if ((u8*)((u64)l22 + 0x40) != (u8*)t101) {  // warm 1
                                        u64 nl21 = y28;  // warm 1
                                        u64 nl22 = (u64)((u64)l22 + 0x40);  // warm 1
                                        l21 = nl21;  // warm 1
                                        l22 = nl22;  // warm 1
                                        continue;
                                    } else {
                                        m156 = t101;  // warm 1
                                        m155 = y28;  // warm 1
                                        break;
                                    }
                                }
                            }
                        }
                        m158 = m156;  // warm 1
                        m157 = m155;  // warm 1
                    }
                    m164 = m158;  // warm 1
                    m163 = m157;  // warm 1
                } else {
                    u64 m161;  // warm 1
                    if ((u8*)((u64)l20 + 0x40) == (u8*)t101) {  // warm 1
                        m161 = (u64)((u64)l20 + 0x40);  // warm 1
                    } else {
                        u64 m159;  // warm 1
                        u64 l23 = (u64)((u64)l20 + 0x40);  // warm 1
                        for (;;) {  // warm 1
                            u32 v134 = At<u32>((void*)l23, 0x0);  // warm 1
                            if (v134 == v110) {  // warm 1
                                m159 = l23;  // warm 1
                                break;
                            } else {
                                if ((u8*)((u64)l23 + 0x40) != (u8*)t101) {  // warm 1
                                    l23 = (u64)((u64)l23 + 0x40);  // warm 1
                                    continue;
                                } else {
                                    m159 = t101;  // warm 1
                                    break;
                                }
                            }
                        }
                        m161 = m159;  // warm 1
                    }
                    m164 = m161;  // warm 1
                    m163 = m153;  // warm 1
                }
                if ((u8*)m164 == (u8*)t84) {  // warm 1
                    break;
                } else {
                    u64 nl19 = m163;  // warm 1
                    u64 nl20 = m164;  // warm 1
                    l19 = nl19;  // warm 1
                    l20 = nl20;  // warm 1
                    continue;
                }
            }
        }
    }
}
