// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71018F28EC[] __asm__("g_71018F28EC");
Result Fn_710020E0F0(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E0F0");
u64 Fn_7100216E2C(u64, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100216E2C");
u32 Fn_71002C6DC0(void*, void*) __asm__("Fn_71002C6DC0");
u32 Fn_71002DA020(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002DA020");
u64 Fn_71002DA210(void*, u64, f32, f32, f32, f32) __asm__("Fn_71002DA210");
u32 Fn_710066B31C(u64) __asm__("Fn_710066B31C");
u64 Fn_CastEntity5EBE90(u64) __asm__("_Z16CastEntity5EBE90P10EntityBase");
u32 Fn_Get2DA594(void*, void*, u32, u32, u32, f32) __asm__("_Z9Get2DA594P9Obj2DA594Phmmmf");
f32 Fn_Init2DA0B0(void*, u64, f32) __asm__("_Z10Init2DA0B0P9Obj2DA0B0Phf");
Floats3f Fn_Init2DA3C0(void*, u64) __asm__("_Z10Init2DA3C0P9Obj2DA3C0Ph");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_ProjectOnRay2D9FD8(void*, void*) __asm__("_Z18ProjectOnRay2D9FD8PK9Ray2D9FD8PK9PlaneVec3");
Floats3f Fn_RotateVector(u64, u64) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u32 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj2D965C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x14];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x14];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x4];
    u32 mUnk134;  // 0x134
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    u8 mPad144[0x90];
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0xB28];
    u8 mUnkD00;  // 0xD00
};

void Fn_71002D965C(Obj2D965C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002D965C");

// 0x71002D965C
void Fn_71002D965C(Obj2D965C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xD0];
    self->mUnk138 = 0xFFFFFFFF;
    u32 v0 = self->mUnk134;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 != 0) {
            u32 r0 = Fn_71002DA020(self, f0, f1, f2, f3, f4, f5, f6, f7);
            if (!(((r0 >> 0) & 1) == 0)) {
                u64 v5 = self->mUnk20;
                u64 t4 = (u64)((u64)a2 >> 32);
                u64 v6 = At<u64>((void*)v4, 0x38);
                u64 v7 = At<u64>((void*)v5, 0x38);
                f32 v8 = At<f32>((void*)v6, 0x3C);
                f32 v9 = At<f32>((void*)v6, 0x40);
                f32 v10 = At<f32>((void*)v6, 0x44);
                At<u64>(frame, 0x10) = v7;
                f32 v11 = At<f32>((void*)v7, 0xC);
                f32 t5 = v11 - v8;
                f32 v12 = At<f32>((void*)v7, 0x1C);
                f32 t6 = v12 - v9;
                f32 v13 = At<f32>((void*)v7, 0x2C);
                u32 v14 = (u32)At<u8>((void*)v4, 0x8D);
                f32 t7 = v13 - v10;
                At<f32>(frame, 0xBC) = t5;
                At<f32>(frame, 0xC0) = t6;
                At<f32>(frame, 0xC4) = t7;
                f32 m70;
                f32 m90;
                f32 m69;
                f32 m89;
                f32 m60;
                f32 m80;
                if (!(((v14 >> 3) & 1) == 0)) {
                    u64 r3 = Fn_71002DA210(a1, v4, t5, t6, t7, v13);
                    f32 m52;
                    f32 m51;
                    f32 m42;
                    if (r3 == 0) {
                        m52 = 0.0f;
                        m51 = 0.0f;
                        m42 = 0.0f;
                    } else {
                        u64 v31 = self->mUnk20;
                        new ((frame + 0xAC)) Result(Fn_710020E0F0(a1, v31, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                        u32 v32 = (u32)At<u8>(frame, 0xB8);
                        f32 m35;
                        f32 m26;
                        if (v32 == 0) {
                            m35 = 0.0f;
                            m26 = 0.0f;
                        } else {
                            Floats3f r5 = Fn_Init2DA3C0(a1, r3);
                            At<f32>(frame, 0xA0) = r5.f0;
                            At<f32>(frame, 0xA4) = r5.f1;
                            f32 v33 = At<f32>(G_71013BEE0C, 0);
                            At<f32>(frame, 0xA8) = r5.f2;
                            u32 r6 = Fn_Vec3NearlyEqual((frame + 0xA0), G_71013BFA7C, v33);
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            if (((r6 >> 0) & 1) != 0) {
                                u64 v34 = At<u64>((void*)v4, 0x38);  // warm 1
                                f32 v35 = At<f32>(frame, 0xAC);  // warm 1
                                f32 v36 = At<f32>(frame, 0xB0);  // warm 1
                                f32 v37 = At<f32>((void*)v34, 0x3C);  // warm 1
                                f32 v38 = At<f32>((void*)v34, 0x40);  // warm 1
                                f32 t11 = v36 - v38;  // warm 1
                                f32 v39 = At<f32>((void*)v34, 0x44);  // warm 1
                                f32 t12 = v35 - v37;  // warm 1
                                f32 v40 = At<f32>(frame, 0xB4);  // warm 1
                                f32 t13 = v40 - v39;  // warm 1
                                m0 = t12;  // warm 1
                                m1 = t11;  // warm 1
                                m2 = t13;  // warm 1
                            } else {
                                u64 v41 = At<u64>((void*)v4, 0x38);
                                Fn_NormalizedSafe((frame + 0x74), (frame + 0xA0));
                                u64 v42 = At<u64>((void*)v41, 0x3C);
                                At<u64>(frame, 0x68) = v42;
                                u32 v43 = At<u32>((void*)v41, 0x44);
                                At<u32>(frame, 0x70) = v43;
                                Floats3f r8 = Fn_ProjectOnRay2D9FD8((frame + 0x68), (frame + 0xAC));
                                f32 v44 = At<f32>(frame, 0xAC);
                                f32 v45 = At<f32>(frame, 0xB0);
                                f32 t14 = v45 - r8.f1;
                                f32 t15 = v44 - r8.f0;
                                f32 v46 = At<f32>(frame, 0xB4);
                                f32 t16 = v46 - r8.f2;
                                m0 = t15;
                                m1 = t14;
                                m2 = t16;
                            }
                            At<f32>(frame, 0xBC) = m0;
                            At<f32>(frame, 0xC0) = m1;
                            At<f32>(frame, 0xC4) = m2;
                            u32 r9 = Fn_Vec3NearlyEqual((frame + 0xBC), G_71013BFA7C, v33);
                            f32 m20;
                            f32 m11;
                            if (((r9 >> 0) & 1) == 0) {
                                m20 = v33;
                                m11 = 0.0f;
                            } else {
                                u64 v47 = At<u64>((void*)v4, 0x38);
                                new ((frame + 0x68)) Result(Fn_LookAt12CDEC((frame + 0xAC), (u8*)v47 + 0x3C, G_71013BFA88, 1.9073486328125e-06f));
                                u64 v48 = self->mUnk20;
                                u64 v49 = At<u64>((void*)v48, 0x90);
                                u32 r11 = Fn_710066B31C(v49);
                                f32 t17 = ((u32)(r11 & 0x1u) == 0) ? 1.0f : -1.0f;
                                u32 r12 = Fn_710066B31C(v49);
                                f32 v50 = At<f32>(frame, 0x68);
                                f32 v51 = At<f32>(frame, 0x6C);
                                f32 v52 = At<f32>(frame, 0x78);
                                f32 v53 = At<f32>(frame, 0x7C);
                                f32 t18 = ((u32)(r12 & 0x1u) == 0) ? 1.0f : -1.0f;
                                f32 v54 = At<f32>(frame, 0xAC);
                                f32 v55 = At<f32>(frame, 0xB0);
                                f32 t19 = t18 * v51;
                                f32 v56 = At<f32>(frame, 0x88);
                                f32 v57 = At<f32>(frame, 0x8C);
                                f32 v58 = At<f32>(frame, 0xB4);
                                f32 t20 = t18 * v53;
                                f32 t21 = t18 * v57;
                                f32 t22 = v50 * t17;
                                f32 t23 = v52 * t17;
                                f32 t24 = t17 * v56;
                                f32 t25 = t22 + v54;
                                f32 t26 = t23 + v55;
                                f32 t27 = t24 + v58;
                                f32 t28 = t25 + t19;
                                f32 t29 = t26 + t20;
                                f32 t30 = t27 + t21;
                                f32 t31 = v54 - t28;
                                f32 t32 = v55 - t29;
                                At<f32>(frame, 0xBC) = t31;
                                At<f32>(frame, 0xC0) = t32;
                                f32 t33 = v58 - t30;
                                At<f32>(frame, 0xC4) = t33;
                                m20 = 1.0f;
                                m11 = t17;
                            }
                            m35 = m20;
                            m26 = m11;
                        }
                        m52 = m35;
                        m51 = -1.0f;
                        m42 = m26;
                    }
                    m70 = m52;
                    m69 = m51;
                    m60 = m42;
                    goto tail0;
                }
                {
                    u32 v15 = (u32)self->mUnkD00;
                    if (v15 == 0) {
                        m70 = 0.0f;
                        m69 = 0.0f;
                        m60 = 0.0f;
                        goto tail0;
                    }
                    u64 v16 = self->mUnk30;
                    u32 v17 = self->mUnk1D4;
                    u32 v18 = At<u32>((void*)v16, 0xE8);
                    if (!(v17 == v18)) {
                        m70 = 0.0f;
                        m69 = 0.0f;
                        m60 = 0.0f;
                        goto tail0;
                    }
                    f32 v19 = At<f32>((void*)v6, 0x8);
                    At<u32>(frame, 0x6C) = 0x0;
                    At<f32>(frame, 0x68) = v19;
                    f32 v20 = At<f32>((void*)v6, 0x28);
                    At<f32>(frame, 0x70) = v20;
                    Floats3f r1 = Fn_SafeNormalized((frame + 0x68));
                    u64 v21 = At<u64>((void*)v4, 0x38);
                    u64 v22 = At<u64>(frame, 0x10);
                    At<f32>(frame, 0x78) = r1.f1;
                    At<f32>(frame, 0x7C) = r1.f2;
                    f32 v23 = At<f32>((void*)v21, 0x3C);
                    f32 v24 = At<f32>((void*)v22, 0x1C);
                    f32 v25 = At<f32>((void*)v22, 0x2C);
                    At<f32>(frame, 0x68) = v23;
                    At<f32>(frame, 0x6C) = v24;
                    f32 v26 = At<f32>((void*)v21, 0x44);
                    At<f32>(frame, 0xB4) = v25;
                    At<f32>(frame, 0x70) = v26;
                    At<f32>(frame, 0x74) = r1.f0;
                    f32 v27 = At<f32>((void*)v22, 0xC);
                    At<f32>(frame, 0xAC) = v27;
                    At<f32>(frame, 0xB0) = v24;
                    Floats3f r2 = Fn_ProjectOnRay2D9FD8((frame + 0x68), (frame + 0xAC));
                    f32 v28 = At<f32>((void*)v22, 0xC);
                    At<u32>(frame, 0x8) = 0x0;
                    f32 t8 = v28 - r2.f0;
                    f32 v29 = At<f32>((void*)v22, 0x1C);
                    f32 v30 = At<f32>((void*)v22, 0x2C);
                    f32 t9 = v29 - r2.f1;
                    At<f32>(frame, 0xBC) = t8;
                    At<f32>(frame, 0xC0) = t9;
                    f32 t10 = v30 - r2.f2;
                    At<f32>(frame, 0xC4) = t10;
                    m90 = r1.f1;
                    m89 = r1.f0;
                    m80 = r1.f2;
                    goto tail2;
                }
                tail0:;
                {
                    At<u32>(frame, 0x8) = 0x1;
                    m90 = m70;
                    m89 = m69;
                    m80 = m60;
                }
                tail2:;
                Fn_SafeNormalize80E530((frame + 0xBC));
                u32 v59 = self->mUnk108;
                u64 m101;
                if ((u32)(v59 + 0x1u) == 0) {
                    goto tail3;
                }
                {
                    u64 t34 = (u64)((u64)v59 & 0x1FFFFull);
                    u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                    u64 v60 = At<u64>((void*)t36, 0x0);
                    if (v60 == 0) {
                        goto tail3;
                    }
                    u32 v61 = At<u32>((void*)v60, 0x18);
                    if (v61 != v59) {
                        goto tail3;
                    }
                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                    u32 t37 = (u32)(v62 & 0x6u);
                    if (t37 != 0x2u) {
                        goto tail3;
                    }
                    m101 = v60;
                    goto tail5;
                }
                tail3:;
                {
                    m101 = 0x0;
                }
                tail5:;
                u64 r14 = Fn_CastEntity5EBE90(m101);
                u32 r15 = Fn_71002C6DC0((u8*)r14 + 0x280, a1);
                At<u32>(frame, 0x1C) = r15;
                At<u64>(frame, 0x68) = 0xFFFFFFFF00000006;
                At<u64>(frame, 0x70) = 0xFFFFFFFFFF7FFFFF;
                At<void*>(frame, 0x0) = (frame + 0x24);
                u32 t38 = (u32)((u32)t4 & 0xFFu);
                At<u32>(frame, 0xC) = t38;
                At<u32>(frame, 0x98) = 0xFF7FFFFF;
                At<u64>(frame, 0x78) = 0xFFFFFFFFFF7FFFFF;
                At<u64>(frame, 0x80) = 0xFFFFFFFFFF7FFFFF;
                At<u64>(frame, 0x88) = 0xFFFFFFFFFF7FFFFF;
                At<u64>(frame, 0x90) = 0xFFFFFFFFFF7FFFFF;
                f32 m203;
                u64 l0 = 0x1;
                for (;;) {
                    u32 v63 = self->mUnk140;
                    At<u32>(frame, 0x28) = (u32)l0;
                    At<u32>(frame, 0x2C) = 0x4;
                    At<u64>(frame, 0x60) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>(frame, 0x20) = 0x84C031484;
                    At<u32>(frame, 0x30) = v63;
                    At<u32>(frame, 0x34) = 0x4;
                    u32 v64 = At<u32>(frame, 0x1C);
                    At<u64>(frame, 0x40) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
                    At<u32>(frame, 0x38) = v64;
                    At<u32>(frame, 0x3C) = 0x4;
                    u32 v65 = self->mUnkF0;
                    At<u64>(frame, 0x50) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>(frame, 0x58) = 0xFFFFFFFFFFFFFFFF;
                    u64 t39 = (u64)((u64)v65 & 0x1FFFFull);
                    u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                    u64 v66 = At<u64>((void*)t41, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x10);
                    Floats4f r16 = ((Floats4f (*)(u64))v68)(v66);
                    u64 v69 = At<u64>((void*)v66, 0x2E8);
                    u64 v70 = At<u64>((void*)v69, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x8);
                    u32 v72 = (u32)At<u16>((void*)v71, 0x14);
                    u64 t42 = (u64)(v71 + (u64)v72);
                    u64 v73 = At<u64>((void*)t42, 0x60);
                    u64 m129;
                    f32 m125;
                    if (v73 == 0) {
                        goto tail6;
                    }
                    {
                        u64 v74 = (u64)(s32)At<u32>((void*)v73, 0x0);
                        u64 v75 = At<u64>((void*)v73, 0x8);
                        u32 v76 = At<u32>(frame, 0x20);
                        u64 m110;
                        if ((s32)(u32)v74 < (s32)0x1u) {
                            m110 = v75;
                        } else {
                            u64 t43 = (u64)(v74 & 0x3FFFFFFFFFFFFFFull);
                            u64 m104;
                            u64 l1 = v75;
                            u64 l2 = t43;
                            u64 l3 = 0x0;
                            for (;;) {
                                u64 t44 = (u64)(l2 >> 1);
                                u64 t45 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                                u64 t46 = (u64)(l2 + t45);
                                u64 t47 = (u64)(l1 + (t44 << 6));
                                u32 v77 = At<u32>((void*)t47, 0x0);
                                u64 t48 = (u64)(((s32)v77 < (s32)v76) ? t46 : t44);
                                u64 t49 = (u64)(((s32)v77 < (s32)v76) ? (u64)((u64)t47 + 0x40) : l1);
                                if ((s64)t48 > (s64)0x0ull) {
                                    u64 nl1 = t49;
                                    u64 nl2 = t48;
                                    u64 nl3 = t44;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m104 = t49;
                                    break;
                                }
                            }
                            m110 = m104;
                        }
                        u64 t50 = (u64)(v75 + (v74 << 6));
                        if (m110 == t50) {
                            goto tail6;
                        }
                        u32 v78 = At<u32>((void*)m110, 0x0);
                        if (!((s32)v76 >= (s32)v78)) {
                            goto tail6;
                        }
                        u64 v79 = At<u64>(frame, 0x0);
                        u64 r17 = Fn_7100216E2C(m110, v79, 0xFFFFFFFF, 100.0f, r16.f1, r16.f2, r16.f3);
                        m129 = r17;
                        m125 = JUNK_S(0);
                        goto tail7;
                    }
                    tail6:;
                    {
                        m129 = 0xFFFFFFFF00000000;
                        m125 = r16.f0;
                    }
                    tail7:;
                    u64 t51 = (u64)(m129 >> 32);
                    f32 m185;
                    if ((u32)((u32)t51 + 0x1u) == 0) {
                        m185 = m125;
                    } else {
                        u64 v80 = (u64)(s32)self->mUnk120;
                        f32 m167;
                        if ((u32)v80 == 0) {
                            m167 = m125;
                        } else {
                            u64 v81 = self->mUnk128;
                            u64 t52 = (u64)(v80 + (v80 << 2));
                            u64 t53 = (u64)(t52 << 2);
                            f32 m149;
                            u64 l4 = (u64)((u64)v81 + 0x10);
                            u64 l5 = t53;
                            for (;;) {
                                u32 v82 = At<u32>((void*)l4, 0x0);
                                if (v82 == (u32)t51) {
                                    u32 v83 = At<u32>(frame, 0xC);
                                    u32 t54 = (u32)(v83 >> ((u32)l0 & 31));
                                    if (((t54 >> 0) & 1) == 0) {
                                        m149 = m125;
                                        break;
                                    } else {
                                        u64 prod1 = l0 * 0xCull;
                                        u64 t55 = (u64)((u64)(u64)G_71018F28EC + prod1);
                                        u64 v84 = At<u64>(frame, 0x10);
                                        Floats3f r18 = Fn_RotateVector(v84, t55);
                                        f32 v85 = At<f32>(frame, 0xBC);
                                        f32 v86 = At<f32>(frame, 0xC0);
                                        f32 t56 = v86 * r18.f1;
                                        u32 v87 = At<u32>(frame, 0x8);
                                        f32 t57 = __builtin_elementwise_fma(v85, r18.f0, t56);
                                        f32 v88 = At<f32>(frame, 0xC4);
                                        f32 t58 = __builtin_elementwise_fma(v88, r18.f2, t57);
                                        f32 m141;
                                        f32 m139;
                                        if (((v87 >> 0) & 1) == 0) {
                                            u64 v89 = At<u64>(frame, 0x10);
                                            Floats3f r19 = Fn_RotateVector(v89, t55);
                                            f32 t59 = m90 * r19.f1;
                                            f32 t60 = __builtin_elementwise_fma(m89, r19.f0, t59);
                                            f32 t61 = __builtin_elementwise_fma(m80, r19.f2, t60);
                                            f32 t62 = __builtin_fabsf(t61);
                                            f32 t63 = t58 - t62;
                                            m141 = t63;
                                            m139 = t62;
                                        } else {
                                            m141 = t58;
                                            m139 = r18.f0;
                                        }
                                        u64 t64 = (u64)((u64)(u64)((frame + 0x6C)) + (l0 << 3));
                                        At<u32>((void*)t64, -0x8) = (u32)l0;
                                        At<f32>((void*)t64, -0x4) = m141;
                                        m149 = m139;
                                        break;
                                    }
                                } else {
                                    u64 t65 = (u64)(l5 - 0x14ull);
                                    if (l5 != 0x14ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x14);
                                        u64 nl5 = t65;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m149 = m125;
                                        break;
                                    }
                                }
                            }
                            m167 = m149;
                        }
                        m185 = m167;
                    }
                    if ((u64)((u64)l0 + 0x1) != 0x7ull) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    } else {
                        m203 = m185;
                        break;
                    }
                }
                u64 v90 = (u64)(s32)At<u32>(frame, 0x68);
                u64 t66 = (u64)((u64)(u64)((frame + 0x6C)) + (v90 << 3));
                f32 r20 = Fn_Init2DA0B0((frame + 0x6C), t66, m203);
                u32 v91 = At<u32>(frame, 0x68);
                u32 m253;
                if ((s32)v91 <= (s32)0x1u) {
                    if (!(v91 != 0x1u)) {
                        u32 v92 = At<u32>(frame, 0x6C);
                        u32 v93 = self->mUnk140;
                        u32 r21 = Fn_Get2DA594(self, a1, (u64)v92, (u64)v93, (u64)(u32)a2, r20);
                        if (!(((r21 >> 0) & 1) == 0)) {
                            u32 v94 = At<u32>(frame, 0x6C);
                            m253 = v94;
                            goto tail8;
                        }
                    }
                } else {
                    u64 t67 = (u64)((u64)v91 << 3);
                    f32 l6 = r20;
                    u64 l7 = t67;
                    u64 l8 = (u64)(u64)(frame + 0x6C);
                    for (;;) {
                        u32 v95 = At<u32>((void*)l8, 0x0);
                        f32 m228;
                        if ((u32)(v95 + 0x1u) != 0) {
                            u64 v96 = self->mUnk30;
                            u32 v97 = self->mUnk13C;
                            u32 v98 = (u32)At<u8>((void*)v96, 0x140);
                            if ((v98 != 0x0u) ? v95 == v97 : 0) {
                                m228 = l6;
                                goto tail9;
                            } else {
                                u32 v99 = self->mUnk140;
                                u32 r22 = Fn_Get2DA594(self, a1, (u64)v95, (u64)v99, (u64)(u32)a2, l6);
                                if (((r22 >> 0) & 1) == 0) {
                                    m228 = JUNK_S(0);
                                    goto tail9;
                                } else {
                                    u32 v100 = At<u32>((void*)l8, 0x0);
                                    m253 = v100;
                                    goto tail8;
                                }
                            }
                        } else {
                            m228 = l6;
                            goto tail9;
                        }
                        tail9:;
                        {
                            u64 t68 = (u64)(l7 - 0x8ull);
                            if (l7 != 0x8ull) {
                                f32 nl6 = m228;
                                u64 nl7 = t68;
                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                goto tail12;
                tail8:;
                {
                    self->mUnk138 = m253;
                    self->mUnk13C = m253;
                }
                tail12:;
            }
        }
    }
}
