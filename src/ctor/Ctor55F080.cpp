// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101787150[] __asm__("g_7101787150");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101850DF8[] __asm__("g_7101850DF8") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj55F080 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

void Fn_710055F080(Obj55F080* self) __asm__("Fn_710055F080");

// 0x710055F080
void Fn_710055F080(Obj55F080* self) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = At<u64>(self, 0x68);
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = At<u64>(self, 0x68);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    self->mUnk60 = 0x0;
    At<void*>(self, 0x68) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = At<u64>(self, 0x50);
    u32 m11;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t9;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v5 = At<u64>(self, 0x50);  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64))v7)(v5);  // cold
    }
    self->mUnk48 = 0x0;
    At<void*>(self, 0x50) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v8 = self->mUnk70;
    if (!(v8 == 0)) {
        u64 v9 = self->mUnk20;
        if (v9 == 0) {
            u64 v10 = At<u64>(G_7101850DF8, 0);
            u64 v11 = At<u64>((void*)v10, 0x220);
            if (!(v11 == 0)) {
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 v13 = self->mUnk70;
                u64 v14 = At<u64>((void*)v12, 0x20);
                u64 r2 = ((u64 (*)(void*, u64))v14)((u8*)v11 + 0x10, v13);
                if (!((((u32)r2 >> 0) & 1) == 0)) {
                    u64 v15 = At<u64>((void*)v11, 0x10);
                    u64 v16 = self->mUnk70;
                    u64 v17 = At<u64>((void*)v15, 0x18);
                    ((void (*)(void*, u64))v17)((u8*)v11 + 0x10, v16);
                }
            }
        } else {
            At<u64>(loc8, 0x0) = 0x0;
            u64 v18 = At<u64>((void*)v9, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x60);
            u64 r4 = ((u64 (*)(u64, u64, void*))v19)(v9, 0x17, (loc8 + 0x0));
            if ((((u32)r4 >> 0) & 1) == 0) {
                u64 v20 = At<u64>(G_7101850DF8, 0);
                u64 v21 = At<u64>((void*)v20, 0x220);
                if (!(v21 == 0)) {
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 v23 = self->mUnk70;
                    u64 v24 = At<u64>((void*)v22, 0x20);
                    u64 r5 = ((u64 (*)(void*, u64))v24)((u8*)v21 + 0x10, v23);
                    if (!((((u32)r5 >> 0) & 1) == 0)) {
                        u64 v25 = At<u64>((void*)v21, 0x10);
                        u64 v26 = self->mUnk70;
                        u64 v27 = At<u64>((void*)v25, 0x18);
                        ((void (*)(void*, u64))v27)((u8*)v21 + 0x10, v26);
                    }
                }
            } else {
                u64 v28 = At<u64>(loc8, 0x0);
                if (v28 == 0) {
                    u64 v29 = At<u64>(G_7101850DF8, 0);
                    u64 v30 = At<u64>((void*)v29, 0x220);
                    if (!(v30 == 0)) {
                        u64 v31 = At<u64>((void*)v30, 0x10);
                        u64 v32 = self->mUnk70;
                        u64 v33 = At<u64>((void*)v31, 0x20);
                        u64 r7 = ((u64 (*)(void*, u64))v33)((u8*)v30 + 0x10, v32);
                        if (!((((u32)r7 >> 0) & 1) == 0)) {
                            u64 v34 = At<u64>((void*)v30, 0x10);
                            u64 v35 = self->mUnk70;
                            u64 v36 = At<u64>((void*)v34, 0x18);
                            ((void (*)(void*, u64))v36)((u8*)v30 + 0x10, v35);
                        }
                    }
                } else {
                    u64 v37 = At<u64>((void*)v28, 0x0);
                    u64 v38 = self->mUnk70;
                    u64 v39 = At<u64>((void*)v37, 0x20);
                    u64 r9 = ((u64 (*)(u64, u64))v39)(v28, v38);
                    if ((((u32)r9 >> 0) & 1) != 0) {
                        u64 v40 = At<u64>((void*)v28, 0x0);
                        u64 v41 = self->mUnk70;
                        u64 v42 = At<u64>((void*)v40, 0x18);
                        ((void (*)(u64, u64))v42)(v28, v41);
                    } else {
                        u64 v43 = At<u64>(G_7101850DF8, 0);
                        u64 v44 = At<u64>((void*)v43, 0x220);
                        if (!(v44 == 0)) {
                            u64 v45 = At<u64>((void*)v44, 0x10);
                            u64 v46 = self->mUnk70;
                            u64 v47 = At<u64>((void*)v45, 0x20);
                            u64 r11 = ((u64 (*)(void*, u64))v47)((u8*)v44 + 0x10, v46);
                            if (!((((u32)r11 >> 0) & 1) == 0)) {
                                u64 v48 = At<u64>((void*)v44, 0x10);
                                u64 v49 = self->mUnk70;
                                u64 v50 = At<u64>((void*)v48, 0x18);
                                ((void (*)(void*, u64))v50)((u8*)v44 + 0x10, v49);
                            }
                        }
                    }
                }
            }
        }
        self->mUnk70 = 0x0;
    }
    u64 v51 = self->mUnk80;
    if (!(v51 == 0)) {
        u64 v52 = self->mUnk20;
        if (v52 == 0) {
            u64 v53 = At<u64>(G_7101850DF8, 0);
            u64 v54 = At<u64>((void*)v53, 0x220);
            if (!(v54 == 0)) {
                u64 v55 = At<u64>((void*)v54, 0x10);
                u64 v56 = self->mUnk80;
                u64 v57 = At<u64>((void*)v55, 0x20);
                u64 r13 = ((u64 (*)(void*, u64))v57)((u8*)v54 + 0x10, v56);
                if (!((((u32)r13 >> 0) & 1) == 0)) {
                    u64 v58 = At<u64>((void*)v54, 0x10);
                    u64 v59 = self->mUnk80;
                    u64 v60 = At<u64>((void*)v58, 0x18);
                    ((void (*)(void*, u64))v60)((u8*)v54 + 0x10, v59);
                }
            }
        } else {
            At<u64>(loc8, 0x0) = 0x0;
            u64 v61 = At<u64>((void*)v52, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x60);
            u64 r15 = ((u64 (*)(u64, u64, void*))v62)(v52, 0x17, (loc8 + 0x0));
            if ((((u32)r15 >> 0) & 1) == 0) {
                u64 v63 = At<u64>(G_7101850DF8, 0);
                u64 v64 = At<u64>((void*)v63, 0x220);
                if (!(v64 == 0)) {
                    u64 v65 = At<u64>((void*)v64, 0x10);
                    u64 v66 = self->mUnk80;
                    u64 v67 = At<u64>((void*)v65, 0x20);
                    u64 r16 = ((u64 (*)(void*, u64))v67)((u8*)v64 + 0x10, v66);
                    if (!((((u32)r16 >> 0) & 1) == 0)) {
                        u64 v68 = At<u64>((void*)v64, 0x10);
                        u64 v69 = self->mUnk80;
                        u64 v70 = At<u64>((void*)v68, 0x18);
                        ((void (*)(void*, u64))v70)((u8*)v64 + 0x10, v69);
                    }
                }
            } else {
                u64 v71 = At<u64>(loc8, 0x0);
                if (v71 == 0) {
                    u64 v72 = At<u64>(G_7101850DF8, 0);
                    u64 v73 = At<u64>((void*)v72, 0x220);
                    if (!(v73 == 0)) {
                        u64 v74 = At<u64>((void*)v73, 0x10);
                        u64 v75 = self->mUnk80;
                        u64 v76 = At<u64>((void*)v74, 0x20);
                        u64 r18 = ((u64 (*)(void*, u64))v76)((u8*)v73 + 0x10, v75);
                        if (!((((u32)r18 >> 0) & 1) == 0)) {
                            u64 v77 = At<u64>((void*)v73, 0x10);
                            u64 v78 = self->mUnk80;
                            u64 v79 = At<u64>((void*)v77, 0x18);
                            ((void (*)(void*, u64))v79)((u8*)v73 + 0x10, v78);
                        }
                    }
                } else {
                    u64 v80 = At<u64>((void*)v71, 0x0);
                    u64 v81 = self->mUnk80;
                    u64 v82 = At<u64>((void*)v80, 0x20);
                    u64 r20 = ((u64 (*)(u64, u64))v82)(v71, v81);
                    if ((((u32)r20 >> 0) & 1) != 0) {
                        u64 v83 = At<u64>((void*)v71, 0x0);
                        u64 v84 = self->mUnk80;
                        u64 v85 = At<u64>((void*)v83, 0x18);
                        ((void (*)(u64, u64))v85)(v71, v84);
                    } else {
                        u64 v86 = At<u64>(G_7101850DF8, 0);
                        u64 v87 = At<u64>((void*)v86, 0x220);
                        if (!(v87 == 0)) {
                            u64 v88 = At<u64>((void*)v87, 0x10);
                            u64 v89 = self->mUnk80;
                            u64 v90 = At<u64>((void*)v88, 0x20);
                            u64 r22 = ((u64 (*)(void*, u64))v90)((u8*)v87 + 0x10, v89);
                            if (!((((u32)r22 >> 0) & 1) == 0)) {
                                u64 v91 = At<u64>((void*)v87, 0x10);
                                u64 v92 = self->mUnk80;
                                u64 v93 = At<u64>((void*)v91, 0x18);
                                ((void (*)(void*, u64))v93)((u8*)v87 + 0x10, v92);
                            }
                        }
                    }
                }
            }
        }
        self->mUnk80 = 0x0;
    }
    u64 v94 = self->mUnk90;
    if (!(v94 == 0)) {
        u64 v95 = self->mUnk20;
        if (v95 == 0) {
            u64 v96 = At<u64>(G_7101850DF8, 0);
            u64 v97 = At<u64>((void*)v96, 0x220);
            if (!(v97 == 0)) {
                u64 v98 = At<u64>((void*)v97, 0x10);
                u64 v99 = self->mUnk90;
                u64 v100 = At<u64>((void*)v98, 0x20);
                u64 r24 = ((u64 (*)(void*, u64))v100)((u8*)v97 + 0x10, v99);
                if (!((((u32)r24 >> 0) & 1) == 0)) {
                    u64 v101 = At<u64>((void*)v97, 0x10);
                    u64 v102 = self->mUnk90;
                    u64 v103 = At<u64>((void*)v101, 0x18);
                    ((void (*)(void*, u64))v103)((u8*)v97 + 0x10, v102);
                }
            }
        } else {
            At<u64>(loc8, 0x0) = 0x0;
            u64 v104 = At<u64>((void*)v95, 0x0);
            u64 v105 = At<u64>((void*)v104, 0x60);
            u64 r26 = ((u64 (*)(u64, u64, void*))v105)(v95, 0x17, (loc8 + 0x0));
            if ((((u32)r26 >> 0) & 1) == 0) {
                u64 v106 = At<u64>(G_7101850DF8, 0);
                u64 v107 = At<u64>((void*)v106, 0x220);
                if (!(v107 == 0)) {
                    u64 v108 = At<u64>((void*)v107, 0x10);
                    u64 v109 = self->mUnk90;
                    u64 v110 = At<u64>((void*)v108, 0x20);
                    u64 r27 = ((u64 (*)(void*, u64))v110)((u8*)v107 + 0x10, v109);
                    if (!((((u32)r27 >> 0) & 1) == 0)) {
                        u64 v111 = At<u64>((void*)v107, 0x10);
                        u64 v112 = self->mUnk90;
                        u64 v113 = At<u64>((void*)v111, 0x18);
                        ((void (*)(void*, u64))v113)((u8*)v107 + 0x10, v112);
                    }
                }
            } else {
                u64 v114 = At<u64>(loc8, 0x0);
                if (v114 == 0) {
                    u64 v115 = At<u64>(G_7101850DF8, 0);
                    u64 v116 = At<u64>((void*)v115, 0x220);
                    if (!(v116 == 0)) {
                        u64 v117 = At<u64>((void*)v116, 0x10);
                        u64 v118 = self->mUnk90;
                        u64 v119 = At<u64>((void*)v117, 0x20);
                        u64 r29 = ((u64 (*)(void*, u64))v119)((u8*)v116 + 0x10, v118);
                        if (!((((u32)r29 >> 0) & 1) == 0)) {
                            u64 v120 = At<u64>((void*)v116, 0x10);
                            u64 v121 = self->mUnk90;
                            u64 v122 = At<u64>((void*)v120, 0x18);
                            ((void (*)(void*, u64))v122)((u8*)v116 + 0x10, v121);
                        }
                    }
                } else {
                    u64 v123 = At<u64>((void*)v114, 0x0);
                    u64 v124 = self->mUnk90;
                    u64 v125 = At<u64>((void*)v123, 0x20);
                    u64 r31 = ((u64 (*)(u64, u64))v125)(v114, v124);
                    if ((((u32)r31 >> 0) & 1) != 0) {
                        u64 v126 = At<u64>((void*)v114, 0x0);
                        u64 v127 = self->mUnk90;
                        u64 v128 = At<u64>((void*)v126, 0x18);
                        ((void (*)(u64, u64))v128)(v114, v127);
                    } else {
                        u64 v129 = At<u64>(G_7101850DF8, 0);
                        u64 v130 = At<u64>((void*)v129, 0x220);
                        if (!(v130 == 0)) {
                            u64 v131 = At<u64>((void*)v130, 0x10);
                            u64 v132 = self->mUnk90;
                            u64 v133 = At<u64>((void*)v131, 0x20);
                            u64 r33 = ((u64 (*)(void*, u64))v133)((u8*)v130 + 0x10, v132);
                            if (!((((u32)r33 >> 0) & 1) == 0)) {
                                u64 v134 = At<u64>((void*)v130, 0x10);
                                u64 v135 = self->mUnk90;
                                u64 v136 = At<u64>((void*)v134, 0x18);
                                ((void (*)(void*, u64))v136)((u8*)v130 + 0x10, v135);
                            }
                        }
                    }
                }
            }
        }
        self->mUnk90 = 0x0;
    }
    u64 v137 = At<u64>(self, 0x68);
    u32 m282;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m282 = t17;
    if ((s32)m282 < (s32)0x1u) {
        u64 v138 = At<u64>(self, 0x68);  // cold
        u64 v139 = At<u64>((void*)v138, 0x0);  // cold
        u64 v140 = At<u64>((void*)v139, 0x8);  // cold
        ((void (*)(u64))v140)(v138);  // cold
    }
    u64 v141 = self->mUnk58;
    if (!(v141 == 0)) {
        self->mUnk58 = 0x0;
        u64 v142 = At<u64>((void*)v141, 0x0);
        u64 v143 = At<u64>((void*)v142, 0x8);
        ((void (*)(u64))v143)(v141);
    }
    u64 v144 = At<u64>(self, 0x50);
    u32 m296;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m296 = t21;
    if ((s32)m296 <= (s32)0x0u) {
        u64 v145 = At<u64>(self, 0x50);  // cold
        u64 v146 = At<u64>((void*)v145, 0x0);  // cold
        u64 v147 = At<u64>((void*)v146, 0x8);  // cold
        ((void (*)(u64))v147)(v145);  // cold
    }
    self->mUnk00 = G_7101787150;
    Fn_7100019F00((u8*)self + 0x8);
}
