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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013D02FD[] __asm__("g_71013D02FD");
Floats3f Fn_71001B9480(void*, void*) __asm__("Fn_71001B9480");
u64 Fn_71002DA210(void*, void*) __asm__("Fn_71002DA210");
Floats3f Fn_7100626030(void*, u64, u64) __asm__("Fn_7100626030");
Floats3f Fn_7100626200(void*, void*, void*, void*, f32) __asm__("Fn_7100626200");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj625220 {
    u8 mData[1];
};

Floats3f Fn_7100625220(Obj625220* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) __asm__("Fn_7100625220");

// 0x7100625220
Floats3f Fn_7100625220(Obj625220* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a3, 0x3C8);
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    f32 m134;
    f32 m135;
    void* m147;
    void* m169;
    void* m146;
    void* m168;
    void* m144;
    void* m166;
    u64 m141;
    u64 m163;
    if (!(v0 != 0)) {
        v4f m119;
        f32 m120;
        f32 m121;
        void* m130;
        void* m113;
        void* m129;
        void* m111;
        void* m127;
        void* m124;
        v4f m94;
        f32 m95;
        f32 m96;
        void* m102;
        void* m100;
        if ((u64)(u64)a1 == 0) {
            if ((u64)(u64)a2 == 0) {
                m113 = a1;
                m111 = a2;
                goto tail1;
            }
            u64 v15 = At<u64>(a2, 0x38);
            f32 v16 = At<f32>((void*)v15, 0x8);
            f32 v17 = At<f32>((void*)v15, 0x18);
            f32 v18 = At<f32>((void*)v15, 0x28);
            f32 t11 = -(v16);
            f32 t12 = -(v17);
            f32 t13 = -(v18);
            m94 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);
            m95 = t12;
            m96 = t13;
            m102 = a1;
            m100 = a2;
        } else {
            u64 m84;
            v4f m85;
            f32 m86;
            f32 m87;
            void* m90;
            if ((u64)(u64)a2 == 0) {
                u64 v19 = At<u64>(a1, 0x38);
                m84 = v19;
                goto tail2;
            }
            {
                u64 v20 = At<u64>(a2, 0x38);
                u64 v21 = At<u64>(a1, 0x38);
                f32 v22 = At<f32>((void*)v20, 0x3C);
                f32 v23 = At<f32>((void*)v20, 0x40);
                f32 v24 = At<f32>((void*)v21, 0x3C);
                f32 v25 = At<f32>((void*)v21, 0x40);
                f32 t14 = v22 - v24;
                f32 t15 = v23 - v25;
                f32 v26 = At<f32>((void*)v20, 0x44);
                f32 v27 = At<f32>((void*)v21, 0x44);
                u32 t16 = __builtin_bit_cast(u32, t14);
                f32 t17 = v26 - v27;
                u32 t18 = (u32)(0x7F800000u & ~ t16);
                u32 t19 = __builtin_bit_cast(u32, t15);
                u32 t20 = (u32)(0x7F800000u & ~ t19);
                u32 t21 = __builtin_bit_cast(u32, t17);
                u32 t22 = (u32)(0x7F800000u & ~ t21);
                if (((t18 != 0x0u) ? t20 != 0x0u : 0) ? t22 == 0x0u : 1) {
                    m113 = a1;
                    m111 = a2;
                    goto tail1;
                }
                f32 t23 = t15 * t15;
                f32 t24 = __builtin_elementwise_fma(t14, t14, t23);
                f32 v28 = At<f32>(G_71013BE960, 0);
                f32 t25 = __builtin_elementwise_fma(t17, t17, t24);
                if (!(t25 >= v28)) {
                    m113 = a1;
                    m111 = a2;
                    goto tail1;
                }
                v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 1);
                v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0), vreinterpretq_u64_f32(t26), 1));
                v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t28)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
                f32 t41 = vgetq_lane_f32(t40, 2);
                f32 t42 = vgetq_lane_f32(t40, 1);
                m85 = t40;
                m86 = t42;
                m87 = t41;
                m90 = a2;
                goto tail4;
            }
            tail2:;
            {
                f32 v29 = At<f32>((void*)m84, 0x8);
                f32 v30 = At<f32>((void*)m84, 0x18);
                f32 v31 = At<f32>((void*)m84, 0x28);
                m85 = vsetq_lane_f32(v29, vdupq_n_f32(0), 0);
                m86 = v30;
                m87 = v31;
                m90 = a2;
            }
            tail4:;
            m94 = m85;
            m95 = m86;
            m96 = m87;
            m102 = a1;
            m100 = m90;
        }
        m119 = m94;
        m120 = m95;
        m121 = m96;
        m130 = self;
        m129 = m102;
        m127 = m100;
        m124 = self;
        goto tail5;
        tail1:;
        {
            u64 t43 = (u64)(self) + 0x6F0298ull;
            u64 v32 = At<u64>((void*)t43, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x8);
            u64 v34 = At<u64>((void*)v33, 0x188);
            u64 m117;
            if (v34 != 0) {
                m117 = (u64)((u64)v34 + 0x18);
            } else {
                u64 v35 = At<u64>((void*)v33, 0x190);
                u64 t44 = (u64)((v35 == 0x0ull) ? (u64)((u64)v33 + 0x8) : (u64)((u64)v35 + 0x18));
                m117 = t44;
            }
            u32 v36 = At<u32>((void*)m117, 0x0);
            u64 t45 = (u64)((u64)v36 & 0x1FFFFull);
            u64 t46 = (u64)((u64)(u64)self + (t45 << 4));
            u64 t47 = (u64)((u8*)t46) + 0x570160ull;
            u64 v37 = At<u64>((void*)t47, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x38);
            f32 v39 = At<f32>((void*)v38, 0x8);
            f32 v40 = At<f32>((void*)v38, 0x18);
            f32 v41 = At<f32>((void*)v38, 0x28);
            m119 = vsetq_lane_f32(v39, vdupq_n_f32(0), 0);
            m120 = v40;
            m121 = v41;
            m130 = self;
            m129 = m113;
            m127 = m111;
            m124 = self;
        }
        tail5:;
        At<f32>(frame, 0x0) = vgetq_lane_f32(m119, 0);
        m134 = m120;
        m135 = m121;
        m147 = m130;
        m146 = m129;
        m144 = m127;
        m141 = (u64)(u64)m124;
        goto tail0;
    }
    {
        u32 t0 = (u32)(v0 - 0x1u);
        u64 m74;
        if (t0 > 0x6u) {
            m74 = (u64)(u64)self;
        } else {
            u64 m56;
            switch (t0) {
            case 0:
                {
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    void* m6;
                    u64 m4;
                    if ((u64)a1 == 0) {
                        Floats3f r0 = Fn_7100626030(self, 0x0, (u64)(u64)a2);
                        u64 xj0_0 = JUNK_X(0);
                        m0 = r0.f0;
                        m1 = r0.f1;
                        m2 = r0.f2;
                        m6 = a1;
                        m4 = xj0_0;
                    } else {
                        u64 v1 = At<u64>(a1, 0x38);
                        Floats3f r1 = Fn_RotateVector(v1, (u8*)a3 + 0x3CC);
                        u64 xj1_0 = JUNK_X(0);
                        m0 = r1.f0;
                        m1 = r1.f1;
                        m2 = r1.f2;
                        m6 = a1;
                        m4 = xj1_0;
                    }
                    At<f32>(frame, 0x0) = m0;
                    m134 = m1;
                    m135 = m2;
                    m147 = self;
                    m146 = m6;
                    m144 = a2;
                    m141 = m4;
                    goto tail0;
                }
            case 3:
                {
                    Floats3f r2 = Fn_7100626030(self, (u64)(u64)a1, (u64)(u64)a2);
                    u64 xj2_0 = JUNK_X(0);
                    f32 v2 = At<f32>(a3, 0x3D8);
                    f32 t1 = v2 * r2.f0;
                    f32 t2 = v2 * r2.f1;
                    f32 t3 = v2 * r2.f2;
                    f32 v3 = At<f32>(a3, 0x3CC);
                    f32 t4 = v3 + t1;
                    f32 v4 = At<f32>(a3, 0x3D0);
                    f32 t5 = t2 + v4;
                    At<f32>(frame, 0x0) = t4;
                    At<f32>(frame, 0x4) = t5;
                    f32 v5 = At<f32>(a3, 0x3D4);
                    f32 t6 = t3 + v5;
                    At<f32>(frame, 0x8) = t6;
                    m56 = xj2_0;
                }
                break;
            case 5:
            case 6:
                {
                    if (!((u64)(u64)a1 == 0)) {
                        Floats3f r3 = Fn_71001B9480(self, a1);  // s0/s1 are still the caller's
                        u64 xj3_0 = JUNK_X(0);
                        At<f32>(frame, 0x0) = r3.f0;
                        m134 = r3.f1;
                        m135 = r3.f2;
                        m147 = self;
                        m146 = a1;
                        m144 = a2;
                        m141 = xj3_0;
                        goto tail0;
                    }
                    m56 = (u64)(u64)self;
                }
                break;
            case 2:
                {
                    u32 v6 = At<u32>(a3, 0x3D4);
                    At<u32>(frame, 0x8) = v6;
                    u64 v7 = At<u64>(a3, 0x3CC);
                    At<u64>(frame, 0x0) = v7;
                    m56 = (u64)(u64)self;
                }
                break;
            case 1:
                {
                    f32 m7;
                    f32 m8;
                    f32 m9;
                    void* m13;
                    u64 m11;
                    if ((u64)a2 == 0) {
                        Floats3f r4 = Fn_7100626030(self, (u64)(u64)a1, 0x0);
                        u64 xj4_0 = JUNK_X(0);
                        m7 = r4.f0;
                        m8 = r4.f1;
                        m9 = r4.f2;
                        m13 = a2;
                        m11 = xj4_0;
                    } else {
                        u64 v8 = At<u64>(a2, 0x38);
                        Floats3f r5 = Fn_RotateVector(v8, (u8*)a3 + 0x3CC);
                        u64 xj5_0 = JUNK_X(0);
                        m7 = r5.f0;
                        m8 = r5.f1;
                        m9 = r5.f2;
                        m13 = a2;
                        m11 = xj5_0;
                    }
                    At<f32>(frame, 0x0) = m7;
                    m134 = m8;
                    m135 = m9;
                    m147 = self;
                    m146 = a1;
                    m144 = m13;
                    m141 = m11;
                    goto tail0;
                }
            case 4:
                {
                    u64 m38;
                    if ((u64)(u64)a1 == 0) {
                        m38 = (u64)(u64)self;
                    } else {
                        u64 r6 = Fn_71002DA210(self, a1);
                        u64 m26;
                        if (r6 == 0) {
                            m26 = r6;
                        } else {
                            u64 v9 = At<u64>((void*)r6, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0xB8);
                            u64 r7 = ((u64 (*)(u64))v10)(r6);
                            if (!((u32)((u32)r7 + 0x1u) == 0)) {
                                u32 t7 = (u32)((u32)r7 & 0x1FFFFu);
                                u64 t8 = (u64)((u64)(u64)self + ((u64)(u32)t7 << 4));
                                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                                u64 v11 = At<u64>((void*)t9, 0x0);
                                if (!(v11 == 0)) {
                                    u32 v12 = At<u32>((void*)v11, 0x18);
                                    if (!(v12 != (u32)r7)) {
                                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                        u32 t10 = (u32)(v13 & 0x6u);
                                        if (!(t10 != 0x2u)) {
                                            u64 v14 = At<u64>((void*)v11, 0x20);
                                            if (!(v14 == 0)) {
                                                Floats3f r8 = Fn_7100626030(self, v14, (u64)(u64)a2);
                                                u64 xj8_0 = JUNK_X(0);
                                                At<f32>(frame, 0x0) = r8.f0;
                                                m134 = r8.f1;
                                                m135 = r8.f2;
                                                m147 = self;
                                                m146 = a1;
                                                m144 = a2;
                                                m141 = xj8_0;
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                            m26 = r7;
                        }
                        m38 = m26;
                    }
                    m56 = m38;
                }
                break;
            }
            m74 = m56;
        }
        m169 = self;
        m168 = a1;
        m166 = a2;
        m163 = m74;
        goto tail6;
    }
    tail0:;
    {
        At<f32>(frame, 0x4) = m134;
        At<f32>(frame, 0x8) = m135;
        m169 = m147;
        m168 = m146;
        m166 = m144;
        m163 = m141;
    }
    tail6:;
    u32 v42 = (u32)At<u8>(a3, 0x463);
    if (v42 != 0) {
        goto tail7;
    }
    {
        u32 v43 = At<u32>(a3, 0x3C8);
        if (v43 == 0x7u) {
            goto tail7;
        }
        f32 v44 = At<f32>(frame, 0x0);
        f32 v45 = At<f32>(frame, 0x4);
        f32 v46 = At<f32>(frame, 0x8);
        (void)m163;
        return {v44, v45, v46};
    }
    tail7:;
    {
        f32 v47 = At<f32>(a3, 0x3EC);
        return Fn_7100626200(m169, (frame + 0x0), m168, m166, v47);
    }
}
