// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj53E704 {
    u8 mPad0[0x3E38];
    u64 mUnk3E38;  // 0x3E38
    u64 mUnk3E40;  // 0x3E40
    u8 mPad3E48[0x10];
    u32 mUnk3E58;  // 0x3E58
};

u64 Fn_710053E704(Obj53E704* self, u8* a1) __asm__("Fn_710053E704");

// 0x710053E704
u64 Fn_710053E704(Obj53E704* self, u8* a1) {
    u64 v0 = self->mUnk3E38;
    u64 v1 = self->mUnk3E40;
    u64 m28;
    if ((u8*)v1 == (u8*)v0) {
        u64 m5;
        if ((u8*)v1 != (u8*)v0) {
            m5 = (u64)(u64)self;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 r0 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x0) = v2;
            At<u64>((void*)r0, 0x8) = v1;
            At<u64>((void*)r0, 0x10) = 0x0;
            At<u64>((void*)r0, 0x28) = 0x0;
            At<u64>((void*)r0, 0x18) = 0x0;
            At<u64>((void*)r0, 0x20) = 0x0;
            u64 v3 = At<u64>(a1, 0x0);
            At<u64>((void*)r0, 0x10) = v3;
            u64 v4 = At<u64>(a1, 0x8);
            u64 v5 = At<u64>(a1, 0x10);
            At<u64>((void*)r0, 0x18) = v4;
            At<u64>((void*)r0, 0x20) = v5;
            u64 v6 = At<u64>(a1, 0x18);
            At<u64>((void*)r0, 0x28) = v6;
            if (v6 != 0) {
                At<void*>((void*)r0, 0x10) = (u8*)r0 + 0x10;
            }
            u64 v7 = self->mUnk3E38;
            u64 m0;
            if ((u8*)v1 == (u8*)v7) {
                self->mUnk3E38 = r0;
                u64 v8 = At<u64>((void*)r0, 0x0);
                m0 = v8;
            } else {
                m0 = v2;
            }
            At<u64>((void*)m0, 0x8) = r0;
            u64 v9 = At<u64>((void*)r0, 0x8);
            At<u64>((void*)v9, 0x0) = r0;
            u32 v10 = self->mUnk3E58;
            u32 t0 = (u32)(v10 + 0x1u);
            self->mUnk3E58 = t0;
            m5 = r0;
        }
        m28 = m5;
    } else {
        u64 v11 = At<u64>(a1, 0x8);
        u64 v12 = At<u64>(a1, 0x10);
        u64 m19;
        u64 l0 = v0;
        for (;;) {
            u64 v13 = At<u64>((void*)l0, 0x18);
            u64 v14 = At<u64>((void*)l0, 0x20);
            u32 t1 = (u32)((u32)v14 | (u32)v12);
            u64 t2 = (u64)((u64)t1 & 0x1ull);
            u64 t3 = (u64)(t2 | v13);
            u32 t4 = (u32)((((u8*)v12 != (u8*)v14) ? t3 != 0x0ull : 0) ? 1 : 0);
            if ((u8*)v11 != (u8*)v13) {
                u64 v15 = At<u64>((void*)l0, 0x8);
                if ((u8*)v1 != (u8*)v15) {
                    l0 = v15;
                    continue;
                } else {
                    u64 v16 = At<u64>((void*)v1, 0x0);
                    u64 r1 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                    At<u64>((void*)r1, 0x0) = v16;
                    At<u64>((void*)r1, 0x8) = v1;
                    At<u64>((void*)r1, 0x10) = 0x0;
                    At<u64>((void*)r1, 0x28) = 0x0;
                    At<u64>((void*)r1, 0x18) = 0x0;
                    At<u64>((void*)r1, 0x20) = 0x0;
                    u64 v17 = At<u64>(a1, 0x0);
                    At<u64>((void*)r1, 0x10) = v17;
                    u64 v18 = At<u64>(a1, 0x8);
                    u64 v19 = At<u64>(a1, 0x10);
                    At<u64>((void*)r1, 0x18) = v18;
                    At<u64>((void*)r1, 0x20) = v19;
                    u64 v20 = At<u64>(a1, 0x18);
                    At<u64>((void*)r1, 0x28) = v20;
                    if (v20 != 0) {
                        At<void*>((void*)r1, 0x10) = (u8*)r1 + 0x10;
                    }
                    u64 v21 = self->mUnk3E38;
                    u64 m9;
                    if ((u8*)v1 == (u8*)v21) {
                        self->mUnk3E38 = r1;
                        u64 v22 = At<u64>((void*)r1, 0x0);
                        m9 = v22;
                    } else {
                        m9 = v16;
                    }
                    At<u64>((void*)m9, 0x8) = r1;
                    u64 v23 = At<u64>((void*)r1, 0x8);
                    At<u64>((void*)v23, 0x0) = r1;
                    u32 v24 = self->mUnk3E58;
                    u32 t5 = (u32)(v24 + 0x1u);
                    self->mUnk3E58 = t5;
                    m19 = r1;
                    break;
                }
            } else {
                if (((t4 >> 0) & 1) == 0) {
                    u64 v25 = At<u64>((void*)l0, 0x28);
                    u64 v26 = At<u64>(a1, 0x18);
                    if ((u8*)v26 != (u8*)v25) {
                        u64 v27 = At<u64>((void*)l0, 0x8);
                        if ((u8*)v1 != (u8*)v27) {
                            l0 = v27;
                            continue;
                        } else {
                            u64 v28 = At<u64>((void*)v1, 0x0);
                            u64 r2 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                            At<u64>((void*)r2, 0x0) = v28;
                            At<u64>((void*)r2, 0x8) = v1;
                            At<u64>((void*)r2, 0x10) = 0x0;
                            At<u64>((void*)r2, 0x28) = 0x0;
                            At<u64>((void*)r2, 0x18) = 0x0;
                            At<u64>((void*)r2, 0x20) = 0x0;
                            u64 v29 = At<u64>(a1, 0x0);
                            At<u64>((void*)r2, 0x10) = v29;
                            u64 v30 = At<u64>(a1, 0x8);
                            u64 v31 = At<u64>(a1, 0x10);
                            At<u64>((void*)r2, 0x18) = v30;
                            At<u64>((void*)r2, 0x20) = v31;
                            u64 v32 = At<u64>(a1, 0x18);
                            At<u64>((void*)r2, 0x28) = v32;
                            if (v32 != 0) {
                                At<void*>((void*)r2, 0x10) = (u8*)r2 + 0x10;
                            }
                            u64 v33 = self->mUnk3E38;
                            u64 m10;
                            if ((u8*)v1 == (u8*)v33) {
                                self->mUnk3E38 = r2;
                                u64 v34 = At<u64>((void*)r2, 0x0);
                                m10 = v34;
                            } else {
                                m10 = v28;
                            }
                            At<u64>((void*)m10, 0x8) = r2;
                            u64 v35 = At<u64>((void*)r2, 0x8);
                            At<u64>((void*)v35, 0x0) = r2;
                            u32 v36 = self->mUnk3E58;
                            u32 t6 = (u32)(v36 + 0x1u);
                            self->mUnk3E58 = t6;
                            m19 = r2;
                            break;
                        }
                    } else {
                        if (v25 == 0) {
                            u64 v37 = At<u64>((void*)l0, 0x10);
                            u64 v38 = At<u64>(a1, 0x0);
                            if ((u8*)v38 == (u8*)v37) {
                                if ((u8*)v1 != (u8*)l0) {
                                    m19 = (u64)(u64)self;
                                    break;
                                } else {
                                    u64 v39 = At<u64>((void*)v1, 0x0);
                                    u64 r3 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                                    At<u64>((void*)r3, 0x0) = v39;
                                    At<u64>((void*)r3, 0x8) = v1;
                                    At<u64>((void*)r3, 0x10) = 0x0;
                                    At<u64>((void*)r3, 0x28) = 0x0;
                                    At<u64>((void*)r3, 0x18) = 0x0;
                                    At<u64>((void*)r3, 0x20) = 0x0;
                                    u64 v40 = At<u64>(a1, 0x0);
                                    At<u64>((void*)r3, 0x10) = v40;
                                    u64 v41 = At<u64>(a1, 0x8);
                                    u64 v42 = At<u64>(a1, 0x10);
                                    At<u64>((void*)r3, 0x18) = v41;
                                    At<u64>((void*)r3, 0x20) = v42;
                                    u64 v43 = At<u64>(a1, 0x18);
                                    At<u64>((void*)r3, 0x28) = v43;
                                    if (v43 != 0) {
                                        At<void*>((void*)r3, 0x10) = (u8*)r3 + 0x10;
                                    }
                                    u64 v44 = self->mUnk3E38;
                                    u64 m11;
                                    if ((u8*)v1 == (u8*)v44) {
                                        self->mUnk3E38 = r3;
                                        u64 v45 = At<u64>((void*)r3, 0x0);
                                        m11 = v45;
                                    } else {
                                        m11 = v39;
                                    }
                                    At<u64>((void*)m11, 0x8) = r3;
                                    u64 v46 = At<u64>((void*)r3, 0x8);
                                    At<u64>((void*)v46, 0x0) = r3;
                                    u32 v47 = self->mUnk3E58;
                                    u32 t7 = (u32)(v47 + 0x1u);
                                    self->mUnk3E58 = t7;
                                    m19 = r3;
                                    break;
                                }
                            } else {
                                u64 v48 = At<u64>((void*)l0, 0x8);
                                if ((u8*)v1 != (u8*)v48) {
                                    l0 = v48;
                                    continue;
                                } else {
                                    u64 v49 = At<u64>((void*)v1, 0x0);
                                    u64 r4 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                                    At<u64>((void*)r4, 0x0) = v49;
                                    At<u64>((void*)r4, 0x8) = v1;
                                    At<u64>((void*)r4, 0x10) = 0x0;
                                    At<u64>((void*)r4, 0x28) = 0x0;
                                    At<u64>((void*)r4, 0x18) = 0x0;
                                    At<u64>((void*)r4, 0x20) = 0x0;
                                    u64 v50 = At<u64>(a1, 0x0);
                                    At<u64>((void*)r4, 0x10) = v50;
                                    u64 v51 = At<u64>(a1, 0x8);
                                    u64 v52 = At<u64>(a1, 0x10);
                                    At<u64>((void*)r4, 0x18) = v51;
                                    At<u64>((void*)r4, 0x20) = v52;
                                    u64 v53 = At<u64>(a1, 0x18);
                                    At<u64>((void*)r4, 0x28) = v53;
                                    if (v53 != 0) {
                                        At<void*>((void*)r4, 0x10) = (u8*)r4 + 0x10;
                                    }
                                    u64 v54 = self->mUnk3E38;
                                    u64 m12;
                                    if ((u8*)v1 == (u8*)v54) {
                                        self->mUnk3E38 = r4;
                                        u64 v55 = At<u64>((void*)r4, 0x0);
                                        m12 = v55;
                                    } else {
                                        m12 = v49;
                                    }
                                    At<u64>((void*)m12, 0x8) = r4;
                                    u64 v56 = At<u64>((void*)r4, 0x8);
                                    At<u64>((void*)v56, 0x0) = r4;
                                    u32 v57 = self->mUnk3E58;
                                    u32 t8 = (u32)(v57 + 0x1u);
                                    self->mUnk3E58 = t8;
                                    m19 = r4;
                                    break;
                                }
                            }
                        } else {
                            if ((u8*)v1 != (u8*)l0) {
                                m19 = (u64)(u64)self;
                                break;
                            } else {
                                u64 v58 = At<u64>((void*)v1, 0x0);
                                u64 r5 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                                At<u64>((void*)r5, 0x0) = v58;
                                At<u64>((void*)r5, 0x8) = v1;
                                At<u64>((void*)r5, 0x10) = 0x0;
                                At<u64>((void*)r5, 0x28) = 0x0;
                                At<u64>((void*)r5, 0x18) = 0x0;
                                At<u64>((void*)r5, 0x20) = 0x0;
                                u64 v59 = At<u64>(a1, 0x0);
                                At<u64>((void*)r5, 0x10) = v59;
                                u64 v60 = At<u64>(a1, 0x8);
                                u64 v61 = At<u64>(a1, 0x10);
                                At<u64>((void*)r5, 0x18) = v60;
                                At<u64>((void*)r5, 0x20) = v61;
                                u64 v62 = At<u64>(a1, 0x18);
                                At<u64>((void*)r5, 0x28) = v62;
                                if (v62 != 0) {
                                    At<void*>((void*)r5, 0x10) = (u8*)r5 + 0x10;
                                }
                                u64 v63 = self->mUnk3E38;
                                u64 m13;
                                if ((u8*)v1 == (u8*)v63) {
                                    self->mUnk3E38 = r5;
                                    u64 v64 = At<u64>((void*)r5, 0x0);
                                    m13 = v64;
                                } else {
                                    m13 = v58;
                                }
                                At<u64>((void*)m13, 0x8) = r5;
                                u64 v65 = At<u64>((void*)r5, 0x8);
                                At<u64>((void*)v65, 0x0) = r5;
                                u32 v66 = self->mUnk3E58;
                                u32 t9 = (u32)(v66 + 0x1u);
                                self->mUnk3E58 = t9;
                                m19 = r5;
                                break;
                            }
                        }
                    }
                } else {
                    u64 v67 = At<u64>((void*)l0, 0x8);
                    if ((u8*)v1 != (u8*)v67) {
                        l0 = v67;
                        continue;
                    } else {
                        u64 v68 = At<u64>((void*)v1, 0x0);
                        u64 r6 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                        At<u64>((void*)r6, 0x0) = v68;
                        At<u64>((void*)r6, 0x8) = v1;
                        At<u64>((void*)r6, 0x10) = 0x0;
                        At<u64>((void*)r6, 0x28) = 0x0;
                        At<u64>((void*)r6, 0x18) = 0x0;
                        At<u64>((void*)r6, 0x20) = 0x0;
                        u64 v69 = At<u64>(a1, 0x0);
                        At<u64>((void*)r6, 0x10) = v69;
                        u64 v70 = At<u64>(a1, 0x8);
                        u64 v71 = At<u64>(a1, 0x10);
                        At<u64>((void*)r6, 0x18) = v70;
                        At<u64>((void*)r6, 0x20) = v71;
                        u64 v72 = At<u64>(a1, 0x18);
                        At<u64>((void*)r6, 0x28) = v72;
                        if (v72 != 0) {
                            At<void*>((void*)r6, 0x10) = (u8*)r6 + 0x10;
                        }
                        u64 v73 = self->mUnk3E38;
                        u64 m14;
                        if ((u8*)v1 == (u8*)v73) {
                            self->mUnk3E38 = r6;
                            u64 v74 = At<u64>((void*)r6, 0x0);
                            m14 = v74;
                        } else {
                            m14 = v68;
                        }
                        At<u64>((void*)m14, 0x8) = r6;
                        u64 v75 = At<u64>((void*)r6, 0x8);
                        At<u64>((void*)v75, 0x0) = r6;
                        u32 v76 = self->mUnk3E58;
                        u32 t10 = (u32)(v76 + 0x1u);
                        self->mUnk3E58 = t10;
                        m19 = r6;
                        break;
                    }
                }
            }
        }
        m28 = m19;
    }
    return m28;
}
