// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004C14F0(u64, u64) __asm__("_ZN13ImageRenderer9SetActiveEb");

struct ObjFF6014 {
    u8 mPad0[0x1C];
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
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk48;
    if (!(v1 == 0)) {
        if (t0 != 0xD8u) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            ((void (*)(u64, void*, u32))v3)(v1, (u8*)self + 0x40, 0x0);
        } else {
            u64 v4 = self->mUnk1A8;
            u64 v5 = self->mUnk1B0;
            u64 v6 = self->mUnk1B8;
            if (v4 != 0) {
                u64 t1 = (u64)(v6 & 0x1ull);
                u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
                u64 m0;
                if (t1 == 0) {
                    m0 = v5;
                } else {
                    u64 v7 = At<u64>((void*)t2, 0x0);
                    u64 t3 = (u64)(v7) + v5;
                    u64 v8 = At<u64>((void*)t3, 0x0);
                    m0 = v8;
                }
                u32 r1 = ((u32 (*)(u64))m0)(t2);
                u64 v9 = self->mUnk48;
                if (!(v9 == 0)) {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u32 t4 = (u32)(r1 & 0x1u);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    ((void (*)(u64, void*, u64))v11)(v9, (u8*)self + 0x40, (u64)t4);
                }
            } else {
                u64 t5 = (u64)(v6 & 0x1ull);
                u64 t6 = (u64)(t5 | v5);
                u32 t7 = (u32)(((v6 != 0x0ull) ? t6 == 0x0ull : 1) ? 1 : 0);
                if (v5 != 0) {
                    u64 t8 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m3;
                    if (t5 == 0) {
                        m3 = v5;
                    } else {
                        u64 v12 = At<u64>((void*)t8, 0x0);
                        u64 t9 = (u64)(v12) + v5;
                        u64 v13 = At<u64>((void*)t9, 0x0);
                        m3 = v13;
                    }
                    u32 r3 = ((u32 (*)(u64))m3)(t8);
                    u64 v14 = self->mUnk48;
                    if (!(v14 == 0)) {
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u32 t10 = (u32)(r3 & 0x1u);
                        u64 v16 = At<u64>((void*)v15, 0x10);
                        ((void (*)(u64, void*, u64))v16)(v14, (u8*)self + 0x40, (u64)t10);
                    }
                } else {
                    if (t7 == 0) {
                        u64 t11 = (u64)(v4 + (u64)((s64)v6 >> 1));
                        u64 m6;
                        if (t5 == 0) {
                            m6 = v5;
                        } else {
                            u64 v17 = At<u64>((void*)t11, 0x0);
                            u64 t12 = (u64)(v17) + v5;
                            u64 v18 = At<u64>((void*)t12, 0x0);
                            m6 = v18;
                        }
                        u32 r5 = ((u32 (*)(u64))m6)(t11);
                        u64 v19 = self->mUnk48;
                        if (!(v19 == 0)) {
                            u64 v20 = At<u64>((void*)v19, 0x0);
                            u32 t13 = (u32)(r5 & 0x1u);
                            u64 v21 = At<u64>((void*)v20, 0x10);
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
                                u64 v23 = At<u64>((void*)t14, 0x0);
                                u64 t15 = (u64)(v23) + v5;
                                u64 v24 = At<u64>((void*)t15, 0x0);
                                m9 = v24;
                            }
                            u32 r7 = ((u32 (*)(u64))m9)(t14);
                            u64 v25 = self->mUnk48;
                            if (!(v25 == 0)) {
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u32 t16 = (u32)(r7 & 0x1u);
                                u64 v27 = At<u64>((void*)v26, 0x10);
                                ((void (*)(u64, void*, u64))v27)(v25, (u8*)self + 0x40, (u64)t16);
                            }
                        } else {
                            u64 v28 = At<u64>((void*)v1, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x10);
                            ((void (*)(u64, void*, u64))v29)(v1, (u8*)self + 0x40, 0x1);
                        }
                    }
                }
            }
        }
    }
    u64 v30 = self->mUnk88;
    if (!(v30 == 0)) {
        u64 v31 = At<u64>((void*)v30, 0x0);
        u32 t17 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v32 = At<u64>((void*)v31, 0x10);
        ((void (*)(u64, void*, u64))v32)(v30, (u8*)self + 0x80, (u64)t17);
    }
    u64 v33 = self->mUnkC8;
    if (!(v33 == 0)) {
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x10);
        ((void (*)(u64, void*, u64))v35)(v33, (u8*)self + 0xC0, 0x1);
    }
    u64 v36 = self->mUnk108;
    if (!(v36 == 0)) {
        u64 v37 = At<u64>((void*)v36, 0x0);
        u32 t18 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v38 = At<u64>((void*)v37, 0x10);
        ((void (*)(u64, void*, u64))v38)(v36, (u8*)self + 0x100, (u64)t18);
    }
    u64 v39 = self->mUnk1A0;
    u32 t19 = (u32)((t0 == 0xD8u) ? 1 : 0);
    u64 v40 = At<u64>((void*)v39, 0x0);
    u64 v41 = At<u64>((void*)v40, 0x110);
    u64 r13 = ((u64 (*)(u64))v41)(v39);
    return Fn_71004C14F0(r13, (u64)t19);
}
