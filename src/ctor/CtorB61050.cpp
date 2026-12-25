// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A67700[] __asm__("g_7101A67700") __attribute__((aligned(8)));
void Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
Floats3f Fn_7100B61368(u64, void*, void*) __asm__("Fn_7100B61368");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f Fn_GetB612A0(void*, void*) __asm__("_Z9GetB612A0P9ObjB612A0Ph");
u64 Fn_MotionOwner534408_ResetTargetMotion(u64, void*) __asm__("_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjB61050 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u32 mUnkA8;  // 0xA8
};

u64 Fn_7100B61050(ObjB61050* self, u8* a1) __asm__("Fn_7100B61050");

// 0x7100B61050
u64 Fn_7100B61050(ObjB61050* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(G_7101A67700, 0);
    u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v0);
    u64 m22;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m22 = r0;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m19;
        if (v1 == 0) {
            m19 = r0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m16;
            if (v2 != (u32)r0) {
                m16 = r0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m13;
                if (t3 != 0x2u) {
                    m13 = r0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m10;
                    if (v4 == 0) {
                        m10 = r0;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0x38);
                        u64 v6 = self->mUnk20;
                        u32 v7 = At<u32>((void*)v5, 0x44);
                        u64 v8 = At<u64>((void*)v6, 0x38);
                        u64 v9 = At<u64>((void*)v5, 0x3C);
                        At<u32>(frame, 0x68) = v7;
                        At<u32>(frame, 0x6C) = 0x41DC0000;
                        f32 v10 = At<f32>((void*)v8, 0x18);
                        f32 v11 = At<f32>((void*)v8, 0x1C);
                        f32 v12 = At<f32>((void*)v8, 0x28);
                        f32 v13 = At<f32>((void*)v8, 0x2C);
                        At<u64>(frame, 0x60) = v9;
                        f32 v14 = At<f32>((void*)v8, 0x8);
                        f32 v15 = At<f32>((void*)v8, 0xC);
                        f32 t4 = v10 * 30.0f;
                        f32 t5 = v12 * 30.0f;
                        f32 t6 = v14 * 30.0f;
                        f32 t7 = v11 + t4;
                        f32 t8 = v13 + t5;
                        f32 t9 = v15 + t6;
                        f32 t10 = v11 + t7;
                        f32 t11 = v13 + t8;
                        f32 t12 = v15 + t9;
                        f32 t13 = t10 * 0.5f;
                        f32 t14 = t12 * 0.5f;
                        At<f32>(frame, 0x54) = t14;
                        At<f32>(frame, 0x58) = t13;
                        f32 t15 = t11 * 0.5f;
                        At<f32>(frame, 0x5C) = t15;
                        Floats3f r1 = Fn_GetB612A0((frame + 0x60), (frame + 0x54));
                        f32 v16 = At<f32>(frame, 0x54);
                        f32 v17 = At<f32>(frame, 0x58);
                        f32 v18 = At<f32>(frame, 0x5C);
                        At<u32>(frame, 0x4C) = 0x0;
                        f32 t16 = r1.f0 - v16;
                        f32 t17 = r1.f2 - v18;
                        f32 t18 = __builtin_elementwise_fma(t16, t16, 0.0f);
                        At<f32>(frame, 0x48) = t16;
                        At<f32>(frame, 0x50) = t17;
                        f32 t19 = __builtin_elementwise_fma(t17, t17, t18);
                        u64 m7;
                        if (!(t19 <= 225.0f)) {
                            m7 = 0x0;
                        } else {
                            f32 v19 = At<f32>(frame, 0x60);
                            f32 v20 = At<f32>(frame, 0x64);
                            f32 t20 = v20 - v17;
                            f32 t21 = v19 - v16;
                            f32 v21 = At<f32>(frame, 0x68);
                            f32 t22 = t20 * 0.0f;
                            f32 t23 = v21 - v18;
                            f32 t24 = __builtin_elementwise_fma(t16, t21, t22);
                            f32 t25 = __builtin_elementwise_fma(t17, t23, t24);
                            Floats3f r2 = Fn_Normalized((frame + 0x48));
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            if (t25 >= 0.0f) {
                                m0 = r2.f0;
                                m1 = r2.f1;
                                m2 = r2.f2;
                            } else {
                                f32 t26 = -(r2.f0);
                                f32 t27 = -(r2.f1);
                                f32 t28 = -(r2.f2);
                                m0 = t26;
                                m1 = t27;
                                m2 = t28;
                            }
                            f32 v22 = At<f32>((void*)v8, 0x8);
                            f32 v23 = At<f32>((void*)v8, 0x18);
                            f32 v24 = At<f32>((void*)v8, 0x28);
                            f32 t29 = m0 * 15.0f;
                            f32 t30 = m1 * 15.0f;
                            f32 t31 = m2 * 15.0f;
                            f32 t32 = v22 * 15.0f;
                            f32 t33 = v23 * 15.0f;
                            f32 t34 = v24 * 15.0f;
                            f32 t35 = r1.f0 + t29;
                            f32 t36 = r1.f1 + t30;
                            f32 t37 = r1.f2 + t31;
                            f32 t38 = t35 - t32;
                            f32 t39 = t36 - t33;
                            At<f32>(frame, 0x3C) = t38;
                            At<f32>(frame, 0x40) = t39;
                            f32 t40 = t37 - t34;
                            At<f32>(frame, 0x44) = t40;
                            Fn_memcpy((frame + 0xC), v8, 0x2C);
                            u32 v25 = self->mUnkA8;
                            u64 t41 = (u64)((u64)v25 & 0x1FFFFull);
                            u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                            u64 v26 = At<u64>((void*)t43, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x10);
                            ((void (*)(u64))v28)(v26);
                            Floats3f r5 = Fn_7100B61368(v26, a1, (frame + 0x3C));
                            At<f32>(frame, 0x18) = r5.f0;
                            At<f32>(frame, 0x28) = r5.f1;
                            At<f32>(frame, 0x38) = r5.f2;
                            Fn_7100216650(v26, a1, (frame + 0xC), 0x0, 0x1, 0x0);
                            u64 r7 = Fn_MotionOwner534408_ResetTargetMotion(v26, a1);
                            m7 = r7;
                        }
                        m10 = m7;
                    }
                    m13 = m10;
                }
                m16 = m13;
            }
            m19 = m16;
        }
        m22 = m19;
    }
    return m22;
}
