// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100417C50(u64, u32) __asm__("Fn_7100417C50");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u32 Fn_7100611010(u64) __asm__("Fn_7100611010");
u64 Fn_71006DCB30(void*, void*, u64, u64, u64, u64, f32) __asm__("Fn_71006DCB30");
u64 Fn_71006DCD50(void*, void*, u64) __asm__("Fn_71006DCD50");

struct Obj6DC4F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

u64 Fn_71006DC4F8(Obj6DC4F8* self, u8* a1) __asm__("Fn_71006DC4F8");

// 0x71006DC4F8
u64 Fn_71006DC4F8(Obj6DC4F8* self, u8* a1) {
    alignas(16) u8 loc10[0x1D0];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk90;
    if (v0 != 0) {
        self->mUnk90 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk98;
    if (v3 != 0) {
        self->mUnk98 = 0x0;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = self->mUnkA0;
    if (v6 != 0) {
        self->mUnkA0 = 0x0;  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnkA8;
    if (v9 != 0) {
        self->mUnkA8 = 0x0;  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        ((void (*)(u64))v11)(v9);  // cold
    }
    u64 v12 = self->mUnkB0;
    if (v12 != 0) {
        self->mUnkB0 = 0x0;  // cold
        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        ((void (*)(u64))v14)(v12);  // cold
    }
    u64 v15 = self->mUnkB8;
    if (v15 != 0) {
        self->mUnkB8 = 0x0;  // cold
        u64 v16 = At<u64>((void*)v15, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
        ((void (*)(u64))v17)(v15);  // cold
    }
    u64 v18 = self->mUnkC0;
    if (v18 != 0) {
        self->mUnkC0 = 0x0;  // cold
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        ((void (*)(u64))v20)(v18);  // cold
    }
    u64 v21 = self->mUnk20;
    u64 r7 = Fn_710049BE64(v21);
    u64 v22 = self->mUnk30;
    Fn_71006DCD50((loc10 + 0x90), (u8*)v22 + 0x8, r7);
    u64 v23 = self->mUnk30;
    Fn_71006DCD50((loc10 + 0xB0), (u8*)v23 + 0x2C, r7);
    u64 v24 = self->mUnk30;
    Fn_71006DCD50((loc10 + 0xD0), (u8*)v24 + 0x50, r7);
    u64 v25 = self->mUnk30;
    Fn_71006DCD50((loc10 + 0xF0), (u8*)v25 + 0x74, r7);
    u64 v26 = self->mUnk30;
    Fn_71006DCD50((loc10 + 0x110), (u8*)v26 + 0x98, r7);
    u64 v27 = self->mUnk30;
    Fn_71006DCD50((loc10 + 0x130), (u8*)v27 + 0xBC, r7);
    u64 v28 = self->mUnk30;
    u64 r14 = Fn_71006DCD50((loc10 + 0x150), (u8*)v28 + 0xE0, r7);
    u64 v29 = self->mUnk30;
    u64 v30 = At<u64>((void*)v29, 0x18);
    u64 v31 = At<u64>((void*)v29, 0x20);
    At<u64>(loc10, 0x0) = v30;
    At<u64>(loc10, 0x8) = v31;
    u32 v32 = At<u32>((void*)v29, 0x28);
    At<u32>(loc10, 0x10) = v32;
    u32 v33 = At<u32>((void*)v29, 0x4C);
    At<u32>(loc10, 0x24) = v33;
    u64 v34 = At<u64>((void*)v29, 0x44);
    At<u64>(loc10, 0x1C) = v34;
    u64 v35 = At<u64>((void*)v29, 0x3C);
    At<u64>(loc10, 0x14) = v35;
    u32 v36 = At<u32>((void*)v29, 0x70);
    At<u32>(loc10, 0x38) = v36;
    u64 v37 = At<u64>((void*)v29, 0x60);
    u64 v38 = At<u64>((void*)v29, 0x68);
    At<u64>(loc10, 0x28) = v37;
    At<u64>(loc10, 0x30) = v38;
    u64 v39 = At<u64>((void*)v29, 0x84);
    At<u64>(loc10, 0x3C) = v39;
    u64 v40 = At<u64>((void*)v29, 0x8C);
    At<u64>(loc10, 0x44) = v40;
    u32 v41 = At<u32>((void*)v29, 0x94);
    At<u32>(loc10, 0x4C) = v41;
    u32 v42 = At<u32>((void*)v29, 0xB8);
    At<u32>(loc10, 0x60) = v42;
    u64 v43 = At<u64>((void*)v29, 0xA8);
    u64 v44 = At<u64>((void*)v29, 0xB0);
    At<u64>(loc10, 0x50) = v43;
    At<u64>(loc10, 0x58) = v44;
    u32 v45 = At<u32>((void*)v29, 0xDC);
    At<u32>(loc10, 0x74) = v45;
    u64 v46 = At<u64>((void*)v29, 0xD4);
    At<u64>(loc10, 0x6C) = v46;
    u64 v47 = At<u64>((void*)v29, 0xCC);
    At<u64>(loc10, 0x64) = v47;
    u32 v48 = At<u32>((void*)v29, 0x100);
    At<u32>(loc10, 0x88) = v48;
    u64 v49 = At<u64>((void*)v29, 0xF0);
    u64 v50 = At<u64>((void*)v29, 0xF8);
    At<u64>(loc10, 0x78) = v49;
    At<u64>(loc10, 0x80) = v50;
    At<u64>(loc8, 0x0) = 0x200000001;
    u32 v51 = (u32)At<u8>(loc10, 0xA8);
    u64 m48;
    if (v51 == 0) {
        m48 = r14;
    } else {
        u32 r15 = Fn_7100611010((u32)0x0);
        u64 r16 = Fn_71006DCB30((loc10 + 0x90), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r15, 0.0f);
        u64 v52 = self->mUnk90;
        u64 m44;
        if (v52 != r16) {
            self->mUnk90 = r16;  // cold
            u64 m42;  // cold
            if (v52 == 0) {  // cold
                m42 = r16;  // cold
            } else {
                u64 v53 = At<u64>((void*)v52, 0x0);  // cold
                u64 v54 = At<u64>((void*)v53, 0x8);  // cold
                ((void (*)(u64))v54)(v52);  // cold
                u64 v55 = self->mUnk90;  // cold
                m42 = v55;  // cold
            }
            m44 = m42;  // cold
        } else {
            m44 = r16;
        }
        u64 m46;
        if (m44 == 0) {
            m46 = m44;
        } else {
            u64 v56 = At<u64>(a1, 0x6F0270);
            u64 v57 = At<u64>((void*)v56, 0x0);
            u64 v58 = At<u64>((void*)v57, 0xA8);
            u32 r18 = ((u32 (*)(u64, void*))v58)(v56, (loc10 + 0x0));
            u64 v59 = self->mUnk90;
            u64 r19 = Fn_7100417C50(v59, (u64)r18);
            m46 = r19;
        }
        m48 = m46;
    }
    u32 v60 = (u32)At<u8>(loc10, 0xC8);
    u64 m56;
    if (v60 == 0) {
        m56 = m48;
    } else {
        u32 r20 = Fn_7100611010(m48);
        u64 r21 = Fn_71006DCB30((loc10 + 0xB0), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r20, 0.0f);
        u64 v61 = self->mUnk98;
        u64 m52;
        if (v61 != r21) {
            self->mUnk98 = r21;  // cold
            u64 m50;  // cold
            if (v61 == 0) {  // cold
                m50 = r21;  // cold
            } else {
                u64 v62 = At<u64>((void*)v61, 0x0);  // cold
                u64 v63 = At<u64>((void*)v62, 0x8);  // cold
                ((void (*)(u64))v63)(v61);  // cold
                u64 v64 = self->mUnk98;  // cold
                m50 = v64;  // cold
            }
            m52 = m50;  // cold
        } else {
            m52 = r21;
        }
        u64 m54;
        if (m52 == 0) {
            m54 = m52;
        } else {
            u64 v65 = At<u64>(a1, 0x6F0270);
            u64 v66 = At<u64>((void*)v65, 0x0);
            u64 v67 = At<u64>((void*)v66, 0xA8);
            u32 r23 = ((u32 (*)(u64, void*))v67)(v65, (loc10 + 0x14));
            u64 v68 = self->mUnk98;
            u64 r24 = Fn_7100417C50(v68, (u64)r23);
            m54 = r24;
        }
        m56 = m54;
    }
    u32 v69 = (u32)At<u8>(loc10, 0xE8);
    u64 m64;
    if (v69 == 0) {
        m64 = m56;
    } else {
        u32 r25 = Fn_7100611010(m56);
        u64 r26 = Fn_71006DCB30((loc10 + 0xD0), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r25, 0.0f);
        u64 v70 = self->mUnkA0;
        u64 m60;
        if (v70 != r26) {
            self->mUnkA0 = r26;  // cold
            u64 m58;  // cold
            if (v70 == 0) {  // cold
                m58 = r26;  // cold
            } else {
                u64 v71 = At<u64>((void*)v70, 0x0);  // cold
                u64 v72 = At<u64>((void*)v71, 0x8);  // cold
                ((void (*)(u64))v72)(v70);  // cold
                u64 v73 = self->mUnkA0;  // cold
                m58 = v73;  // cold
            }
            m60 = m58;  // cold
        } else {
            m60 = r26;
        }
        u64 m62;
        if (m60 == 0) {
            m62 = m60;
        } else {
            u64 v74 = At<u64>(a1, 0x6F0270);
            u64 v75 = At<u64>((void*)v74, 0x0);
            u64 v76 = At<u64>((void*)v75, 0xA8);
            u32 r28 = ((u32 (*)(u64, void*))v76)(v74, (loc10 + 0x28));
            u64 v77 = self->mUnkA0;
            u64 r29 = Fn_7100417C50(v77, (u64)r28);
            m62 = r29;
        }
        m64 = m62;
    }
    u32 v78 = (u32)At<u8>(loc10, 0x108);
    u64 m72;
    if (v78 == 0) {
        m72 = m64;
    } else {
        u32 r30 = Fn_7100611010(m64);
        u64 r31 = Fn_71006DCB30((loc10 + 0xF0), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r30, 0.0f);
        u64 v79 = self->mUnkA8;
        u64 m68;
        if (v79 != r31) {
            self->mUnkA8 = r31;  // cold
            u64 m66;  // cold
            if (v79 == 0) {  // cold
                m66 = r31;  // cold
            } else {
                u64 v80 = At<u64>((void*)v79, 0x0);  // cold
                u64 v81 = At<u64>((void*)v80, 0x8);  // cold
                ((void (*)(u64))v81)(v79);  // cold
                u64 v82 = self->mUnkA8;  // cold
                m66 = v82;  // cold
            }
            m68 = m66;  // cold
        } else {
            m68 = r31;
        }
        u64 m70;
        if (m68 == 0) {
            m70 = m68;
        } else {
            u64 v83 = At<u64>(a1, 0x6F0270);
            u64 v84 = At<u64>((void*)v83, 0x0);
            u64 v85 = At<u64>((void*)v84, 0xA8);
            u32 r33 = ((u32 (*)(u64, void*))v85)(v83, (loc10 + 0x3C));
            u64 v86 = self->mUnkA8;
            u64 r34 = Fn_7100417C50(v86, (u64)r33);
            m70 = r34;
        }
        m72 = m70;
    }
    u32 v87 = (u32)At<u8>(loc10, 0x128);
    u64 m80;
    if (v87 == 0) {
        m80 = m72;
    } else {
        u32 r35 = Fn_7100611010(m72);
        u64 r36 = Fn_71006DCB30((loc10 + 0x110), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r35, 0.0f);
        u64 v88 = self->mUnkB0;
        u64 m76;
        if (v88 != r36) {
            self->mUnkB0 = r36;  // cold
            u64 m74;  // cold
            if (v88 == 0) {  // cold
                m74 = r36;  // cold
            } else {
                u64 v89 = At<u64>((void*)v88, 0x0);  // cold
                u64 v90 = At<u64>((void*)v89, 0x8);  // cold
                ((void (*)(u64))v90)(v88);  // cold
                u64 v91 = self->mUnkB0;  // cold
                m74 = v91;  // cold
            }
            m76 = m74;  // cold
        } else {
            m76 = r36;
        }
        u64 m78;
        if (m76 == 0) {
            m78 = m76;
        } else {
            u64 v92 = At<u64>(a1, 0x6F0270);
            u64 v93 = At<u64>((void*)v92, 0x0);
            u64 v94 = At<u64>((void*)v93, 0xA8);
            u32 r38 = ((u32 (*)(u64, void*))v94)(v92, (loc10 + 0x50));
            u64 v95 = self->mUnkB0;
            u64 r39 = Fn_7100417C50(v95, (u64)r38);
            m78 = r39;
        }
        m80 = m78;
    }
    u32 v96 = (u32)At<u8>(loc10, 0x148);
    u64 m88;
    if (v96 == 0) {
        m88 = m80;
    } else {
        u32 r40 = Fn_7100611010(m80);
        u64 r41 = Fn_71006DCB30((loc10 + 0x130), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r40, 0.0f);
        u64 v97 = self->mUnkB8;
        u64 m84;
        if (v97 != r41) {
            self->mUnkB8 = r41;  // cold
            u64 m82;  // cold
            if (v97 == 0) {  // cold
                m82 = r41;  // cold
            } else {
                u64 v98 = At<u64>((void*)v97, 0x0);  // cold
                u64 v99 = At<u64>((void*)v98, 0x8);  // cold
                ((void (*)(u64))v99)(v97);  // cold
                u64 v100 = self->mUnkB8;  // cold
                m82 = v100;  // cold
            }
            m84 = m82;  // cold
        } else {
            m84 = r41;
        }
        u64 m86;
        if (m84 == 0) {
            m86 = m84;
        } else {
            u64 v101 = At<u64>(a1, 0x6F0270);
            u64 v102 = At<u64>((void*)v101, 0x0);
            u64 v103 = At<u64>((void*)v102, 0xA8);
            u32 r43 = ((u32 (*)(u64, void*))v103)(v101, (loc10 + 0x64));
            u64 v104 = self->mUnkB8;
            u64 r44 = Fn_7100417C50(v104, (u64)r43);
            m86 = r44;
        }
        m88 = m86;
    }
    u32 v105 = (u32)At<u8>(loc10, 0x168);
    u64 m98;
    if (v105 == 0) {
        m98 = m88;
    } else {
        u32 r45 = Fn_7100611010(m88);
        u64 r46 = Fn_71006DCB30((loc10 + 0x150), (loc8 + 0x0), 0x0, 0x0, 0x0, (u64)r45, 0.0f);
        u64 v106 = self->mUnkC0;
        u64 m92;
        if (v106 != r46) {
            self->mUnkC0 = r46;  // cold
            u64 m90;  // cold
            if (v106 == 0) {  // cold
                m90 = r46;  // cold
            } else {
                u64 v107 = At<u64>((void*)v106, 0x0);  // cold
                u64 v108 = At<u64>((void*)v107, 0x8);  // cold
                ((void (*)(u64))v108)(v106);  // cold
                u64 v109 = self->mUnkC0;  // cold
                m90 = v109;  // cold
            }
            m92 = m90;  // cold
        } else {
            m92 = r46;
        }
        u64 m94;
        if (m92 == 0) {
            m94 = m92;
        } else {
            u64 v110 = At<u64>(a1, 0x6F0270);
            u64 v111 = At<u64>((void*)v110, 0x0);
            u64 v112 = At<u64>((void*)v111, 0xA8);
            u32 r48 = ((u32 (*)(u64, void*))v112)(v110, (loc10 + 0x78));
            u64 v113 = self->mUnkC0;
            u64 r49 = Fn_7100417C50(v113, (u64)r48);
            m94 = r49;
        }
        u32 v114 = (u32)At<u8>(loc10, 0x168);
        u64 m96;
        if (v114 == 0) {
            m96 = m94;
        } else {
            u64 r50 = Fn_7100019F00((loc10 + 0x150));
            m96 = r50;
        }
        m98 = m96;
    }
    u32 v115 = (u32)At<u8>(loc10, 0x148);
    u64 m100;
    if (v115 == 0) {
        m100 = m98;
    } else {
        u64 r51 = Fn_7100019F00((loc10 + 0x130));
        m100 = r51;
    }
    u32 v116 = (u32)At<u8>(loc10, 0x128);
    u64 m102;
    if (v116 == 0) {
        m102 = m100;
    } else {
        u64 r52 = Fn_7100019F00((loc10 + 0x110));
        m102 = r52;
    }
    u32 v117 = (u32)At<u8>(loc10, 0x108);
    u64 m104;
    if (v117 == 0) {
        m104 = m102;
    } else {
        u64 r53 = Fn_7100019F00((loc10 + 0xF0));
        m104 = r53;
    }
    u32 v118 = (u32)At<u8>(loc10, 0xE8);
    u64 m106;
    if (v118 == 0) {
        m106 = m104;
    } else {
        u64 r54 = Fn_7100019F00((loc10 + 0xD0));
        m106 = r54;
    }
    u32 v119 = (u32)At<u8>(loc10, 0xC8);
    u64 m108;
    if (v119 == 0) {
        m108 = m106;
    } else {
        u64 r55 = Fn_7100019F00((loc10 + 0xB0));
        m108 = r55;
    }
    u32 v120 = (u32)At<u8>(loc10, 0xA8);
    u64 m110;
    if (v120 == 0) {
        m110 = m108;
    } else {
        u64 r56 = Fn_7100019F00((loc10 + 0x90));
        m110 = r56;
    }
    return m110;
}
