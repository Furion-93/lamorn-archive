// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D454C[] __asm__("g_71013D454C");
Floats4f Fn_710041D02C(void*, f32, f32) __asm__("Fn_710041D02C") NOCAPTURE;
u64 Fn_710073A804(void*) __asm__("Fn_710073A804");
void Fn_710073AAB0(void*) __asm__("Fn_710073AAB0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u32 Fn_7100C0F8B4(u64, void*) __asm__("Fn_7100C0F8B4");
u64 Fn_7100EF3890(void*, u64, void*, u64) __asm__("Fn_7100EF3890") NOCAPTURE;
u64 Fn_7101113E58(void*, void*, void*) __asm__("Fn_7101113E58") NOCAPTURE;
void Fn_7101113EB8(void*, void*) __asm__("Fn_7101113EB8") NOCAPTURE;
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_FrameDir2C1138_WorldDir(u64) __asm__("_ZNK14FrameDir2C11388WorldDirEv");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
void Fn_Init1114184(void*, void*, void*) __asm__("_Z11Init1114184P10Obj1114184PhS1_") NOCAPTURE;
void Fn_Init11143A8(void*, void*, void*, void*) __asm__("_Z11Init11143A8P10Obj11143A8PhS1_S1_") NOCAPTURE;
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3") NOCAPTURE;
Floats4f Fn_RotationX6AB2E8(void*, f32, f32) __asm__("_Z15RotationX6AB2E8PKf") NOCAPTURE;
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj1113940 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

u64 Init1113940(Obj1113940* self, u8* a1, u8* a2, u8* a3);

// 0x7101113940
u64 Init1113940(Obj1113940* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 frame[0xE0];
    u32 v0 = self->mUnk2C;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity6BE93C(r0);
    u32 v1 = self->mUnk28;
    u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r3 = Fn_71007C0AA8(r2);
    u64 v2 = At<u64>((void*)r1, 0xA8);
    u64 v3 = At<u64>((void*)v2, 0x8);
    u64 m95;
    if (v3 == 0) {
        m95 = r3;
    } else {
        u64 v4 = At<u64>(a3, 0x10);
        u32 v5 = At<u32>((void*)v4, 0x0);
        u64 m89;
        if ((s32)v5 < (s32)0x3u) {
            m89 = r3;
        } else {
            u32 v6 = At<u32>(a3, 0x18);
            u32 v7 = At<u32>(a3, 0x1C);
            At<u32>(frame, 0x20) = v6;
            At<u32>(frame, 0x24) = v7;
            u64 r4 = Fn_7100EF3890((u8*)r3 + 0x170, r1, (frame + 0x20), 0x1);
            u64 m83;
            if ((u32)r4 != 0x5u) {
                u32 r5 = Fn_7100C0F8B4(r3, a1);
                u64 t0 = (u64)(G_71013D454C) + ((u64)(s32)r5 << 2);
                u64 v8 = (u64)(s32)At<u32>((void*)t0, 0x0);
                u32 v9 = At<u32>(a3, 0x18);
                u32 v10 = At<u32>(a3, 0x1C);
                At<u32>(frame, 0x20) = v9;
                At<u32>(frame, 0x24) = v10;
                u64 r6 = Fn_7101113E58(self, a1, (frame + 0x20));
                u64 m76;
                if ((u32)((u32)r6 + 0x1u) == 0) {
                    m76 = r6;
                } else {
                    u32 t1 = (u32)((u32)r4 & 0xFFFFFFFEu);
                    At<u32>(frame, 0x10) = t1;
                    u64 t2 = (u64)((t1 == 0x2u) ? (u64)((u64)a3 + 0x1C) : (u64)((u64)a3 + 0x18));
                    u64 v11 = (u64)(s32)At<u32>((void*)t2, 0x0);
                    u64 t3 = (u64)((u64)((u64)v4 + 0x8) + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x28u);
                    u64 t4 = (u64)((t1 == 0x2u) ? (u64)((u64)a3 + 0x18) : (u64)((u64)a3 + 0x1C));
                    Floats3f r7 = Fn_FramePoint2C14F0_WorldPoint(t3);
                    At<f32>(frame, 0x18) = r7.f2;
                    At<f32>(frame, 0x1C) = r7.f0;
                    Floats3f r8 = Fn_FrameDir2C1138_WorldDir(t3);
                    u64 v12 = (u64)(s32)At<u32>((void*)t4, 0x0);
                    u64 t5 = (u64)((u64)((u64)v4 + 0x8) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x28u);
                    Floats3f r9 = Fn_FramePoint2C14F0_WorldPoint(t5);
                    At<f32>(frame, 0x14) = r9.f0;
                    Floats3f r10 = Fn_FrameDir2C1138_WorldDir(t5);
                    u64 xj10_0 = JUNK_X(0);
                    u64 m68;
                    if (r9.f1 > r7.f1) {
                        m68 = xj10_0;
                    } else {
                        u32 v13 = At<u32>(frame, 0x10);
                        u64 t6 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)r4 * (u64)(s64)(s32)0xF0u);
                        u64 t7 = (u64)(t6 + (u64)(s64)(s32)(u32)r6 * (u64)(s64)(s32)0x3Cu);
                        At<f32>(frame, 0x0) = r10.f2;
                        At<f32>(frame, 0x4) = r9.f2;
                        u64 t8 = (u64)(t7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu);
                        At<f32>(frame, 0x8) = r8.f1;
                        At<f32>(frame, 0xC) = r8.f0;
                        u64 v14 = At<u64>((void*)t8, 0x98);
                        u64 v15 = At<u64>((void*)t8, 0x728);
                        At<u64>(frame, 0xC8) = v14;
                        u32 v16 = At<u32>((void*)t8, 0xA0);
                        At<u64>(frame, 0xB8) = v15;
                        u64 v17 = At<u64>((void*)t8, 0xDB8);
                        At<u32>(frame, 0xD0) = v16;
                        u32 v18 = At<u32>((void*)t8, 0x730);
                        At<u64>(frame, 0xA8) = v17;
                        At<u32>(frame, 0xC0) = v18;
                        u32 v19 = At<u32>((void*)t8, 0xDC0);
                        At<u32>(frame, 0xB0) = v19;
                        f32 m37;
                        f32 m34;
                        if (v13 != 0x2u) {
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            f32 m3;
                            if ((u32)r6 > 0x1u) {
                                At<u32>(frame, 0x98) = 0x3FC90FDB;
                                Floats4f r11 = Fn_RotationX6AB2E8((frame + 0x98), r10.f0, r10.f1);
                                m0 = r11.f0;
                                m1 = r11.f1;
                                m2 = r11.f2;
                                m3 = r11.f3;
                            } else {
                                At<u32>(frame, 0x98) = 0x3FC90FDB;
                                Floats4f r12 = Fn_710041D02C((frame + 0x98), r10.f0, r10.f1);
                                m0 = r12.f0;
                                m1 = r12.f1;
                                m2 = r12.f2;
                                m3 = r12.f3;
                            }
                            f32 v20 = At<f32>(frame, 0x8);
                            f32 v21 = At<f32>(frame, 0xC);
                            At<f32>(frame, 0x20) = m0;
                            At<f32>(frame, 0x24) = m1;
                            At<f32>(frame, 0x28) = m2;
                            At<f32>(frame, 0x2C) = m3;
                            Floats3f r13 = Fn_QuatRotate((frame + 0x20), (frame + 0xC8));
                            At<f32>(frame, 0xC8) = r13.f0;
                            At<f32>(frame, 0xCC) = r13.f1;
                            At<f32>(frame, 0xD0) = r13.f2;
                            Floats3f r14 = Fn_QuatRotate((frame + 0x20), (frame + 0xB8));
                            At<f32>(frame, 0xB8) = r14.f0;
                            At<f32>(frame, 0xBC) = r14.f1;
                            At<f32>(frame, 0xC0) = r14.f2;
                            Floats3f r15 = Fn_QuatRotate((frame + 0x20), (frame + 0xA8));
                            u64 v22 = At<u64>(a3, 0x38);
                            At<f32>(frame, 0xA8) = r15.f0;
                            At<f32>(frame, 0xAC) = r15.f1;
                            At<f32>(frame, 0xB0) = r15.f2;
                            At<u64>(frame, 0x98) = v22;
                            u32 v23 = At<u32>(a3, 0x40);
                            At<u32>(frame, 0xA0) = v23;
                            u64 v24 = At<u64>(a3, 0x8);
                            u32 v25 = At<u32>((void*)v24, 0x0);
                            f32 m11;
                            f32 m8;
                            if ((s32)v25 < (s32)0x2u) {
                                m11 = v21;
                                m8 = v20;
                            } else {
                                Floats3f r16 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v24 + 0x60));
                                u64 v26 = At<u64>(a3, 0x8);
                                Floats3f r17 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v26 + 0x8));
                                f32 t9 = r16.f0 - r17.f0;
                                f32 t10 = r16.f1 - r17.f1;
                                f32 t11 = r16.f2 - r17.f2;
                                f32 v27 = At<f32>(frame, 0x8);
                                f32 v28 = At<f32>(frame, 0xC);
                                At<f32>(frame, 0x98) = t9;
                                At<f32>(frame, 0x9C) = t10;
                                At<f32>(frame, 0xA0) = t11;
                                m11 = v28;
                                m8 = v27;
                            }
                            m37 = m11;
                            m34 = m8;
                        } else {
                            u64 v29 = At<u64>(a3, 0x38);
                            At<u64>(frame, 0x98) = v29;
                            u32 v30 = At<u32>(a3, 0x40);
                            At<u32>(frame, 0xA0) = v30;
                            u64 v31 = At<u64>(a3, 0x8);
                            u32 v32 = At<u32>((void*)v31, 0x0);
                            u32 t12 = (u32)(v32 - 0x2u);
                            f32 m27;
                            f32 m24;
                            if ((s32)v32 < (s32)0x2u) {
                                f32 v33 = At<f32>(frame, 0x8);
                                f32 v34 = At<f32>(frame, 0xC);
                                if (!(v32 != 0x1u)) {
                                    u64 v35 = At<u64>(a2, 0x38);
                                    Floats3f r18 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v31 + 0x8));
                                    f32 v36 = At<f32>((void*)v35, 0x3C);
                                    f32 v37 = At<f32>((void*)v35, 0x40);
                                    f32 t13 = v36 - r18.f0;
                                    f32 t14 = v37 - r18.f1;
                                    f32 v38 = At<f32>((void*)v35, 0x44);
                                    f32 t15 = v38 - r18.f2;
                                    At<f32>(frame, 0x98) = t13;
                                    At<f32>(frame, 0x9C) = t14;
                                    At<f32>(frame, 0xA0) = t15;
                                }
                                m27 = v34;
                                m24 = v33;
                            } else {
                                u64 t16 = (u64)(v31 + (u64)(u64)(u32)t12 * (u64)(u64)(u32)0x58u);
                                u64 t17 = (u64)(t16 + 0x8ull);
                                Floats3f r19 = Fn_LocalPoint2BAD3C_WorldPoint(t17);
                                u64 v39 = At<u64>(a3, 0x8);
                                u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x0);
                                u64 t18 = (u64)(v39 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x58u);
                                u64 t19 = (u64)(t18 - 0x50ull);
                                Floats3f r20 = Fn_LocalPoint2BAD3C_WorldPoint(t19);
                                f32 t20 = r19.f0 - r20.f0;
                                f32 t21 = r19.f1 - r20.f1;
                                At<f32>(frame, 0x98) = t20;
                                f32 v41 = At<f32>(frame, 0x8);
                                f32 v42 = At<f32>(frame, 0xC);
                                f32 t22 = r19.f2 - r20.f2;
                                At<f32>(frame, 0x9C) = t21;
                                At<f32>(frame, 0xA0) = t22;
                                m27 = v42;
                                m24 = v41;
                            }
                            m37 = m27;
                            m34 = m24;
                        }
                        f32 v43 = At<f32>(frame, 0x0);
                        f32 m54;
                        f32 m55;
                        f32 m56;
                        if (!(r10.f0 == 0.0f)) {
                            f32 v44 = At<f32>(frame, 0x98);
                            f32 v45 = At<f32>(frame, 0x9C);
                            f32 v46 = At<f32>(frame, 0xA0);
                            f32 t23 = r10.f1 * v45;
                            f32 t24 = __builtin_elementwise_fma(v44, r10.f0, t23);
                            f32 t25 = __builtin_elementwise_fma(v46, v43, t24);
                            f32 t26 = r10.f0 * t25;
                            f32 t27 = r10.f1 * t25;
                            f32 t28 = v43 * t25;
                            f32 t29 = v44 - t26;
                            f32 t30 = v45 - t27;
                            At<f32>(frame, 0x20) = t29;
                            At<f32>(frame, 0x24) = t30;
                            f32 t31 = v46 - t28;
                            At<f32>(frame, 0x28) = t31;
                            Floats3f r21 = Fn_SafeNormalized((frame + 0x20));
                            At<f32>(frame, 0x98) = r21.f0;
                            At<f32>(frame, 0x9C) = r21.f1;
                            At<f32>(frame, 0xA0) = r21.f2;
                            m54 = r21.f0;
                            m55 = r21.f1;
                            m56 = r21.f2;
                        } else {
                            f32 m48;
                            f32 m49;
                            f32 m50;
                            if (!(r10.f1 == 0.0f)) {
                                f32 v47 = At<f32>(frame, 0x98);
                                f32 v48 = At<f32>(frame, 0x9C);
                                f32 v49 = At<f32>(frame, 0xA0);
                                f32 t32 = r10.f1 * v48;
                                f32 t33 = __builtin_elementwise_fma(v47, r10.f0, t32);
                                f32 t34 = __builtin_elementwise_fma(v49, v43, t33);
                                f32 t35 = r10.f0 * t34;
                                f32 t36 = r10.f1 * t34;
                                f32 t37 = v43 * t34;
                                f32 t38 = v47 - t35;
                                f32 t39 = v48 - t36;
                                At<f32>(frame, 0x20) = t38;
                                At<f32>(frame, 0x24) = t39;
                                f32 t40 = v49 - t37;
                                At<f32>(frame, 0x28) = t40;
                                Floats3f r22 = Fn_SafeNormalized((frame + 0x20));
                                At<f32>(frame, 0x98) = r22.f0;
                                At<f32>(frame, 0x9C) = r22.f1;
                                At<f32>(frame, 0xA0) = r22.f2;
                                m48 = r22.f0;
                                m49 = r22.f1;
                                m50 = r22.f2;
                            } else {
                                f32 m42;
                                f32 m43;
                                f32 m44;
                                if (v43 == 0.0f) {
                                    Fn_SafeNormalize80E530((frame + 0x98));
                                    f32 v50 = At<f32>(frame, 0x98);
                                    f32 v51 = At<f32>(frame, 0x9C);
                                    f32 v52 = At<f32>(frame, 0xA0);
                                    m42 = v50;
                                    m43 = v51;
                                    m44 = v52;
                                } else {
                                    f32 v53 = At<f32>(frame, 0x98);
                                    f32 v54 = At<f32>(frame, 0x9C);
                                    f32 v55 = At<f32>(frame, 0xA0);
                                    f32 t41 = r10.f1 * v54;
                                    f32 t42 = __builtin_elementwise_fma(v53, r10.f0, t41);
                                    f32 t43 = __builtin_elementwise_fma(v55, v43, t42);
                                    f32 t44 = r10.f0 * t43;
                                    f32 t45 = r10.f1 * t43;
                                    f32 t46 = v43 * t43;
                                    f32 t47 = v53 - t44;
                                    f32 t48 = v54 - t45;
                                    At<f32>(frame, 0x20) = t47;
                                    At<f32>(frame, 0x24) = t48;
                                    f32 t49 = v55 - t46;
                                    At<f32>(frame, 0x28) = t49;
                                    Floats3f r24 = Fn_SafeNormalized((frame + 0x20));
                                    At<f32>(frame, 0x98) = r24.f0;
                                    At<f32>(frame, 0x9C) = r24.f1;
                                    At<f32>(frame, 0xA0) = r24.f2;
                                    m42 = r24.f0;
                                    m43 = r24.f1;
                                    m44 = r24.f2;
                                }
                                m48 = m42;
                                m49 = m43;
                                m50 = m44;
                            }
                            m54 = m48;
                            m55 = m49;
                            m56 = m50;
                        }
                        f32 v56 = At<f32>(frame, 0xD0);
                        At<f32>(frame, 0x70) = r8.f2;
                        At<f32>(frame, 0x74) = m54;
                        f32 v57 = At<f32>(frame, 0x14);
                        u32 t50 = (u32)(((u32)r6 < 0x2u) ? 1 : 0);
                        u64 v58 = At<u64>(frame, 0xC8);
                        u32 t51 = (u32)((v13 == 0x2u) ? 1 : 0);
                        At<f32>(frame, 0x50) = r10.f0;
                        At<f32>(frame, 0x54) = r10.f1;
                        At<f32>(frame, 0x68) = m37;
                        At<f32>(frame, 0x6C) = m34;
                        At<u64>(frame, 0x20) = v58;
                        u64 v59 = At<u64>(frame, 0xB8);
                        At<f32>(frame, 0x78) = m55;
                        At<f32>(frame, 0x7C) = m56;
                        At<f32>(frame, 0x28) = v56;
                        f32 v60 = At<f32>(frame, 0xC0);
                        At<u64>(frame, 0x80) = 0x0;
                        At<u32>(frame, 0x88) = 0x0;
                        At<u8>(frame, 0x8C) = (u8)t51;
                        At<u8>(frame, 0x8D) = (u8)t50;
                        At<u32>(frame, 0x90) = (u32)r4;
                        At<u64>(frame, 0x2C) = v59;
                        u64 v61 = At<u64>(frame, 0xA8);
                        At<f32>(frame, 0x34) = v60;
                        f32 v62 = At<f32>(frame, 0xB0);
                        At<u64>(frame, 0x38) = v61;
                        u64 t52 = (u64)((v13 == 0x2u) ? (u64)(u64)((frame + 0x44)) : (u64)(u64)((frame + 0x5C)));
                        u64 t53 = (u64)((v13 == 0x2u) ? (u64)(u64)((frame + 0x5C)) : (u64)(u64)((frame + 0x44)));
                        At<f32>(frame, 0x40) = v62;
                        At<f32>(frame, 0x44) = v57;
                        f32 v63 = At<f32>(frame, 0x4);
                        At<f32>(frame, 0x48) = r9.f1;
                        At<f32>(frame, 0x4C) = v63;
                        f32 v64 = At<f32>(frame, 0x1C);
                        At<f32>(frame, 0x58) = v43;
                        At<f32>(frame, 0x5C) = v64;
                        f32 v65 = At<f32>(frame, 0x18);
                        At<f32>(frame, 0x60) = r7.f1;
                        At<f32>(frame, 0x64) = v65;
                        Fn_7101113EB8(self, (frame + 0x20));
                        Fn_Init1114184(self, a1, (frame + 0x20));
                        u64 v66 = At<u64>((void*)t8, 0x98);
                        u64 v67 = At<u64>((void*)t8, 0x728);
                        u32 v68 = At<u32>((void*)t8, 0x730);
                        At<u64>(frame, 0x20) = v66;
                        u32 v69 = At<u32>((void*)t8, 0xA0);
                        u64 v70 = At<u64>((void*)t8, 0xDB8);
                        At<u64>(frame, 0x2C) = v67;
                        At<u32>(frame, 0x34) = v68;
                        At<u64>(frame, 0x38) = v70;
                        At<u32>(frame, 0x28) = v69;
                        u32 v71 = At<u32>((void*)t8, 0xDC0);
                        At<u32>(frame, 0x40) = v71;
                        Fn_Init11143A8(self, a1, a3, (frame + 0x20));
                        u64 v72 = At<u64>((void*)t52, 0x0);
                        At<u64>(a3, 0x20) = v72;
                        u32 v73 = At<u32>((void*)t52, 0x8);
                        At<u32>(a3, 0x28) = v73;
                        Fn_710073AAB0(a3);
                        u64 v74 = At<u64>((void*)t53, 0x0);
                        At<u64>(a3, 0x2C) = v74;
                        u32 v75 = At<u32>((void*)t53, 0x8);
                        At<u32>(a3, 0x34) = v75;
                        u64 r29 = Fn_710073A804(a3);
                        m68 = r29;
                    }
                    m76 = m68;
                }
                m83 = m76;
            } else {
                m83 = r4;
            }
            m89 = m83;
        }
        m95 = m89;
    }
    return m95;
}
