// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833070[] __asm__("g_7101833070") __attribute__((aligned(8)));
extern u8 G_7101833110[] __asm__("g_7101833110") __attribute__((aligned(8)));
void Fn_7100761564(u64, u32) __asm__("Fn_7100761564");

struct Obj761478 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x118];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x1];
    u8 mUnk1AA;  // 0x1AA
    u8 mPad1AB[0x13D];
    u32 mUnk2E8;  // 0x2E8
};

void Init761478(Obj761478* self);

// 0x7100761478
void Init761478(Obj761478* self) {
    u32 v0 = (u32)self->mUnk1A8;
    u32 v1 = (u32)self->mUnk1AA;
    if ((v0 != 0x0u) ? v1 != 0x0u : 1) {
        return;  // cold
    } else {
        u32 v2 = self->mUnk18;
        u64 v3 = At<u64>(G_7101833110, 0);
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x190);
        if ((u32)v4 == 0) {
            u64 v5 = At<u64>(G_7101833070, 0);
            Fn_7100761564(v5, (u64)v2);
            u64 v6 = self->mUnk48;
            self->mUnk1A8 = 0x0;
            u32 m10;
            if (v6 == 0) {
                m10 = 0x0;  // cold
            } else {
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x10);
                ((void (*)(u64, void*, u64))v8)(v6, (u8*)self + 0x40, 0x0);
                u32 v9 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v9 & 0xF8u);
                u32 m2;
                if (t0 != 0xD8u) {
                    m2 = 0x0;
                } else {
                    u32 v10 = (u32)self->mUnk1A8;
                    u32 m0;
                    if (v10 == 0) {
                        m0 = 0x0;
                    } else {
                        u32 v11 = self->mUnk2E8;
                        u32 t1 = (u32)((v11 != 0x0u) ? 1 : 0);
                        m0 = t1;
                    }
                    m2 = m0;
                }
                m10 = m2;
            }
            u64 v12 = self->mUnk88;
            if (v12 == 0) {
                return;  // cold
            } else {
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x10);
                ((u64 (*)(u64, void*, u32, u64))v14)(v12, (u8*)self + 0x80, (u64)m10, v14);
                return;
            }
        } else {
            u64 t2 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0xD8u);
            u64 l0 = (u64)((u64)v3 + 0x194);
            u64 l1 = t2;
            for (;;) {
                u32 v15 = (u32)At<u8>((void*)l0, 0xD4);
                if (v15 == 0) {
                    u64 t3 = (u64)(l1 - 0xD8ull);
                    if (l1 != 0xD8ull) {
                        u64 nl0 = (u64)((u64)l0 + 0xD8);
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v16 = At<u64>(G_7101833070, 0);
                        Fn_7100761564(v16, (u64)v2);
                        u64 v17 = self->mUnk48;
                        self->mUnk1A8 = 0x0;
                        u32 m21;
                        if (v17 == 0) {
                            m21 = 0x0;  // cold
                        } else {
                            u64 v18 = At<u64>((void*)v17, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            ((void (*)(u64, void*, u32))v19)(v17, (u8*)self + 0x40, 0x0);
                            u32 v20 = (u32)self->mUnk1C;
                            u32 t4 = (u32)(v20 & 0xF8u);
                            u32 m13;
                            if (t4 != 0xD8u) {
                                m13 = 0x0;
                            } else {
                                u32 v21 = (u32)self->mUnk1A8;
                                u32 m11;
                                if (v21 == 0) {
                                    m11 = 0x0;
                                } else {
                                    u32 v22 = self->mUnk2E8;
                                    u32 t5 = (u32)((v22 != 0x0u) ? 1 : 0);
                                    m11 = t5;
                                }
                                m13 = m11;
                            }
                            m21 = m13;
                        }
                        u64 v23 = self->mUnk88;
                        if (v23 == 0) {
                            return;  // cold
                        } else {
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            ((u64 (*)(u64, void*, u32, u64))v25)(v23, (u8*)self + 0x80, (u64)m21, v25);
                            return;
                        }
                    }
                } else {
                    u32 v26 = At<u32>((void*)l0, 0x0);
                    if (v26 == v2) {
                        return;  // cold
                    } else {
                        u64 t6 = (u64)(l1 - 0xD8ull);
                        if (l1 != 0xD8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0xD8);
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u64 v27 = At<u64>(G_7101833070, 0);
                            Fn_7100761564(v27, (u64)v2);
                            u64 v28 = self->mUnk48;
                            self->mUnk1A8 = 0x0;
                            u32 m32;
                            if (v28 == 0) {
                                m32 = 0x0;  // cold
                            } else {
                                u64 v29 = At<u64>((void*)v28, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x10);
                                ((void (*)(u64, void*, u32))v30)(v28, (u8*)self + 0x40, 0x0);
                                u32 v31 = (u32)self->mUnk1C;
                                u32 t7 = (u32)(v31 & 0xF8u);
                                u32 m24;
                                if (t7 != 0xD8u) {
                                    m24 = 0x0;
                                } else {
                                    u32 v32 = (u32)self->mUnk1A8;
                                    u32 m22;
                                    if (v32 == 0) {
                                        m22 = 0x0;
                                    } else {
                                        u32 v33 = self->mUnk2E8;
                                        u32 t8 = (u32)((v33 != 0x0u) ? 1 : 0);
                                        m22 = t8;
                                    }
                                    m24 = m22;
                                }
                                m32 = m24;
                            }
                            u64 v34 = self->mUnk88;
                            if (v34 == 0) {
                                return;  // cold
                            } else {
                                u64 v35 = At<u64>((void*)v34, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x10);
                                ((u64 (*)(u64, void*, u32, u64))v36)(v34, (u8*)self + 0x80, (u64)m32, v36);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
