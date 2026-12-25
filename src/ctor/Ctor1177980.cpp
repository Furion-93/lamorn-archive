// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1177980 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

u32 Get1177980(Obj1177980* self, u64 a1, u32 a2, u64 a3);

// 0x7101177980
u32 Get1177980(Obj1177980* self, u64 a1, u32 a2, u64 a3) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xB8);
    bool r0 = ((bool (*)(void*))v1)(self);
    u32 m67;
    if (r0) {
        u64 v2 = self->mUnk08;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        ((void (*)(u64, u64, u64))v4)(v2, a1, a3);
        u64 v5 = self->mUnk08;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x30);
        ((void (*)(u64, u64, u64))v7)(v5, a1, a3);
        m67 = 0x1;
    } else {
        u64 v8 = self->mUnk08;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x40);
        u64 r3 = ((u64 (*)(u64))v10)(v8);
        u32 m64;
        if (r3 != 0) {
            u32 v11 = At<u32>((void*)r3, 0x0);
            u32 m33;
            if (v11 == 0x2u) {
                u64 v12 = self->mUnk08;
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x20);
                ((void (*)(u64, u64, u64))v14)(v12, a1, a3);
                u64 v15 = self->mUnk08;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x30);
                ((void (*)(u64, u64, u64))v17)(v15, a1, a3);
                m33 = 0x1;
            } else {
                u32 m30;
                if (v11 == 0) {
                    u64 v18 = self->mUnk00;
                    u64 v19 = At<u64>((void*)v18, 0xB8);
                    bool r6 = ((bool (*)(void*))v19)(self);
                    u32 m2;
                    if (r6) {
                        u64 v20 = self->mUnk08;
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x20);
                        ((void (*)(u64, u64, u64))v22)(v20, a1, a3);
                        u64 v23 = self->mUnk08;
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x30);
                        ((void (*)(u64, u64, u64))v25)(v23, a1, a3);
                        m2 = 0x1;
                    } else {
                        u64 v26 = self->mUnk00;
                        u64 v27 = At<u64>((void*)v26, 0xB8);
                        bool r9 = ((bool (*)(void*))v27)(self);
                        u32 m0;
                        if (r9) {
                            u64 v28 = self->mUnk08;
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x28);
                            ((void (*)(u64, u64))v30)(v28, a1);
                            u64 v31 = self->mUnk08;
                            u64 v32 = At<u64>((void*)v31, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x30);
                            ((void (*)(u64, u64, u64))v33)(v31, a1, a3);
                            m0 = 0x1;
                        } else {
                            m0 = 0x0;
                        }
                        m2 = m0;
                    }
                    m30 = m2;
                } else {
                    u32 m27;
                    if (v11 != 0x1u) {
                        u32 m21;
                        if ((u32)a2 != 0) {
                            u32 m13;
                            if ((u32)a2 != 0x2u) {
                                u32 m10;
                                if ((u32)a2 != 0x4u) {
                                    u32 m5;
                                    if ((u32)a2 != 0x1u) {
                                        m5 = 0x0;
                                    } else {
                                        u64 v34 = self->mUnk08;
                                        u64 v35 = At<u64>((void*)v34, 0x0);
                                        u64 v36 = At<u64>((void*)v35, 0x28);
                                        ((void (*)(u64, u64))v36)(v34, a1);
                                        u64 v37 = self->mUnk08;
                                        u64 v38 = At<u64>((void*)v37, 0x0);
                                        u64 v39 = At<u64>((void*)v38, 0x30);
                                        ((void (*)(u64, u64, u64))v39)(v37, a1, a3);
                                        m5 = 0x1;
                                    }
                                    m10 = m5;
                                } else {
                                    u64 v40 = self->mUnk00;
                                    u64 v41 = At<u64>((void*)v40, 0xB8);
                                    bool r14 = ((bool (*)(void*))v41)(self);
                                    if (!r14) {
                                        u64 v42 = self->mUnk08;
                                        u64 v43 = At<u64>((void*)v42, 0x0);
                                        u64 v44 = At<u64>((void*)v43, 0x28);
                                        ((void (*)(u64, u64))v44)(v42, a1);
                                    } else {
                                        u64 v45 = self->mUnk08;
                                        u64 v46 = At<u64>((void*)v45, 0x0);
                                        u64 v47 = At<u64>((void*)v46, 0x20);
                                        ((void (*)(u64, u64, u64))v47)(v45, a1, a3);
                                    }
                                    u64 v48 = self->mUnk08;
                                    u64 v49 = At<u64>((void*)v48, 0x0);
                                    u64 v50 = At<u64>((void*)v49, 0x30);
                                    ((void (*)(u64, u64, u64))v50)(v48, a1, a3);
                                    m10 = 0x1;
                                }
                                m13 = m10;
                            } else {
                                u64 v51 = self->mUnk08;
                                u64 v52 = At<u64>((void*)v51, 0x0);
                                u64 v53 = At<u64>((void*)v52, 0x20);
                                ((void (*)(u64, u64, u64))v53)(v51, a1, a3);
                                u64 v54 = self->mUnk08;
                                u64 v55 = At<u64>((void*)v54, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x30);
                                ((void (*)(u64, u64, u64))v56)(v54, a1, a3);
                                m13 = 0x1;
                            }
                            m21 = m13;
                        } else {
                            u64 v57 = self->mUnk00;
                            u64 v58 = At<u64>((void*)v57, 0xB8);
                            bool r20 = ((bool (*)(void*))v58)(self);
                            u32 m18;
                            if (r20) {
                                u64 v59 = self->mUnk08;
                                u64 v60 = At<u64>((void*)v59, 0x0);
                                u64 v61 = At<u64>((void*)v60, 0x20);
                                ((void (*)(u64, u64, u64))v61)(v59, a1, a3);
                                u64 v62 = self->mUnk08;
                                u64 v63 = At<u64>((void*)v62, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x30);
                                ((void (*)(u64, u64, u64))v64)(v62, a1, a3);
                                m18 = 0x1;
                            } else {
                                u64 v65 = self->mUnk00;
                                u64 v66 = At<u64>((void*)v65, 0xB8);
                                bool r23 = ((bool (*)(void*))v66)(self);
                                u32 m16;
                                if (r23) {
                                    u64 v67 = self->mUnk08;
                                    u64 v68 = At<u64>((void*)v67, 0x0);
                                    u64 v69 = At<u64>((void*)v68, 0x28);
                                    ((void (*)(u64, u64))v69)(v67, a1);
                                    u64 v70 = self->mUnk08;
                                    u64 v71 = At<u64>((void*)v70, 0x0);
                                    u64 v72 = At<u64>((void*)v71, 0x30);
                                    ((void (*)(u64, u64, u64))v72)(v70, a1, a3);
                                    m16 = 0x1;
                                } else {
                                    m16 = 0x0;
                                }
                                m18 = m16;
                            }
                            m21 = m18;
                        }
                        m27 = m21;
                    } else {
                        if ((u32)a2 == 0x3u) {
                            u64 v73 = self->mUnk08;
                            u64 v74 = At<u64>((void*)v73, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x20);
                            ((void (*)(u64, u64, u64))v75)(v73, a1, a3);
                        } else {
                            u64 v76 = self->mUnk08;
                            u64 v77 = At<u64>((void*)v76, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x28);
                            ((void (*)(u64, u64))v78)(v76, a1);
                        }
                        u64 v79 = self->mUnk08;
                        u64 v80 = At<u64>((void*)v79, 0x0);
                        u64 v81 = At<u64>((void*)v80, 0x30);
                        ((void (*)(u64, u64, u64))v81)(v79, a1, a3);
                        m27 = 0x1;
                    }
                    m30 = m27;
                }
                m33 = m30;
            }
            m64 = m33;
        } else {
            u32 v82 = (u32)self->mUnk10;
            u32 m61;
            if (v82 == 0) {
                u32 m39;
                if ((u32)a2 > 0x4u) {
                    m39 = 0x0;
                } else {
                    u32 t0 = (u32)(0x1u << ((u32)a2 & 31));
                    if ((u32)(t0 & 0x13u) == 0) {
                        u64 v83 = self->mUnk08;
                        u64 v84 = At<u64>((void*)v83, 0x0);
                        u64 v85 = At<u64>((void*)v84, 0x20);
                        ((void (*)(u64, u64, u64))v85)(v83, a1, a3);
                    } else {
                        u64 v86 = self->mUnk08;
                        u64 v87 = At<u64>((void*)v86, 0x0);
                        u64 v88 = At<u64>((void*)v87, 0x28);
                        ((void (*)(u64, u64))v88)(v86, a1);
                    }
                    u64 v89 = self->mUnk08;
                    u64 v90 = At<u64>((void*)v89, 0x0);
                    u64 v91 = At<u64>((void*)v90, 0x30);
                    ((void (*)(u64, u64, u64))v91)(v89, a1, a3);
                    m39 = 0x1;
                }
                m61 = m39;
            } else {
                u32 m58;
                if ((u32)a2 != 0) {
                    u32 m50;
                    if ((u32)a2 != 0x2u) {
                        u32 m47;
                        if ((u32)a2 != 0x4u) {
                            u32 m42;
                            if ((u32)a2 != 0x1u) {
                                m42 = 0x0;
                            } else {
                                u64 v92 = self->mUnk08;
                                u64 v93 = At<u64>((void*)v92, 0x0);
                                u64 v94 = At<u64>((void*)v93, 0x28);
                                ((void (*)(u64, u64))v94)(v92, a1);
                                u64 v95 = self->mUnk08;
                                u64 v96 = At<u64>((void*)v95, 0x0);
                                u64 v97 = At<u64>((void*)v96, 0x30);
                                ((void (*)(u64, u64, u64))v97)(v95, a1, a3);
                                m42 = 0x1;
                            }
                            m47 = m42;
                        } else {
                            u64 v98 = self->mUnk00;
                            u64 v99 = At<u64>((void*)v98, 0xB8);
                            bool r34 = ((bool (*)(void*))v99)(self);
                            if (!r34) {
                                u64 v100 = self->mUnk08;
                                u64 v101 = At<u64>((void*)v100, 0x0);
                                u64 v102 = At<u64>((void*)v101, 0x28);
                                ((void (*)(u64, u64))v102)(v100, a1);
                            } else {
                                u64 v103 = self->mUnk08;
                                u64 v104 = At<u64>((void*)v103, 0x0);
                                u64 v105 = At<u64>((void*)v104, 0x20);
                                ((void (*)(u64, u64, u64))v105)(v103, a1, a3);
                            }
                            u64 v106 = self->mUnk08;
                            u64 v107 = At<u64>((void*)v106, 0x0);
                            u64 v108 = At<u64>((void*)v107, 0x30);
                            ((void (*)(u64, u64, u64))v108)(v106, a1, a3);
                            m47 = 0x1;
                        }
                        m50 = m47;
                    } else {
                        u64 v109 = self->mUnk08;
                        u64 v110 = At<u64>((void*)v109, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x20);
                        ((void (*)(u64, u64, u64))v111)(v109, a1, a3);
                        u64 v112 = self->mUnk08;
                        u64 v113 = At<u64>((void*)v112, 0x0);
                        u64 v114 = At<u64>((void*)v113, 0x30);
                        ((void (*)(u64, u64, u64))v114)(v112, a1, a3);
                        m50 = 0x1;
                    }
                    m58 = m50;
                } else {
                    u64 v115 = self->mUnk00;
                    u64 v116 = At<u64>((void*)v115, 0xB8);
                    bool r40 = ((bool (*)(void*))v116)(self);
                    u32 m55;
                    if (r40) {
                        u64 v117 = self->mUnk08;
                        u64 v118 = At<u64>((void*)v117, 0x0);
                        u64 v119 = At<u64>((void*)v118, 0x20);
                        ((void (*)(u64, u64, u64))v119)(v117, a1, a3);
                        u64 v120 = self->mUnk08;
                        u64 v121 = At<u64>((void*)v120, 0x0);
                        u64 v122 = At<u64>((void*)v121, 0x30);
                        ((void (*)(u64, u64, u64))v122)(v120, a1, a3);
                        m55 = 0x1;
                    } else {
                        u64 v123 = self->mUnk00;
                        u64 v124 = At<u64>((void*)v123, 0xB8);
                        bool r43 = ((bool (*)(void*))v124)(self);
                        u32 m53;
                        if (r43) {
                            u64 v125 = self->mUnk08;
                            u64 v126 = At<u64>((void*)v125, 0x0);
                            u64 v127 = At<u64>((void*)v126, 0x28);
                            ((void (*)(u64, u64))v127)(v125, a1);
                            u64 v128 = self->mUnk08;
                            u64 v129 = At<u64>((void*)v128, 0x0);
                            u64 v130 = At<u64>((void*)v129, 0x30);
                            ((void (*)(u64, u64, u64))v130)(v128, a1, a3);
                            m53 = 0x1;
                        } else {
                            m53 = 0x0;
                        }
                        m55 = m53;
                    }
                    m58 = m55;
                }
                m61 = m58;
            }
            m64 = m61;
        }
        m67 = m64;
    }
    return m67;
}
