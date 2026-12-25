// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern ENGINE_API u8 G_71008C2F90[] __asm__("g_71008C2F90");
extern u8 G_7100F05D24[] __asm__("g_7100F05D24");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101809C88[] __asm__("g_7101809C88");
u64 Fn_71005FE218(u64, void*, u64) __asm__("Fn_71005FE218");
u64 Fn_710091B194(u64, void*) __asm__("Fn_710091B194");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5FDAA8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x1D0];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
};

void Init5FDAA8(Obj5FDAA8* self, u64 a1, f32 f0);

// 0x71005FDAA8
void Init5FDAA8(Obj5FDAA8* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m23;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm 1
        u64 m9;  // warm 1
        u64 l2 = v2;  // warm 1
        u64 l4 = (u64)v1;  // warm 1
        u64 l5 = v2;  // warm 1
        for (;;) {  // warm 1
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m6;
            u64 m2;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m5 = (u64)v5;  // cold
                m6 = v4;  // cold
                m2 = r0;  // cold
            } else {
                m5 = l4;
                m6 = l5;
                m2 = (u64)((u64)l2 + 0x30);
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m9 = m2;
                break;
            } else {
                u64 nl2 = m2;
                u64 nl4 = m5;
                u64 nl5 = m6;
                l2 = nl2;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m23 = m9;  // warm 1
    } else {
        m23 = a1;
    }
    u64 v6 = self->mUnk88;
    if (v6 == 0) {
        u64 v7 = self->mUnk290;
        if (!(v7 == 0)) {
            self->mUnk290 = 0x0;
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64, u64))v9)(v7, m23);
        }
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>((void*)v10, 0xD0);
        u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xC8);
        u64 m59;
        u64 m65;
        if ((u32)v12 == 0) {
            m59 = v11;
            goto tail0;
        }
        {
            u64 t1 = (u64)(v12 << 2);
            u64 l6 = v11;
            u64 l7 = t1;
            for (;;) {
                u32 v13 = At<u32>((void*)l6, 0x0);
                if (v13 == 0xFBBDACDu) {
                    m59 = l6;
                    goto tail0;
                } else {
                    u64 t2 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t2;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m65 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t3 = (u64)&((f32*)(v11))[v12];
            u64 m62;
            if (m59 != t3) {
                u64 v14 = At<u64>((void*)v10, 0xB0);
                u64 t4 = (u64)(m59 - v11);
                u64 t5 = (u64)(v14 + t4);
                m62 = t5;
            } else {
                m62 = (u64)(u64)G_71013CE3C0;
            }
            m65 = m62;
        }
        tail1:;
        u32 v15 = At<u32>((void*)m65, 0x0);
        EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v15, 0xFBBDACDu);
        if (ent0) {
            u64 v16 = (u64)ent0;
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71008C2F90;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 v21 = At<u64>((void*)v16, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x68);
            new ((frame + 0x38)) Result(((Result (*)(u64, void*))v22)(v16, (frame + 0x0)));
            u64 v23 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x38) = 0x0;
            u64 v24 = self->mUnk290;
            if (v24 != v23) {
                self->mUnk290 = v23;
                if (!(v24 == 0)) {
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    ((void (*)(u64))v26)(v24);
                    u64 v27 = At<u64>(frame, 0x38);
                    if (!(v27 == 0)) {
                        At<u64>(frame, 0x38) = 0x0;
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        ((void (*)(u64))v29)(v27);
                    }
                }
            }
        }
        u64 v30 = self->mUnk88;
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x18);
        ((void (*)(u64, u64, u64))v32)(v30, a1, v10);
    }
    u64 v33 = self->mUnk30;
    u64 v34 = At<u64>((void*)v33, 0x8);
    u64 m230;
    if (v34 == 0) {
        u64 r7 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r7, 0x8) = 0x0;
        At<u64>((void*)r7, 0x10) = 0x300000000;
        At<void*>((void*)r7, 0x0) = G_7101809C88;
        m230 = r7;
    } else {
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v36)(v34, (u8*)v33 + 0x8));
        u64 v37 = At<u64>(frame, 0x8);
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x18);
        u64 r9 = ((u64 (*)(u64))v39)(v37);
        u32 v40 = (u32)At<u8>(frame, 0x0);
        if (!(v40 == 0)) {
            u64 v41 = At<u64>(frame, 0x8);
            if (!(v41 == 0)) {
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                ((void (*)(u64))v43)(v41);
            }
        }
        m230 = r9;
    }
    u64 v44 = self->mUnk260;
    if (v44 != m230) {
        self->mUnk260 = m230;
        if (!(v44 == 0)) {
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x8);
            ((void (*)(u64))v46)(v44);
        }
    }
    u64 v47 = self->mUnk30;
    u64 v48 = At<u64>((void*)v47, 0x8);
    u64 m269;
    if (v48 == 0) {
        u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r12, 0x8) = 0x0;
        At<u64>((void*)r12, 0x10) = 0x300000000;
        At<void*>((void*)r12, 0x0) = G_7101809C88;
        m269 = r12;
    } else {
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v50)(v48, (u8*)v47 + 0x8));
        u64 v51 = At<u64>(frame, 0x8);
        u64 v52 = At<u64>((void*)v51, 0x0);
        u64 v53 = At<u64>((void*)v52, 0x18);
        u64 r14 = ((u64 (*)(u64))v53)(v51);
        u32 v54 = (u32)At<u8>(frame, 0x0);
        if (!(v54 == 0)) {
            u64 v55 = At<u64>(frame, 0x8);
            if (!(v55 == 0)) {
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x8);
                ((void (*)(u64))v57)(v55);
            }
        }
        m269 = r14;
    }
    u64 v58 = self->mUnk268;
    if (v58 != m269) {
        self->mUnk268 = m269;
        if (!(v58 == 0)) {
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x8);
            ((void (*)(u64))v60)(v58);
        }
    }
    u64 v61 = self->mUnk30;
    u64 v62 = At<u64>((void*)v61, 0x8);
    u64 m308;
    if (v62 == 0) {
        u64 r17 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r17, 0x8) = 0x0;
        At<u64>((void*)r17, 0x10) = 0x300000000;
        At<void*>((void*)r17, 0x0) = G_7101809C88;
        m308 = r17;
    } else {
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v64)(v62, (u8*)v61 + 0x8));
        u64 v65 = At<u64>(frame, 0x8);
        u64 v66 = At<u64>((void*)v65, 0x0);
        u64 v67 = At<u64>((void*)v66, 0x18);
        u64 r19 = ((u64 (*)(u64))v67)(v65);
        u32 v68 = (u32)At<u8>(frame, 0x0);
        if (!(v68 == 0)) {
            u64 v69 = At<u64>(frame, 0x8);
            if (!(v69 == 0)) {
                u64 v70 = At<u64>((void*)v69, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x8);
                ((void (*)(u64))v71)(v69);
            }
        }
        m308 = r19;
    }
    u64 v72 = self->mUnk270;
    if (v72 != m308) {
        self->mUnk270 = m308;
        if (!(v72 == 0)) {
            u64 v73 = At<u64>((void*)v72, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x8);
            ((void (*)(u64))v74)(v72);
        }
    }
    u64 v75 = self->mUnk30;
    u64 v76 = At<u64>((void*)v75, 0x58);
    u64 m347;
    if (v76 == 0) {
        u64 r22 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r22, 0x8) = 0x0;
        At<u64>((void*)r22, 0x10) = 0x300000000;
        At<void*>((void*)r22, 0x0) = G_7101809C88;
        m347 = r22;
    } else {
        u64 v77 = At<u64>((void*)v76, 0x0);
        u64 v78 = At<u64>((void*)v77, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v78)(v76, (u8*)v75 + 0x58));
        u64 v79 = At<u64>(frame, 0x8);
        u64 v80 = At<u64>((void*)v79, 0x0);
        u64 v81 = At<u64>((void*)v80, 0x18);
        u64 r24 = ((u64 (*)(u64))v81)(v79);
        u32 v82 = (u32)At<u8>(frame, 0x0);
        if (!(v82 == 0)) {
            u64 v83 = At<u64>(frame, 0x8);
            if (!(v83 == 0)) {
                u64 v84 = At<u64>((void*)v83, 0x0);
                u64 v85 = At<u64>((void*)v84, 0x8);
                ((void (*)(u64))v85)(v83);
            }
        }
        m347 = r24;
    }
    u64 v86 = self->mUnk278;
    if (v86 != m347) {
        self->mUnk278 = m347;
        if (!(v86 == 0)) {
            u64 v87 = At<u64>((void*)v86, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x8);
            ((void (*)(u64))v88)(v86);
        }
    }
    u64 v89 = self->mUnk30;
    u64 v90 = At<u64>((void*)v89, 0x58);
    u64 m386;
    if (v90 == 0) {
        u64 r27 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r27, 0x8) = 0x0;
        At<u64>((void*)r27, 0x10) = 0x300000000;
        At<void*>((void*)r27, 0x0) = G_7101809C88;
        m386 = r27;
    } else {
        u64 v91 = At<u64>((void*)v90, 0x0);
        u64 v92 = At<u64>((void*)v91, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v92)(v90, (u8*)v89 + 0x58));
        u64 v93 = At<u64>(frame, 0x8);
        u64 v94 = At<u64>((void*)v93, 0x0);
        u64 v95 = At<u64>((void*)v94, 0x18);
        u64 r29 = ((u64 (*)(u64))v95)(v93);
        u32 v96 = (u32)At<u8>(frame, 0x0);
        if (!(v96 == 0)) {
            u64 v97 = At<u64>(frame, 0x8);
            if (!(v97 == 0)) {
                u64 v98 = At<u64>((void*)v97, 0x0);
                u64 v99 = At<u64>((void*)v98, 0x8);
                ((void (*)(u64))v99)(v97);
            }
        }
        m386 = r29;
    }
    u64 v100 = self->mUnk280;
    if (v100 != m386) {
        self->mUnk280 = m386;
        if (!(v100 == 0)) {
            u64 v101 = At<u64>((void*)v100, 0x0);
            u64 v102 = At<u64>((void*)v101, 0x8);
            ((void (*)(u64))v102)(v100);
        }
    }
    u64 v103 = self->mUnk30;
    u64 v104 = At<u64>((void*)v103, 0x58);
    u64 m425;
    if (v104 == 0) {
        u64 r32 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r32, 0x8) = 0x0;
        At<u64>((void*)r32, 0x10) = 0x300000000;
        At<void*>((void*)r32, 0x0) = G_7101809C88;
        m425 = r32;
    } else {
        u64 v105 = At<u64>((void*)v104, 0x0);
        u64 v106 = At<u64>((void*)v105, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v106)(v104, (u8*)v103 + 0x58));
        u64 v107 = At<u64>(frame, 0x8);
        u64 v108 = At<u64>((void*)v107, 0x0);
        u64 v109 = At<u64>((void*)v108, 0x18);
        u64 r34 = ((u64 (*)(u64))v109)(v107);
        u32 v110 = (u32)At<u8>(frame, 0x0);
        if (!(v110 == 0)) {
            u64 v111 = At<u64>(frame, 0x8);
            if (!(v111 == 0)) {
                u64 v112 = At<u64>((void*)v111, 0x0);
                u64 v113 = At<u64>((void*)v112, 0x8);
                ((void (*)(u64))v113)(v111);
            }
        }
        m425 = r34;
    }
    u64 v114 = self->mUnk288;
    if (v114 != m425) {
        self->mUnk288 = m425;
        if (!(v114 == 0)) {
            u64 v115 = At<u64>((void*)v114, 0x0);
            u64 v116 = At<u64>((void*)v115, 0x8);
            ((void (*)(u64))v116)(v114);
        }
    }
    u64 v117 = self->mUnk260;
    u64 v118 = At<u64>((void*)v117, 0x0);
    u64 v119 = At<u64>((void*)v118, 0x60);
    ((void (*)(u64, f32))v119)(v117, 0.0f);
    u64 v120 = self->mUnk268;
    u64 v121 = At<u64>((void*)v120, 0x0);
    u64 v122 = At<u64>((void*)v121, 0x60);
    ((void (*)(u64, f32))v122)(v120, 0.0f);
    u64 v123 = self->mUnk270;
    u64 v124 = At<u64>((void*)v123, 0x0);
    u64 v125 = At<u64>((void*)v124, 0x60);
    ((void (*)(u64, f32))v125)(v123, 0.0f);
    u64 v126 = self->mUnk278;
    u64 v127 = At<u64>((void*)v126, 0x0);
    u64 v128 = At<u64>((void*)v127, 0x60);
    ((void (*)(u64, f32))v128)(v126, 0.0f);
    u64 v129 = self->mUnk280;
    u64 v130 = At<u64>((void*)v129, 0x0);
    u64 v131 = At<u64>((void*)v130, 0x60);
    ((void (*)(u64, f32))v131)(v129, 0.0f);
    u64 v132 = self->mUnk288;
    u64 v133 = At<u64>((void*)v132, 0x0);
    u64 v134 = At<u64>((void*)v133, 0x60);
    ((u64 (*)(u64, f32))v134)(v132, 0.0f);
    u32 v135 = self->mUnk298;
    if (v135 == 0x2u) {
        u64 v136 = self->mUnk20;  // cold
        u64 r43 = Fn_FindEntity5F6C40(v136, a1);  // cold
        if (!(r43 == 0)) {
            At<void*>(frame, 0x0) = self;  // cold
            At<void*>(frame, 0x8) = G_7100F05D24;  // cold
            At<u64>(frame, 0x10) = 0x0;  // cold
            At<u64>(frame, 0x18) = 0x0;  // cold
            Fn_710091B194(r43, (frame + 0x0));  // cold
        }
    }
    u64 v137 = self->mUnk30;
    u32 v138 = (u32)At<u8>((void*)v137, 0xDD);
    u32 m510;
    if (v138 != 0) {
        m510 = 0x0;  // cold
    } else {
        u64 v139 = self->mUnk20;
        u64 v140 = At<u64>((void*)v139, 0xF0);
        u64 v141 = (u64)(s32)At<u32>((void*)v139, 0xE8);
        u64 m456;
        u64 m463;
        if ((u32)v141 == 0) {
            m456 = v140;
            goto tail2;
        }
        {
            u64 t10 = (u64)(v141 << 2);
            u64 l8 = v140;
            u64 l9 = t10;
            for (;;) {
                u32 v142 = At<u32>((void*)l8, 0x0);
                if (v142 == 0xBCA078F7u) {
                    m456 = l8;
                    goto tail2;
                } else {
                    u64 t11 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t11;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m463 = (u64)(u64)G_71013CE3C0;
            goto tail3;
        }
        tail2:;
        {
            u64 t12 = (u64)&((f32*)(v140))[v141];
            u64 m459;
            if (m456 == t12) {
                m459 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v143 = At<u64>((void*)v139, 0xB0);
                u64 t13 = (u64)(m456 - v140);
                u64 t14 = (u64)(v143 + t13);
                m459 = t14;
            }
            m463 = m459;
        }
        tail3:;
        u32 v144 = At<u32>((void*)m463, 0x0);
        u32 m495;
        if ((u32)(v144 + 0x1u) == 0) {
            goto tail4;  // cold
        }
        {
            u64 t15 = (u64)((u64)v144 & 0x1FFFFull);
            u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v145 = At<u64>((void*)t17, 0x0);
            if (v145 == 0) {
                goto tail4;  // cold
            }
            u32 v146 = At<u32>((void*)v145, 0x18);
            if (v146 != v144) {
                goto tail4;  // cold
            }
            u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
            u32 t18 = (u32)(v147 & 0x6u);
            if (t18 != 0x2u) {
                goto tail4;  // cold
            }
            u64 v148 = At<u64>((void*)v145, 0x0);
            u64 v149 = At<u64>((void*)v148, 0x10);
            u64 r45 = ((u64 (*)(u64))v149)(v145);
            if ((u32)r45 != 0xBCA078F7u) {
                goto tail4;  // cold
            }
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F05D24;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_71005FE218(v145, (frame + 0x0), 0x3);
            m495 = 0x2;
            goto tail6;
        }
        tail4:;
        {
            m495 = 0x1;
        }
        tail6:;
        m510 = m495;
    }
    self->mUnk298 = m510;
}
