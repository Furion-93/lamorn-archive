// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7101177D8C(void*, u64, void*) __asm__("Fn_7101177D8C");

struct Obj1177C84 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3];
    f32 mUnk14;  // 0x14
};

u32 Init1177C84(Obj1177C84* self, u64 a1, u32 a2);

// 0x7101177C84
u32 Init1177C84(Obj1177C84* self, u64 a1, u32 a2) {
    alignas(8) u8 loc18[0x18];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xB8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u32 m102;
    if ((((u32)r0 >> 0) & 1) != 0) {
        u64 v2 = self->mUnk08;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x70);
        u64 r1 = ((u64 (*)(u64))v4)(v2);
        u32 v5 = (u32)At<u8>((void*)r1, 0x21);
        if (v5 != 0) {
            u32 v6 = (u32)At<u8>((void*)r1, 0x22);
            if (!(v6 == 0)) {
                f32 v7 = self->mUnk14;
                f32 v8 = At<f32>((void*)r1, 0x18);
                if (!(!(v7 >= v8))) {
                    At<u64>(loc18, 0x0) = 0x0;
                    Fn_7101177D8C(self, a1, (loc18 + 0x0));
                }
            }
        }
        m102 = 0x1;
    } else {
        u64 v9 = self->mUnk08;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x40);
        u64 r3 = ((u64 (*)(u64))v11)(v9);
        u32 m100;
        if (r3 != 0) {
            u32 v12 = At<u32>((void*)r3, 0x0);
            u32 m60;
            if (v12 == 0x2u) {
                u64 v13 = self->mUnk08;
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x70);
                u64 r4 = ((u64 (*)(u64))v15)(v13);
                u32 v16 = (u32)At<u8>((void*)r4, 0x21);
                if (v16 != 0) {
                    u32 v17 = (u32)At<u8>((void*)r4, 0x22);
                    if (!(v17 == 0)) {
                        f32 v18 = self->mUnk14;
                        f32 v19 = At<f32>((void*)r4, 0x18);
                        if (!(!(v18 >= v19))) {
                            At<u64>(loc18, 0x0) = 0x0;
                            Fn_7101177D8C(self, a1, (loc18 + 0x0));
                        }
                    }
                }
                m60 = 0x1;
            } else {
                u32 m58;
                if (v12 == 0) {
                    u64 v20 = self->mUnk00;
                    u64 v21 = At<u64>((void*)v20, 0xB8);
                    u64 r6 = ((u64 (*)(void*))v21)(self);
                    u32 m18;
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        m18 = 0x0;
                    } else {
                        u64 v22 = self->mUnk08;
                        u64 v23 = At<u64>((void*)v22, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x70);
                        u64 r7 = ((u64 (*)(u64))v24)(v22);
                        u32 v25 = (u32)At<u8>((void*)r7, 0x21);
                        if (v25 != 0) {
                            u32 v26 = (u32)At<u8>((void*)r7, 0x22);
                            if (!(v26 == 0)) {
                                f32 v27 = self->mUnk14;
                                f32 v28 = At<f32>((void*)r7, 0x18);
                                if (!(!(v27 >= v28))) {
                                    At<u64>(loc18, 0x0) = 0x0;
                                    Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                }
                            }
                        }
                        m18 = 0x1;
                    }
                    m58 = m18;
                } else {
                    u32 m56;
                    if (v12 != 0x1u) {
                        u32 m46;
                        if ((u32)a2 != 0) {
                            u32 m36;
                            if ((u32)a2 == 0x2u) {
                                u64 v29 = self->mUnk08;
                                u64 v30 = At<u64>((void*)v29, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x70);
                                u64 r9 = ((u64 (*)(u64))v31)(v29);
                                u32 v32 = (u32)At<u8>((void*)r9, 0x21);
                                if (v32 != 0) {
                                    u32 v33 = (u32)At<u8>((void*)r9, 0x22);
                                    if (!(v33 == 0)) {
                                        f32 v34 = self->mUnk14;
                                        f32 v35 = At<f32>((void*)r9, 0x18);
                                        if (!(!(v34 >= v35))) {
                                            At<u64>(loc18, 0x0) = 0x0;
                                            Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                        }
                                    }
                                }
                                m36 = 0x1;
                            } else {
                                u32 m34;
                                if ((u32)a2 == 0x4u) {
                                    u64 v36 = self->mUnk00;
                                    u64 v37 = At<u64>((void*)v36, 0xB8);
                                    u64 r11 = ((u64 (*)(void*))v37)(self);
                                    u32 m32;
                                    if ((((u32)r11 >> 0) & 1) == 0) {
                                        m32 = 0x0;
                                    } else {
                                        u64 v38 = self->mUnk08;
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x70);
                                        u64 r12 = ((u64 (*)(u64))v40)(v38);
                                        u32 v41 = (u32)At<u8>((void*)r12, 0x21);
                                        if (v41 != 0) {
                                            u32 v42 = (u32)At<u8>((void*)r12, 0x22);
                                            if (!(v42 == 0)) {
                                                f32 v43 = self->mUnk14;
                                                f32 v44 = At<f32>((void*)r12, 0x18);
                                                if (!(!(v43 >= v44))) {
                                                    At<u64>(loc18, 0x0) = 0x0;
                                                    Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                                }
                                            }
                                        }
                                        m32 = 0x1;
                                    }
                                    m34 = m32;
                                } else {
                                    m34 = 0x0;
                                }
                                m36 = m34;
                            }
                            m46 = m36;
                        } else {
                            u64 v45 = self->mUnk00;
                            u64 v46 = At<u64>((void*)v45, 0xB8);
                            u64 r14 = ((u64 (*)(void*))v46)(self);
                            u32 m44;
                            if ((((u32)r14 >> 0) & 1) == 0) {
                                m44 = 0x0;
                            } else {
                                u64 v47 = self->mUnk08;
                                u64 v48 = At<u64>((void*)v47, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x70);
                                u64 r15 = ((u64 (*)(u64))v49)(v47);
                                u32 v50 = (u32)At<u8>((void*)r15, 0x21);
                                if (v50 != 0) {
                                    u32 v51 = (u32)At<u8>((void*)r15, 0x22);
                                    if (!(v51 == 0)) {
                                        f32 v52 = self->mUnk14;
                                        f32 v53 = At<f32>((void*)r15, 0x18);
                                        if (!(!(v52 >= v53))) {
                                            At<u64>(loc18, 0x0) = 0x0;
                                            Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                        }
                                    }
                                }
                                m44 = 0x1;
                            }
                            m46 = m44;
                        }
                        m56 = m46;
                    } else {
                        u32 m54;
                        if ((u32)a2 == 0x3u) {
                            u64 v54 = self->mUnk08;
                            u64 v55 = At<u64>((void*)v54, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x70);
                            u64 r17 = ((u64 (*)(u64))v56)(v54);
                            u32 v57 = (u32)At<u8>((void*)r17, 0x21);
                            if (v57 != 0) {
                                u32 v58 = (u32)At<u8>((void*)r17, 0x22);
                                if (!(v58 == 0)) {
                                    f32 v59 = self->mUnk14;
                                    f32 v60 = At<f32>((void*)r17, 0x18);
                                    if (!(!(v59 >= v60))) {
                                        At<u64>(loc18, 0x0) = 0x0;
                                        Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                    }
                                }
                            }
                            m54 = 0x1;
                        } else {
                            m54 = 0x0;
                        }
                        m56 = m54;
                    }
                    m58 = m56;
                }
                m60 = m58;
            }
            m100 = m60;
        } else {
            u32 v61 = (u32)self->mUnk10;
            u32 m98;
            if (v61 == 0) {
                u32 t0 = (u32)((u32)a2 & 0xFFFFFFFEu);
                u32 m68;
                if (t0 == 0x2u) {
                    u64 v62 = self->mUnk08;
                    u64 v63 = At<u64>((void*)v62, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x70);
                    u64 r19 = ((u64 (*)(u64))v64)(v62);
                    u32 v65 = (u32)At<u8>((void*)r19, 0x21);
                    if (v65 != 0) {
                        u32 v66 = (u32)At<u8>((void*)r19, 0x22);
                        if (!(v66 == 0)) {
                            f32 v67 = self->mUnk14;
                            f32 v68 = At<f32>((void*)r19, 0x18);
                            if (!(!(v67 >= v68))) {
                                At<u64>(loc18, 0x0) = 0x0;
                                Fn_7101177D8C(self, a1, (loc18 + 0x0));
                            }
                        }
                    }
                    m68 = 0x1;
                } else {
                    m68 = 0x0;
                }
                m98 = m68;
            } else {
                u32 m96;
                if ((u32)a2 != 0) {
                    u32 m86;
                    if ((u32)a2 == 0x2u) {
                        u64 v69 = self->mUnk08;
                        u64 v70 = At<u64>((void*)v69, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x70);
                        u64 r21 = ((u64 (*)(u64))v71)(v69);
                        u32 v72 = (u32)At<u8>((void*)r21, 0x21);
                        if (v72 != 0) {
                            u32 v73 = (u32)At<u8>((void*)r21, 0x22);
                            if (!(v73 == 0)) {
                                f32 v74 = self->mUnk14;
                                f32 v75 = At<f32>((void*)r21, 0x18);
                                if (!(!(v74 >= v75))) {
                                    At<u64>(loc18, 0x0) = 0x0;
                                    Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                }
                            }
                        }
                        m86 = 0x1;
                    } else {
                        u32 m84;
                        if ((u32)a2 == 0x4u) {
                            u64 v76 = self->mUnk00;
                            u64 v77 = At<u64>((void*)v76, 0xB8);
                            u64 r23 = ((u64 (*)(void*))v77)(self);
                            u32 m82;
                            if ((((u32)r23 >> 0) & 1) == 0) {
                                m82 = 0x0;
                            } else {
                                u64 v78 = self->mUnk08;
                                u64 v79 = At<u64>((void*)v78, 0x0);
                                u64 v80 = At<u64>((void*)v79, 0x70);
                                u64 r24 = ((u64 (*)(u64))v80)(v78);
                                u32 v81 = (u32)At<u8>((void*)r24, 0x21);
                                if (v81 != 0) {
                                    u32 v82 = (u32)At<u8>((void*)r24, 0x22);
                                    if (!(v82 == 0)) {
                                        f32 v83 = self->mUnk14;
                                        f32 v84 = At<f32>((void*)r24, 0x18);
                                        if (!(!(v83 >= v84))) {
                                            At<u64>(loc18, 0x0) = 0x0;
                                            Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                        }
                                    }
                                }
                                m82 = 0x1;
                            }
                            m84 = m82;
                        } else {
                            m84 = 0x0;
                        }
                        m86 = m84;
                    }
                    m96 = m86;
                } else {
                    u64 v85 = self->mUnk00;
                    u64 v86 = At<u64>((void*)v85, 0xB8);
                    u64 r26 = ((u64 (*)(void*))v86)(self);
                    u32 m94;
                    if ((((u32)r26 >> 0) & 1) == 0) {
                        m94 = 0x0;
                    } else {
                        u64 v87 = self->mUnk08;
                        u64 v88 = At<u64>((void*)v87, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x70);
                        u64 r27 = ((u64 (*)(u64))v89)(v87);
                        u32 v90 = (u32)At<u8>((void*)r27, 0x21);
                        if (v90 != 0) {
                            u32 v91 = (u32)At<u8>((void*)r27, 0x22);
                            if (!(v91 == 0)) {
                                f32 v92 = self->mUnk14;
                                f32 v93 = At<f32>((void*)r27, 0x18);
                                if (!(!(v92 >= v93))) {
                                    At<u64>(loc18, 0x0) = 0x0;
                                    Fn_7101177D8C(self, a1, (loc18 + 0x0));
                                }
                            }
                        }
                        m94 = 0x1;
                    }
                    m96 = m94;
                }
                m98 = m96;
            }
            m100 = m98;
        }
        m102 = m100;
    }
    return m102;
}
