// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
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

u64 Fn_7100092874(void*, void*, u32) __asm__("Fn_7100092874");
Result Fn_Pose1B7C1C_GetMatrix(void*) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");

struct Obj12896A0 {
    u8 mPad0[0x148];
    f32 mUnk148;  // 0x148
    u8 mPad14C[0xC];
    f32 mUnk158;  // 0x158
    u8 mPad15C[0xC];
    f32 mUnk168;  // 0x168
    u8 mUnk16C;  // 0x16C
};

void Init12896A0(Obj12896A0* self, u8* a1, u8* a2, u64 a3);

// 0x71012896A0
void Init12896A0(Obj12896A0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x138);
    u64 m18;
    if (((u32)(v0 + 0x1u) == 0) ? (u32)((u32)a3 + 0x1u) != 0 : 0) {
        u64 t0 = (u64)((u64)a3 & 0x7FFull);
        u64 t1 = (u64)(a1) + 0x6F02B8ull;
        u64 v1 = At<u64>((void*)t1, 0x0);
        u64 t2 = (u64)&((u64*)(v1))[t0];
        u64 v2 = At<u64>((void*)t2, 0x10);
        u64 m15;
        if (v2 == 0) {
            m15 = (u64)(u64)self;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x0);
            u64 m12;
            if (v3 != (u32)a3) {
                m12 = (u64)(u64)self;
            } else {
                f64 v4 = At<f64>((void*)v2, 0x28);
                f64 v5 = At<f64>((void*)v2, 0x30);
                f64 v6 = At<f64>((void*)v2, 0x120);
                f64 v7 = At<f64>((void*)v2, 0x128);
                f64 v8 = At<f64>((void*)v2, 0x50);
                f64 v9 = At<f64>((void*)v2, 0x58);
                f64 t3 = v5 - v7;
                f64 v10 = At<f64>((void*)v2, 0x38);
                f64 t4 = v9 - v7;
                f64 v11 = At<f64>((void*)v2, 0x60);
                f64 t5 = v4 - v6;
                f64 t6 = v8 - v6;
                f64 v12 = At<f64>((void*)v2, 0x130);
                f32 t7 = (f32)t3;
                f32 t8 = (f32)t4;
                f64 t9 = v10 - v12;
                f64 t10 = v11 - v12;
                f32 t11 = (f32)t5;
                f32 t12 = (f32)t6;
                f32 t13 = t7 - t8;
                f32 t14 = (f32)t9;
                f32 t15 = (f32)t10;
                f32 t16 = t11 - t12;
                f32 t17 = t14 - t15;
                u64 m8;
                if (!(t16 == 0.0f)) {
                    new ((frame + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(a2));
                    f32 v13 = At<f32>(frame, 0xC);
                    f32 v14 = At<f32>(frame, 0x1C);
                    f32 t18 = t16 + v13;
                    f32 t19 = t13 + v14;
                    At<f32>(frame, 0xC) = t18;
                    f32 v15 = At<f32>(frame, 0x2C);
                    At<f32>(frame, 0x1C) = t19;
                    f32 t20 = t17 + v15;
                    At<f32>(frame, 0x2C) = t20;
                    u64 r1 = Fn_7100092874(a2, (frame + 0x0), 0x0);
                    u32 v16 = (u32)self->mUnk16C;
                    if (!(v16 == 0)) {
                        f32 v17 = self->mUnk148;
                        f32 t21 = t16 + v17;
                        f32 v18 = self->mUnk158;
                        f32 t22 = t13 + v18;
                        self->mUnk148 = t21;
                        f32 v19 = self->mUnk168;
                        self->mUnk158 = t22;
                        f32 t23 = t17 + v19;
                        self->mUnk168 = t23;
                    }
                    m8 = r1;
                } else {
                    u64 m4;
                    if (!(t13 == 0.0f)) {
                        new ((frame + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(a2));
                        f32 v20 = At<f32>(frame, 0xC);
                        f32 v21 = At<f32>(frame, 0x1C);
                        f32 t24 = t16 + v20;
                        f32 t25 = t13 + v21;
                        At<f32>(frame, 0xC) = t24;
                        f32 v22 = At<f32>(frame, 0x2C);
                        At<f32>(frame, 0x1C) = t25;
                        f32 t26 = t17 + v22;
                        At<f32>(frame, 0x2C) = t26;
                        u64 r3 = Fn_7100092874(a2, (frame + 0x0), 0x0);
                        u32 v23 = (u32)self->mUnk16C;
                        if (!(v23 == 0)) {
                            f32 v24 = self->mUnk148;
                            f32 t27 = t16 + v24;
                            f32 v25 = self->mUnk158;
                            f32 t28 = t13 + v25;
                            self->mUnk148 = t27;
                            f32 v26 = self->mUnk168;
                            self->mUnk158 = t28;
                            f32 t29 = t17 + v26;
                            self->mUnk168 = t29;
                        }
                        m4 = r3;
                    } else {
                        u64 m0;
                        if (t17 == 0.0f) {
                            m0 = (u64)(u64)self;
                        } else {
                            new ((frame + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(a2));
                            f32 v27 = At<f32>(frame, 0xC);
                            f32 v28 = At<f32>(frame, 0x1C);
                            f32 t30 = t16 + v27;
                            f32 t31 = t13 + v28;
                            At<f32>(frame, 0xC) = t30;
                            f32 v29 = At<f32>(frame, 0x2C);
                            At<f32>(frame, 0x1C) = t31;
                            f32 t32 = t17 + v29;
                            At<f32>(frame, 0x2C) = t32;
                            u64 r5 = Fn_7100092874(a2, (frame + 0x0), 0x0);
                            u32 v30 = (u32)self->mUnk16C;
                            if (!(v30 == 0)) {
                                f32 v31 = self->mUnk148;
                                f32 t33 = t16 + v31;
                                f32 v32 = self->mUnk158;
                                f32 t34 = t13 + v32;
                                self->mUnk148 = t33;
                                f32 v33 = self->mUnk168;
                                self->mUnk158 = t34;
                                f32 t35 = t17 + v33;
                                self->mUnk168 = t35;
                            }
                            m0 = r5;
                        }
                        m4 = m0;
                    }
                    m8 = m4;
                }
                m12 = m8;
            }
            m15 = m12;
        }
        m18 = m15;
    } else {
        m18 = (u64)(u64)self;
    }

}
