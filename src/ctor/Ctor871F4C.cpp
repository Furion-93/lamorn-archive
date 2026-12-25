// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats4f Fn_71001EE140(void*, void*) __asm__("Fn_71001EE140");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
Floats3f Fn_7100872920(void*, u64, f32, f32) __asm__("Fn_7100872920");
void Fn_7100AF4F80(void*, void*, void*) __asm__("Fn_7100AF4F80");
Floats3f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
Result Fn_Pack598090(u64) __asm__("_Z10Pack598090PK12Padded598090");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj871F4C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x18];
    u8 mUnk54;  // 0x54
};

u64 Init871F4C(Obj871F4C* self, u8* a1, u8* a2);

// 0x7100871F4C
u64 Init871F4C(Obj871F4C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0xC];
    alignas(16) u8 loc60[0x30];
    alignas(4) u8 loc3C[0x24];
    alignas(4) u8 locC[0x30];
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((loc60 + 0x0), G_71013C0168, 0x2C);
    u64 v2 = self->mUnk08;
    f32 v3 = At<f32>((void*)v1, 0xC);
    At<f32>(loc60, 0xC) = v3;
    f32 v4 = At<f32>((void*)v1, 0x1C);
    f32 v5 = At<f32>((void*)v1, 0x2C);
    At<u64>(self, 0x24) = 0x0;
    At<u32>(self, 0x2C) = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    At<u32>(self, 0x44) = 0x0;
    self->mUnk54 = 0x0;
    u32 v6 = At<u32>((void*)v2, 0xDC);
    At<f32>(loc60, 0x1C) = v4;
    At<f32>(loc60, 0x2C) = v5;
    if (v6 != 0) {
        u32 t0 = (u32)(v6 - 0x1u);
        if (!(t0 > 0x3u)) {
            switch (t0) {
            case 1:
                {
                    u64 v7 = At<u64>(a1, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0xC8);
                    u64 r1 = ((u64 (*)(void*, f32, f32, f32))v8)(a1, v3, v4, v5);
                    f32 v9 = At<f32>((void*)r1, 0x0);
                    f32 v10 = At<f32>((void*)r1, 0x4);
                    At<f32>(loc60, 0x0) = v9;
                    At<f32>(loc60, 0x4) = v10;
                    f32 v11 = At<f32>((void*)r1, 0x8);
                    f32 v12 = At<f32>((void*)r1, 0x10);
                    f32 v13 = At<f32>((void*)r1, 0x14);
                    At<f32>(loc60, 0x8) = v11;
                    f32 v14 = At<f32>((void*)r1, 0x18);
                    At<f32>(loc60, 0x10) = v12;
                    At<f32>(loc60, 0x14) = v13;
                    At<f32>(loc60, 0x18) = v14;
                    f32 v15 = At<f32>((void*)r1, 0x20);
                    f32 v16 = At<f32>((void*)r1, 0x24);
                    At<f32>(loc60, 0x20) = v15;
                    At<f32>(loc60, 0x24) = v16;
                    f32 v17 = At<f32>((void*)r1, 0x28);
                    At<f32>(loc60, 0x28) = v17;
                }
                break;
            case 0:
                {
                    f32 v18 = At<f32>((void*)v1, 0x0);
                    f32 v19 = At<f32>((void*)v1, 0x4);
                    At<f32>(loc60, 0x0) = v18;
                    At<f32>(loc60, 0x4) = v19;
                    f32 v20 = At<f32>((void*)v1, 0x8);
                    f32 v21 = At<f32>((void*)v1, 0x10);
                    f32 v22 = At<f32>((void*)v1, 0x14);
                    f32 v23 = At<f32>((void*)v1, 0x18);
                    At<f32>(loc60, 0x18) = v23;
                    At<f32>(loc60, 0x8) = v20;
                    At<f32>(loc60, 0x10) = v21;
                    At<f32>(loc60, 0x14) = v22;
                    f32 v24 = At<f32>((void*)v1, 0x20);
                    f32 v25 = At<f32>((void*)v1, 0x24);
                    At<f32>(loc60, 0x20) = v24;
                    At<f32>(loc60, 0x24) = v25;
                    f32 v26 = At<f32>((void*)v1, 0x28);
                    At<f32>(loc60, 0x28) = v26;
                    Fn_71004D18A0((loc60 + 0x0));
                }
                break;
            case 2:
                {
                    u64 v27 = At<u64>(a1, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0xC8);
                    u64 r3 = ((u64 (*)(void*, f32, f32, f32))v28)(a1, v3, v4, v5);
                    f32 v29 = At<f32>((void*)r3, 0x0);
                    f32 v30 = At<f32>((void*)r3, 0x4);
                    At<f32>(loc60, 0x0) = v29;
                    At<f32>(loc60, 0x4) = v30;
                    f32 v31 = At<f32>((void*)r3, 0x8);
                    f32 v32 = At<f32>((void*)r3, 0x10);
                    f32 v33 = At<f32>((void*)r3, 0x14);
                    At<f32>(loc60, 0x8) = v31;
                    f32 v34 = At<f32>((void*)r3, 0x18);
                    At<f32>(loc60, 0x10) = v32;
                    At<f32>(loc60, 0x14) = v33;
                    At<f32>(loc60, 0x18) = v34;
                    f32 v35 = At<f32>((void*)r3, 0x20);
                    f32 v36 = At<f32>((void*)r3, 0x24);
                    At<f32>(loc60, 0x20) = v35;
                    At<f32>(loc60, 0x24) = v36;
                    f32 v37 = At<f32>((void*)r3, 0x28);
                    At<f32>(loc60, 0x28) = v37;
                    Fn_71004D18A0((loc60 + 0x0));
                }
                break;
            case 3:
                {
                    u64 v38 = At<u64>(a1, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0xC8);
                    u64 r5 = ((u64 (*)(void*, f32, f32, f32))v39)(a1, v3, v4, v5);
                    new ((locC + 0x0)) Result(Fn_Pack598090(r5));
                    f32 v40 = At<f32>(locC, 0x0);
                    f32 v41 = At<f32>(locC, 0x4);
                    f32 v42 = At<f32>(locC, 0x8);
                    f32 v43 = At<f32>(locC, 0xC);
                    At<f32>(loc3C, 0x0) = v40;
                    At<f32>(loc3C, 0x4) = v43;
                    f32 v44 = At<f32>(locC, 0x18);
                    f32 v45 = At<f32>(locC, 0x1C);
                    At<f32>(loc3C, 0x8) = v44;
                    At<f32>(loc3C, 0xC) = v41;
                    f32 v46 = At<f32>(locC, 0x10);
                    f32 v47 = At<f32>(locC, 0x14);
                    At<f32>(loc3C, 0x18) = v42;
                    At<f32>(loc3C, 0x1C) = v47;
                    At<f32>(loc3C, 0x10) = v46;
                    At<f32>(loc3C, 0x14) = v45;
                    f32 v48 = At<f32>(locC, 0x20);
                    At<f32>(loc3C, 0x20) = v48;
                    Fn_7100AF4F80((locC + 0x0), (loc3C + 0x0), G_71013BFA7C);
                    f32 v49 = At<f32>(locC, 0x8);
                    At<f32>(loc60, 0x8) = v49;
                    f32 v50 = At<f32>(locC, 0x18);
                    f32 v51 = At<f32>(locC, 0x28);
                    u64 v52 = At<u64>(locC, 0x0);
                    u64 v53 = At<u64>(locC, 0x10);
                    u64 v54 = At<u64>(locC, 0x20);
                    At<u64>(loc60, 0x0) = v52;
                    At<u64>(loc60, 0x10) = v53;
                    At<f32>(loc60, 0x18) = v50;
                    At<u64>(loc60, 0x20) = v54;
                    At<f32>(loc60, 0x28) = v51;
                }
                break;
            }
        }
    } else {
        f32 v55 = At<f32>((void*)v1, 0x0);
        f32 v56 = At<f32>((void*)v1, 0x4);
        At<f32>(loc60, 0x0) = v55;
        At<f32>(loc60, 0x4) = v56;
        f32 v57 = At<f32>((void*)v1, 0x8);
        f32 v58 = At<f32>((void*)v1, 0x10);
        f32 v59 = At<f32>((void*)v1, 0x14);
        f32 v60 = At<f32>((void*)v1, 0x18);
        At<f32>(loc60, 0x18) = v60;
        At<f32>(loc60, 0x8) = v57;
        At<f32>(loc60, 0x10) = v58;
        At<f32>(loc60, 0x14) = v59;
        f32 v61 = At<f32>((void*)v1, 0x20);
        f32 v62 = At<f32>((void*)v1, 0x24);
        At<f32>(loc60, 0x20) = v61;
        At<f32>(loc60, 0x24) = v62;
        f32 v63 = At<f32>((void*)v1, 0x28);
        At<f32>(loc60, 0x28) = v63;
    }
    u64 v64 = self->mUnk08;
    u32 v65 = At<u32>((void*)v64, 0xD8);
    void* m156;
    f32 m152;
    f32 m151;
    f32 m153;
    if (v65 != 0x2u) {
        void* m149;
        f32 m145;
        f32 m144;
        f32 m146;
        if (v65 > 0xCu) {
            m149 = a2;
            m145 = 0.0f;
            m144 = 0.0f;
            m146 = 1.0f;
        } else {
            void* m142;
            f32 m138;
            f32 m137;
            f32 m139;
            switch (v65) {
            case 2:
                {
                    m142 = a2;
                    m138 = 0.0f;
                    m137 = 0.0f;
                    m139 = 1.0f;
                }
                break;
            case 9:
                {
                    u32 v66 = At<u32>((void*)v64, 0x2C);
                    u64 m61;
                    f32 m53;
                    f32 m57;
                    f32 m58;
                    f32 m54;
                    if ((u32)(0x7F800000u & (u32)~v66) == 0) {
                        m61 = v64;
                        m53 = 0.0f;
                        m57 = 0.0f;
                        m58 = 1.0f;
                        m54 = 0.0f;
                    } else {
                        u32 v67 = At<u32>((void*)v64, 0x30);
                        u64 m50;
                        f32 m42;
                        f32 m46;
                        f32 m47;
                        f32 m43;
                        if ((u32)(0x7F800000u & (u32)~v67) == 0) {
                            m50 = v64;
                            m42 = 0.0f;
                            m46 = 0.0f;
                            m47 = 1.0f;
                            m43 = 0.0f;
                        } else {
                            u32 v68 = At<u32>((void*)v64, 0x34);
                            u64 m39;
                            f32 m31;
                            f32 m35;
                            f32 m36;
                            f32 m32;
                            if ((u32)(0x7F800000u & (u32)~v68) == 0) {
                                m39 = v64;
                                m31 = 0.0f;
                                m35 = 0.0f;
                                m36 = 1.0f;
                                m32 = 0.0f;
                            } else {
                                f32 t1 = __builtin_bit_cast(f32, v66);
                                f32 t2 = __builtin_bit_cast(f32, v67);
                                f32 t3 = t2 * t2;
                                f32 t4 = __builtin_bit_cast(f32, v68);
                                f32 t5 = __builtin_elementwise_fma(t1, t1, t3);
                                f32 v69 = At<f32>(G_71013BE960, 0);
                                f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                                u64 m28;
                                f32 m20;
                                f32 m24;
                                f32 m25;
                                f32 m21;
                                if (!(t6 >= v69)) {
                                    m28 = v64;
                                    m20 = 0.0f;
                                    m24 = 0.0f;
                                    m25 = 1.0f;
                                    m21 = 0.0f;
                                } else {
                                    f64 v70 = At<f64>((void*)v64, 0x2C);
                                    f64 t7 = __builtin_bit_cast(f64, (u64)v68);
                                    v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0))), 1));
                                    v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t9)), vdup_n_f32(0));
                                    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                                    v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));
                                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
                                    v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));
                                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));
                                    v4f t20 = vmulxq_laneq_f32(t10, t19, 0);
                                    At<f64>(locC, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                                    At<f32>(locC, 0x8) = vgetq_lane_f32(t20, 2);
                                    Floats4f r8 = Fn_71001B8A40(G_71013BFA88, (locC + 0x0));
                                    u64 v71 = self->mUnk08;
                                    m28 = v71;
                                    m20 = r8.f2;
                                    m24 = r8.f1;
                                    m25 = r8.f0;
                                    m21 = r8.f3;
                                }
                                m39 = m28;
                                m31 = m20;
                                m35 = m24;
                                m36 = m25;
                                m32 = m21;
                            }
                            m50 = m39;
                            m42 = m31;
                            m46 = m35;
                            m47 = m36;
                            m43 = m32;
                        }
                        m61 = m50;
                        m53 = m42;
                        m57 = m46;
                        m58 = m47;
                        m54 = m43;
                    }
                    u32 v72 = (u32)At<u8>((void*)m61, 0x108);
                    void* m79;
                    f32 m73;
                    f32 m74;
                    if (v72 != 0) {
                        u32 v73 = (u32)self->mUnk54;
                        void* m70;
                        if (v73 == 0) {
                            u64 v74 = At<u64>(a1, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x100);
                            u64 r9 = ((u64 (*)(void*))v75)(a1);
                            u64 r10 = Fn_FindLinkedTarget0A6F8C(a1, (u8*)a2 + 0x38, (u64)(u32)r9);
                            u64 r11 = Fn_ResolveParamObject062890((u64)(u32)r10, a2);
                            if (r11 == 0) {
                                u64 v76 = At<u64>(a1, 0x0);
                                u64 v77 = At<u64>((void*)v76, 0xC0);
                                u64 r12 = ((u64 (*)(void*))v77)(a1);
                                u64 v78 = At<u64>((void*)r12, 0x0);
                                u32 v79 = At<u32>((void*)r12, 0x8);
                                At<u64>(self, 0x48) = v78;
                                u32 v80 = (u32)self->mUnk54;
                                At<u32>(self, 0x50) = v79;
                                if (!(v80 != 0)) {
                                    self->mUnk54 = 0x1;
                                }
                            } else {
                                u64 v81 = At<u64>((void*)r11, 0x38);
                                u32 v82 = At<u32>((void*)v81, 0x44);
                                u64 v83 = At<u64>((void*)v81, 0x3C);
                                At<u64>(self, 0x48) = v83;
                                u32 v84 = (u32)self->mUnk54;
                                At<u32>(self, 0x50) = v82;
                                if (v84 == 0) {
                                    self->mUnk54 = 0x1;
                                }
                            }
                            m70 = a2;
                        } else {
                            m70 = a2;
                        }
                        f32 v85 = At<f32>((void*)v1, 0xC);
                        f32 v86 = At<f32>((void*)v1, 0x1C);
                        f32 v87 = At<f32>(self, 0x48);
                        f32 v88 = At<f32>(self, 0x4C);
                        f32 t21 = v87 - v85;
                        f32 v89 = At<f32>((void*)v1, 0x2C);
                        f32 v90 = At<f32>(self, 0x50);
                        f32 t22 = v88 - v86;
                        At<f32>(locC, 0x0) = t21;
                        At<f32>(locC, 0x4) = t22;
                        f32 t23 = v90 - v89;
                        At<f32>(locC, 0x8) = t23;
                        Floats3f r13 = Fn_Vec3Length((locC + 0x0));
                        u64 v91 = self->mUnk08;
                        Floats3f r14 = Fn_EvaluateCurveAt((u8*)v91 + 0x48, 0x0, r13.f0, r13.f1, r13.f2);
                        u64 v92 = self->mUnk08;
                        f32 r15 = ((f32 (*)(void*, u32, f32))Fn_EvaluateCurveAt)((u8*)v92 + 0x78, 0x0, r13.f0);
                        m79 = m70;
                        m73 = r14.f0;
                        m74 = r15;
                    } else {
                        f32 v93 = At<f32>((void*)m61, 0xE0);
                        f32 v94 = At<f32>((void*)m61, 0xE4);
                        m79 = a2;
                        m73 = v93;
                        m74 = v94;
                    }
                    Floats3f r16 = Fn_7100872920(m79, v0, m73, m74);
                    f32 t24 = m53 * r16.f1;
                    f32 t25 = __builtin_elementwise_fma(m57, r16.f0, t24);
                    f32 t26 = m53 * r16.f2;
                    f32 t27 = __builtin_elementwise_fma(m58, r16.f0, t26);
                    f32 t28 = m54 * r16.f0;
                    f32 t29 = __builtin_elementwise_fma(m58, r16.f1, t28);
                    f32 t30 = m57 * r16.f1;
                    f32 t31 = __builtin_elementwise_fma(m58, r16.f2, t30);
                    f32 t32 = __builtin_elementwise_fma(m54, r16.f2, t25);
                    f32 t33 = __builtin_elementwise_fma(-(r16.f1), m54, t27);
                    f32 t34 = __builtin_elementwise_fma(-(r16.f2), m57, t29);
                    f32 t35 = __builtin_elementwise_fma(-(r16.f0), m53, t31);
                    f32 t36 = m57 * t32;
                    f32 t37 = __builtin_elementwise_fma(t33, m58, t36);
                    f32 t38 = m53 * t32;
                    f32 t39 = __builtin_elementwise_fma(t34, m58, t38);
                    f32 t40 = m54 * t32;
                    f32 t41 = __builtin_elementwise_fma(-(t34), m54, t37);
                    f32 t42 = __builtin_elementwise_fma(-(t35), m57, t39);
                    f32 t43 = __builtin_elementwise_fma(m53, t35, t41);
                    f32 t44 = __builtin_elementwise_fma(t35, m58, t40);
                    f32 t45 = __builtin_elementwise_fma(m54, t33, t42);
                    f32 t46 = __builtin_elementwise_fma(-(t33), m53, t44);
                    f32 t47 = __builtin_elementwise_fma(m57, t34, t46);
                    f32 v95 = At<f32>(loc60, 0x0);
                    f32 v96 = At<f32>(loc60, 0x4);
                    f32 t48 = v96 * t45;
                    f32 t49 = __builtin_elementwise_fma(v95, t43, t48);
                    f32 v97 = At<f32>(loc60, 0x8);
                    f32 t50 = __builtin_elementwise_fma(v97, t47, t49);
                    f32 v98 = At<f32>(loc60, 0x10);
                    f32 v99 = At<f32>(loc60, 0x14);
                    f32 v100 = At<f32>(loc60, 0x18);
                    f32 t51 = v99 * t45;
                    f32 t52 = __builtin_elementwise_fma(v98, t43, t51);
                    f32 t53 = __builtin_elementwise_fma(v100, t47, t52);
                    f32 v101 = At<f32>(loc60, 0x20);
                    f32 v102 = At<f32>(loc60, 0x24);
                    f32 t54 = v102 * t45;
                    f32 v103 = At<f32>(loc60, 0x28);
                    f32 t55 = __builtin_elementwise_fma(v101, t43, t54);
                    f32 t56 = __builtin_elementwise_fma(v103, t47, t55);
                    m142 = m79;
                    m138 = t50;
                    m137 = t53;
                    m139 = t56;
                }
                break;
            case 7:
                {
                    Floats3f r17 = Fn_SafeNormalized((u8*)v64 + 0x2C);
                    f32 v104 = At<f32>(loc60, 0x0);
                    f32 v105 = At<f32>(loc60, 0x4);
                    f32 t57 = r17.f1 * v105;
                    f32 t58 = __builtin_elementwise_fma(v104, r17.f0, t57);
                    f32 v106 = At<f32>(loc60, 0x8);
                    f32 t59 = __builtin_elementwise_fma(v106, r17.f2, t58);
                    f32 v107 = At<f32>(loc60, 0x10);
                    f32 v108 = At<f32>(loc60, 0x14);
                    f32 v109 = At<f32>(loc60, 0x18);
                    f32 t60 = r17.f1 * v108;
                    f32 t61 = __builtin_elementwise_fma(v107, r17.f0, t60);
                    f32 t62 = __builtin_elementwise_fma(v109, r17.f2, t61);
                    f32 v110 = At<f32>(loc60, 0x20);
                    f32 v111 = At<f32>(loc60, 0x24);
                    f32 t63 = r17.f1 * v111;
                    f32 t64 = __builtin_elementwise_fma(v110, r17.f0, t63);
                    f32 v112 = At<f32>(loc60, 0x28);
                    f32 t65 = __builtin_elementwise_fma(v112, r17.f2, t64);
                    m142 = a2;
                    m138 = t59;
                    m137 = t62;
                    m139 = t65;
                }
                break;
            case 0:
                {
                    f32 v113 = At<f32>(loc60, 0x0);
                    f32 v114 = At<f32>(loc60, 0x10);
                    f32 v115 = At<f32>(loc60, 0x20);
                    m142 = a2;
                    m138 = v113;
                    m137 = v114;
                    m139 = v115;
                }
                break;
            case 10:
            case 11:
                {
                    u32 v116 = (u32)self->mUnk54;
                    void* m88;
                    if (v116 != 0) {
                        m88 = a2;
                    } else {
                        u64 v117 = At<u64>(a1, 0x0);
                        u64 v118 = At<u64>((void*)v117, 0x100);
                        u64 r18 = ((u64 (*)(void*))v118)(a1);
                        u64 r19 = Fn_FindLinkedTarget0A6F8C(a1, (u8*)a2 + 0x38, (u64)(u32)r18);
                        u64 r20 = Fn_ResolveParamObject062890((u64)(u32)r19, a2);
                        if (r20 == 0) {
                            u64 v119 = At<u64>(a1, 0x0);
                            u64 v120 = At<u64>((void*)v119, 0xC0);
                            u64 r21 = ((u64 (*)(void*))v120)(a1);
                            u64 v121 = At<u64>((void*)r21, 0x0);
                            u32 v122 = At<u32>((void*)r21, 0x8);
                            At<u64>(self, 0x48) = v121;
                            u32 v123 = (u32)self->mUnk54;
                            At<u32>(self, 0x50) = v122;
                            if (v123 == 0) {
                                self->mUnk54 = 0x1;
                            }
                        } else {
                            u64 v124 = At<u64>((void*)r20, 0x38);
                            u32 v125 = At<u32>((void*)v124, 0x44);
                            u64 v126 = At<u64>((void*)v124, 0x3C);
                            At<u64>(self, 0x48) = v126;
                            u32 v127 = (u32)self->mUnk54;
                            At<u32>(self, 0x50) = v125;
                            if (!(v127 != 0)) {
                                self->mUnk54 = 0x1;
                            }
                        }
                        m88 = a2;
                    }
                    u64 v128 = At<u64>((void*)v0, 0x38);
                    f32 v129 = At<f32>(self, 0x50);
                    f32 v130 = At<f32>(self, 0x48);
                    f32 v131 = At<f32>(self, 0x4C);
                    f32 v132 = At<f32>((void*)v128, 0x44);
                    f32 v133 = At<f32>((void*)v128, 0x3C);
                    f32 v134 = At<f32>((void*)v128, 0x40);
                    f32 t66 = v131 - v134;
                    f32 t67 = v130 - v133;
                    At<f32>(locC, 0x0) = t67;
                    At<f32>(locC, 0x4) = t66;
                    f32 t68 = v129 - v132;
                    At<f32>(locC, 0x8) = t68;
                    Floats3f r22 = Fn_SafeNormalized((locC + 0x0));
                    u64 v135 = self->mUnk08;
                    At<f32>(loc3C, 0x0) = r22.f0;
                    At<f32>(loc3C, 0x4) = r22.f1;
                    At<f32>(loc3C, 0x8) = r22.f2;
                    u32 v136 = At<u32>((void*)v135, 0xD8);
                    f32 m92;
                    f32 m93;
                    f32 m94;
                    if (v136 != 0xBu) {
                        m92 = r22.f0;
                        m93 = r22.f1;
                        m94 = r22.f2;
                    } else {
                        f32 t69 = -(r22.f0);
                        f32 t70 = -(r22.f1);
                        At<f32>(loc3C, 0x0) = t69;
                        At<f32>(loc3C, 0x4) = t70;
                        f32 t71 = -(r22.f2);
                        At<f32>(loc3C, 0x8) = t71;
                        m92 = t69;
                        m93 = t70;
                        m94 = t71;
                    }
                    f32 t72 = __builtin_fabsf(m92);
                    f32 v137 = At<f32>(G_71013BEE0C, 0);
                    f32 m118;
                    f32 m115;
                    f32 m119;
                    if (!(t72 < v137)) {
                        Floats4f r23 = Fn_71001EE140(G_71013BFA88, (loc3C + 0x0));
                        u64 v138 = self->mUnk08;
                        At<f32>(locC, 0x0) = r23.f0;
                        At<f32>(locC, 0x4) = r23.f1;
                        At<f32>(locC, 0x8) = r23.f2;
                        At<f32>(locC, 0xC) = r23.f3;
                        f32 v139 = At<f32>((void*)v138, 0xE0);
                        f32 v140 = At<f32>((void*)v138, 0xE4);
                        Floats3f r24 = Fn_7100872920(m88, v0, v139, v140);
                        At<f32>(loc0, 0x0) = r24.f0;
                        At<f32>(loc0, 0x4) = r24.f1;
                        At<f32>(loc0, 0x8) = r24.f2;
                        Floats3f r25 = Fn_QuatRotate((locC + 0x0), (loc0 + 0x0));
                        m118 = r25.f0;
                        m115 = r25.f1;
                        m119 = r25.f2;
                    } else {
                        f32 t73 = __builtin_fabsf(m93);
                        f32 m109;
                        f32 m106;
                        f32 m110;
                        if (!(t73 < v137)) {
                            Floats4f r26 = Fn_71001EE140(G_71013BFA88, (loc3C + 0x0));
                            u64 v141 = self->mUnk08;
                            At<f32>(locC, 0x0) = r26.f0;
                            At<f32>(locC, 0x4) = r26.f1;
                            At<f32>(locC, 0x8) = r26.f2;
                            At<f32>(locC, 0xC) = r26.f3;
                            f32 v142 = At<f32>((void*)v141, 0xE0);
                            f32 v143 = At<f32>((void*)v141, 0xE4);
                            Floats3f r27 = Fn_7100872920(m88, v0, v142, v143);
                            At<f32>(loc0, 0x0) = r27.f0;
                            At<f32>(loc0, 0x4) = r27.f1;
                            At<f32>(loc0, 0x8) = r27.f2;
                            Floats3f r28 = Fn_QuatRotate((locC + 0x0), (loc0 + 0x0));
                            m109 = r28.f0;
                            m106 = r28.f1;
                            m110 = r28.f2;
                        } else {
                            f32 t74 = __builtin_fabsf(m94);
                            f32 m100;
                            f32 m97;
                            f32 m101;
                            if (t74 < v137) {
                                m100 = 0.0f;
                                m97 = 0.0f;
                                m101 = 1.0f;
                            } else {
                                Floats4f r29 = Fn_71001EE140(G_71013BFA88, (loc3C + 0x0));
                                u64 v144 = self->mUnk08;
                                At<f32>(locC, 0x0) = r29.f0;
                                At<f32>(locC, 0x4) = r29.f1;
                                At<f32>(locC, 0x8) = r29.f2;
                                At<f32>(locC, 0xC) = r29.f3;
                                f32 v145 = At<f32>((void*)v144, 0xE0);
                                f32 v146 = At<f32>((void*)v144, 0xE4);
                                Floats3f r30 = Fn_7100872920(m88, v0, v145, v146);
                                At<f32>(loc0, 0x0) = r30.f0;
                                At<f32>(loc0, 0x4) = r30.f1;
                                At<f32>(loc0, 0x8) = r30.f2;
                                Floats3f r31 = Fn_QuatRotate((locC + 0x0), (loc0 + 0x0));
                                m100 = r31.f0;
                                m97 = r31.f1;
                                m101 = r31.f2;
                            }
                            m109 = m100;
                            m106 = m97;
                            m110 = m101;
                        }
                        m118 = m109;
                        m115 = m106;
                        m119 = m110;
                    }
                    m142 = m88;
                    m138 = m118;
                    m137 = m115;
                    m139 = m119;
                }
                break;
            case 4:
                {
                    f32 v147 = At<f32>(loc60, 0x4);
                    f32 t75 = -(v147);
                    f32 v148 = At<f32>(loc60, 0x14);
                    f32 v149 = At<f32>(loc60, 0x24);
                    f32 t76 = -(v148);
                    f32 t77 = -(v149);
                    m142 = a2;
                    m138 = t75;
                    m137 = t76;
                    m139 = t77;
                }
                break;
            case 1:
                {
                    f32 v150 = At<f32>(loc60, 0x4);
                    f32 v151 = At<f32>(loc60, 0x14);
                    f32 v152 = At<f32>(loc60, 0x24);
                    m142 = a2;
                    m138 = v150;
                    m137 = v151;
                    m139 = v152;
                }
                break;
            case 3:
                {
                    f32 v153 = At<f32>(loc60, 0x0);
                    f32 t78 = -(v153);
                    f32 v154 = At<f32>(loc60, 0x10);
                    f32 v155 = At<f32>(loc60, 0x20);
                    f32 t79 = -(v154);
                    f32 t80 = -(v155);
                    m142 = a2;
                    m138 = t78;
                    m137 = t79;
                    m139 = t80;
                }
                break;
            case 5:
                {
                    f32 v156 = At<f32>(loc60, 0x8);
                    f32 t81 = -(v156);
                    f32 v157 = At<f32>(loc60, 0x18);
                    f32 v158 = At<f32>(loc60, 0x28);
                    f32 t82 = -(v157);
                    f32 t83 = -(v158);
                    m142 = a2;
                    m138 = t81;
                    m137 = t82;
                    m139 = t83;
                }
                break;
            case 6:
                {
                    Floats3f r32 = Fn_SafeNormalized((u8*)v64 + 0x20);
                    m142 = a2;
                    m138 = r32.f0;
                    m137 = r32.f1;
                    m139 = r32.f2;
                }
                break;
            case 8:
                {
                    u32 v159 = (u32)self->mUnk54;
                    void* m130;
                    if (v159 == 0) {
                        u64 v160 = At<u64>(a1, 0x0);
                        u64 v161 = At<u64>((void*)v160, 0x100);
                        u64 r33 = ((u64 (*)(void*))v161)(a1);
                        u64 r34 = Fn_FindLinkedTarget0A6F8C(a1, (u8*)a2 + 0x38, (u64)(u32)r33);
                        u64 r35 = Fn_ResolveParamObject062890((u64)(u32)r34, a2);
                        if (r35 == 0) {
                            u64 v162 = At<u64>(a1, 0x0);
                            u64 v163 = At<u64>((void*)v162, 0xC0);
                            u64 r36 = ((u64 (*)(void*))v163)(a1);
                            u64 v164 = At<u64>((void*)r36, 0x0);
                            u32 v165 = At<u32>((void*)r36, 0x8);
                            At<u64>(self, 0x48) = v164;
                            u32 v166 = (u32)self->mUnk54;
                            At<u32>(self, 0x50) = v165;
                            if (!(v166 != 0)) {
                                self->mUnk54 = 0x1;
                            }
                        } else {
                            u64 v167 = At<u64>((void*)r35, 0x38);
                            u32 v168 = At<u32>((void*)v167, 0x44);
                            u64 v169 = At<u64>((void*)v167, 0x3C);
                            At<u64>(self, 0x48) = v169;
                            u32 v170 = (u32)self->mUnk54;
                            At<u32>(self, 0x50) = v168;
                            if (v170 == 0) {
                                self->mUnk54 = 0x1;
                            }
                        }
                        m130 = a2;
                    } else {
                        m130 = a2;
                    }
                    u64 v171 = At<u64>((void*)v0, 0x38);
                    f32 v172 = At<f32>(self, 0x50);
                    f32 v173 = At<f32>(self, 0x48);
                    f32 v174 = At<f32>(self, 0x4C);
                    f32 v175 = At<f32>((void*)v171, 0x44);
                    f32 v176 = At<f32>((void*)v171, 0x3C);
                    f32 v177 = At<f32>((void*)v171, 0x40);
                    f32 t84 = v174 - v177;
                    f32 t85 = v173 - v176;
                    At<f32>(locC, 0x0) = t85;
                    At<f32>(locC, 0x4) = t84;
                    f32 t86 = v172 - v175;
                    At<f32>(locC, 0x8) = t86;
                    Floats3f r37 = Fn_SafeNormalized((locC + 0x0));
                    m142 = m130;
                    m138 = r37.f0;
                    m137 = r37.f1;
                    m139 = r37.f2;
                }
                break;
            case 12:
                {
                    u64 v178 = At<u64>(a1, 0x0);
                    u64 v179 = At<u64>((void*)v178, 0xB8);
                    u64 r38 = ((u64 (*)(void*))v179)(a1);
                    u64 r39 = Fn_ResolveParamObject062890((u64)(u32)r38, a2);
                    f32 m135;
                    f32 m134;
                    f32 m136;
                    if (r39 == 0) {
                        m135 = 0.0f;
                        m134 = 0.0f;
                        m136 = 1.0f;
                    } else {
                        u64 v180 = At<u64>((void*)r39, 0x38);
                        f32 v181 = At<f32>((void*)v180, 0x8);
                        f32 v182 = At<f32>((void*)v180, 0x18);
                        f32 v183 = At<f32>((void*)v180, 0x28);
                        m135 = v181;
                        m134 = v182;
                        m136 = v183;
                    }
                    m142 = a2;
                    m138 = m135;
                    m137 = m134;
                    m139 = m136;
                }
                break;
            }
            m149 = m142;
            m145 = m138;
            m144 = m137;
            m146 = m139;
        }
        m156 = m149;
        m152 = m145;
        m151 = m144;
        m153 = m146;
    } else {
        f32 v184 = At<f32>(loc60, 0x8);
        f32 v185 = At<f32>(loc60, 0x18);
        f32 v186 = At<f32>(loc60, 0x28);
        m156 = a2;
        m152 = v184;
        m151 = v185;
        m153 = v186;
    }
    u64 v187 = self->mUnk08;
    u32 v188 = (u32)At<u8>((void*)v187, 0x10B);
    f32 m159;
    if (v188 != 0) {
        u64 v189 = At<u64>(a1, 0x0);
        u64 v190 = At<u64>((void*)v189, 0xC8);
        u64 r40 = ((u64 (*)(void*))v190)(a1);
        f32 v191 = At<f32>((void*)r40, 0x8);
        f32 v192 = At<f32>((void*)r40, 0x18);
        f32 v193 = At<f32>((void*)r40, 0x28);
        u64 t87 = (u64)((u8*)m156) + 0x6F0298ull;
        u64 v194 = At<u64>((void*)t87, 0x0);
        u64 r41 = Fn_HandleOwnerData4D3818(v194, m156);
        f32 v195 = At<f32>((void*)r41, 0x0);
        f32 v196 = At<f32>((void*)r41, 0x10);
        [[gnu::nodebug]] f32 t88 = -(v196 * v192);
        f32 v197 = At<f32>((void*)r41, 0x20);
        [[gnu::nodebug]] f32 t89 = __builtin_elementwise_fma(-(v191), v195, t88);
        f32 t90 = __builtin_elementwise_fma(-(v193), v197, t89);
        f32 m158;
        if (!(t90 < 0.0f)) {
            m158 = m152;
        } else {
            f32 t91 = -(m152);
            m158 = t91;
        }
        m159 = m158;
    } else {
        m159 = m152;
    }
    u64 v198 = self->mUnk08;
    u32 v199 = (u32)At<u8>((void*)v198, 0x109);
    u64 m162;
    if (v199 != 0) {
        m162 = v198;
    } else {
        u64 v200 = At<u64>((void*)v0, 0x90);
        f32 v201 = At<f32>((void*)v198, 0xE8);
        f32 v202 = At<f32>((void*)v198, 0xEC);
        f32 t92 = v202 - v201;
        u32 v203 = At<u32>((void*)v200, 0x0);
        u32 t93 = (u32)(0x3039u + v203 * 0x41C64E6Du);
        u32 t94 = (u32)(t93 & 0xFFFFFFFu);
        At<u32>((void*)v200, 0x0) = t93;
        f32 t95 = (f32)(u32)t94;
        u64 v204 = self->mUnk08;
        [[gnu::nodebug]] f32 t96 = t95 * 3.725290298461914e-09f;
        f32 t97 = __builtin_elementwise_fma(t96, t92, v201);
        f32 t98 = m159 * t97;
        f32 t99 = m151 * t97;
        f32 t100 = m153 * t97;
        At<f32>(self, 0x24) = t98;
        At<f32>(self, 0x28) = t99;
        At<f32>(self, 0x2C) = t100;
        m162 = v204;
    }
    f32 v205 = At<f32>(loc60, 0xC);
    f32 v206 = At<f32>(loc60, 0x1C);
    self->mUnk18 = v205;
    self->mUnk1C = v206;
    f32 v207 = At<f32>(loc60, 0x2C);
    self->mUnk20 = v207;
    u32 v208 = At<u32>((void*)m162, 0xF0);
    u64 v209 = At<u64>(a1, 0x0);
    u64 v210 = At<u64>((void*)v209, 0xA8);
    Floats3f r42 = ((Floats3f (*)(void*, u32, f32, f32, f32))v210)(a1, (u64)v208, m159, m151, m153);
    f32 v211 = At<f32>(self, 0x24);
    f32 v212 = At<f32>(self, 0x28);
    u64 v213 = self->mUnk08;
    f32 t101 = r42.f1 + v212;
    f32 t102 = v211 + r42.f0;
    At<f32>(self, 0x24) = t102;
    At<f32>(self, 0x28) = t101;
    f32 v214 = At<f32>(self, 0x2C);
    f32 t103 = r42.f2 + v214;
    At<f32>(self, 0x2C) = t103;
    f32 v215 = At<f32>((void*)v213, 0xF8);
    u32 v216 = At<u32>((void*)v213, 0xF4);
    u64 v217 = At<u64>(a1, 0x0);
    u64 v218 = At<u64>((void*)v217, 0xB0);
    Floats3f r43 = ((Floats3f (*)(void*, u32, f32, f32, f32, f32, f32))v218)(a1, (u64)v216, m159, m151, m153, v211, v212);
    f32 t104 = v215 * r43.f0;
    f32 t105 = v215 * r43.f1;
    u64 v219 = self->mUnk08;
    f32 v220 = At<f32>(self, 0x24);
    f32 v221 = At<f32>(self, 0x28);
    f32 t106 = v215 * r43.f2;
    self->mUnk34 = m151;
    self->mUnk38 = m153;
    f32 t107 = v220 + t104;
    f32 t108 = t105 + v221;
    At<f32>(self, 0x24) = t107;
    At<f32>(self, 0x28) = t108;
    f32 v222 = At<f32>(self, 0x2C);
    f32 t109 = t106 + v222;
    At<f32>(self, 0x2C) = t109;
    self->mUnk30 = m159;
    u32 v223 = (u32)At<u8>((void*)v219, 0x10A);
    u64 m169;
    f32 m164;
    if (v223 != 0) {
        u64 v224 = At<u64>((void*)v0, 0x38);
        f32 v225 = At<f32>((void*)v224, 0x44);
        u64 v226 = At<u64>(a1, 0x0);
        u64 v227 = At<u64>((void*)v226, 0xC0);
        u64 r44 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v227)(a1, t109, t108, t106, v220, v221);
        f32 v228 = At<f32>((void*)r44, 0x8);
        At<u32>(self, 0x40) = 0x3F800000;
        f32 t110 = v225 - v228;
        At<f32>(self, 0x44) = t110;
        m169 = r44;
        m164 = t110;
    } else {
        m169 = 0x0;
        m164 = t109;
    }
    return m169;
}
