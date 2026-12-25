// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats4f Fn_7100197680(void*, u64, u64) __asm__("Fn_7100197680");
Pair2 Fn_7100197940(void*, u64, u64) __asm__("Fn_7100197940");
Pair2 Fn_7100198484(u64) __asm__("Fn_7100198484");
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_SendStateFrom(void*, u64, u64, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj19734C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x98];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7F];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x3];
    u8 mUnk1AC;  // 0x1AC
    u8 mPad1AD[0x13B];
    u32 mUnk2E8;  // 0x2E8
};

u64 Init19734C(Obj19734C* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x710019734C
u64 Init19734C(Obj19734C* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(self, 0x1AA);
    u32 v1 = (u32)self->mUnk128;
    u32 v2 = (u32)self->mUnk1AC;
    if (v0 != 0) {
        if (v1 != 0) {
            return (u64)(u64)self;  // cold
        } else {
            if (v2 != 0) {
                return (u64)(u64)self;  // warm 1
            } else {
                u64 v3 = self->mUnk30;
                u32 v4 = (u32)At<u8>((void*)v3, 0x4A);
                if (v4 == 0) {
                    return (u64)(u64)self;  // warm 2
                } else {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v5 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        Fn_7100197680(self, a1, a2);
                        u64 v6 = self->mUnk48;
                        if (!(v6 == 0)) {
                            u32 v7 = (u32)self->mUnk1A8;
                            u32 v8 = (u32)At<u8>(self, 0x1AA);
                            u64 v9 = At<u64>((void*)v6, 0x0);
                            u32 t1 = (u32)(((v7 != 0x0u) ? v8 == 0x0u : 0) ? 1 : 0);
                            u64 v10 = At<u64>((void*)v9, 0x10);
                            ((void (*)(u64, void*, u64))v10)(v6, (u8*)self + 0x40, (u64)t1);
                        }
                        u32 v11 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v11 & 0xF8u);
                        u32 m8;
                        if (t2 != 0xD8u) {
                            m8 = 0x0;
                        } else {
                            u32 v12 = (u32)self->mUnk1A8;
                            u32 m6;
                            if (v12 == 0) {
                                m6 = 0x0;
                            } else {
                                u32 v13 = self->mUnk2E8;
                                u32 t3 = (u32)((v13 != 0x0u) ? 1 : 0);
                                m6 = t3;
                            }
                            m8 = m6;
                        }
                        u64 v14 = self->mUnk88;
                        if (!(v14 == 0)) {
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            ((void (*)(u64, void*, u64))v16)(v14, (u8*)self + 0x80, (u64)m8);
                        }
                    }
                    Floats4f r3 = Fn_7100197680(self, a1, a2);
                    At<u64>(frame, 0x0) = 0x0;
                    At<void*>(frame, 0x8) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v17 = self->mUnk10;
                    u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x30);
                    if (!((u32)v18 == 0)) {
                        u64 v19 = At<u64>((void*)v17, 0x38);
                        u64 t8 = (u64)(v18 << 6);
                        f32 l0 = r3.f0;
                        f32 l1 = r3.f1;
                        f32 l2 = r3.f2;
                        f32 l3 = r3.f3;
                        u64 l4 = 0x0;
                        u64 l5 = v19;
                        u64 l6 = t8;
                        for (;;) {
                            u64 nl5 = (u64)((u64)l5 + 0x40);
                            u32 v20 = At<u32>((void*)l5, 0x0);
                            u64 m28;
                            if (v20 == 0x390BA9F9u) {
                                Pair2 p4 = Fn_FireConnection(self, a1, l5, (frame + 0x0), a2);  // warm 10
                                u64 r4 = p4.x;  // warm 10
                                u64 y4 = p4.y;  // warm 10
                                m28 = y4;  // warm 10
                            } else {
                                m28 = l4;
                            }
                            u64 t9 = (u64)(l6 - 0x40ull);
                            if (l6 != 0x40ull) {
                                u64 nl4 = m28;
                                u64 nl6 = t9;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    ReleaseRefAtWarm100((u8*)frame + 0x8);
                    u64 v25 = self->mUnk48;
                    if (!(v25 == 0)) {
                        u32 v26 = (u32)self->mUnk1A8;
                        u32 v27 = (u32)At<u8>(self, 0x1AA);
                        u64 v28 = At<u64>((void*)v25, 0x0);
                        u32 t14 = (u32)(((v26 != 0x0u) ? v27 == 0x0u : 0) ? 1 : 0);
                        u64 v29 = At<u64>((void*)v28, 0x10);
                        ((void (*)(u64, void*, u64))v29)(v25, (u8*)self + 0x40, (u64)t14);
                    }
                    u32 v30 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v30 & 0xF8u);
                    u32 m55;
                    if (t15 != 0xD8u) {
                        m55 = 0x0;
                    } else {
                        u32 v31 = (u32)self->mUnk1A8;
                        u32 m53;
                        if (v31 == 0) {
                            m53 = 0x0;
                        } else {
                            u32 v32 = self->mUnk2E8;
                            u32 t16 = (u32)((v32 != 0x0u) ? 1 : 0);
                            m53 = t16;
                        }
                        m55 = m53;
                    }
                    u64 v33 = self->mUnk88;
                    if (v33 == 0) {
                        return v33;  // warm 4
                    } else {
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x10);
                        return ((u64 (*)(u64, void*, u64, u64))v35)(v33, (u8*)self + 0x80, (u64)m55, v35);
                    }
                }
            }
        }
    } else {
        if (v1 != 0) {
            return (u64)(u64)self;  // warm 5
        } else {
            if (v2 == 0) {
                return (u64)(u64)self;  // warm 6
            } else {
                u64 v36 = self->mUnk30;
                u32 v37 = (u32)At<u8>((void*)v36, 0x49);
                if (v37 == 0) {
                    return (u64)(u64)self;  // warm 7
                } else {
                    u32 v38 = (u32)self->mUnk1A8;
                    u64 m75;
                    u64 m76;
                    if (v38 != 0) {
                        u32 v39 = self->mUnk18;  // warm 8
                        Pair2 p8 = Fn_7100198484((u64)v39);  // warm 8
                        u64 r8 = p8.x;  // warm 8
                        u64 y8 = p8.y;  // warm 8
                        u64 m61;  // warm 8
                        u64 m62;  // warm 8
                        if ((((u32)r8 >> 0) & 1) == 0) {  // warm 8
                            u32 v40 = (u32)self->mUnk1C;  // warm 8
                            u32 t17 = (u32)(v40 & 0xF8u);  // warm 8
                            u64 m59;  // warm 8
                            u64 m60;  // warm 8
                            if (t17 != 0xD8u) {  // warm 8
                                m59 = r8;  // warm 8
                                m60 = y8;  // warm 8
                            } else {
                                u32 v41 = (u32)self->mUnk128;  // warm 9
                                u32 v42 = (u32)self->mUnk1AC;  // warm 9
                                u32 t18 = (u32)(v41 | v42);  // warm 9
                                u64 m57;  // warm 9
                                u64 m58;  // warm 9
                                if (t18 == 0) {  // warm 9
                                    m57 = r8;  // warm 9
                                    m58 = y8;  // warm 9
                                } else {
                                    Pair2 p9 = Fn_7100197940(self, a1, a2);  // warm 10
                                    u64 r9 = p9.x;  // warm 10
                                    u64 y9 = p9.y;  // warm 10
                                    m57 = r9;  // warm 10
                                    m58 = y9;  // warm 10
                                }
                                m59 = m57;  // warm 11
                                m60 = m58;  // warm 11
                            }
                            m61 = m59;  // warm 12
                            m62 = m60;  // warm 12
                        } else {
                            At<u16>(self, 0x1A9) = 0x101;  // warm 13
                            Pair2 p10 = Fn_SendStateFrom(self, 0xD00BC967, a1, a2);  // warm 13
                            u64 r10 = p10.x;  // warm 13
                            u64 y10 = p10.y;  // warm 13
                            m61 = r10;  // warm 13
                            m62 = y10;  // warm 13
                        }
                        m75 = m61;  // warm 14
                        m76 = m62;  // warm 14
                    } else {
                        u32 v43 = (u32)self->mUnk1C;
                        u32 t19 = (u32)(v43 & 0xF8u);
                        u64 m73;
                        u64 m74;
                        if (t19 != 0xD8u) {
                            m73 = (u64)(u64)self;
                            m74 = a1;
                        } else {
                            u32 v44 = (u32)self->mUnk128;
                            u32 v45 = (u32)self->mUnk1AC;
                            u32 t20 = (u32)(v44 | v45);
                            u64 m67;
                            u64 m68;
                            if (t20 == 0) {
                                m67 = (u64)(u64)self;
                                m68 = a1;
                            } else {
                                Pair2 p11 = Fn_7100197940(self, a1, a2);
                                u64 r11 = p11.x;
                                u64 y11 = p11.y;
                                m67 = r11;
                                m68 = y11;
                            }
                            m73 = m67;
                            m74 = m68;
                        }
                        m75 = m73;
                        m76 = m74;
                    }
                    At<u64>(frame, 0x0) = 0x0;
                    At<void*>(frame, 0x8) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v46 = self->mUnk10;
                    u64 v47 = (u64)(s32)At<u32>((void*)v46, 0x30);
                    if (!((u32)v47 == 0)) {
                        u64 v48 = At<u64>((void*)v46, 0x38);
                        u64 t25 = (u64)(v47 << 6);
                        u64 l7 = m75;
                        u64 l8 = m76;
                        u64 l9 = v48;
                        u64 l10 = t25;
                        for (;;) {
                            u64 nl9 = (u64)((u64)l9 + 0x40);
                            u32 v49 = At<u32>((void*)l9, 0x0);
                            u64 m79;
                            u64 m80;
                            if (v49 == 0xC38EED7Du) {
                                Pair2 p12 = Fn_FireConnection(self, a1, l9, (frame + 0x0), a2);
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                m79 = r12;
                                m80 = y12;
                            } else {
                                m79 = l7;
                                m80 = l8;
                            }
                            u64 t26 = (u64)(l10 - 0x40ull);
                            if (l10 != 0x40ull) {
                                u64 nl7 = m79;
                                u64 nl8 = m80;
                                u64 nl10 = t26;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    ReleaseRefAtWarm100((u8*)frame + 0x8);
                    u64 v54 = self->mUnk48;
                    if (!(v54 == 0)) {
                        u32 v55 = (u32)self->mUnk1A8;
                        u32 v56 = (u32)At<u8>(self, 0x1AA);
                        u64 v57 = At<u64>((void*)v54, 0x0);
                        u32 t31 = (u32)(((v55 != 0x0u) ? v56 == 0x0u : 0) ? 1 : 0);
                        u64 v58 = At<u64>((void*)v57, 0x10);
                        ((void (*)(u64, void*, u64))v58)(v54, (u8*)self + 0x40, (u64)t31);
                    }
                    u32 v59 = (u32)self->mUnk1C;
                    u32 t32 = (u32)(v59 & 0xF8u);
                    u32 m94;
                    if (t32 != 0xD8u) {
                        m94 = 0x0;
                    } else {
                        u32 v60 = (u32)self->mUnk1A8;
                        u32 m92;
                        if (v60 == 0) {
                            m92 = 0x0;
                        } else {
                            u32 v61 = self->mUnk2E8;
                            u32 t33 = (u32)((v61 != 0x0u) ? 1 : 0);
                            m92 = t33;
                        }
                        m94 = m92;
                    }
                    u64 v62 = self->mUnk88;
                    if (v62 == 0) {
                        return v62;  // warm 16
                    } else {
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x10);
                        return ((u64 (*)(u64, void*, u64, u64))v64)(v62, (u8*)self + 0x80, (u64)m94, v64);
                    }
                }
            }
        }
    }
}
