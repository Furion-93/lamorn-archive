// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100080C90(u64, u32) __asm__("Fn_7100080C90");
u64 Fn_7100120B98(u64, u64) __asm__("Fn_7100120B98");
Floats2f Fn_71002AA020(u64, u32) __asm__("Fn_71002AA020");
u64 Fn_7100D87D0C(u64, void*, f32, f32) __asm__("Fn_7100D87D0C");

struct ObjD7FD8 {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x18];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x20];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x18];
    u16 mUnk100;  // 0x100
    u8 mPad102[0x2A];
    u8 mUnk12C;  // 0x12C
};

void InitD7FD8(ObjD7FD8* self);

// 0x71000D7FD8
void InitD7FD8(ObjD7FD8* self) {
    u32 v0 = (u32)self->mUnk12C;
    u64 v1 = self->mUnkB0;
    Floats2f r0 = Fn_71002AA020(v1, (u64)v0);
    u64 v2 = (u64)(s32)self->mUnkD8;
    u64 m2;
    if ((u32)v2 == 0) {
        m2 = 0x0;
    } else {
        u64 v3 = self->mUnkE0;
        u64 t0 = (u64)(v2 << 4);
        u32 v4 = (u32)self->mUnk100;
        u64 m0;
        u64 l0 = t0;
        u64 l1 = (u64)(u64)(u8*)v3 + 0x8;
        for (;;) {
            u64 t2 = (u64)(l0 - 0x10ull);
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
            u32 v5 = (u32)At<u16>((void*)l1, -0x8);
            if (v5 == v4) {
                u64 v6 = At<u64>((void*)l1, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x0);
                if (v7 == 0) {
                    m0 = 0x0;
                    break;
                } else {
                    u64 v8 = self->mUnkB0;
                    u64 t1 = (u64)(v8 + 0x1088ull);
                    u64 r1 = Fn_7100D87D0C(t1, (u8*)v7 + 0x34, r0.f0, r0.f1);
                    m0 = r1;
                    break;
                }
            } else {
                if (l0 != 0x10ull) {
                    u64 nl0 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = 0x0;
                    break;
                }
            }
        }
        m2 = m0;
    }
    u32 v9 = self->mUnk88;
    if (!(v9 == 0)) {
        u64 v10 = self->mUnk90;
        if (v0 == 0) {
            u64 l2 = m2;
            u64 l3 = v10;
            u64 l4 = (u64)v9;
            u64 l5 = v10;
            for (;;) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                u64 v11 = At<u64>((void*)l3, 0x8);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 m11;
                u64 m10;
                u64 m8;
                if (v12 == 0) {
                    m11 = l5;
                    m10 = l4;
                    m8 = l2;
                } else {
                    u64 m6;
                    u64 l6 = l2;
                    u64 l7 = v12;
                    for (;;) {
                        u32 v13 = (u32)At<u16>((void*)l7, 0x30);
                        u64 m5;
                        if (((v13 >> 1) & 1) != 0) {
                            m5 = l6;
                        } else {
                            f32 v14 = At<f32>((void*)l7, 0x74);
                            u64 m4;
                            if (v14 < 0.00390625f) {
                                m4 = l6;
                            } else {
                                u32 v15 = (u32)At<u16>((void*)l7, 0x28);
                                u64 v16 = self->mUnk70;
                                u64 t3 = (u64)(v16 + ((u64)v15 << 4));
                                u64 v17 = self->mUnkB0;
                                u64 r2 = Fn_7100120B98(v17, t3);
                                m4 = r2;
                            }
                            m5 = m4;
                        }
                        u64 v18 = At<u64>((void*)l7, 0x10);
                        if (v18 != 0) {
                            u64 nl6 = m5;
                            u64 nl7 = v18;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m6 = m5;
                            break;
                        }
                    }
                    u64 v19 = self->mUnk90;
                    u32 v20 = self->mUnk88;
                    m11 = v19;
                    m10 = (u64)v20;
                    m8 = m6;
                }
                u64 t4 = (u64)(m11 + ((u64)(s32)(u32)m10 << 4));
                if ((u64)(u64)((u8*)l3 + 0x10) != t4) {
                    u64 nl2 = m8;
                    u64 nl4 = m10;
                    u64 nl5 = m11;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 l8 = m2;
            u64 l9 = v10;
            u64 l10 = (u64)v9;
            u64 l11 = v10;
            for (;;) {
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                u64 v21 = At<u64>((void*)l9, 0x8);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 m23;
                u64 m22;
                u64 m20;
                if (v22 == 0) {
                    m23 = l11;
                    m22 = l10;
                    m20 = l8;
                } else {
                    u64 m18;
                    u64 l12 = l8;
                    u64 l13 = v22;
                    for (;;) {
                        f32 v23 = At<f32>((void*)l13, 0x74);
                        u64 m17;
                        if (v23 < 0.00390625f) {
                            m17 = l12;
                        } else {
                            u32 v24 = (u32)At<u16>((void*)l13, 0x28);
                            u64 v25 = self->mUnk70;
                            u64 t5 = (u64)(v25 + ((u64)v24 << 4));
                            u64 v26 = self->mUnkB0;
                            u64 r3 = Fn_7100120B98(v26, t5);
                            m17 = r3;
                        }
                        u64 v27 = At<u64>((void*)l13, 0x10);
                        if (v27 != 0) {
                            u64 nl12 = m17;
                            u64 nl13 = v27;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m18 = m17;
                            break;
                        }
                    }
                    u64 v28 = self->mUnk90;
                    u32 v29 = self->mUnk88;
                    m23 = v28;
                    m22 = (u64)v29;
                    m20 = m18;
                }
                u64 t6 = (u64)(m23 + ((u64)(s32)(u32)m22 << 4));
                if ((u64)(u64)((u8*)l9 + 0x10) != t6) {
                    u64 nl8 = m20;
                    u64 nl10 = m22;
                    u64 nl11 = m23;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v30 = self->mUnkB0;
    u32 t7 = (u32)((v0 != 0x0u) ? 1 : 0);
    Fn_7100080C90(v30, (u64)t7);
    self->mUnk12C = 0x0;
}
