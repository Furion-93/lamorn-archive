// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

Result Fn_710082A20C(void*, void*) __asm__("Fn_710082A20C");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjC0A5C0 {
    u8 mPad0[0x20];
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
    new ((frame + 0x0)) Result(Fn_710082A20C(self, a1));
    u32 v0 = (u32)At<u8>(frame, 0xC);
    u32 m47;
    if (v0 == 0) {
        m47 = 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u32 v2 = self->mUnk94;
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 v4 = self->mUnk30;
        f32 v5 = At<f32>(frame, 0x0);
        f32 v6 = At<f32>(frame, 0x4);
        f32 v7 = At<f32>(frame, 0x8);
        f32 v8 = At<f32>((void*)v4, 0x9C);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v9 = At<u64>((void*)t2, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        f32 v11 = At<f32>((void*)v3, 0x3C);
        f32 v12 = At<f32>((void*)v3, 0x40);
        f32 t3 = v5 - v11;
        f32 v13 = At<f32>((void*)v3, 0x44);
        u64 v14 = At<u64>((void*)v10, 0x10);
        f32 t4 = v7 - v13;
        ((void (*)(u64, f32))v14)(v9, v13);
        u64 r2 = Fn_FindLinkedKind5ADAFC(v9, a1);
        u32 m44;
        if (r2 == 0) {
            f32 t5 = t4 * t4;
            f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
            f32 t7 = v8 * v8;
            u32 m0;
            if (t6 > t7) {
                m0 = 0x1;
            } else {
                m0 = 0x0;
            }
            m44 = m0;
        } else {
            u64 v15 = At<u64>((void*)r2, 0x38);
            f32 v16 = At<f32>((void*)v15, 0x3C);
            f32 v17 = At<f32>((void*)v15, 0x40);
            f32 t8 = __builtin_fabsf(v16 - v5);
            f32 m6;
            u32 m8;
            if (t8 < 1.0f) {
                f32 t9 = __builtin_fabsf(v17 - v6);
                f32 m3;
                u32 m5;
                if (!(t9 < 1.0f)) {
                    m3 = v8;
                    m5 = 0x0;
                } else {
                    f32 v18 = At<f32>((void*)v15, 0x44);
                    f32 t10 = __builtin_fabsf(v18 - v7);
                    f32 m1;
                    u32 m2;
                    if (!(t10 < 1.0f)) {
                        m1 = v8;
                        m2 = 0x0;
                    } else {
                        u64 v19 = self->mUnk30;
                        f32 v20 = At<f32>((void*)v19, 0xA0);
                        m1 = v20;
                        m2 = 0x1;
                    }
                    m3 = m1;
                    m5 = m2;
                }
                m6 = m3;
                m8 = m5;
            } else {
                m6 = v8;
                m8 = 0x0;
            }
            f32 t11 = t4 * t4;
            f32 t12 = __builtin_elementwise_fma(t3, t3, t11);
            f32 t13 = m6 * m6;
            u32 m35;
            if (!(t12 > t13)) {
                u32 m20;
                if (m8 != 0) {
                    u32 v21 = self->mUnk9C;
                    u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                    u64 v22 = At<u64>((void*)t16, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32))v24)(v22, v16, v17, t12, t13);
                    u32 v25 = (u32)At<u8>((void*)v22, 0x54F);
                    u32 m14;
                    if (v25 != 0) {
                        m14 = 0x0;
                    } else {
                        u64 v26 = self->mUnk30;
                        f32 t17 = v6 - v12;
                        f32 v27 = At<f32>((void*)v26, 0xB4);
                        u32 m11;
                        if (t17 > v27) {
                            m11 = 0x1;
                        } else {
                            f32 v28 = At<f32>((void*)v26, 0xB8);
                            f32 t18 = -(v28);
                            u32 m9;
                            if (t17 < t18) {
                                m9 = 0x1;
                            } else {
                                m9 = 0x0;
                            }
                            m11 = m9;
                        }
                        m14 = m11;
                    }
                    m20 = m14;
                } else {
                    m20 = 0x0;
                }
                m35 = m20;
            } else {
                u32 m29;
                if (((m8 >> 0) & 1) != 0) {
                    m29 = 0x1;
                } else {
                    f32 v29 = At<f32>((void*)v3, 0x3C);
                    f32 v30 = At<f32>((void*)v3, 0x40);
                    f32 t19 = v17 - v30;
                    f32 v31 = At<f32>((void*)v3, 0x44);
                    f32 t20 = v16 - v29;
                    f32 v32 = At<f32>((void*)v15, 0x44);
                    u64 v33 = self->mUnk30;
                    f32 t21 = t19 * t19;
                    f32 v34 = self->mUnk12C;
                    f32 t22 = v32 - v31;
                    f32 t23 = __builtin_elementwise_fma(t20, t20, t21);
                    f32 t24 = __builtin_elementwise_fma(t22, t22, t23);
                    f32 v35 = At<f32>((void*)v33, 0xA4);
                    u32 m24;
                    if ((t24 < 20.25f) ? v34 < v35 : 0) {
                        m24 = 0x0;
                    } else {
                        m24 = 0x1;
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
