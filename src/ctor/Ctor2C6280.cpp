// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
Result Fn_7100030DE0(void*, void*, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(void*, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(void*, void*) __asm__("Fn_71000316D0");
u64 Fn_7100033490(void*, void*) __asm__("Fn_7100033490");
u64 Fn_71000F3EBC(void*, void*) __asm__("Fn_71000F3EBC");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
u64 Fn_AabbContains(void*, void*) __asm__("_Z12AabbContainsPKvPK9AudioVec3");
Result Fn_EulerMatrixDDA9E4(void*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");
u64 Fn_InitBB08D0(void*, void*) __asm__("_Z10InitBB08D0P9ObjBB08D0Ph");
Result Fn_Mat33MulA2A2D4(void*, void*) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
Floats3f Fn_PointRef03CD70_WorldPos(void*, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
u64 Fn_SphereTouchesBox3CED0(void*, void*) __asm__("_Z21SphereTouchesBox3CED0PK11Sphere3CED0PK8Box3CED0");

struct Obj2C6280 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xC];
    u32 mUnk14;  // 0x14
};

u32 Fn_71002C6280(Obj2C6280* self, u8* a1, u8* a2) __asm__("Fn_71002C6280");

// 0x71002C6280
u32 Fn_71002C6280(Obj2C6280* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u32 m86;
    if ((u32)r0 != 0xCEF3FCF1u) {
        if ((s32)(u32)r0 > (s32)0x6C7E0ADu) {
            if ((u32)r0 != 0x6C7E0AEu) {  // cold
                if ((u32)r0 != 0x6EDE23E6u) {  // cold
                    if ((u32)r0 != 0x32FA4C2Du) {  // cold
                        goto tail2;  // cold
                    } else {
                        new ((frame + 0x0)) Result(Fn_71000316D0(a1, a2));  // warm 1
                        u64 r2 = Fn_7100033490((frame + 0x0), self);  // warm 1
                        if ((((u32)r2 >> 0) & 1) != 0) {  // warm 1
                            goto tail0;  // warm 1
                        } else {
                            goto tail2;  // warm 1
                        }
                    }
                } else {
                    f32 v2 = At<f32>(a1, 0x18);  // warm 1
                    f32 v3 = At<f32>(a1, 0x1C);  // warm 1
                    f32 v4 = At<f32>(a2, 0x3C);  // warm 1
                    f32 v5 = At<f32>(a1, 0x20);  // warm 1
                    f32 v6 = At<f32>(a1, 0x24);  // warm 1
                    f32 v7 = At<f32>(a2, 0xC);  // warm 1
                    f32 v8 = At<f32>(a2, 0x34);  // warm 1
                    f32 v9 = At<f32>(a2, 0x38);  // warm 1
                    f32 t0 = v3 * v8;  // warm 1
                    f32 v10 = At<f32>(a2, 0x2C);  // warm 1
                    f32 v11 = At<f32>(a2, 0x30);  // warm 1
                    f32 t1 = v11 * v2;  // warm 1
                    f32 t2 = v5 * v9;  // warm 1
                    At<f32>(frame, 0x0) = t1;  // warm 1
                    At<f32>(frame, 0x4) = t0;  // warm 1
                    f32 v12 = At<f32>(a2, 0x1C);  // warm 1
                    u64 v13 = At<u64>(a1, 0x8);  // warm 1
                    At<f32>(frame, 0x8) = t2;  // warm 1
                    f32 m2;  // warm 1
                    f32 m1;  // warm 1
                    f32 m3;  // warm 1
                    if (!(v13 != 0)) {  // warm 1
                        goto tail3;  // warm 1
                    }
                    {
                        u32 v14 = (u32)At<u8>((void*)v13, 0x18);  // warm 1
                        if (!(v14 == 0)) {  // warm 1
                            goto tail3;  // warm 1
                        }
                        m2 = t0;  // warm 1
                        m1 = t1;  // warm 1
                        m3 = t2;  // warm 1
                        goto tail4;  // warm 1
                    }
                    tail3:;
                    {
                        Floats3f r3 = Fn_RotateVector(a2, (frame + 0x0));  // warm 1
                        m2 = r3.f1;  // warm 1
                        m1 = r3.f0;  // warm 1
                        m3 = r3.f2;  // warm 1
                    }
                    tail4:;
                    f32 t3 = v12 + m2;  // warm 1
                    f32 t4 = v7 + m1;  // warm 1
                    f32 t5 = v10 + m3;  // warm 1
                    At<f32>(frame, 0x0) = t4;  // warm 1
                    At<f32>(frame, 0x4) = t3;  // warm 1
                    f32 t6 = __builtin_elementwise_fma(v6, v11, v4);  // warm 1
                    At<f32>(frame, 0x8) = t5;  // warm 1
                    At<f32>(frame, 0xC) = t6;  // warm 1
                    u64 r4 = Fn_SphereTouchesBox3CED0((frame + 0x0), self);  // warm 1
                    if ((((u32)r4 >> 0) & 1) != 0) {  // warm 1
                        goto tail0;  // warm 1
                    } else {
                        goto tail2;  // warm 1
                    }
                }
            } else {
                new ((frame + 0x0)) Result(Fn_7100031550(a1, a2));  // warm 1
                u64 r6 = Fn_InitBB08D0((frame + 0x0), self);  // warm 1
                if ((((u32)r6 >> 0) & 1) != 0) {  // warm 1
                    goto tail0;  // warm 1
                } else {
                    goto tail2;  // warm 1
                }
            }
            tail2:;
            {
            }
        } else {
            if ((u32)r0 != 0x80DA4F71u) {
                if ((u32)r0 != 0xF80976BDu) {  // warm 1
                    goto tail6;  // warm 1
                } else {
                    Floats3f r7 = Fn_PointRef03CD70_WorldPos(a1, a2);  // warm 1
                    At<f32>(frame, 0x0) = r7.f0;  // warm 1
                    At<f32>(frame, 0x4) = r7.f1;  // warm 1
                    At<f32>(frame, 0x8) = r7.f2;  // warm 1
                    u64 r8 = Fn_AabbContains(self, (frame + 0x0));  // warm 1
                    if ((((u32)r8 >> 0) & 1) != 0) {  // warm 1
                        goto tail0;  // warm 1
                    } else {
                        goto tail6;  // warm 1
                    }
                }
            } else {
                new ((frame + 0x0)) Result(Fn_7100030DE0(a1, a2, JUNK_S(0)));
                u32 v15 = self->mUnk14;
                f64 v16 = At<f64>(self, 0xC);
                f64 t7 = __builtin_bit_cast(f64, (u64)v15);
                u32 v17 = At<u32>(frame, 0x14);
                f64 t8 = __builtin_bit_cast(f64, (u64)v17);
                v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
                f64 v18 = At<f64>(frame, 0xC);
                v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
                u64 v19 = self->mUnk00;
                u64 v20 = At<u64>(self, 0x8);
                v4f t11 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), t10));
                u64 v21 = At<u64>(frame, 0x0);
                u64 v22 = At<u64>(frame, 0x8);
                v4f t12 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), t9));
                v4f t13 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t11), vreinterpretq_u32_f32(t12)));
                v4f t14 = vsetq_lane_f32(0.0f, t13, 3);
                v4f t15 = vextq_f32(t14, t14, 2);
                v4f t16 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t15), vreinterpretq_u32_f32(t13)))), vdup_n_f32(0));
                v4f t17 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t16)), vget_low_u32(vreinterpretq_u32_f32(t16))), vdup_n_u32(0)));
                u32 t18 = __builtin_bit_cast(u32, vgetq_lane_f32(t17, 0));
                if (t18 == 0) {
                    goto tail0;
                } else {
                    goto tail6;
                }
            }
            tail6:;
            {
            }
        }
    } else {
        f32 v23 = At<f32>(a1, 0x30);
        f32 v24 = At<f32>(a1, 0x34);
        f32 v25 = At<f32>(a1, 0x38);
        f32 t19 = v24 * 0.5f;
        f32 v26 = At<f32>(a2, 0xC);
        f32 v27 = At<f32>(a2, 0x34);
        f32 v28 = At<f32>(a2, 0x38);
        f32 v29 = At<f32>(a2, 0x1C);
        f32 t20 = v23 * 0.5f;
        f32 t21 = v25 * 0.5f;
        u64 v30 = At<u64>(a1, 0x8);
        f32 t22 = t19 * v27;
        f32 v31 = At<f32>(a2, 0x2C);
        f32 v32 = At<f32>(a2, 0x30);
        f32 v33 = At<f32>(a2, 0x3C);
        f32 v34 = At<f32>(a2, 0x40);
        f32 t23 = t20 * v32;
        [[gnu::nodebug]] f32 t24 = t21 * v28;
        f32 v35 = At<f32>(a1, 0x20);
        f32 t25 = t22 + v34;
        f32 t26 = t23 + v33;
        f32 v36 = At<f32>(a2, 0x44);
        f32 t27 = v28 * v35;
        f32 t28 = t24 + v36;
        f32 v37 = At<f32>(a1, 0x18);
        f32 v38 = At<f32>(a1, 0x1C);
        At<f32>(frame, 0xBC) = t27;
        f32 t29 = v27 * v38;
        f32 t30 = v32 * v37;
        At<f32>(frame, 0xB4) = t30;
        At<f32>(frame, 0xB8) = t29;
        f32 m50;
        f32 m47;
        f32 m48;
        if (v30 == 0) {
            goto tail8;  // warm 1
        }
        {
            u32 v39 = (u32)At<u8>((void*)v30, 0x2C);
            if (v39 != 0) {
                goto tail8;  // warm 1
            }
            f32 t31 = t30 + v26;
            m50 = t27;
            m47 = t29;
            m48 = t31;
            goto tail9;
        }
        tail8:;
        {
            Floats3f r10 = Fn_RotateVector(a2, (frame + 0xB4));
            f32 t32 = v26 + r10.f0;
            m50 = r10.f2;
            m47 = r10.f1;
            m48 = t32;
        }
        tail9:;
        f32 t33 = v31 + m50;
        f32 t34 = v29 + m47;
        f32 v40 = At<f32>(G_71013BEF24, 0);
        f32 v41 = At<f32>(a1, 0x24);
        f32 v42 = At<f32>(a1, 0x28);
        f32 v43 = At<f32>(a1, 0x2C);
        f32 t35 = v41 * v40;
        f32 t36 = v42 * v40;
        f32 t37 = v43 * v40;
        u32 t38 = __builtin_bit_cast(u32, t35);
        u32 t39 = __builtin_bit_cast(u32, t37);
        u64 t40 = (u64)((u64)t38 | ((u64)t39 << 32));
        u32 t41 = __builtin_bit_cast(u32, t36);
        At<u64>(frame, 0x0) = t40;
        At<u64>(frame, 0x8) = (u64)t41;
        new ((frame + 0x90)) Result(Fn_EulerMatrixDDA9E4((frame + 0x0)));
        f32 v44 = At<f32>(a2, 0x8);
        f32 v45 = At<f32>(a2, 0x10);
        f32 v46 = At<f32>(a2, 0x14);
        At<f32>(frame, 0x8) = v44;
        At<f32>(frame, 0xC) = v45;
        f32 v47 = At<f32>(a2, 0x20);
        f32 v48 = At<f32>(a2, 0x24);
        u64 v49 = At<u64>(a2, 0x0);
        f32 v50 = At<f32>(a2, 0x18);
        At<u64>(frame, 0x0) = v49;
        At<f32>(frame, 0x10) = v46;
        At<f32>(frame, 0x14) = v50;
        At<f32>(frame, 0x18) = v47;
        At<f32>(frame, 0x1C) = v48;
        f32 v51 = At<f32>(a2, 0x28);
        At<f32>(frame, 0x20) = v51;
        new ((frame + 0x6C)) Result(Fn_Mat33MulA2A2D4((frame + 0x0), (frame + 0x90)));
        f32 v52 = At<f32>(frame, 0x74);
        At<f32>(frame, 0x44) = v52;
        At<f32>(frame, 0x48) = m48;
        f32 v53 = At<f32>(frame, 0x80);
        f32 v54 = At<f32>(frame, 0x84);
        u64 v55 = At<u64>(frame, 0x6C);
        At<u64>(frame, 0x3C) = v55;
        u64 v56 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x4C) = v56;
        At<f32>(frame, 0x54) = v53;
        At<f32>(frame, 0x58) = t34;
        f32 v57 = At<f32>(frame, 0x88);
        f32 v58 = At<f32>(frame, 0x8C);
        At<f32>(frame, 0x64) = v58;
        At<f32>(frame, 0x68) = t33;
        At<f32>(frame, 0x5C) = v54;
        At<f32>(frame, 0x60) = v57;
        new ((frame + 0x0)) Result(Fn_71003C6BA0((frame + 0x3C)));
        At<f32>(frame, 0x30) = t26;
        At<f32>(frame, 0x34) = t25;
        At<f32>(frame, 0x38) = t28;
        u64 r14 = Fn_71000F3EBC((frame + 0x0), self);
        if (!((((u32)r14 >> 0) & 1) == 0)) {
            goto tail0;
        }
    }
    m86 = 0x0;
    goto tail10;
    tail0:;
    {
        m86 = 0x1;
    }
    tail10:;
    return m86;
}
