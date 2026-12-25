// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj9A5A78 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

void Fn_71009A5A78(Obj9A5A78* self, u64 a1) __asm__("Fn_71009A5A78");

// 0x71009A5A78
void Fn_71009A5A78(Obj9A5A78* self, u64 a1) {
    u64 v0 = self->mUnkA8;
    u64 m35;
    if (v0 == 0) {
        m35 = a1;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0xA0);
        ((void (*)(u64))v2)(v0);
        u64 v3 = self->mUnkA8;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x20);
        Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m33;
        if ((u32)r1 == 0) {
            m33 = y1;
        } else {
            u64 m30;
            u64 l0 = 0x0;
            for (;;) {
                u64 v6 = self->mUnkA8;
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x78);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v8)(v6, (u64)(u32)l0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 m28;
                if (r2 == 0) {
                    m28 = y2;
                } else {
                    u64 m25;
                    u64 l1 = r2;
                    for (;;) {
                        u64 v9 = self->mUnkA8;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x30);
                        u64 r3 = ((u64 (*)(u64, u64))v11)(v9, (u64)(u32)l0);
                        u32 t0 = (u32)((u32)r3 - 0x2u);
                        if (t0 >= 0x3u) {
                            if ((u32)r3 < 0x2u) {
                                u64 v12 = self->mUnkB0;
                                if (!(v12 == 0)) {
                                    u64 v13 = At<u64>((void*)v12, 0x0);
                                    u64 v14 = At<u64>((void*)v13, 0x38);
                                    ((void (*)(u64, u64))v14)(v12, l1);
                                }
                            }
                        } else {
                            u64 v15 = self->mUnkC8;
                            if (!(v15 == 0)) {
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x38);
                                ((void (*)(u64, u64))v17)(v15, l1);
                            }
                        }
                        u64 v18 = self->mUnkA8;
                        u64 v19 = At<u64>((void*)v18, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x78);
                        Pair2 p6 = ((Pair2 (*)(u64, u64))v20)(v18, (u64)(u32)l0);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        if (r6 != 0) {
                            l1 = r6;
                            continue;
                        } else {
                            m25 = y6;
                            break;
                        }
                    }
                    m28 = m25;
                }
                u32 t1 = (u32)((u32)l0 + 0x1u);
                if (t1 != (u32)r1) {
                    l0 = (u64)t1;
                    continue;
                } else {
                    m30 = m28;
                    break;
                }
            }
            m33 = m30;
        }
        m35 = m33;
    }
    u64 v21 = self->mUnkB0;
    u64 m43;
    if (v21 == 0) {
        m43 = m35;
    } else {
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x88);
        Pair2 p7 = ((Pair2 (*)(u64))v23)(v21);
        u64 y7 = p7.y;
        u64 v24 = self->mUnkB8;
        u64 m41;
        if (v24 == 0) {
            m41 = y7;
        } else {
            u64 v25 = self->mUnkB0;
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x60);
            Pair2 p8 = ((Pair2 (*)(u64))v27)(v25);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            u64 m39;
            if (r8 == 0) {
                m39 = y8;
            } else {
                u64 m37;
                u64 l2 = r8;
                for (;;) {
                    u64 v28 = self->mUnkB8;
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x18);
                    ((void (*)(u64, u64))v30)(v28, l2);
                    u64 v31 = self->mUnkB0;
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x60);
                    u64 r10 = ((u64 (*)(u64))v33)(v31);
                    if (r10 != 0) {
                        l2 = r10;
                        continue;
                    } else {
                        m37 = r10;
                        break;
                    }
                }
                m39 = m37;
            }
            m41 = m39;
        }
        m43 = m41;
    }
    u64 v34 = self->mUnkC8;
    u64 m51;
    if (v34 == 0) {
        m51 = m43;
    } else {
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x88);
        Pair2 p11 = ((Pair2 (*)(u64, u64))v36)(v34, m43);
        u64 y11 = p11.y;
        u64 v37 = self->mUnkD0;
        u64 m49;
        if (v37 == 0) {
            m49 = y11;
        } else {
            u64 v38 = self->mUnkC8;
            u64 v39 = At<u64>((void*)v38, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x60);
            Pair2 p12 = ((Pair2 (*)(u64))v40)(v38);
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            u64 m47;
            if (r12 == 0) {
                m47 = y12;
            } else {
                u64 m45;
                u64 l3 = r12;
                for (;;) {
                    u64 v41 = self->mUnkD0;
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x18);
                    ((void (*)(u64, u64))v43)(v41, l3);
                    u64 v44 = self->mUnkC8;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x60);
                    u64 r14 = ((u64 (*)(u64))v46)(v44);
                    if (r14 != 0) {
                        l3 = r14;
                        continue;
                    } else {
                        m45 = r14;
                        break;
                    }
                }
                m47 = m45;
            }
            m49 = m47;
        }
        m51 = m49;
    }
    u64 v47 = self->mUnkD8;
    u64 m53;
    if (v47 == 0) {
        m53 = m51;
    } else {
        self->mUnkD8 = 0x0;
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x8);
        Pair2 p15 = ((Pair2 (*)(u64, u64))v49)(v47, m51);
        u64 y15 = p15.y;
        m53 = y15;
    }
    u64 v50 = self->mUnkD0;
    u64 m55;
    if (v50 == 0) {
        m55 = m53;
    } else {
        self->mUnkD0 = 0x0;
        u64 v51 = At<u64>((void*)v50, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x8);
        Pair2 p16 = ((Pair2 (*)(u64, u64))v52)(v50, m53);
        u64 y16 = p16.y;
        m55 = y16;
    }
    u64 v53 = self->mUnkC8;
    u64 m57;
    if (v53 == 0) {
        m57 = m55;
    } else {
        self->mUnkC8 = 0x0;
        u64 v54 = At<u64>((void*)v53, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x8);
        Pair2 p17 = ((Pair2 (*)(u64, u64))v55)(v53, m55);
        u64 y17 = p17.y;
        m57 = y17;
    }
    u64 v56 = self->mUnkC0;
    u64 m59;
    if (v56 != 0) {
        self->mUnkC0 = 0x0;
        u64 v57 = At<u64>((void*)v56, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x8);
        Pair2 p18 = ((Pair2 (*)(u64, u64))v58)(v56, m57);
        u64 y18 = p18.y;
        m59 = y18;
    } else {
        m59 = m57;
    }
    u64 v59 = self->mUnkB8;
    u64 m61;
    if (v59 != 0) {
        self->mUnkB8 = 0x0;
        u64 v60 = At<u64>((void*)v59, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x8);
        Pair2 p19 = ((Pair2 (*)(u64, u64))v61)(v59, m59);
        u64 y19 = p19.y;
        m61 = y19;
    } else {
        m61 = m59;
    }
    u64 v62 = self->mUnkB0;
    u64 m63;
    if (v62 != 0) {
        self->mUnkB0 = 0x0;
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x8);
        Pair2 p20 = ((Pair2 (*)(u64, u64))v64)(v62, m61);
        u64 y20 = p20.y;
        m63 = y20;
    } else {
        m63 = m61;
    }
    u64 v65 = self->mUnkA8;
    if (!(v65 == 0)) {
        self->mUnkA8 = 0x0;
        u64 v66 = At<u64>((void*)v65, 0x0);
        u64 v67 = At<u64>((void*)v66, 0x8);
        ((u64 (*)(u64, u64))v67)(v65, m63);
    }
    u64 v68 = self->mUnk20;
    if (v68 != 0) {
        u32 m68;
        for (;;) {
            u32 t2 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
            u32 t3 = (u32)(t2 - 0x1u);
            u32 t4 = t2;
            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t5 != 0) {
                continue;
            } else {
                m68 = (u32)(t2 != 0x1u);
                break;
            }
        }
        if (m68 != 0) {
            return;
        } else {
            u64 v69 = self->mUnk20;
            if (v69 == 0) {
                return;
            } else {
                HeapFreeSel((void*)v69);  // inline HeapFreeSel
                return;
            }
        }
    } else {
        return;
    }
}
