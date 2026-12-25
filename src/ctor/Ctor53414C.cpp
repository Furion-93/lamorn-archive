// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710053433C(void*, void*) __asm__("Fn_710053433C");
u64 Fn_710053438C(void*) __asm__("Fn_710053438C");
void Fn_InitEntry534318(void*, u32, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");

struct Obj53414C {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
};

void Init53414C(Obj53414C* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6);

// 0x710053414C
void Init53414C(Obj53414C* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a4, 0x0);
    u64 m107;
    if (v0 == 0) {
        u64 v1 = At<u64>(a4, 0x8);  // cold
        u64 m50;  // cold
        if (v1 == 0) {  // cold
            m50 = (u64)(u64)self;  // cold
        } else {
            u64 v2 = At<u64>(a5, 0x0);  // cold
            u64 m44;  // cold
            if (v2 == 0) {  // cold
                u64 v3 = At<u64>(a5, 0x8);  // cold
                u64 m19;  // cold
                if (v3 != 0) {  // cold
                    u64 v4 = At<u64>(a6, 0x0);  // cold
                    u32 m0;  // cold
                    if (v4 == 0) {  // cold
                        u64 v5 = At<u64>(a6, 0x8);  // cold
                        u32 t0 = (u32)((v5 != 0x0ull) ? 1 : 0);  // cold
                        m0 = t0;  // cold
                    } else {
                        m0 = 0x1;  // cold
                    }
                    u64 m14;  // cold
                    if (m0 == 0) {  // cold
                        m14 = (u64)(u64)self;  // cold
                    } else {
                        u32 v6 = (u32)self->mUnkA4;  // cold
                        u64 m10;  // cold
                        if (v6 != 0) {  // cold
                            m10 = (u64)(u64)self;  // cold
                        } else {
                            u64 v7 = At<u64>(a3, 0x0);  // cold
                            u64 v8 = At<u64>(a3, 0x8);  // cold
                            self->mUnk90 = v7;  // cold
                            self->mUnk98 = v8;  // cold
                            u64 v9 = At<u64>(a4, 0x0);  // cold
                            u64 v10 = At<u64>(a4, 0x8);  // cold
                            At<u64>(self, 0xC) = v10;  // cold
                            At<u64>(self, 0x4) = v9;  // cold
                            u64 v11 = At<u64>(a5, 0x0);  // cold
                            u64 v12 = At<u64>(a5, 0x8);  // cold
                            At<u64>(self, 0x1C) = v12;  // cold
                            At<u64>(self, 0x14) = v11;  // cold
                            u64 v13 = At<u64>(a6, 0x0);  // cold
                            u64 v14 = At<u64>(a6, 0x8);  // cold
                            At<u64>(self, 0x2C) = v14;  // cold
                            At<u64>(self, 0x24) = v13;  // cold
                            u64 r0 = Fn_710053438C(self);  // cold
                            u64 m7;  // cold
                            if ((u64)a2 == 0) {  // cold
                                m7 = r0;  // cold
                            } else {
                                u64 m4;  // cold
                                if ((u64)a1 == 0) {  // cold
                                    m4 = r0;  // cold
                                } else {
                                    u64 m1;  // cold
                                    if ((((u32)r0 >> 0) & 1) == 0) {  // cold
                                        m1 = r0;  // cold
                                    } else {
                                        u64 v15 = At<u64>(a1, 0x0);  // cold
                                        u64 v16 = At<u64>((void*)v15, 0x80);  // cold
                                        u64 r1 = ((u64 (*)(void*))v16)(a1);  // cold
                                        self->mUnkA0 = (u32)r1;  // cold
                                        Fn_InitEntry534318((frame + 0x0), 0x54585452, a4, a3, a2);  // cold
                                        u64 v17 = At<u64>(a1, 0x0);  // cold
                                        u64 v18 = At<u64>((void*)v17, 0x20);  // cold
                                        new ((frame + 0x30)) Result(((Result (*)(void*, void*))v18)(a1, (frame + 0x0)));  // cold
                                        Fn_710053433C((u8*)self + 0x40, (frame + 0x30));  // cold
                                        Fn_7100019F00((frame + 0x30));  // cold
                                        Fn_InitEntry534318((frame + 0x0), 0x54585452, a5, a3, a2);  // cold
                                        u64 v19 = At<u64>(a1, 0x0);  // cold
                                        u64 v20 = At<u64>((void*)v19, 0x20);  // cold
                                        new ((frame + 0x30)) Result(((Result (*)(void*, void*))v20)(a1, (frame + 0x0)));  // cold
                                        Fn_710053433C((u8*)self + 0x58, (frame + 0x30));  // cold
                                        Fn_7100019F00((frame + 0x30));  // cold
                                        Fn_InitEntry534318((frame + 0x0), 0x54585452, a6, a3, a2);  // cold
                                        u64 v21 = At<u64>(a1, 0x0);  // cold
                                        u64 v22 = At<u64>((void*)v21, 0x20);  // cold
                                        new ((frame + 0x30)) Result(((Result (*)(void*, void*))v22)(a1, (frame + 0x0)));  // cold
                                        Fn_710053433C((u8*)self + 0x70, (frame + 0x30));  // cold
                                        u64 r13 = Fn_7100019F00((frame + 0x30));  // cold
                                        m1 = r13;  // cold
                                    }
                                    m4 = m1;  // cold
                                }
                                m7 = m4;  // cold
                            }
                            m10 = m7;  // cold
                        }
                        m14 = m10;  // cold
                    }
                    m19 = m14;  // cold
                } else {
                    m19 = (u64)(u64)self;  // cold
                }
                m44 = m19;  // cold
            } else {
                u64 v23 = At<u64>(a6, 0x0);  // cold
                u32 m25;  // cold
                if (v23 == 0) {  // cold
                    u64 v24 = At<u64>(a6, 0x8);  // cold
                    u32 t1 = (u32)((v24 != 0x0ull) ? 1 : 0);  // cold
                    m25 = t1;  // cold
                } else {
                    m25 = 0x1;  // cold
                }
                u64 m39;  // cold
                if (m25 == 0) {  // cold
                    m39 = (u64)(u64)self;  // cold
                } else {
                    u32 v25 = (u32)self->mUnkA4;  // cold
                    u64 m35;  // cold
                    if (v25 != 0) {  // cold
                        m35 = (u64)(u64)self;  // cold
                    } else {
                        u64 v26 = At<u64>(a3, 0x0);  // cold
                        u64 v27 = At<u64>(a3, 0x8);  // cold
                        self->mUnk90 = v26;  // cold
                        self->mUnk98 = v27;  // cold
                        u64 v28 = At<u64>(a4, 0x0);  // cold
                        u64 v29 = At<u64>(a4, 0x8);  // cold
                        At<u64>(self, 0xC) = v29;  // cold
                        At<u64>(self, 0x4) = v28;  // cold
                        u64 v30 = At<u64>(a5, 0x0);  // cold
                        u64 v31 = At<u64>(a5, 0x8);  // cold
                        At<u64>(self, 0x1C) = v31;  // cold
                        At<u64>(self, 0x14) = v30;  // cold
                        u64 v32 = At<u64>(a6, 0x0);  // cold
                        u64 v33 = At<u64>(a6, 0x8);  // cold
                        At<u64>(self, 0x2C) = v33;  // cold
                        At<u64>(self, 0x24) = v32;  // cold
                        u64 r14 = Fn_710053438C(self);  // cold
                        u64 m32;  // cold
                        if ((u64)a2 == 0) {  // cold
                            m32 = r14;  // cold
                        } else {
                            u64 m29;  // cold
                            if ((u64)(u64)a1 == 0) {  // cold
                                m29 = r14;  // cold
                            } else {
                                u64 m26;  // cold
                                if ((((u32)r14 >> 0) & 1) == 0) {  // cold
                                    m26 = r14;  // cold
                                } else {
                                    u64 v34 = At<u64>(a1, 0x0);  // cold
                                    u64 v35 = At<u64>((void*)v34, 0x80);  // cold
                                    u64 r15 = ((u64 (*)(void*))v35)(a1);  // cold
                                    self->mUnkA0 = (u32)r15;  // cold
                                    Fn_InitEntry534318((frame + 0x0), 0x54585452, a4, a3, a2);  // cold
                                    u64 v36 = At<u64>(a1, 0x0);  // cold
                                    u64 v37 = At<u64>((void*)v36, 0x20);  // cold
                                    new ((frame + 0x30)) Result(((Result (*)(void*, void*))v37)(a1, (frame + 0x0)));  // cold
                                    Fn_710053433C((u8*)self + 0x40, (frame + 0x30));  // cold
                                    Fn_7100019F00((frame + 0x30));  // cold
                                    Fn_InitEntry534318((frame + 0x0), 0x54585452, a5, a3, a2);  // cold
                                    u64 v38 = At<u64>(a1, 0x0);  // cold
                                    u64 v39 = At<u64>((void*)v38, 0x20);  // cold
                                    new ((frame + 0x30)) Result(((Result (*)(void*, void*))v39)(a1, (frame + 0x0)));  // cold
                                    Fn_710053433C((u8*)self + 0x58, (frame + 0x30));  // cold
                                    Fn_7100019F00((frame + 0x30));  // cold
                                    Fn_InitEntry534318((frame + 0x0), 0x54585452, a6, a3, a2);  // cold
                                    u64 v40 = At<u64>(a1, 0x0);  // cold
                                    u64 v41 = At<u64>((void*)v40, 0x20);  // cold
                                    new ((frame + 0x30)) Result(((Result (*)(void*, void*))v41)(a1, (frame + 0x0)));  // cold
                                    Fn_710053433C((u8*)self + 0x70, (frame + 0x30));  // cold
                                    u64 r27 = Fn_7100019F00((frame + 0x30));  // cold
                                    m26 = r27;  // cold
                                }
                                m29 = m26;  // cold
                            }
                            m32 = m29;  // cold
                        }
                        m35 = m32;  // cold
                    }
                    m39 = m35;  // cold
                }
                m44 = m39;  // cold
            }
            m50 = m44;  // cold
        }
        m107 = m50;  // cold
    } else {
        u64 v42 = At<u64>(a5, 0x0);
        u64 m101;
        if (v42 == 0) {
            u64 v43 = At<u64>(a5, 0x8);  // cold
            u64 m76;  // cold
            if (v43 != 0) {  // cold
                u64 v44 = At<u64>(a6, 0x0);  // cold
                u32 m57;  // cold
                if (v44 == 0) {  // cold
                    u64 v45 = At<u64>(a6, 0x8);  // cold
                    u32 t2 = (u32)((v45 != 0x0ull) ? 1 : 0);  // cold
                    m57 = t2;  // cold
                } else {
                    m57 = 0x1;  // cold
                }
                u64 m71;  // cold
                if (m57 == 0) {  // cold
                    m71 = (u64)(u64)self;  // cold
                } else {
                    u32 v46 = (u32)self->mUnkA4;  // cold
                    u64 m67;  // cold
                    if (v46 != 0) {  // cold
                        m67 = (u64)(u64)self;  // cold
                    } else {
                        u64 v47 = At<u64>(a3, 0x0);  // cold
                        u64 v48 = At<u64>(a3, 0x8);  // cold
                        self->mUnk90 = v47;  // cold
                        self->mUnk98 = v48;  // cold
                        u64 v49 = At<u64>(a4, 0x0);  // cold
                        u64 v50 = At<u64>(a4, 0x8);  // cold
                        At<u64>(self, 0xC) = v50;  // cold
                        At<u64>(self, 0x4) = v49;  // cold
                        u64 v51 = At<u64>(a5, 0x0);  // cold
                        u64 v52 = At<u64>(a5, 0x8);  // cold
                        At<u64>(self, 0x1C) = v52;  // cold
                        At<u64>(self, 0x14) = v51;  // cold
                        u64 v53 = At<u64>(a6, 0x0);  // cold
                        u64 v54 = At<u64>(a6, 0x8);  // cold
                        At<u64>(self, 0x2C) = v54;  // cold
                        At<u64>(self, 0x24) = v53;  // cold
                        u64 r28 = Fn_710053438C(self);  // cold
                        u64 m64;  // cold
                        if ((u64)a2 == 0) {  // cold
                            m64 = r28;  // cold
                        } else {
                            u64 m61;  // cold
                            if ((u64)(u64)a1 == 0) {  // cold
                                m61 = r28;  // cold
                            } else {
                                u64 m58;  // cold
                                if ((((u32)r28 >> 0) & 1) == 0) {  // cold
                                    m58 = r28;  // cold
                                } else {
                                    u64 v55 = At<u64>(a1, 0x0);  // cold
                                    u64 v56 = At<u64>((void*)v55, 0x80);  // cold
                                    u64 r29 = ((u64 (*)(void*))v56)(a1);  // cold
                                    self->mUnkA0 = (u32)r29;  // cold
                                    Fn_InitEntry534318((frame + 0x0), 0x54585452, a4, a3, a2);  // cold
                                    u64 v57 = At<u64>(a1, 0x0);  // cold
                                    u64 v58 = At<u64>((void*)v57, 0x20);  // cold
                                    new ((frame + 0x30)) Result(((Result (*)(void*, void*))v58)(a1, (frame + 0x0)));  // cold
                                    Fn_710053433C((u8*)self + 0x40, (frame + 0x30));  // cold
                                    Fn_7100019F00((frame + 0x30));  // cold
                                    Fn_InitEntry534318((frame + 0x0), 0x54585452, a5, a3, a2);  // cold
                                    u64 v59 = At<u64>(a1, 0x0);  // cold
                                    u64 v60 = At<u64>((void*)v59, 0x20);  // cold
                                    new ((frame + 0x30)) Result(((Result (*)(void*, void*))v60)(a1, (frame + 0x0)));  // cold
                                    Fn_710053433C((u8*)self + 0x58, (frame + 0x30));  // cold
                                    Fn_7100019F00((frame + 0x30));  // cold
                                    Fn_InitEntry534318((frame + 0x0), 0x54585452, a6, a3, a2);  // cold
                                    u64 v61 = At<u64>(a1, 0x0);  // cold
                                    u64 v62 = At<u64>((void*)v61, 0x20);  // cold
                                    new ((frame + 0x30)) Result(((Result (*)(void*, void*))v62)(a1, (frame + 0x0)));  // cold
                                    Fn_710053433C((u8*)self + 0x70, (frame + 0x30));  // cold
                                    u64 r41 = Fn_7100019F00((frame + 0x30));  // cold
                                    m58 = r41;  // cold
                                }
                                m61 = m58;  // cold
                            }
                            m64 = m61;  // cold
                        }
                        m67 = m64;  // cold
                    }
                    m71 = m67;  // cold
                }
                m76 = m71;  // cold
            } else {
                m76 = (u64)(u64)self;  // cold
            }
            m101 = m76;  // cold
        } else {
            u64 v63 = At<u64>(a6, 0x0);
            u32 m82;
            if (v63 == 0) {
                u64 v64 = At<u64>(a6, 0x8);  // cold
                u32 t3 = (u32)((v64 != 0x0ull) ? 1 : 0);  // cold
                m82 = t3;  // cold
            } else {
                m82 = 0x1;
            }
            u64 m96;
            if (m82 == 0) {
                m96 = (u64)(u64)self;
            } else {
                u32 v65 = (u32)self->mUnkA4;
                u64 m92;
                if (v65 != 0) {
                    m92 = (u64)(u64)self;
                } else {
                    u64 v66 = At<u64>(a3, 0x0);
                    u64 v67 = At<u64>(a3, 0x8);
                    self->mUnk90 = v66;
                    self->mUnk98 = v67;
                    u64 v68 = At<u64>(a4, 0x0);
                    u64 v69 = At<u64>(a4, 0x8);
                    At<u64>(self, 0xC) = v69;
                    At<u64>(self, 0x4) = v68;
                    u64 v70 = At<u64>(a5, 0x0);
                    u64 v71 = At<u64>(a5, 0x8);
                    At<u64>(self, 0x1C) = v71;
                    At<u64>(self, 0x14) = v70;
                    u64 v72 = At<u64>(a6, 0x0);
                    u64 v73 = At<u64>(a6, 0x8);
                    At<u64>(self, 0x2C) = v73;
                    At<u64>(self, 0x24) = v72;
                    u64 r42 = Fn_710053438C(self);
                    u64 m89;
                    if ((u64)a2 == 0) {
                        m89 = r42;
                    } else {
                        u64 m86;
                        if ((u64)(u64)a1 == 0) {
                            m86 = r42;
                        } else {
                            u64 m83;
                            if ((((u32)r42 >> 0) & 1) == 0) {
                                m83 = r42;
                            } else {
                                u64 v74 = At<u64>(a1, 0x0);
                                u64 v75 = At<u64>((void*)v74, 0x80);
                                u64 r43 = ((u64 (*)(void*))v75)(a1);
                                self->mUnkA0 = (u32)r43;
                                Fn_InitEntry534318((frame + 0x0), 0x54585452, a4, a3, a2);
                                u64 v76 = At<u64>(a1, 0x0);
                                u64 v77 = At<u64>((void*)v76, 0x20);
                                new ((frame + 0x30)) Result(((Result (*)(void*, void*))v77)(a1, (frame + 0x0)));
                                Fn_710053433C((u8*)self + 0x40, (frame + 0x30));
                                Fn_7100019F00((frame + 0x30));
                                Fn_InitEntry534318((frame + 0x0), 0x54585452, a5, a3, a2);
                                u64 v78 = At<u64>(a1, 0x0);
                                u64 v79 = At<u64>((void*)v78, 0x20);
                                new ((frame + 0x30)) Result(((Result (*)(void*, void*))v79)(a1, (frame + 0x0)));
                                Fn_710053433C((u8*)self + 0x58, (frame + 0x30));
                                Fn_7100019F00((frame + 0x30));
                                Fn_InitEntry534318((frame + 0x0), 0x54585452, a6, a3, a2);
                                u64 v80 = At<u64>(a1, 0x0);
                                u64 v81 = At<u64>((void*)v80, 0x20);
                                new ((frame + 0x30)) Result(((Result (*)(void*, void*))v81)(a1, (frame + 0x0)));
                                Fn_710053433C((u8*)self + 0x70, (frame + 0x30));
                                u64 r55 = Fn_7100019F00((frame + 0x30));
                                m83 = r55;
                            }
                            m86 = m83;
                        }
                        m89 = m86;
                    }
                    m92 = m89;
                }
                m96 = m92;
            }
            m101 = m96;
        }
        m107 = m101;
    }

}

