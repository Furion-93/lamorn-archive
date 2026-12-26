// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ImageRenderer_SetActive(u64, u64) __asm__("_ZN13ImageRenderer9SetActiveEb");

struct ObjFF6014 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x38];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x90];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
};

u64 GetFF6014(ObjFF6014* self);

// 0x7100FF6014
u64 GetFF6014(ObjFF6014* self) {
    u32 v0 = self->mUnk1C;
    u32 t0 = v0 & 0xF8u;
    u64 v1 = self->mUnk48;
    if (v1 != 0) {
        if (t0 != 0xD8u) {
            u8* v2 = At<u8*>(v1, 0);
            u64 v3 = At<u64>(v2, 0x10);
            ((void (*)(u64, void*, u32))v3)(v1, (u8*)self + 0x40, 0);
        } else {
            u64 v4 = self->mUnk1A8;
            u64 v5 = self->mUnk1B0;
            u64 v6 = self->mUnk1B8;
            if (v4 != 0) {
                u64 t1 = v6 & 1;
                u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
                u64 m0;
                if (t1 == 0) {
                    m0 = v5;
                } else {
                    u64 v7 = At<u64>(t2, 0);
                    u8* t3 = (u8*)((u64)(v7) + v5);
                    u64 v8 = At<u64>(t3, 0);
                    m0 = v8;
                }
                u32 r1 = ((u32 (*)(u64))m0)(t2);
                u64 v9 = self->mUnk48;
                if (v9 != 0) {
                    u8* v10 = At<u8*>(v9, 0);
                    u32 t4 = r1 & 1;
                    u64 v11 = At<u64>(v10, 0x10);
                    ((void (*)(u64, void*, u64))v11)(v9, (u8*)self + 0x40, (u64)t4);
                }
            } else {
                u64 t5 = v6 & 1;
                u64 t6 = t5 | v5;
                u32 t7 = v6 == 0 || t6 == 0;
                if (v5 != 0) {
                    u64 t8 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m3;
                    if (t5 == 0) {
                        m3 = v5;
                    } else {
                        u64 v12 = At<u64>(t8, 0);
                        u8* t9 = (u8*)((u64)(v12) + v5);
                        u64 v13 = At<u64>(t9, 0);
                        m3 = v13;
                    }
                    u32 r3 = ((u32 (*)(u64))m3)(t8);
                    u64 v14 = self->mUnk48;
                    if (v14 != 0) {
                        u8* v15 = At<u8*>(v14, 0);
                        u32 t10 = r3 & 1;
                        u64 v16 = At<u64>(v15, 0x10);
                        ((void (*)(u64, void*, u64))v16)(v14, (u8*)self + 0x40, (u64)t10);
                    }
                } else {
                    if (t7 == 0) {
                        u64 t11 = (u64)(v4 + (u64)((s64)v6 >> 1));
                        u64 m6;
                        if (t5 == 0) {
                            m6 = v5;
                        } else {
                            u64 v17 = At<u64>(t11, 0);
                            u8* t12 = (u8*)((u64)(v17) + v5);
                            u64 v18 = At<u64>(t12, 0);
                            m6 = v18;
                        }
                        u32 r5 = ((u32 (*)(u64))m6)(t11);
                        u64 v19 = self->mUnk48;
                        if (v19 != 0) {
                            u8* v20 = At<u8*>(v19, 0);
                            u32 t13 = r5 & 1;
                            u64 v21 = At<u64>(v20, 0x10);
                            ((void (*)(u64, void*, u64))v21)(v19, (u8*)self + 0x40, (u64)t13);
                        }
                    } else {
                        u64 v22 = self->mUnk1C0;
                        if (v22 != 0) {
                            u64 t14 = (u64)(v4 + (u64)((s64)v6 >> 1));
                            u64 m9;
                            if (t5 == 0) {
                                m9 = v5;
                            } else {
                                u64 v23 = At<u64>(t14, 0);
                                u8* t15 = (u8*)((u64)(v23) + v5);
                                u64 v24 = At<u64>(t15, 0);
                                m9 = v24;
                            }
                            u32 r7 = ((u32 (*)(u64))m9)(t14);
                            u64 v25 = self->mUnk48;
                            if (v25 != 0) {
                                u8* v26 = At<u8*>(v25, 0);
                                u32 t16 = r7 & 1;
                                u64 v27 = At<u64>(v26, 0x10);
                                ((void (*)(u64, void*, u64))v27)(v25, (u8*)self + 0x40, (u64)t16);
                            }
                        } else {
                            u8* v28 = At<u8*>(v1, 0);
                            u64 v29 = At<u64>(v28, 0x10);
                            ((void (*)(u64, void*, u64))v29)(v1, (u8*)self + 0x40, 1);
                        }
                    }
                }
            }
        }
    }
    u64 v30 = self->mUnk88;
    if (v30 != 0) {
        u8* v31 = At<u8*>(v30, 0);
        u32 t17 = t0 == 0xD8u;
        u64 v32 = At<u64>(v31, 0x10);
        ((void (*)(u64, void*, u64))v32)(v30, (u8*)self + 0x80, (u64)t17);
    }
    u64 v33 = self->mUnkC8;
    if (v33 != 0) {
        u8* v34 = At<u8*>(v33, 0);
        u64 v35 = At<u64>(v34, 0x10);
        ((void (*)(u64, void*, u64))v35)(v33, (u8*)self + 0xC0, 1);
    }
    u64 v36 = self->mUnk108;
    if (v36 != 0) {
        u8* v37 = At<u8*>(v36, 0);
        u32 t18 = t0 == 0xD8u;
        u64 v38 = At<u64>(v37, 0x10);
        ((void (*)(u64, void*, u64))v38)(v36, (u8*)self + 0x100, (u64)t18);
    }
    u64 v39 = self->mUnk1A0;
    u32 t19 = t0 == 0xD8u;
    u8* v40 = At<u8*>(v39, 0);
    u64 v41 = At<u64>(v40, 0x110);
    u64 r13 = ((u64 (*)(u64))v41)(v39);
    return ImageRenderer_SetActive(r13, (u64)t19);
}
