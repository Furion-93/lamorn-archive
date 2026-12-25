// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE1C0[] __asm__("g_71013BE1C0");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
Result Fn_710085613C() __asm__("Fn_710085613C");
u64 Fn_71009AF8DC(u64) __asm__("Fn_71009AF8DC");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Get9AF910(void*, void*, u32, u32, void*) __asm__("_Z9Get9AF910P9Obj9AF910Phmmm");
Result Fn_Init5E319C(void*, void*, u32) __asm__("_Z10Init5E319CP9Obj5E319CPhj");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_QuatAxis8ECE60(void*) __asm__("_Z14QuatAxis8ECE60PK10Quat8ECE60");
Floats3f Fn_QuatAxisZ7AA5E4(void*) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf");
Floats4f Fn_RotateTowardLimited(void*, void*, void*, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj9AF1EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x58C];
    u32 mUnk624;  // 0x624
    u8 mPad628[0x4];
    u32 mUnk62C;  // 0x62C
    u8 mPad630[0x24];
    f32 mUnk654;  // 0x654
    f32 mUnk658;  // 0x658
    f32 mUnk65C;  // 0x65C
    u8 mPad660[0x74];
    u8 mUnk6D4;  // 0x6D4
    u8 mPad6D5[0x33];
    u32 mUnk708;  // 0x708
    u8 mPad70C[0x64];
    u32 mUnk770;  // 0x770
    u8 mPad774[0x4];
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
    u8 mPad784[0x1C];
    u8 mUnk7A0;  // 0x7A0
    u8 mPad7A1[0x3B];
    u32 mUnk7DC;  // 0x7DC
    f32 mUnk7E0;  // 0x7E0
    f32 mUnk7E4;  // 0x7E4
    f32 mUnk7E8;  // 0x7E8
    u8 mUnk7EC;  // 0x7EC
    u8 mPad7ED[0x13];
    u8 mUnk800;  // 0x800
    u8 mPad801[0x1];
    u8 mUnk802;  // 0x802
};

void Fn_71009AF1EC(Obj9AF1EC* self, u8* a1) __asm__("Fn_71009AF1EC");

// 0x71009AF1EC
void Fn_71009AF1EC(Obj9AF1EC* self, u8* a1) {
    alignas(16) u8 frame[0x190];
    u32 v0 = (u32)self->mUnk7A0;
    u32 v1 = (u32)self->mUnk802;
    if ((v0 != 0x0u) ? v1 == 0x0u : 0) {
        u32 v2 = self->mUnk88;  // cold
        self->mUnk7A0 = 0x0;  // cold
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);  // cold
        u64 t1 = (u64)((u64)a1 + (t0 << 4));  // cold
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
        u64 v3 = At<u64>((void*)t2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x10);  // cold
        ((void (*)(u64))v5)(v3);  // cold
        u64 r1 = Fn_71005F4A6C(v3);  // cold
        Fn_71009AF8DC(r1);  // cold
    } else {
    }
    u32 v6 = self->mUnk94;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t7 = (u64)(a1) + 0x6F02B8ull;
        u64 v12 = At<u64>((void*)t7, 0x0);
        if (v12 == 0) {
            f32 v13 = At<f32>(self, 0x640);  // warm 1
            At<u32>(self, 0x63C) = 0x0;  // warm 1
            At<u32>(self, 0x644) = 0x0;  // warm 1
            f32 t8 = __builtin_fabsf(v13);  // warm 1
            f32 t9 = -(t8);  // warm 1
            At<f32>(self, 0x640) = t9;  // warm 1
        } else {
            u32 v14 = At<u32>((void*)v7, 0x140);
            if ((u32)(v14 + 0x1u) == 0) {
                f32 v15 = At<f32>(self, 0x640);  // warm 1
                At<u32>(self, 0x63C) = 0x0;  // warm 1
                At<u32>(self, 0x644) = 0x0;  // warm 1
                f32 t10 = __builtin_fabsf(v15);  // warm 1
                f32 t11 = -(t10);  // warm 1
                At<f32>(self, 0x640) = t11;  // warm 1
            } else {
                u64 t12 = (u64)((u64)v14 & 0x7FFull);
                u64 t13 = (u64)&((u64*)(v12))[t12];
                u64 v16 = At<u64>((void*)t13, 0x10);
                if (v16 == 0) {
                    f32 v17 = At<f32>(self, 0x640);  // warm 1
                    At<u32>(self, 0x63C) = 0x0;  // warm 1
                    At<u32>(self, 0x644) = 0x0;  // warm 1
                    f32 t14 = __builtin_fabsf(v17);  // warm 1
                    f32 t15 = -(t14);  // warm 1
                    At<f32>(self, 0x640) = t15;  // warm 1
                } else {
                    u32 v18 = At<u32>((void*)v16, 0x0);
                    if (v18 != v14) {
                        f32 v19 = At<f32>(self, 0x640);  // warm 1
                        At<u32>(self, 0x63C) = 0x0;  // warm 1
                        At<u32>(self, 0x644) = 0x0;  // warm 1
                        f32 t16 = __builtin_fabsf(v19);  // warm 1
                        f32 t17 = -(t16);  // warm 1
                        At<f32>(self, 0x640) = t17;  // warm 1
                    } else {
                        u64 v20 = self->mUnk30;
                        u32 v21 = self->mUnk708;
                        u32 v22 = (u32)self->mUnk6D4;
                        u32 v23 = At<u32>((void*)v20, 0x1CC);
                        u32 v24 = (u32)self->mUnk802;
                        u64 t18 = (u64)(((v21 == v23) ? v24 == 0x0u : 1) ? 0x78ull : 0x84ull);
                        u64 t19 = (u64)(((v21 == v23) ? v24 == 0x0u : 1) ? 0x7Cull : 0x88ull);
                        u64 t20 = (u64)(((v21 == v23) ? v24 == 0x0u : 1) ? 0x80ull : 0x8Cull);
                        u64 t21 = (u64)((u8*)v16) + t20;
                        f32 v25 = At<f32>((void*)t21, 0x0);
                        u64 t22 = (u64)((u8*)v16) + t19;
                        f32 v26 = At<f32>((void*)t22, 0x0);
                        u64 t23 = (u64)((u8*)v16) + t18;
                        f32 v27 = At<f32>((void*)t23, 0x0);
                        u32 t24 = (u32)(v24 | v22);
                        At<f32>(self, 0x63C) = v27;
                        At<f32>(self, 0x640) = v26;
                        At<f32>(self, 0x644) = v25;
                        if (!(t24 != 0)) {
                            u32 t25 = (u32)(v21 - 0x1u);
                            self->mUnk708 = t25;
                        }
                        u32 v28 = At<u32>((void*)v16, 0x220);
                        At<u32>(frame, 0x188) = 0x0;
                        At<u64>(frame, 0x180) = 0x0;
                        f32 m38;
                        f32 m39;
                        f32 m40;
                        if ((s32)v28 < (s32)0x1u) {
                            f32 m19;  // warm 1
                            f32 m20;  // warm 1
                            f32 m21;  // warm 1
                            if (v24 == 0) {  // warm 1
                                Floats3f r4 = Fn_QuatAxisZ7AA5E4((u8*)v16 + 0x40);
                                f32 t26 = -(r4.f0);
                                f32 t27 = -(r4.f2);
                                f32 m7;
                                f32 m8;
                                f32 m9;
                                if (!(r4.f1 < 0.0f)) {
                                    f32 t28 = -(r4.f1);  // warm 1
                                    m7 = t26;  // warm 1
                                    m8 = t28;  // warm 1
                                    m9 = t27;  // warm 1
                                } else {
                                    At<f32>(frame, 0x0) = t26;  // warm 1
                                    At<u32>(frame, 0x4) = 0x0;  // warm 1
                                    At<f32>(frame, 0x8) = t27;  // warm 1
                                    Floats3f r5 = Fn_SafeNormalized((frame + 0x0));  // warm 1
                                    m7 = r5.f0;  // warm 1
                                    m8 = r5.f1;  // warm 1
                                    m9 = r5.f2;  // warm 1
                                }
                                m19 = m7;
                                m20 = m8;
                                m21 = m9;
                            } else {
                                Floats3f r6 = Fn_QuatAxis8ECE60((u8*)v16 + 0x68);  // warm 1
                                f32 m13;  // warm 1
                                f32 m14;  // warm 1
                                f32 m15;  // warm 1
                                if (!(r6.f1 > 0.0f)) {  // warm 1
                                    m13 = r6.f0;  // warm 1
                                    m14 = r6.f1;  // warm 1
                                    m15 = r6.f2;  // warm 1
                                } else {
                                    At<f32>(frame, 0x0) = r6.f0;  // warm 1
                                    At<u32>(frame, 0x4) = 0x0;  // warm 1
                                    At<f32>(frame, 0x8) = r6.f2;  // warm 1
                                    Floats3f r7 = Fn_SafeNormalized((frame + 0x0));  // warm 1
                                    m13 = r7.f0;  // warm 1
                                    m14 = r7.f1;  // warm 1
                                    m15 = r7.f2;  // warm 1
                                }
                                m19 = m13;  // warm 1
                                m20 = m14;  // warm 1
                                m21 = m15;  // warm 1
                            }
                            m38 = m19;  // warm 1
                            m39 = m20;  // warm 1
                            m40 = m21;  // warm 1
                        } else {
                            u64 v29 = At<u64>((void*)v16, 0xB40);
                            u64 t29 = (u64)((u64)v28 + ((u64)v28 << 3));
                            u64 t30 = (u64)(t29 << 4);
                            f32 m35;
                            f32 m34;
                            f32 m33;
                            f32 l0 = 0.0f;
                            f32 l1 = 0.0f;
                            f32 l2 = 0.0f;
                            u64 l3 = v29;
                            u64 l4 = t30;
                            for (;;) {
                                u32 v30 = At<u32>((void*)v16, 0x0);
                                u32 v31 = At<u32>((void*)l3, 0x30);
                                u64 t31 = (u64)(l3);
                                if (!((v31 != v30)))  // cold
                                    t31 = (u64)((u64)((u64)l3 + 0x48));  // cold
                                f32 v32 = At<f32>((void*)t31, 0x10);
                                f32 v33 = At<f32>((void*)t31, 0x8);
                                f32 v34 = At<f32>((void*)t31, 0xC);
                                f32 m28;
                                f32 m29;
                                f32 m30;
                                if (v22 != 0) {
                                    m28 = v33;
                                    m29 = v34;
                                    m30 = v32;
                                } else {
                                    f32 m25;
                                    f32 m26;
                                    f32 m27;
                                    if (v34 > 0.0f) {
                                        At<f32>(frame, 0x0) = v33;  // warm 1
                                        At<u32>(frame, 0x4) = 0x0;  // warm 1
                                        At<f32>(frame, 0x8) = v32;  // warm 1
                                        Floats3f r8 = Fn_SafeNormalized((frame + 0x0));  // warm 1
                                        m25 = r8.f0;  // warm 1
                                        m26 = r8.f1;  // warm 1
                                        m27 = r8.f2;  // warm 1
                                    } else {
                                        m25 = v33;
                                        m26 = v34;
                                        m27 = v32;
                                    }
                                    m28 = m25;
                                    m29 = m26;
                                    m30 = m27;
                                }
                                f32 t32 = m28 + l2;
                                f32 t33 = m29 + l1;
                                f32 t34 = m30 + l0;
                                u64 t35 = (u64)(l4 - 0x90ull);
                                At<f32>(frame, 0x180) = t32;
                                At<f32>(frame, 0x184) = t33;
                                At<f32>(frame, 0x188) = t34;
                                if (l4 != 0x90ull) {
                                    f32 nl0 = t34;
                                    f32 nl1 = t33;
                                    f32 nl2 = t32;
                                    u64 nl3 = (u64)((u64)l3 + 0x90);
                                    u64 nl4 = t35;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m35 = t32;
                                    m34 = t33;
                                    m33 = t34;
                                    break;
                                }
                            }
                            f32 t36 = (f32)(s32)v28;
                            f32 t37 = 1.0f / t36;
                            f32 t38 = m35 * t37;
                            f32 t39 = m34 * t37;
                            f32 t40 = m33 * t37;
                            m38 = t38;
                            m39 = t39;
                            m40 = t40;
                        }
                        At<f32>(frame, 0x180) = m38;
                        At<f32>(frame, 0x184) = m39;
                        u32 t41 = __builtin_bit_cast(u32, m38);
                        At<f32>(frame, 0x188) = m40;
                        u32 t42 = __builtin_bit_cast(u32, m39);
                        u32 t43 = (u32)(0x7F800000u & ~ t41);
                        u32 t44 = (u32)(0x7F800000u & ~ t42);
                        u32 t45 = __builtin_bit_cast(u32, m40);
                        u32 t46 = (u32)(t45 & 0x7F800000u);
                        u8* dir = frame + 0x174;  // by hand: the generator had lost it (0)
                        if (((t43 != 0x0u) ? t44 != 0x0u : 0) ? t46 == 0x7F800000u : 1) {
                            u64 v35 = self->mUnk20;
                            u64 v36 = At<u64>((void*)v35, 0x38);
                            f32 v37 = At<f32>((void*)v36, 0x8);
                            f32 v38 = At<f32>((void*)v36, 0x18);
                            At<f32>(frame, 0x174) = v37;
                            At<f32>(frame, 0x178) = v38;
                            f32 v39 = At<f32>((void*)v36, 0x28);
                            At<f32>(frame, 0x17C) = v39;
                        } else {
                            [[gnu::nodebug]] f32 t47 = m39 * m39;
                            f32 t48 = __builtin_elementwise_fma(m38, m38, t47);
                            f32 v40 = At<f32>(G_71013BE960, 0);
                            f32 t49 = __builtin_elementwise_fma(m40, m40, t48);
                            if (!(t49 >= v40)) {
                                u64 v41 = self->mUnk20;
                                u64 v42 = At<u64>((void*)v41, 0x38);
                                f32 v43 = At<f32>((void*)v42, 0x8);
                                f32 v44 = At<f32>((void*)v42, 0x18);
                                At<f32>(frame, 0x174) = v43;
                                At<f32>(frame, 0x178) = v44;
                                f32 v45 = At<f32>((void*)v42, 0x28);
                                At<f32>(frame, 0x17C) = v45;
                            } else {
                                dir = frame + 0x180;
                            }
                        }
                        Fn_NormalizedSafe((frame + 0x0), dir);
                        f32 v46 = At<f32>(frame, 0x180);
                        f32 v47 = At<f32>(frame, 0x184);
                        f32 t50 = v26 * v47;
                        f32 v48 = At<f32>(frame, 0x188);
                        u64 v49 = At<u64>(frame, 0x0);
                        At<u64>(self, 0x7D4) = v49;
                        u32 v50 = At<u32>(frame, 0x8);
                        f32 t51 = __builtin_elementwise_fma(v46, v27, t50);
                        self->mUnk7DC = v50;
                        f32 t52 = __builtin_elementwise_fma(v48, v25, t51);
                        if (!(!(t52 < 0.0f))) {
                            f32 t53 = t52 + t52;
                            f32 t54 = v46 * t53;
                            f32 t55 = v47 * t53;
                            f32 t56 = v48 * t53;
                            f32 t57 = v27 - t54;
                            f32 t58 = v26 - t55;
                            At<f32>(self, 0x63C) = t57;
                            f32 t59 = v25 - t56;
                            At<f32>(self, 0x640) = t58;
                            At<f32>(self, 0x644) = t59;
                        }
                        u32 v51 = (u32)self->mUnk6D4;
                        u32 v52 = (u32)self->mUnk7EC;
                        u32 m232;
                        u32 m233;
                        if (v51 == 0) {
                            u32 v53 = (u32)self->mUnk802;
                            u32 m116;
                            u32 m117;
                            if (v53 != 0) {
                                u64 v54 = self->mUnk30;  // warm 1
                                u32 v55 = (u32)At<u8>((void*)v54, 0x1ED);  // warm 1
                                u32 m101;  // warm 1
                                u32 m102;  // warm 1
                                if (v55 == 0) {  // warm 1
                                    m101 = v51;  // warm 1
                                    m102 = 0x1;  // warm 1
                                } else {
                                    f32 m60;  // warm 1
                                    f32 m63;  // warm 1
                                    f32 m64;  // warm 1
                                    if (v51 != 0) {  // warm 1
                                        f32 m53;  // warm 1
                                        f32 m56;  // warm 1
                                        f32 m57;  // warm 1
                                        if (v52 == 0) {  // warm 1
                                            m53 = v27;  // warm 1
                                            m56 = v25;  // warm 1
                                            m57 = v26;  // warm 1
                                        } else {
                                            f64 v56 = At<f64>((void*)v16, 0x28);  // warm 1
                                            f64 v57 = At<f64>((void*)v16, 0x30);  // warm 1
                                            f64 v58 = At<f64>((void*)v16, 0x120);  // warm 1
                                            f64 v59 = At<f64>((void*)v16, 0x128);  // warm 1
                                            f64 t60 = v57 - v59;  // warm 1
                                            f64 v60 = At<f64>((void*)v16, 0x130);  // warm 1
                                            f64 t61 = v56 - v58;  // warm 1
                                            f64 v61 = At<f64>((void*)v16, 0x38);  // warm 1
                                            f32 t62 = (f32)t60;  // warm 1
                                            f64 t63 = v61 - v60;  // warm 1
                                            f32 t64 = (f32)t61;  // warm 1
                                            f32 v62 = self->mUnk7E0;  // warm 1
                                            f32 t65 = t64 - v62;  // warm 1
                                            f32 v63 = self->mUnk7E4;  // warm 1
                                            f32 t66 = (f32)t63;  // warm 1
                                            f32 t67 = t62 - v63;  // warm 1
                                            f32 v64 = self->mUnk7E8;  // warm 1
                                            f32 t68 = t66 - v64;  // warm 1
                                            m53 = t65;  // warm 1
                                            m56 = t68;  // warm 1
                                            m57 = t67;  // warm 1
                                        }
                                        m60 = m53;  // warm 1
                                        m63 = m56;  // warm 1
                                        m64 = m57;  // warm 1
                                    } else {
                                        m60 = v27;  // warm 1
                                        m63 = v25;  // warm 1
                                        m64 = v26;  // warm 1
                                    }
                                    f32 v65 = At<f32>((void*)v54, 0x1D0);  // warm 1
                                    f32 v66 = At<f32>(G_71013BEF24, 0);  // warm 1
                                    f32 t69 = v65 * v66;  // warm 1
                                    u32 v67 = (u32)At<u8>((void*)v54, 0x1EE);  // warm 1
                                    f32 t70 = -(m60);  // warm 1
                                    if (v67 != 0) {  // warm 1
                                        f32 t71 = -(m63);  // warm 1
                                        At<f32>(frame, 0x174) = t70;  // warm 1
                                        f32 v68 = At<f32>(self, 0x63C);  // warm 1
                                        At<u32>(frame, 0x178) = 0x80000000;  // warm 1
                                        At<u32>(frame, 0x16C) = 0x0;  // warm 1
                                        At<f32>(frame, 0x17C) = t71;  // warm 1
                                        f32 v69 = At<f32>(self, 0x644);  // warm 1
                                        At<f32>(frame, 0x168) = v68;  // warm 1
                                        At<f32>(frame, 0x170) = v69;  // warm 1
                                        f32 r10 = Fn_AngleBetween((frame + 0x174), (frame + 0x168));  // warm 1
                                        if (!(r10 > t69)) {  // warm 1
                                        } else {
                                            f32 v70 = At<f32>(frame, 0x178);  // warm 1
                                            f32 v71 = At<f32>(frame, 0x17C);  // warm 1
                                            f32 t72 = r10 - t69;  // warm 1
                                            f32 v72 = At<f32>(frame, 0x168);  // warm 1
                                            f32 v73 = At<f32>(frame, 0x16C);  // warm 1
                                            f32 t73 = v70 * v73;  // warm 1
                                            f32 v74 = At<f32>(frame, 0x170);  // warm 1
                                            f32 v75 = At<f32>(frame, 0x174);  // warm 1
                                            f32 t74 = __builtin_elementwise_fma(-(v71), v72, t73);  // warm 1
                                            f32 t75 = __builtin_elementwise_fma(v75, v74, t74);  // warm 1
                                            f32 t76 = -(t72);  // warm 1
                                            f32 t77 = (t75 >= 0.0f) ? t72 : t76;  // warm 1
                                            At<f32>(frame, 0x158) = t77;  // warm 1
                                            Floats4f r11 = Fn_QuatRotationY((frame + 0x158), t77, t75);  // warm 1
                                            At<f32>(frame, 0x0) = r11.f0;  // warm 1
                                            At<f32>(frame, 0x4) = r11.f1;  // warm 1
                                            At<f32>(frame, 0x8) = r11.f2;  // warm 1
                                            At<f32>(frame, 0xC) = r11.f3;  // warm 1
                                            Floats3f r12 = Fn_QuatRotate((frame + 0x0), (u8*)self + 0x63C);  // warm 1
                                            At<f32>(self, 0x63C) = r12.f0;  // warm 1
                                            At<f32>(self, 0x640) = r12.f1;  // warm 1
                                            At<f32>(self, 0x644) = r12.f2;  // warm 1
                                        }
                                    } else {
                                        u64 v76 = At<u64>(self, 0x63C);  // warm 1
                                        f32 t78 = -(m64);  // warm 1
                                        f32 t79 = -(m63);  // warm 1
                                        At<f32>(frame, 0x174) = t70;  // warm 1
                                        At<f32>(frame, 0x178) = t78;  // warm 1
                                        At<f32>(frame, 0x17C) = t79;  // warm 1
                                        At<u64>(frame, 0x168) = v76;  // warm 1
                                        u32 v77 = At<u32>(self, 0x644);  // warm 1
                                        At<u32>(frame, 0x170) = v77;  // warm 1
                                        f32 r13 = Fn_AngleBetween((frame + 0x174), (frame + 0x168));  // warm 1
                                        if (!(r13 > t69)) {  // warm 1
                                        } else {
                                            f32 t80 = r13 - t69;  // warm 1
                                            At<f32>(frame, 0x164) = t80;  // warm 1
                                            Floats3f r14 = Fn_Normalized((u8*)self + 0x63C);  // warm 1
                                            At<f32>(frame, 0x158) = r14.f0;  // warm 1
                                            At<f32>(frame, 0x15C) = r14.f1;  // warm 1
                                            At<f32>(frame, 0x160) = r14.f2;  // warm 1
                                            Floats3f r15 = Fn_Normalized((frame + 0x174));  // warm 1
                                            At<f32>(frame, 0x14C) = r15.f0;  // warm 1
                                            At<f32>(frame, 0x150) = r15.f1;  // warm 1
                                            At<f32>(frame, 0x154) = r15.f2;  // warm 1
                                            Floats4f r16 = Fn_RotateTowardLimited((frame + 0x158), (frame + 0x14C), (frame + 0x164), r15.f0);  // warm 1
                                            At<f32>(frame, 0x0) = r16.f0;  // warm 1
                                            At<f32>(frame, 0x4) = r16.f1;  // warm 1
                                            At<f32>(frame, 0x8) = r16.f2;  // warm 1
                                            At<f32>(frame, 0xC) = r16.f3;  // warm 1
                                            Floats3f r17 = Fn_QuatRotate((frame + 0x0), (u8*)self + 0x63C);  // warm 1
                                            At<f32>(self, 0x63C) = r17.f0;  // warm 1
                                            At<f32>(self, 0x640) = r17.f1;  // warm 1
                                            At<f32>(self, 0x644) = r17.f2;  // warm 1
                                        }
                                    }
                                    u32 v78 = (u32)self->mUnk802;  // warm 1
                                    u32 v79 = (u32)self->mUnk6D4;  // warm 1
                                    u32 m91;  // warm 1
                                    if (v78 != 0) {  // warm 1
                                        m91 = v78;  // warm 1
                                    } else {
                                        f32 m83;  // warm 1
                                        if (v79 != 0) {  // warm 1
                                            m83 = 1.0f;  // warm 1
                                        } else {
                                            u64 v80 = self->mUnk30;  // warm 1
                                            f32 v81 = At<f32>((void*)v80, 0x1A0);  // warm 1
                                            m83 = v81;  // warm 1
                                        }
                                        f32 v82 = At<f32>(self, 0x640);  // warm 1
                                        f32 m85;  // warm 1
                                        if (!(v82 > 0.0f)) {  // warm 1
                                            m85 = 1.0f;  // warm 1
                                        } else {
                                            u64 v83 = self->mUnk30;  // warm 1
                                            f32 v84 = At<f32>((void*)v83, 0x1A4);  // warm 1
                                            m85 = v84;  // warm 1
                                        }
                                        f32 v85 = At<f32>(self, 0x63C);  // warm 1
                                        f32 t81 = v82 * m85;  // warm 1
                                        f32 v86 = At<f32>(self, 0x644);  // warm 1
                                        f32 t82 = m83 * v85;  // warm 1
                                        f32 t83 = m83 * v86;  // warm 1
                                        At<f32>(self, 0x640) = t81;  // warm 1
                                        At<f32>(self, 0x63C) = t82;  // warm 1
                                        At<f32>(self, 0x644) = t83;  // warm 1
                                        m91 = 0x0;  // warm 1
                                    }
                                    m101 = v79;  // warm 1
                                    m102 = m91;  // warm 1
                                }
                                m116 = m101;  // warm 1
                                m117 = m102;  // warm 1
                            } else {
                                f32 m103;
                                if (v51 != 0) {
                                    m103 = 1.0f;
                                } else {
                                    u64 v87 = self->mUnk30;
                                    f32 v88 = At<f32>((void*)v87, 0x1A0);
                                    m103 = v88;
                                }
                                f32 v89 = At<f32>(self, 0x640);
                                f32 m105;
                                if (!(v89 > 0.0f)) {
                                    m105 = 1.0f;
                                } else {
                                    u64 v90 = self->mUnk30;
                                    f32 v91 = At<f32>((void*)v90, 0x1A4);
                                    m105 = v91;
                                }
                                f32 v92 = At<f32>(self, 0x63C);
                                f32 t84 = v89 * m105;
                                f32 v93 = At<f32>(self, 0x644);
                                f32 t85 = m103 * v92;
                                f32 t86 = m103 * v93;
                                At<f32>(self, 0x640) = t84;
                                At<f32>(self, 0x63C) = t85;
                                At<f32>(self, 0x644) = t86;
                                m116 = v51;
                                m117 = 0x0;
                            }
                            m232 = m116;
                            m233 = m117;
                        } else {
                            u32 m221;
                            u32 m222;
                            if (v52 != 0) {
                                u64 v94 = self->mUnk30;  // warm 1
                                f64 v95 = At<f64>((void*)v16, 0x28);  // warm 1
                                f64 v96 = At<f64>((void*)v16, 0x30);  // warm 1
                                f64 v97 = At<f64>((void*)v16, 0x120);  // warm 1
                                f64 v98 = At<f64>((void*)v16, 0x128);  // warm 1
                                f64 t87 = v96 - v98;  // warm 1
                                f64 v99 = At<f64>((void*)v16, 0x130);  // warm 1
                                f64 t88 = v95 - v97;  // warm 1
                                f64 v100 = At<f64>((void*)v16, 0x38);  // warm 1
                                f32 t89 = (f32)t87;  // warm 1
                                f64 t90 = v100 - v99;  // warm 1
                                f32 t91 = (f32)t88;  // warm 1
                                f32 v101 = self->mUnk7E0;  // warm 1
                                f32 t92 = t91 - v101;  // warm 1
                                f32 v102 = self->mUnk7E4;  // warm 1
                                f32 t93 = (f32)t90;  // warm 1
                                f32 t94 = t89 - v102;  // warm 1
                                f32 v103 = self->mUnk7E8;  // warm 1
                                f32 t95 = t93 - v103;  // warm 1
                                f32 v104 = At<f32>((void*)v94, 0x1D0);  // warm 1
                                f32 v105 = At<f32>(G_71013BEF24, 0);  // warm 1
                                f32 t96 = v104 * v105;  // warm 1
                                u32 v106 = (u32)At<u8>((void*)v94, 0x1EE);  // warm 1
                                f32 t97 = -(t92);  // warm 1
                                if (v106 != 0) {  // warm 1
                                    f32 t98 = -(t95);  // warm 1
                                    At<f32>(frame, 0x174) = t97;  // warm 1
                                    f32 v107 = At<f32>(self, 0x63C);  // warm 1
                                    At<u32>(frame, 0x178) = 0x80000000;  // warm 1
                                    At<u32>(frame, 0x16C) = 0x0;  // warm 1
                                    At<f32>(frame, 0x17C) = t98;  // warm 1
                                    f32 v108 = At<f32>(self, 0x644);  // warm 1
                                    At<f32>(frame, 0x168) = v107;  // warm 1
                                    At<f32>(frame, 0x170) = v108;  // warm 1
                                    f32 r18 = Fn_AngleBetween((frame + 0x174), (frame + 0x168));  // warm 1
                                    if (!(r18 > t96)) {  // warm 1
                                    } else {
                                        f32 v109 = At<f32>(frame, 0x178);  // warm 1
                                        f32 v110 = At<f32>(frame, 0x17C);  // warm 1
                                        f32 t99 = r18 - t96;  // warm 1
                                        f32 v111 = At<f32>(frame, 0x168);  // warm 1
                                        f32 v112 = At<f32>(frame, 0x16C);  // warm 1
                                        f32 t100 = v109 * v112;  // warm 1
                                        f32 v113 = At<f32>(frame, 0x170);  // warm 1
                                        f32 v114 = At<f32>(frame, 0x174);  // warm 1
                                        f32 t101 = __builtin_elementwise_fma(-(v110), v111, t100);  // warm 1
                                        f32 t102 = __builtin_elementwise_fma(v114, v113, t101);  // warm 1
                                        f32 t103 = -(t99);  // warm 1
                                        f32 t104 = (t102 >= 0.0f) ? t99 : t103;  // warm 1
                                        At<f32>(frame, 0x158) = t104;  // warm 1
                                        Floats4f r19 = Fn_QuatRotationY((frame + 0x158), t104, t102);  // warm 1
                                        At<f32>(frame, 0x0) = r19.f0;  // warm 1
                                        At<f32>(frame, 0x4) = r19.f1;  // warm 1
                                        At<f32>(frame, 0x8) = r19.f2;  // warm 1
                                        At<f32>(frame, 0xC) = r19.f3;  // warm 1
                                        Floats3f r20 = Fn_QuatRotate((frame + 0x0), (u8*)self + 0x63C);  // warm 1
                                        At<f32>(self, 0x63C) = r20.f0;  // warm 1
                                        At<f32>(self, 0x640) = r20.f1;  // warm 1
                                        At<f32>(self, 0x644) = r20.f2;  // warm 1
                                    }
                                } else {
                                    u64 v115 = At<u64>(self, 0x63C);  // warm 1
                                    f32 t105 = -(t94);  // warm 1
                                    f32 t106 = -(t95);  // warm 1
                                    At<f32>(frame, 0x174) = t97;  // warm 1
                                    At<f32>(frame, 0x178) = t105;  // warm 1
                                    At<f32>(frame, 0x17C) = t106;  // warm 1
                                    At<u64>(frame, 0x168) = v115;  // warm 1
                                    u32 v116 = At<u32>(self, 0x644);  // warm 1
                                    At<u32>(frame, 0x170) = v116;  // warm 1
                                    f32 r21 = Fn_AngleBetween((frame + 0x174), (frame + 0x168));  // warm 1
                                    if (!(r21 > t96)) {  // warm 1
                                    } else {
                                        f32 t107 = r21 - t96;  // warm 1
                                        At<f32>(frame, 0x164) = t107;  // warm 1
                                        Floats3f r22 = Fn_Normalized((u8*)self + 0x63C);  // warm 1
                                        At<f32>(frame, 0x158) = r22.f0;  // warm 1
                                        At<f32>(frame, 0x15C) = r22.f1;  // warm 1
                                        At<f32>(frame, 0x160) = r22.f2;  // warm 1
                                        Floats3f r23 = Fn_Normalized((frame + 0x174));  // warm 1
                                        At<f32>(frame, 0x14C) = r23.f0;  // warm 1
                                        At<f32>(frame, 0x150) = r23.f1;  // warm 1
                                        At<f32>(frame, 0x154) = r23.f2;  // warm 1
                                        Floats4f r24 = Fn_RotateTowardLimited((frame + 0x158), (frame + 0x14C), (frame + 0x164), r23.f0);  // warm 1
                                        At<f32>(frame, 0x0) = r24.f0;  // warm 1
                                        At<f32>(frame, 0x4) = r24.f1;  // warm 1
                                        At<f32>(frame, 0x8) = r24.f2;  // warm 1
                                        At<f32>(frame, 0xC) = r24.f3;  // warm 1
                                        Floats3f r25 = Fn_QuatRotate((frame + 0x0), (u8*)self + 0x63C);  // warm 1
                                        At<f32>(self, 0x63C) = r25.f0;  // warm 1
                                        At<f32>(self, 0x640) = r25.f1;  // warm 1
                                        At<f32>(self, 0x644) = r25.f2;  // warm 1
                                    }
                                }
                                u32 v117 = (u32)self->mUnk802;  // warm 1
                                u32 v118 = (u32)self->mUnk6D4;  // warm 1
                                u32 m144;  // warm 1
                                if (v117 != 0) {  // warm 1
                                    m144 = v117;  // warm 1
                                } else {
                                    f32 m136;  // warm 1
                                    if (v118 != 0) {  // warm 1
                                        m136 = 1.0f;  // warm 1
                                    } else {
                                        u64 v119 = self->mUnk30;  // warm 1
                                        f32 v120 = At<f32>((void*)v119, 0x1A0);  // warm 1
                                        m136 = v120;  // warm 1
                                    }
                                    f32 v121 = At<f32>(self, 0x640);  // warm 1
                                    f32 m138;  // warm 1
                                    if (!(v121 > 0.0f)) {  // warm 1
                                        m138 = 1.0f;  // warm 1
                                    } else {
                                        u64 v122 = self->mUnk30;  // warm 1
                                        f32 v123 = At<f32>((void*)v122, 0x1A4);  // warm 1
                                        m138 = v123;  // warm 1
                                    }
                                    f32 v124 = At<f32>(self, 0x63C);  // warm 1
                                    f32 t108 = v121 * m138;  // warm 1
                                    f32 v125 = At<f32>(self, 0x644);  // warm 1
                                    f32 t109 = m136 * v124;  // warm 1
                                    f32 t110 = m136 * v125;  // warm 1
                                    At<f32>(self, 0x640) = t108;  // warm 1
                                    At<f32>(self, 0x63C) = t109;  // warm 1
                                    At<f32>(self, 0x644) = t110;  // warm 1
                                    m144 = 0x0;  // warm 1
                                }
                                m221 = v118;  // warm 1
                                m222 = m144;  // warm 1
                            } else {
                                u32 v126 = (u32)self->mUnk802;
                                u32 m210;
                                u32 m211;
                                if (v126 != 0) {
                                    u64 v127 = self->mUnk30;  // warm 1
                                    u32 v128 = (u32)At<u8>((void*)v127, 0x1ED);  // warm 1
                                    u32 m195;  // warm 1
                                    u32 m196;  // warm 1
                                    if (v128 == 0) {  // warm 1
                                        m195 = v51;  // warm 1
                                        m196 = 0x1;  // warm 1
                                    } else {
                                        f32 m154;  // warm 1
                                        f32 m157;  // warm 1
                                        f32 m158;  // warm 1
                                        if (v51 != 0) {  // warm 1
                                            f32 m147;  // warm 1
                                            f32 m150;  // warm 1
                                            f32 m151;  // warm 1
                                            if (v52 == 0) {  // warm 1
                                                m147 = v27;  // warm 1
                                                m150 = v25;  // warm 1
                                                m151 = v26;  // warm 1
                                            } else {
                                                f64 v129 = At<f64>((void*)v16, 0x28);  // warm 1
                                                f64 v130 = At<f64>((void*)v16, 0x30);  // warm 1
                                                f64 v131 = At<f64>((void*)v16, 0x120);  // warm 1
                                                f64 v132 = At<f64>((void*)v16, 0x128);  // warm 1
                                                f64 t111 = v130 - v132;  // warm 1
                                                f64 v133 = At<f64>((void*)v16, 0x130);  // warm 1
                                                f64 t112 = v129 - v131;  // warm 1
                                                f64 v134 = At<f64>((void*)v16, 0x38);  // warm 1
                                                f32 t113 = (f32)t111;  // warm 1
                                                f64 t114 = v134 - v133;  // warm 1
                                                f32 t115 = (f32)t112;  // warm 1
                                                f32 v135 = self->mUnk7E0;  // warm 1
                                                f32 t116 = t115 - v135;  // warm 1
                                                f32 v136 = self->mUnk7E4;  // warm 1
                                                f32 t117 = (f32)t114;  // warm 1
                                                f32 t118 = t113 - v136;  // warm 1
                                                f32 v137 = self->mUnk7E8;  // warm 1
                                                f32 t119 = t117 - v137;  // warm 1
                                                m147 = t116;  // warm 1
                                                m150 = t119;  // warm 1
                                                m151 = t118;  // warm 1
                                            }
                                            m154 = m147;  // warm 1
                                            m157 = m150;  // warm 1
                                            m158 = m151;  // warm 1
                                        } else {
                                            m154 = v27;  // warm 1
                                            m157 = v25;  // warm 1
                                            m158 = v26;  // warm 1
                                        }
                                        f32 v138 = At<f32>((void*)v127, 0x1D0);  // warm 1
                                        f32 v139 = At<f32>(G_71013BEF24, 0);  // warm 1
                                        f32 t120 = v138 * v139;  // warm 1
                                        u32 v140 = (u32)At<u8>((void*)v127, 0x1EE);  // warm 1
                                        f32 t121 = -(m154);  // warm 1
                                        if (v140 != 0) {  // warm 1
                                            f32 t122 = -(m157);  // warm 1
                                            At<f32>(frame, 0x174) = t121;  // warm 1
                                            f32 v141 = At<f32>(self, 0x63C);  // warm 1
                                            At<u32>(frame, 0x178) = 0x80000000;  // warm 1
                                            At<u32>(frame, 0x16C) = 0x0;  // warm 1
                                            At<f32>(frame, 0x17C) = t122;  // warm 1
                                            f32 v142 = At<f32>(self, 0x644);  // warm 1
                                            At<f32>(frame, 0x168) = v141;  // warm 1
                                            At<f32>(frame, 0x170) = v142;  // warm 1
                                            f32 r26 = Fn_AngleBetween((frame + 0x174), (frame + 0x168));  // warm 1
                                            if (!(r26 > t120)) {  // warm 1
                                            } else {
                                                f32 v143 = At<f32>(frame, 0x178);  // warm 1
                                                f32 v144 = At<f32>(frame, 0x17C);  // warm 1
                                                f32 t123 = r26 - t120;  // warm 1
                                                f32 v145 = At<f32>(frame, 0x168);  // warm 1
                                                f32 v146 = At<f32>(frame, 0x16C);  // warm 1
                                                f32 t124 = v143 * v146;  // warm 1
                                                f32 v147 = At<f32>(frame, 0x170);  // warm 1
                                                f32 v148 = At<f32>(frame, 0x174);  // warm 1
                                                f32 t125 = __builtin_elementwise_fma(-(v144), v145, t124);  // warm 1
                                                f32 t126 = __builtin_elementwise_fma(v148, v147, t125);  // warm 1
                                                f32 t127 = -(t123);  // warm 1
                                                f32 t128 = (t126 >= 0.0f) ? t123 : t127;  // warm 1
                                                At<f32>(frame, 0x158) = t128;  // warm 1
                                                Floats4f r27 = Fn_QuatRotationY((frame + 0x158), t128, t126);  // warm 1
                                                At<f32>(frame, 0x0) = r27.f0;  // warm 1
                                                At<f32>(frame, 0x4) = r27.f1;  // warm 1
                                                At<f32>(frame, 0x8) = r27.f2;  // warm 1
                                                At<f32>(frame, 0xC) = r27.f3;  // warm 1
                                                Floats3f r28 = Fn_QuatRotate((frame + 0x0), (u8*)self + 0x63C);  // warm 1
                                                At<f32>(self, 0x63C) = r28.f0;  // warm 1
                                                At<f32>(self, 0x640) = r28.f1;  // warm 1
                                                At<f32>(self, 0x644) = r28.f2;  // warm 1
                                            }
                                        } else {
                                            u64 v149 = At<u64>(self, 0x63C);  // warm 1
                                            f32 t129 = -(m158);  // warm 1
                                            f32 t130 = -(m157);  // warm 1
                                            At<f32>(frame, 0x174) = t121;  // warm 1
                                            At<f32>(frame, 0x178) = t129;  // warm 1
                                            At<f32>(frame, 0x17C) = t130;  // warm 1
                                            At<u64>(frame, 0x168) = v149;  // warm 1
                                            u32 v150 = At<u32>(self, 0x644);  // warm 1
                                            At<u32>(frame, 0x170) = v150;  // warm 1
                                            f32 r29 = Fn_AngleBetween((frame + 0x174), (frame + 0x168));  // warm 1
                                            if (!(r29 > t120)) {  // warm 1
                                            } else {
                                                f32 t131 = r29 - t120;  // warm 1
                                                At<f32>(frame, 0x164) = t131;  // warm 1
                                                Floats3f r30 = Fn_Normalized((u8*)self + 0x63C);  // warm 1
                                                At<f32>(frame, 0x158) = r30.f0;  // warm 1
                                                At<f32>(frame, 0x15C) = r30.f1;  // warm 1
                                                At<f32>(frame, 0x160) = r30.f2;  // warm 1
                                                Floats3f r31 = Fn_Normalized((frame + 0x174));  // warm 1
                                                At<f32>(frame, 0x14C) = r31.f0;  // warm 1
                                                At<f32>(frame, 0x150) = r31.f1;  // warm 1
                                                At<f32>(frame, 0x154) = r31.f2;  // warm 1
                                                Floats4f r32 = Fn_RotateTowardLimited((frame + 0x158), (frame + 0x14C), (frame + 0x164), r31.f0);  // warm 1
                                                At<f32>(frame, 0x0) = r32.f0;  // warm 1
                                                At<f32>(frame, 0x4) = r32.f1;  // warm 1
                                                At<f32>(frame, 0x8) = r32.f2;  // warm 1
                                                At<f32>(frame, 0xC) = r32.f3;  // warm 1
                                                Floats3f r33 = Fn_QuatRotate((frame + 0x0), (u8*)self + 0x63C);  // warm 1
                                                At<f32>(self, 0x63C) = r33.f0;  // warm 1
                                                At<f32>(self, 0x640) = r33.f1;  // warm 1
                                                At<f32>(self, 0x644) = r33.f2;  // warm 1
                                            }
                                        }
                                        u32 v151 = (u32)self->mUnk802;  // warm 1
                                        u32 v152 = (u32)self->mUnk6D4;  // warm 1
                                        u32 m185;  // warm 1
                                        if (v151 != 0) {  // warm 1
                                            m185 = v151;  // warm 1
                                        } else {
                                            f32 m177;  // warm 1
                                            if (v152 != 0) {  // warm 1
                                                m177 = 1.0f;  // warm 1
                                            } else {
                                                u64 v153 = self->mUnk30;  // warm 1
                                                f32 v154 = At<f32>((void*)v153, 0x1A0);  // warm 1
                                                m177 = v154;  // warm 1
                                            }
                                            f32 v155 = At<f32>(self, 0x640);  // warm 1
                                            f32 m179;  // warm 1
                                            if (!(v155 > 0.0f)) {  // warm 1
                                                m179 = 1.0f;  // warm 1
                                            } else {
                                                u64 v156 = self->mUnk30;  // warm 1
                                                f32 v157 = At<f32>((void*)v156, 0x1A4);  // warm 1
                                                m179 = v157;  // warm 1
                                            }
                                            f32 v158 = At<f32>(self, 0x63C);  // warm 1
                                            f32 t132 = v155 * m179;  // warm 1
                                            f32 v159 = At<f32>(self, 0x644);  // warm 1
                                            f32 t133 = m177 * v158;  // warm 1
                                            f32 t134 = m177 * v159;  // warm 1
                                            At<f32>(self, 0x640) = t132;  // warm 1
                                            At<f32>(self, 0x63C) = t133;  // warm 1
                                            At<f32>(self, 0x644) = t134;  // warm 1
                                            m185 = 0x0;  // warm 1
                                        }
                                        m195 = v152;  // warm 1
                                        m196 = m185;  // warm 1
                                    }
                                    m210 = m195;  // warm 1
                                    m211 = m196;  // warm 1
                                } else {
                                    f32 m197;
                                    if (v51 != 0) {
                                        m197 = 1.0f;
                                    } else {
                                        u64 v160 = self->mUnk30;
                                        f32 v161 = At<f32>((void*)v160, 0x1A0);
                                        m197 = v161;
                                    }
                                    f32 v162 = At<f32>(self, 0x640);
                                    f32 m199;
                                    if (!(v162 > 0.0f)) {
                                        m199 = 1.0f;
                                    } else {
                                        u64 v163 = self->mUnk30;
                                        f32 v164 = At<f32>((void*)v163, 0x1A4);
                                        m199 = v164;
                                    }
                                    f32 v165 = At<f32>(self, 0x63C);
                                    f32 t135 = v162 * m199;
                                    f32 v166 = At<f32>(self, 0x644);
                                    f32 t136 = m197 * v165;
                                    f32 t137 = m197 * v166;
                                    At<f32>(self, 0x640) = t135;
                                    At<f32>(self, 0x63C) = t136;
                                    At<f32>(self, 0x644) = t137;
                                    m210 = v51;
                                    m211 = 0x0;
                                }
                                m221 = m210;
                                m222 = m211;
                            }
                            m232 = m221;
                            m233 = m222;
                        }
                        if (m232 != 0) {
                            f32 v167 = At<f32>(self, 0x640);  // warm 1
                            if (v167 <= 10.0f) {  // warm 1
                                At<u32>(self, 0x640) = 0x41200000;  // warm 1
                            } else {
                                f32 t138 = __builtin_fabsf(10.0f - v167);  // warm 1
                                f32 v168 = At<f32>(G_71013BEEAC, 0);  // warm 1
                                if (!(!(t138 < v168))) {  // warm 1
                                    At<u32>(self, 0x640) = 0x41200000;  // warm 1
                                }
                            }
                        }
                        u32 v169 = self->mUnk624;
                        self->mUnk62C = v169;
                        u64 v170 = self->mUnk30;
                        u32 v171 = (u32)At<u8>((void*)v170, 0x1DD);
                        u32 m250;
                        if (v171 == 0) {
                            m250 = m233;
                        } else {
                            u32 t139 = (u32)(v169 - 0x3u);
                            u32 m241;
                            if (t139 > 0x3u) {
                                m241 = v169;
                            } else {
                                u64 t140 = (u64)&((f32*)(G_71013BE1C0))[(u64)(s32)t139];
                                u32 v172 = At<u32>((void*)t140, 0x0);
                                self->mUnk62C = v172;
                                m241 = v172;
                            }
                            new ((frame + 0x0)) Result(Fn_710085613C());
                            u64 r35 = Fn_Get9AF910(self, a1, 0xFFFFFFFF, (u64)m241, (frame + 0x0));
                            self->mUnk62C = (u32)r35;
                            u64 v173 = At<u64>(frame, 0x100);
                            Fn_Free(v173);
                            u64 v174 = At<u64>(frame, 0xB8);
                            Fn_Free(v174);
                            u32 v175 = (u32)self->mUnk802;
                            m250 = v175;
                        }
                        if (m250 != 0) {
                        } else {
                            f32 v176 = self->mUnk654;
                            if (!(v176 == 0.0f)) {
                                u32 v177 = self->mUnk780;
                                u32 v178 = self->mUnk770;
                                u32 v179 = self->mUnk62C;
                                u64 v180 = self->mUnk778;
                                u64 t141 = (u64)&((Stride<16>*)(v180))[(u64)v177];
                                u64 t142 = (u64)((((s32)v177 < (s32)v178) ? (s32)v177 > (s32)0xFFFFFFFFu : 0) ? t141 : (u64)((u64)self + 0x760));
                                u64 v181 = At<u64>((void*)t142, 0x8);
                                Floats3f r38 = Fn_SafeNormalized((u8*)self + 0x63C);
                                At<f32>(frame, 0x174) = r38.f0;
                                At<f32>(frame, 0x178) = r38.f1;
                                At<f32>(frame, 0x17C) = r38.f2;
                                new ((frame + 0x0)) Result(Fn_Init5E319C(self, a1, 0x1));
                                u64 v182 = At<u64>((void*)v181, 0x0);
                                u64 v183 = At<u64>((void*)v182, 0x28);
                                Floats3f r40 = ((Floats3f (*)(u64, void*, u32, void*, void*, void*, void*, void*))v183)(v181, a1, (u64)v179, (frame + 0x174), (u8*)self + 0xC0, (frame + 0x0), (u8*)self + 0x5F4, self);
                                u64 v184 = self->mUnk30;
                                self->mUnk654 = r40.f0;
                                self->mUnk658 = r40.f1;
                                self->mUnk65C = r40.f2;
                                u32 v185 = (u32)At<u8>((void*)v184, 0x1DF);
                                if (!(v185 != 0)) {
                                    self->mUnk800 = 0x1;
                                }
                            } else {
                                f32 v186 = self->mUnk658;
                                if (!(v186 == 0.0f)) {
                                    u32 v187 = self->mUnk780;
                                    u32 v188 = self->mUnk770;
                                    u32 v189 = self->mUnk62C;
                                    u64 v190 = self->mUnk778;
                                    u64 t143 = (u64)&((Stride<16>*)(v190))[(u64)v187];
                                    u64 t144 = (u64)((((s32)v187 < (s32)v188) ? (s32)v187 > (s32)0xFFFFFFFFu : 0) ? t143 : (u64)((u64)self + 0x760));
                                    u64 v191 = At<u64>((void*)t144, 0x8);
                                    Floats3f r41 = Fn_SafeNormalized((u8*)self + 0x63C);
                                    At<f32>(frame, 0x174) = r41.f0;
                                    At<f32>(frame, 0x178) = r41.f1;
                                    At<f32>(frame, 0x17C) = r41.f2;
                                    new ((frame + 0x0)) Result(Fn_Init5E319C(self, a1, 0x1));
                                    u64 v192 = At<u64>((void*)v191, 0x0);
                                    u64 v193 = At<u64>((void*)v192, 0x28);
                                    Floats3f r43 = ((Floats3f (*)(u64, void*, u32, void*, void*, void*, void*, void*))v193)(v191, a1, (u64)v189, (frame + 0x174), (u8*)self + 0xC0, (frame + 0x0), (u8*)self + 0x5F4, self);
                                    u64 v194 = self->mUnk30;
                                    self->mUnk654 = r43.f0;
                                    self->mUnk658 = r43.f1;
                                    self->mUnk65C = r43.f2;
                                    u32 v195 = (u32)At<u8>((void*)v194, 0x1DF);
                                    if (!(v195 != 0)) {
                                        self->mUnk800 = 0x1;
                                    }
                                } else {
                                    f32 v196 = self->mUnk65C;
                                    if (v196 == 0.0f) {
                                    } else {
                                        u32 v197 = self->mUnk780;
                                        u32 v198 = self->mUnk770;
                                        u32 v199 = self->mUnk62C;
                                        u64 v200 = self->mUnk778;
                                        u64 t145 = (u64)&((Stride<16>*)(v200))[(u64)v197];
                                        u64 t146 = (u64)((((s32)v197 < (s32)v198) ? (s32)v197 > (s32)0xFFFFFFFFu : 0) ? t145 : (u64)((u64)self + 0x760));
                                        u64 v201 = At<u64>((void*)t146, 0x8);
                                        Floats3f r44 = Fn_SafeNormalized((u8*)self + 0x63C);
                                        At<f32>(frame, 0x174) = r44.f0;
                                        At<f32>(frame, 0x178) = r44.f1;
                                        At<f32>(frame, 0x17C) = r44.f2;
                                        new ((frame + 0x0)) Result(Fn_Init5E319C(self, a1, 0x1));
                                        u64 v202 = At<u64>((void*)v201, 0x0);
                                        u64 v203 = At<u64>((void*)v202, 0x28);
                                        Floats3f r46 = ((Floats3f (*)(u64, void*, u32, void*, void*, void*, void*, void*))v203)(v201, a1, (u64)v199, (frame + 0x174), (u8*)self + 0xC0, (frame + 0x0), (u8*)self + 0x5F4, self);
                                        u64 v204 = self->mUnk30;
                                        self->mUnk654 = r46.f0;
                                        self->mUnk658 = r46.f1;
                                        self->mUnk65C = r46.f2;
                                        u32 v205 = (u32)At<u8>((void*)v204, 0x1DF);
                                        if (!(v205 != 0)) {
                                            self->mUnk800 = 0x1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
