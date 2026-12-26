// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

Result Fn_710082A20C(void*, void*) __asm__("Fn_710082A20C");
u64 FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjC0A5C0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x8C];
    f32 mUnk12C;  // 0x12C
};

u32 Fn_7100C0A5C0(ObjC0A5C0* self, u8* a1) __asm__("Fn_7100C0A5C0");

// 0x7100C0A5C0
u32 Fn_7100C0A5C0(ObjC0A5C0* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    new (frame) Result(Fn_710082A20C(self, a1));
    u32 v0 = At<u8>(frame, 0xC);
    u32 m47;
    if (v0 == 0) {
        m47 = 0;
    } else {
        u8* v1 = (u8*)self->mUnk20;
        u64 t0 = (u64)self->mUnk94 & 0x1FFFFull;
        u8* v3 = At<u8*>(v1, 0x38);
        u8* v4 = (u8*)self->mUnk30;
        f32 v5 = At<f32>(frame, 0);
        f32 v6 = At<f32>(frame, 0x4);
        f32 v7 = At<f32>(frame, 0x8);
        f32 v8 = At<f32>(v4, 0x9C);
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v9 = At<u64>(t2, 0);
        f32 v11 = At<f32>(v3, 0x3C);
        f32 v12 = At<f32>(v3, 0x40);
        f32 t3 = v5 - v11;
        f32 v13 = At<f32>(v3, 0x44);
        f32 t4 = v7 - v13;
        ((void (*)(u64, f32))VtableEntry(v9, 0x10))(v9, v13);
        u8* r2 = (u8*)FindLinkedKind5ADAFC(v9, a1);
        u32 m44;
        if (r2 == 0) {
            u32 m0;
            if (__builtin_elementwise_fma(t3, t3, t4 * t4) > (v8 * v8)) {
                m0 = 1;
            } else {
                m0 = 0;
            }
            m44 = m0;
        } else {
            u8* v15 = At<u8*>(r2, 0x38);
            f32 v16 = At<f32>(v15, 0x3C);
            f32 v17 = At<f32>(v15, 0x40);
            f32 m6;
            u32 m8;
            if (__builtin_fabsf(v16 - v5) < 1.0f) {
                f32 m3;
                u32 m5;
                if (!(__builtin_fabsf(v17 - v6) < 1.0f)) {
                    m3 = v8;
                    m5 = 0;
                } else {
                    f32 t10 = __builtin_fabsf(At<f32>(v15, 0x44) - v7);
                    f32 m1;
                    u32 m2;
                    if (!(t10 < 1.0f)) {
                        m1 = v8;
                        m2 = 0;
                    } else {
                        m1 = At<f32>((u8*)self->mUnk30, 0xA0);
                        m2 = 1;
                    }
                    m3 = m1;
                    m5 = m2;
                }
                m6 = m3;
                m8 = m5;
            } else {
                m6 = v8;
                m8 = 0;
            }
            f32 t12 = __builtin_elementwise_fma(t3, t3, t4 * t4);
            f32 t13 = m6 * m6;
            u32 m35;
            if (!(t12 > t13)) {
                u32 m20;
                if (m8 != 0) {
                    u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk9C & 0x1FFFFull)]);
                    u64 v22 = At<u64>(t16, 0);
                    u64 v24 = (u64)VtableEntry(v22, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32))v24)(v22, v16, v17, t12, t13);
                    u32 v25 = At<u8>(v22, 0x54F);
                    u32 m14;
                    if (v25 != 0) {
                        m14 = 0;
                    } else {
                        u8* v26 = (u8*)self->mUnk30;
                        f32 t17 = v6 - v12;
                        f32 v27 = At<f32>(v26, 0xB4);
                        u32 m11;
                        if (t17 > v27) {
                            m11 = 1;
                        } else {
                            f32 t18 = -At<f32>(v26, 0xB8);
                            u32 m9;
                            if (t17 < t18) {
                                m9 = 1;
                            } else {
                                m9 = 0;
                            }
                            m11 = m9;
                        }
                        m14 = m11;
                    }
                    m20 = m14;
                } else {
                    m20 = 0;
                }
                m35 = m20;
            } else {
                u32 m29;
                if (((m8 >> 0) & 1) != 0) {
                    m29 = 1;
                } else {
                    f32 v29 = At<f32>(v3, 0x3C);
                    f32 t19 = v17 - At<f32>(v3, 0x40);
                    f32 v31 = At<f32>(v3, 0x44);
                    f32 t20 = v16 - v29;
                    f32 v32 = At<f32>(v15, 0x44);
                    u8* v33 = (u8*)self->mUnk30;
                    f32 t21 = t19 * t19;
                    f32 v34 = self->mUnk12C;
                    f32 t22 = v32 - v31;
                    f32 t24 = __builtin_elementwise_fma(t22, t22, __builtin_elementwise_fma(t20, t20, t21));
                    f32 v35 = At<f32>(v33, 0xA4);
                    u32 m24;
                    if ((t24 < 20.25f) ? v34 < v35 : 0) {
                        m24 = 0;
                    } else {
                        m24 = 1;
                    }
                    m29 = m24;
                }
                m35 = m29;
            }
            m44 = m35;
        }
        m47 = m44;
    }
    return m47;
}
