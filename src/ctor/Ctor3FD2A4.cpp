// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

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

extern const f32 G_71013BE6AC __asm__("g_71013BE6AC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826928 __asm__("g_7101826928");
extern u8 G_710182692C __asm__("g_710182692C");
extern u8 G_7101826930 __asm__("g_7101826930");
extern u64 G_71018745E8 __asm__("g_71018745E8");
extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_71002D2F1C(void*, void*, void*, u64, u32) __asm__("Fn_71002D2F1C");
Result Fn_71003FD780(void*, u32, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_71003FD780");
void Fn_71003FDD90(void*, void*, void*) __asm__("Fn_71003FDD90");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
u64 Fn_Get3FDEC0(void*, u32, u32, f32, f32) __asm__("_Z9Get3FDEC0P9Obj3FDEC0jmff");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj3FD2A4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Init3FD2A4(Obj3FD2A4* self, u8* a1, f32 f0);

// 0x71003FD2A4
void Init3FD2A4(Obj3FD2A4* self, u8* a1, f32 f0) {
    alignas(4) u8 loc114[0xAC];
    alignas(16) u8 loc0[0x114];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                break;
            } else {
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0x38);
    u32 v9 = At<u32>((void*)v6, 0x138);
    f32 v10 = At<f32>((void*)v6, 0x30);
    f32 v11 = At<f32>((void*)v6, 0x13C);
    f32 v12 = At<f32>((void*)v6, 0x140);
    u32 v13 = (u32)self->mUnk1C;
    new ((loc114 + 0x0)) Result(Fn_71003FD780(self, (u64)v9, (u8*)v8 + 0x30, (u8*)v6 + 0x20, (u8*)v6 + 0xC, (u8*)v6 + 0x18, v10, v11, v12));
    if (v9 > 0x3u) {
        u64 v14 = self->mUnk38;
        if (!(v14 == 0)) {
            self->mUnk38 = 0x0;
            u64 v15 = At<u64>((void*)v14, 0x28);
            if (!(v15 == 0)) {
                Fn_71001558A4(v15, v14);
                ReleaseRefAtWarm1((u8*)v14 + 0x30);
                At<u64>((void*)v14, 0x28) = 0x0;
                At<void*>((void*)v14, 0x30) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v20 = G_71018745E8;
            if (v20 == 0) {
                u64 v21 = At<u64>((void*)v14, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                ((void (*)(u64))v22)(v14);
            } else {
                u64 v23 = At<u64>((void*)v20, 0x8);
                Fn_DeferredReleaseList_Add(v23, v14);
            }
        }
    } else {
        u32 v24 = (u32)At<u8>((void*)v6, 0x148);
        if (v24 == 0) {
            u64 v25 = self->mUnk38;
            if (!(v25 == 0)) {
                self->mUnk38 = 0x0;
                u64 v26 = At<u64>((void*)v25, 0x28);
                if (!(v26 == 0)) {
                    Fn_71001558A4(v26, v25);
                    ReleaseRefAtWarm1((u8*)v25 + 0x30);
                    At<u64>((void*)v25, 0x28) = 0x0;
                    At<void*>((void*)v25, 0x30) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v31 = G_71018745E8;
                if (v31 == 0) {
                    u64 v32 = At<u64>((void*)v25, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    ((void (*)(u64))v33)(v25);
                } else {
                    u64 v34 = At<u64>((void*)v31, 0x8);
                    Fn_DeferredReleaseList_Add(v34, v25);
                }
            }
        } else {
            u32 v35 = (u32)At<u8>((void*)v6, 0x149);
            u32 t17 = (u32)(v35 | 0x2u);
            u64 v36 = G_7101874E00;
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x80);
            u64 r10 = ((u64 (*)(u64))v38)(v36);
            u64 v39 = At<u64>((void*)v7, 0x90);
            At<u16>(loc0, 0x0) = (u16)t17;
            At<u32>(loc0, 0x4) = 0x1;
            At<u32>(loc0, 0x8) = (u32)r10;
            u64 v40 = At<u64>((void*)v39, 0x10);
            u64 v41 = At<u64>((void*)v39, 0x18);
            At<u8>(loc0, 0x8C) = 0x0;
            At<u8>(loc0, 0xAC) = 0x0;
            At<u8>(loc0, 0xCC) = 0x0;
            At<u8>(loc0, 0x108) = 0x0;
            At<u64>(loc0, 0xC) = v40;
            u32 v42 = (u32)At<u8>((void*)v6, 0x48);
            At<u64>(loc0, 0x14) = v41;
            u32 m145;
            if (v42 == 0) {
                m145 = 0x0;
            } else {
                u64 v43 = self->mUnk20;
                u64 v44 = At<u64>((void*)v43, 0x90);
                u64 v45 = At<u64>((void*)v44, 0x78);
                u64 m47;
                if (v45 == 0) {
                    u64 t18 = (u64)(v44 + 0x3D38ull);
                    m47 = t18;
                } else {
                    m47 = (u64)((u64)v45 + 0x130);
                }
                u32 v46 = (u32)(s8)At<u8>((void*)m47, 0x78);
                u32 v47 = (u32)(s8)At<u8>(loc114, 0x0);
                u32 m138;
                if (v47 == 0x3u) {
                    u32 v48 = (u32)(s8)G_7101826928;
                    u32 m71;
                    if ((s32)v48 >= (s32)v46) {
                        u32 t19 = (u32)(v47 & 0xFFu);
                        u32 m56;
                        if (t19 != 0x1u) {
                            m56 = t19;
                        } else {
                            u32 v49 = (u32)At<u8>((void*)v6, 0xDD);
                            u64 m49;
                            u32 m51;
                            if (v49 == 0) {
                                u32 v50 = (u32)At<u8>((void*)v6, 0xD4);
                                m49 = (u64)v50;
                                m51 = 0x1;
                            } else {
                                u32 v51 = (u32)At<u8>(loc114, 0x40);
                                f32 v52 = At<f32>(loc114, 0x48);
                                f32 v53 = At<f32>((void*)v6, 0xC0);
                                u32 v54 = (u32)At<u8>((void*)v6, 0xC5);
                                u32 v55 = (u32)At<u8>((void*)v6, 0xC4);
                                f32 v56 = G_71013BE6AC;
                                At<u32>(loc114, 0xA8) = 0x3FC90FDB;
                                f32 t20 = (v51 == 0x0u) ? v56 : v52;
                                u64 r11 = Fn_Get3FDEC0((loc114 + 0xA8), (u64)v55, (u64)v54, v53, t20);
                                u32 v57 = (u32)At<u8>(loc114, 0x0);
                                m49 = r11;
                                m51 = v57;
                            }
                            f32 v58 = At<f32>((void*)v6, 0xD8);
                            At<u8>(loc0, 0x90) = (u8)(u32)m49;
                            At<u32>(loc0, 0xA8) = 0x0;
                            u32 v59 = (u32)At<u8>((void*)v6, 0xDC);
                            u64 v60 = At<u64>((void*)v6, 0xC8);
                            At<u8>(loc0, 0x98) = (u8)v59;
                            At<u64>(loc0, 0x9C) = v60;
                            At<f32>(loc0, 0x94) = v58;
                            f32 v61 = At<f32>((void*)v6, 0xD0);
                            At<u8>(loc0, 0xAC) = 0x1;
                            At<f32>(loc0, 0xA4) = v61;
                            m56 = m51;
                        }
                        if (!(m56 != 0x3u)) {
                            u32 v62 = (u32)At<u8>((void*)v6, 0xFD);
                            u64 m58;
                            if (v62 == 0) {
                                u32 v63 = (u32)At<u8>((void*)v6, 0xF4);
                                m58 = (u64)v63;
                            } else {
                                u32 v64 = (u32)At<u8>(loc114, 0x40);
                                f32 v65 = At<f32>(loc114, 0x48);
                                f32 v66 = At<f32>((void*)v6, 0xE0);
                                u32 v67 = (u32)At<u8>((void*)v6, 0xE5);
                                u32 v68 = (u32)At<u8>((void*)v6, 0xE4);
                                f32 v69 = G_71013BE6AC;
                                f32 t21 = (v64 == 0x0u) ? v69 : v65;
                                u64 r12 = Fn_Get3FDEC0((loc114 + 0x70), (u64)v68, (u64)v67, v66, t21);
                                m58 = r12;
                            }
                            f32 v70 = At<f32>((void*)v6, 0xF8);
                            At<u8>(loc0, 0xB0) = (u8)(u32)m58;
                            At<u32>(loc0, 0xC8) = 0x0;
                            u32 v71 = (u32)At<u8>((void*)v6, 0xFC);
                            u64 v72 = At<u64>((void*)v6, 0xE8);
                            At<u8>(loc0, 0xB8) = (u8)v71;
                            At<u64>(loc0, 0xBC) = v72;
                            At<f32>(loc0, 0xB4) = v70;
                            f32 v73 = At<f32>((void*)v6, 0xF0);
                            At<u8>(loc0, 0xCC) = 0x1;
                            At<f32>(loc0, 0xC4) = v73;
                        }
                        Fn_71003FDD90((loc0 + 0xD0), (loc114 + 0x0), (u8*)v6 + 0x100);
                        m71 = 0x1;
                    } else {
                        m71 = 0x0;
                    }
                    m138 = m71;
                } else {
                    u32 m131;
                    if (v47 == 0x2u) {
                        u32 v74 = (u32)(s8)G_7101826930;
                        u32 m94;
                        if ((s32)v74 >= (s32)v46) {
                            u32 t22 = (u32)(v47 & 0xFFu);
                            u32 m79;
                            if (t22 != 0x1u) {
                                m79 = t22;
                            } else {
                                u32 v75 = (u32)At<u8>((void*)v6, 0xDD);
                                u64 m72;
                                u32 m74;
                                if (v75 == 0) {
                                    u32 v76 = (u32)At<u8>((void*)v6, 0xD4);
                                    m72 = (u64)v76;
                                    m74 = 0x1;
                                } else {
                                    u32 v77 = (u32)At<u8>(loc114, 0x40);
                                    f32 v78 = At<f32>(loc114, 0x48);
                                    f32 v79 = At<f32>((void*)v6, 0xC0);
                                    u32 v80 = (u32)At<u8>((void*)v6, 0xC5);
                                    u32 v81 = (u32)At<u8>((void*)v6, 0xC4);
                                    f32 v82 = G_71013BE6AC;
                                    At<u32>(loc114, 0xA8) = 0x3FC90FDB;
                                    f32 t23 = (v77 == 0x0u) ? v82 : v78;
                                    u64 r14 = Fn_Get3FDEC0((loc114 + 0xA8), (u64)v81, (u64)v80, v79, t23);
                                    u32 v83 = (u32)At<u8>(loc114, 0x0);
                                    m72 = r14;
                                    m74 = v83;
                                }
                                f32 v84 = At<f32>((void*)v6, 0xD8);
                                At<u8>(loc0, 0x90) = (u8)(u32)m72;
                                At<u32>(loc0, 0xA8) = 0x0;
                                u32 v85 = (u32)At<u8>((void*)v6, 0xDC);
                                u64 v86 = At<u64>((void*)v6, 0xC8);
                                At<u8>(loc0, 0x98) = (u8)v85;
                                At<u64>(loc0, 0x9C) = v86;
                                At<f32>(loc0, 0x94) = v84;
                                f32 v87 = At<f32>((void*)v6, 0xD0);
                                At<u8>(loc0, 0xAC) = 0x1;
                                At<f32>(loc0, 0xA4) = v87;
                                m79 = m74;
                            }
                            if (!(m79 != 0x3u)) {
                                u32 v88 = (u32)At<u8>((void*)v6, 0xFD);
                                u64 m81;
                                if (v88 == 0) {
                                    u32 v89 = (u32)At<u8>((void*)v6, 0xF4);
                                    m81 = (u64)v89;
                                } else {
                                    u32 v90 = (u32)At<u8>(loc114, 0x40);
                                    f32 v91 = At<f32>(loc114, 0x48);
                                    f32 v92 = At<f32>((void*)v6, 0xE0);
                                    u32 v93 = (u32)At<u8>((void*)v6, 0xE5);
                                    u32 v94 = (u32)At<u8>((void*)v6, 0xE4);
                                    f32 v95 = G_71013BE6AC;
                                    f32 t24 = (v90 == 0x0u) ? v95 : v91;
                                    u64 r15 = Fn_Get3FDEC0((loc114 + 0x70), (u64)v94, (u64)v93, v92, t24);
                                    m81 = r15;
                                }
                                f32 v96 = At<f32>((void*)v6, 0xF8);
                                At<u8>(loc0, 0xB0) = (u8)(u32)m81;
                                At<u32>(loc0, 0xC8) = 0x0;
                                u32 v97 = (u32)At<u8>((void*)v6, 0xFC);
                                u64 v98 = At<u64>((void*)v6, 0xE8);
                                At<u8>(loc0, 0xB8) = (u8)v97;
                                At<u64>(loc0, 0xBC) = v98;
                                At<f32>(loc0, 0xB4) = v96;
                                f32 v99 = At<f32>((void*)v6, 0xF0);
                                At<u8>(loc0, 0xCC) = 0x1;
                                At<f32>(loc0, 0xC4) = v99;
                            }
                            Fn_71003FDD90((loc0 + 0xD0), (loc114 + 0x0), (u8*)v6 + 0x100);
                            m94 = 0x1;
                        } else {
                            m94 = 0x0;
                        }
                        m131 = m94;
                    } else {
                        u32 m124;
                        if (v47 != 0x1u) {
                            m124 = 0x0;
                        } else {
                            u32 v100 = (u32)(s8)G_710182692C;
                            u32 m117;
                            if ((s32)v100 >= (s32)v46) {
                                u32 t25 = (u32)(v47 & 0xFFu);
                                u32 m102;
                                if (t25 != 0x1u) {
                                    m102 = t25;
                                } else {
                                    u32 v101 = (u32)At<u8>((void*)v6, 0xDD);
                                    u64 m95;
                                    u32 m97;
                                    if (v101 == 0) {
                                        u32 v102 = (u32)At<u8>((void*)v6, 0xD4);
                                        m95 = (u64)v102;
                                        m97 = 0x1;
                                    } else {
                                        u32 v103 = (u32)At<u8>(loc114, 0x40);
                                        f32 v104 = At<f32>(loc114, 0x48);
                                        f32 v105 = At<f32>((void*)v6, 0xC0);
                                        u32 v106 = (u32)At<u8>((void*)v6, 0xC5);
                                        u32 v107 = (u32)At<u8>((void*)v6, 0xC4);
                                        f32 v108 = G_71013BE6AC;
                                        At<u32>(loc114, 0xA8) = 0x3FC90FDB;
                                        f32 t26 = (v103 == 0x0u) ? v108 : v104;
                                        u64 r17 = Fn_Get3FDEC0((loc114 + 0xA8), (u64)v107, (u64)v106, v105, t26);
                                        u32 v109 = (u32)At<u8>(loc114, 0x0);
                                        m95 = r17;
                                        m97 = v109;
                                    }
                                    f32 v110 = At<f32>((void*)v6, 0xD8);
                                    At<u8>(loc0, 0x90) = (u8)(u32)m95;
                                    At<u32>(loc0, 0xA8) = 0x0;
                                    u32 v111 = (u32)At<u8>((void*)v6, 0xDC);
                                    u64 v112 = At<u64>((void*)v6, 0xC8);
                                    At<u8>(loc0, 0x98) = (u8)v111;
                                    At<u64>(loc0, 0x9C) = v112;
                                    At<f32>(loc0, 0x94) = v110;
                                    f32 v113 = At<f32>((void*)v6, 0xD0);
                                    At<u8>(loc0, 0xAC) = 0x1;
                                    At<f32>(loc0, 0xA4) = v113;
                                    m102 = m97;
                                }
                                if (!(m102 != 0x3u)) {
                                    u32 v114 = (u32)At<u8>((void*)v6, 0xFD);
                                    u64 m104;
                                    if (v114 == 0) {
                                        u32 v115 = (u32)At<u8>((void*)v6, 0xF4);
                                        m104 = (u64)v115;
                                    } else {
                                        u32 v116 = (u32)At<u8>(loc114, 0x40);
                                        f32 v117 = At<f32>(loc114, 0x48);
                                        f32 v118 = At<f32>((void*)v6, 0xE0);
                                        u32 v119 = (u32)At<u8>((void*)v6, 0xE5);
                                        u32 v120 = (u32)At<u8>((void*)v6, 0xE4);
                                        f32 v121 = G_71013BE6AC;
                                        f32 t27 = (v116 == 0x0u) ? v121 : v117;
                                        u64 r18 = Fn_Get3FDEC0((loc114 + 0x70), (u64)v120, (u64)v119, v118, t27);
                                        m104 = r18;
                                    }
                                    f32 v122 = At<f32>((void*)v6, 0xF8);
                                    At<u8>(loc0, 0xB0) = (u8)(u32)m104;
                                    At<u32>(loc0, 0xC8) = 0x0;
                                    u32 v123 = (u32)At<u8>((void*)v6, 0xFC);
                                    u64 v124 = At<u64>((void*)v6, 0xE8);
                                    At<u8>(loc0, 0xB8) = (u8)v123;
                                    At<u64>(loc0, 0xBC) = v124;
                                    At<f32>(loc0, 0xB4) = v122;
                                    f32 v125 = At<f32>((void*)v6, 0xF0);
                                    At<u8>(loc0, 0xCC) = 0x1;
                                    At<f32>(loc0, 0xC4) = v125;
                                }
                                Fn_71003FDD90((loc0 + 0xD0), (loc114 + 0x0), (u8*)v6 + 0x100);
                                m117 = 0x1;
                            } else {
                                m117 = 0x0;
                            }
                            m124 = m117;
                        }
                        m131 = m124;
                    }
                    m138 = m131;
                }
                m145 = m138;
            }
            u64 v126 = self->mUnk30;
            u32 t28 = (u32)(v13 & 0xF8u);
            u32 v127 = At<u32>((void*)v126, 0x144);
            void* m148;
            if (v127 == 0x1u) {
                u32 v128 = At<u32>(a1, 0x8);
                void* m146;
                if (v128 == 0x1u) {
                    u64 v129 = self->mUnk20;
                    u64 v130 = At<u64>((void*)v129, 0x90);
                    m146 = (u8*)v130 + 0x90;
                } else {
                    u64 t29 = (u64)(a1) + 0x6F0280ull;
                    u64 v131 = At<u64>((void*)t29, 0x0);
                    m146 = (u8*)v131 + 0x50;
                }
                m148 = m146;
            } else {
                u64 v132 = self->mUnk20;
                u64 v133 = At<u64>((void*)v132, 0x90);
                m148 = (u8*)v133 + 0x90;
            }
            u32 t30 = (u32)((t28 == 0xD8u) ? 1 : 0);
            u64 r20 = Fn_71002D2F1C(m148, (loc0 + 0x0), (loc114 + 0x0), v8, (u64)t30);
            u64 v134 = self->mUnk38;
            u64 m171;
            if (v134 != r20) {
                self->mUnk38 = r20;
                u64 m169;
                if (v134 == 0) {
                    m169 = r20;
                } else {
                    u64 v135 = At<u64>((void*)v134, 0x28);
                    if (!(v135 == 0)) {
                        Fn_71001558A4(v135, v134);
                        ReleaseRefAtWarm1((u8*)v134 + 0x30);
                        At<u64>((void*)v134, 0x28) = 0x0;
                        At<void*>((void*)v134, 0x30) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v140 = G_71018745E8;
                    if (v140 == 0) {
                        u64 v141 = At<u64>((void*)v134, 0x0);
                        u64 v142 = At<u64>((void*)v141, 0x8);
                        ((void (*)(u64))v142)(v134);
                    } else {
                        u64 v143 = At<u64>((void*)v140, 0x8);
                        Fn_DeferredReleaseList_Add(v143, v134);
                    }
                    u64 v144 = self->mUnk38;
                    m169 = v144;
                }
                m171 = m169;
            } else {
                m171 = r20;
            }
            At<u8>((void*)m171, 0x62) = (u8)m145;
            At<u8>((void*)m171, 0x60) = 0x1;
            u64 v145 = self->mUnk38;
            u32 v146 = (u32)At<u8>((void*)v6, 0x4B);
            At<u8>((void*)v145, 0x60) = 0x1;
            At<u8>((void*)v145, 0x63) = (u8)v146;
            u32 v147 = (u32)At<u8>(loc0, 0x108);
            if (v147 != 0) {
                u64 v148 = At<u64>(loc0, 0xF8);
                if (!(v148 == 0)) {
                    HeapFree((void*)v148);
                }
            }
        }
    }
}
