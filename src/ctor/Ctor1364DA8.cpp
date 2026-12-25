// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 77 % / 80 %, 0 different; only the stack address passed in x1 to Fn_7100EF3570 differs.
#include "types.h"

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

extern u8 G_71017C5108[] __asm__("g_71017C5108");
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
void Fn_7100EF3570(void*, void*) __asm__("Fn_7100EF3570");
u64 Fn_AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_QuatRotationY(void*) __asm__("_Z13QuatRotationYRKf");
void Fn_Record3DB598_C1ERKS_(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Result Fn_Translated80FA14(void*, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1364DA8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0xE4];
    u64 mUnk1C0;  // 0x1C0
    u8 mPad1C8[0xC];
    u8 mUnk1D4;  // 0x1D4
};

u64 Fn_7101364DA8(Obj1364DA8* self, u64 a1) __asm__("Fn_7101364DA8");

// 0x7101364DA8
u64 Fn_7101364DA8(Obj1364DA8* self, u64 a1) {
    alignas(16) u8 loc20[0x200];
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk1C0;
    u64 m79;
    if (v0 == 0) {
        m79 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnkD8;
        u64 m31;
        if ((u32)(v1 + 0x1u) == 0) {
            m31 = 0x0;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((u64)a1 + (t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m23;
            if (v2 == 0) {
                m23 = 0x0;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m15;
                if (v3 != v1) {
                    m15 = 0x0;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m7;
                    if (t3 != 0x2u) {
                        m7 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m0;
                        if ((u32)r0 != 0xBCA078F7u) {
                            m0 = 0x0;
                        } else {
                            m0 = v2;
                        }
                        m7 = m0;
                    }
                    m15 = m7;
                }
                m23 = m15;
            }
            m31 = m23;
        }
        u64 r1 = Fn_7100490D3C(m31);
        u32 v7 = (u32)At<u8>((void*)r1, 0x694);
        u64 m77;
        if (v7 == 0) {
            m77 = r1;
        } else {
            u64 v8 = At<u64>((void*)m31, 0x260);
            u32 v9 = At<u32>((void*)r1, 0x65C);
            u64 v10 = At<u64>((void*)v8, 0xF8);
            u64 r2 = Fn_AcceptedBy72669C(v10, (u64)v9, (loc20 + 0x164), 0x0);
            u64 m75;
            if (r2 == 0) {
                m75 = r2;
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>((void*)v11, 0x38);
                new ((loc20 + 0x0)) Result(Fn_QuatPosToMatrix285734((loc20 + 0x164), (loc20 + 0x174)));
                new ((loc20 + 0x134)) Result(Fn_Mtx34Mul5712F8(v12, (loc20 + 0x0)));
                Fn_memcpy((loc20 + 0x104), (loc20 + 0x134), 0x30);
                f32 v13 = At<f32>(loc20, 0x13C);
                At<u32>(loc20, 0x4) = 0x0;
                f32 v14 = At<f32>(loc20, 0x15C);
                At<f32>(loc20, 0x0) = v13;
                At<f32>(loc20, 0x8) = v14;
                Floats3f r6 = Fn_SafeNormalized((loc20 + 0x0));
                f32 t4 = r6.f0 * 75.0f;
                f32 t5 = r6.f1 * 75.0f;
                f32 t6 = r6.f2 * 75.0f;
                Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                At<void*>(loc20, 0x0) = G_71017C5108;
                At<void*>(loc20, 0x8) = self;
                Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                u64 v15 = self->mUnk1C0;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x20);
                u64 r9 = ((u64 (*)(u64, u64, void*))v17)(v15, a1, (loc20 + 0x0));
                u64 m73;
                if ((((u32)r9 >> 0) & 1) == 0) {
                    f32 v18 = At<f32>(loc20, 0x110);
                    f32 v19 = At<f32>(loc20, 0x120);
                    f32 t7 = t4 + v18;
                    f32 t8 = t5 + v19;
                    At<f32>(loc20, 0x110) = t7;
                    f32 v20 = At<f32>(loc20, 0x130);
                    At<f32>(loc20, 0x120) = t8;
                    f32 t9 = t6 + v20;
                    At<f32>(loc20, 0x130) = t9;
                    Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                    At<void*>(loc20, 0x0) = G_71017C5108;
                    At<void*>(loc20, 0x8) = self;
                    Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                    u64 v21 = self->mUnk1C0;
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x20);
                    u64 r12 = ((u64 (*)(u64, u64, void*))v23)(v21, a1, (loc20 + 0x0));
                    u64 m67;
                    if ((((u32)r12 >> 0) & 1) == 0) {
                        f32 v24 = At<f32>(loc20, 0x110);
                        f32 v25 = At<f32>(loc20, 0x120);
                        f32 t10 = t4 + v24;
                        f32 t11 = t5 + v25;
                        At<f32>(loc20, 0x110) = t10;
                        f32 v26 = At<f32>(loc20, 0x130);
                        At<f32>(loc20, 0x120) = t11;
                        f32 t12 = t6 + v26;
                        At<f32>(loc20, 0x130) = t12;
                        Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                        At<void*>(loc20, 0x0) = G_71017C5108;
                        At<void*>(loc20, 0x8) = self;
                        Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                        u64 v27 = self->mUnk1C0;
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x20);
                        u64 r15 = ((u64 (*)(u64, u64, void*))v29)(v27, a1, (loc20 + 0x0));
                        u64 m61;
                        if ((((u32)r15 >> 0) & 1) == 0) {
                            f32 v30 = At<f32>(loc20, 0x110);
                            f32 v31 = At<f32>(loc20, 0x120);
                            f32 t13 = t4 + v30;
                            f32 t14 = t5 + v31;
                            At<f32>(loc20, 0x110) = t13;
                            f32 v32 = At<f32>(loc20, 0x130);
                            At<f32>(loc20, 0x120) = t14;
                            f32 t15 = t6 + v32;
                            At<f32>(loc20, 0x130) = t15;
                            Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                            At<void*>(loc20, 0x0) = G_71017C5108;
                            At<void*>(loc20, 0x8) = self;
                            Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                            u64 v33 = self->mUnk1C0;
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x20);
                            u64 r18 = ((u64 (*)(u64, u64, void*))v35)(v33, a1, (loc20 + 0x0));
                            u64 m55;
                            if ((((u32)r18 >> 0) & 1) == 0) {
                                f32 v36 = At<f32>(loc20, 0x110);
                                f32 v37 = At<f32>(loc20, 0x120);
                                f32 t16 = t4 + v36;
                                f32 t17 = t5 + v37;
                                At<f32>(loc20, 0x110) = t16;
                                f32 v38 = At<f32>(loc20, 0x130);
                                At<f32>(loc20, 0x120) = t17;
                                f32 t18 = t6 + v38;
                                At<f32>(loc20, 0x130) = t18;
                                Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                                At<void*>(loc20, 0x0) = G_71017C5108;
                                At<void*>(loc20, 0x8) = self;
                                Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                                u64 v39 = self->mUnk1C0;
                                u64 v40 = At<u64>((void*)v39, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x20);
                                u64 r21 = ((u64 (*)(u64, u64, void*))v41)(v39, a1, (loc20 + 0x0));
                                u64 m49;
                                if ((((u32)r21 >> 0) & 1) == 0) {
                                    f32 v42 = At<f32>(loc20, 0x110);
                                    f32 v43 = At<f32>(loc20, 0x120);
                                    f32 v44 = At<f32>(loc20, 0x130);
                                    f32 t19 = t4 + v42;
                                    f32 t20 = t5 + v43;
                                    f32 t21 = t6 + v44;
                                    At<f32>(loc20, 0x110) = t19;
                                    At<f32>(loc20, 0x120) = t20;
                                    At<f32>(loc20, 0x130) = t21;
                                    u64 m40;
                                    f32 l0 = t19;
                                    f32 l1 = t20;
                                    u64 l2 = 0x1;
                                    for (;;) {
                                        f32 t22 = (f32)(s32)(u32)l2;
                                        At<u32>(loc20, 0x0) = 0xBE860A92;
                                        Floats4f r22 = Fn_QuatRotationY((loc20 + 0x0));
                                        At<f32>(loc10, 0x0) = r22.f0;
                                        At<f32>(loc10, 0x4) = r22.f1;
                                        f32 t23 = t22 * 0.0f;
                                        At<f32>(loc10, 0x8) = r22.f2;
                                        At<f32>(loc10, 0xC) = r22.f3;
                                        f32 t24 = t22 * 75.0f;
                                        At<f32>(loc20, 0x88) = t23;
                                        At<f32>(loc20, 0x8C) = t23;
                                        At<f32>(loc20, 0x90) = t24;
                                        Floats3f r23 = Fn_QuatRotate((loc10 + 0x0), (loc20 + 0x88));
                                        At<f32>(loc20, 0x0) = r23.f0;
                                        At<f32>(loc20, 0x4) = r23.f1;
                                        At<f32>(loc20, 0x8) = r23.f2;
                                        Floats3f r24 = Fn_RotateVector((loc20 + 0x134), (loc20 + 0x0));
                                        At<f32>(loc4, 0x0) = r24.f0;
                                        At<f32>(loc4, 0x4) = r24.f1;
                                        At<f32>(loc4, 0x8) = r24.f2;
                                        new ((loc20 + 0x0)) Result(Fn_Translated80FA14((loc20 + 0x134), (loc4 + 0x0)));
                                        Fn_memcpy((loc20 + 0x104), (loc20 + 0x0), 0x30);
                                        Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                                        At<void*>(loc20, 0x0) = G_71017C5108;
                                        At<void*>(loc20, 0x8) = self;
                                        Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                                        u64 v45 = self->mUnk1C0;
                                        u64 v46 = At<u64>((void*)v45, 0x0);
                                        u64 v47 = At<u64>((void*)v46, 0x20);
                                        u64 r29 = ((u64 (*)(u64, u64, void*))v47)(v45, a1, (loc20 + 0x0));
                                        if ((((u32)r29 >> 0) & 1) != 0) {
                                            u64 v48 = At<u64>(loc4, 0x0);
                                            At<u64>(self, 0x1C8) = v48;
                                            u32 v49 = (u32)self->mUnk1D4;
                                            u32 v50 = At<u32>(loc4, 0x8);
                                            At<u32>(self, 0x1D0) = v50;
                                            if (v49 == 0) {
                                                self->mUnk1D4 = 0x1;
                                                m40 = r29;
                                                break;
                                            } else {
                                                m40 = r29;
                                                break;
                                            }
                                        } else {
                                            At<u32>(loc20, 0x0) = 0x3E860A92;
                                            Floats4f r30 = Fn_QuatRotationY((loc20 + 0x0));
                                            At<f32>(loc10, 0x0) = r30.f0;
                                            At<f32>(loc10, 0x4) = r30.f1;
                                            At<f32>(loc10, 0x8) = r30.f2;
                                            At<f32>(loc10, 0xC) = r30.f3;
                                            At<f32>(loc20, 0x88) = t23;
                                            At<f32>(loc20, 0x8C) = t23;
                                            At<f32>(loc20, 0x90) = t24;
                                            Floats3f r31 = Fn_QuatRotate((loc10 + 0x0), (loc20 + 0x88));
                                            At<f32>(loc20, 0x0) = r31.f0;
                                            At<f32>(loc20, 0x4) = r31.f1;
                                            At<f32>(loc20, 0x8) = r31.f2;
                                            Floats3f r32 = Fn_RotateVector((loc20 + 0x134), (loc20 + 0x0));
                                            At<f32>(loc4, 0x0) = r32.f0;
                                            At<f32>(loc4, 0x4) = r32.f1;
                                            At<f32>(loc4, 0x8) = r32.f2;
                                            new ((loc20 + 0x0)) Result(Fn_Translated80FA14((loc20 + 0x134), (loc4 + 0x0)));
                                            Fn_memcpy((loc20 + 0x104), (loc20 + 0x0), 0x30);
                                            Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                                            At<void*>(loc20, 0x0) = G_71017C5108;
                                            At<void*>(loc20, 0x8) = self;
                                            Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                                            u64 v51 = self->mUnk1C0;
                                            u64 v52 = At<u64>((void*)v51, 0x0);
                                            u64 v53 = At<u64>((void*)v52, 0x20);
                                            u64 r37 = ((u64 (*)(u64, u64, void*))v53)(v51, a1, (loc20 + 0x0));
                                            if ((((u32)r37 >> 0) & 1) != 0) {
                                                u64 v54 = At<u64>(loc4, 0x0);
                                                At<u64>(self, 0x1C8) = v54;
                                                u32 v55 = (u32)self->mUnk1D4;
                                                u32 v56 = At<u32>(loc4, 0x8);
                                                At<u32>(self, 0x1D0) = v56;
                                                if (v55 == 0) {
                                                    self->mUnk1D4 = 0x1;
                                                    m40 = r37;
                                                    break;
                                                } else {
                                                    m40 = r37;
                                                    break;
                                                }
                                            } else {
                                                u32 t25 = (u32)((u32)l2 + 0x1u);
                                                if (t25 != 0x4Bu) {
                                                    f32 nl0 = 0.0f;
                                                    f32 nl1 = 0.0f;
                                                    u64 nl2 = (u64)t25;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    u64 m35;
                                                    u64 l3 = 0x1;
                                                    for (;;) {
                                                        f32 t26 = (f32)(s32)(u32)l3;
                                                        At<u32>(loc20, 0x0) = 0xBF060A92;
                                                        Floats4f r38 = Fn_QuatRotationY((loc20 + 0x0));
                                                        At<f32>(loc10, 0x0) = r38.f0;
                                                        At<f32>(loc10, 0x4) = r38.f1;
                                                        f32 t27 = t26 * 0.0f;
                                                        At<f32>(loc10, 0x8) = r38.f2;
                                                        At<f32>(loc10, 0xC) = r38.f3;
                                                        f32 t28 = t26 * 75.0f;
                                                        At<f32>(loc20, 0x88) = t27;
                                                        At<f32>(loc20, 0x8C) = t27;
                                                        At<f32>(loc20, 0x90) = t28;
                                                        Floats3f r39 = Fn_QuatRotate((loc10 + 0x0), (loc20 + 0x88));
                                                        At<f32>(loc20, 0x0) = r39.f0;
                                                        At<f32>(loc20, 0x4) = r39.f1;
                                                        At<f32>(loc20, 0x8) = r39.f2;
                                                        Floats3f r40 = Fn_RotateVector((loc20 + 0x134), (loc20 + 0x0));
                                                        At<f32>(loc4, 0x0) = r40.f0;
                                                        At<f32>(loc4, 0x4) = r40.f1;
                                                        At<f32>(loc4, 0x8) = r40.f2;
                                                        new ((loc20 + 0x0)) Result(Fn_Translated80FA14((loc20 + 0x134), (loc4 + 0x0)));
                                                        Fn_memcpy((loc20 + 0x104), (loc20 + 0x0), 0x30);
                                                        Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                                                        At<void*>(loc20, 0x0) = G_71017C5108;
                                                        At<void*>(loc20, 0x8) = self;
                                                        Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                                                        u64 v57 = self->mUnk1C0;
                                                        u64 v58 = At<u64>((void*)v57, 0x0);
                                                        u64 v59 = At<u64>((void*)v58, 0x20);
                                                        u64 r45 = ((u64 (*)(u64, u64, void*))v59)(v57, a1, (loc20 + 0x0));
                                                        if ((((u32)r45 >> 0) & 1) != 0) {
                                                            u64 v60 = At<u64>(loc4, 0x0);
                                                            At<u64>(self, 0x1C8) = v60;
                                                            u32 v61 = (u32)self->mUnk1D4;
                                                            u32 v62 = At<u32>(loc4, 0x8);
                                                            At<u32>(self, 0x1D0) = v62;
                                                            if (v61 == 0) {
                                                                self->mUnk1D4 = 0x1;
                                                                m35 = r45;
                                                                break;
                                                            } else {
                                                                m35 = r45;
                                                                break;
                                                            }
                                                        } else {
                                                            At<u32>(loc20, 0x0) = 0x3F060A92;
                                                            Floats4f r46 = Fn_QuatRotationY((loc20 + 0x0));
                                                            At<f32>(loc10, 0x0) = r46.f0;
                                                            At<f32>(loc10, 0x4) = r46.f1;
                                                            At<f32>(loc10, 0x8) = r46.f2;
                                                            At<f32>(loc10, 0xC) = r46.f3;
                                                            At<f32>(loc20, 0x88) = t27;
                                                            At<f32>(loc20, 0x8C) = t27;
                                                            At<f32>(loc20, 0x90) = t28;
                                                            Floats3f r47 = Fn_QuatRotate((loc10 + 0x0), (loc20 + 0x88));
                                                            At<f32>(loc20, 0x0) = r47.f0;
                                                            At<f32>(loc20, 0x4) = r47.f1;
                                                            At<f32>(loc20, 0x8) = r47.f2;
                                                            Floats3f r48 = Fn_RotateVector((loc20 + 0x134), (loc20 + 0x0));
                                                            At<f32>(loc4, 0x0) = r48.f0;
                                                            At<f32>(loc4, 0x4) = r48.f1;
                                                            At<f32>(loc4, 0x8) = r48.f2;
                                                            new ((loc20 + 0x0)) Result(Fn_Translated80FA14((loc20 + 0x134), (loc4 + 0x0)));
                                                            Fn_memcpy((loc20 + 0x104), (loc20 + 0x0), 0x30);
                                                            Fn_7100EF3570((loc20 + 0x88), (loc20 + 0x104));
                                                            At<void*>(loc20, 0x0) = G_71017C5108;
                                                            At<void*>(loc20, 0x8) = self;
                                                            Fn_Record3DB598_C1ERKS_((loc20 + 0x10), (loc20 + 0x88));
                                                            u64 v63 = self->mUnk1C0;
                                                            u64 v64 = At<u64>((void*)v63, 0x0);
                                                            u64 v65 = At<u64>((void*)v64, 0x20);
                                                            u64 r53 = ((u64 (*)(u64, u64, void*))v65)(v63, a1, (loc20 + 0x0));
                                                            if ((((u32)r53 >> 0) & 1) != 0) {
                                                                u64 v66 = At<u64>(loc4, 0x0);
                                                                At<u64>(self, 0x1C8) = v66;
                                                                u32 v67 = (u32)self->mUnk1D4;
                                                                u32 v68 = At<u32>(loc4, 0x8);
                                                                At<u32>(self, 0x1D0) = v68;
                                                                if (v67 == 0) {
                                                                    self->mUnk1D4 = 0x1;
                                                                    m35 = r53;
                                                                    break;
                                                                } else {
                                                                    m35 = r53;
                                                                    break;
                                                                }
                                                            } else {
                                                                u32 t29 = (u32)((u32)l3 + 0x1u);
                                                                if (t29 != 0x4Bu) {
                                                                    l3 = (u64)t29;
                                                                    continue;
                                                                } else {
                                                                    m35 = r53;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    m40 = m35;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m49 = m40;
                                } else {
                                    f32 t30 = t4 * 4.0f;
                                    f32 t31 = t5 * 4.0f;
                                    u32 v69 = (u32)self->mUnk1D4;
                                    f32 t32 = t6 * 4.0f;
                                    At<f32>(self, 0x1C8) = t30;
                                    At<f32>(self, 0x1CC) = t31;
                                    At<f32>(self, 0x1D0) = t32;
                                    if (!(v69 != 0)) {
                                        self->mUnk1D4 = 0x1;
                                    }
                                    m49 = r21;
                                }
                                m55 = m49;
                            } else {
                                f32 t33 = t4 * 3.0f;
                                f32 t34 = t5 * 3.0f;
                                u32 v70 = (u32)self->mUnk1D4;
                                f32 t35 = t6 * 3.0f;
                                At<f32>(self, 0x1C8) = t33;
                                At<f32>(self, 0x1CC) = t34;
                                At<f32>(self, 0x1D0) = t35;
                                if (!(v70 != 0)) {
                                    self->mUnk1D4 = 0x1;
                                }
                                m55 = r18;
                            }
                            m61 = m55;
                        } else {
                            f32 t36 = t4 * 2.0f;
                            f32 t37 = t5 * 2.0f;
                            u32 v71 = (u32)self->mUnk1D4;
                            f32 t38 = t6 * 2.0f;
                            At<f32>(self, 0x1C8) = t36;
                            At<f32>(self, 0x1CC) = t37;
                            At<f32>(self, 0x1D0) = t38;
                            if (!(v71 != 0)) {
                                self->mUnk1D4 = 0x1;
                            }
                            m61 = r15;
                        }
                        m67 = m61;
                    } else {
                        f32 t39 = t4 * 1.0f;
                        f32 t40 = t5 * 1.0f;
                        u32 v72 = (u32)self->mUnk1D4;
                        f32 t41 = t6 * 1.0f;
                        At<f32>(self, 0x1C8) = t39;
                        At<f32>(self, 0x1CC) = t40;
                        At<f32>(self, 0x1D0) = t41;
                        if (!(v72 != 0)) {
                            self->mUnk1D4 = 0x1;
                        }
                        m67 = r12;
                    }
                    m73 = m67;
                } else {
                    f32 t42 = t4 * 0.0f;
                    f32 t43 = t5 * 0.0f;
                    u32 v73 = (u32)self->mUnk1D4;
                    f32 t44 = t6 * 0.0f;
                    At<f32>(self, 0x1C8) = t42;
                    At<f32>(self, 0x1CC) = t43;
                    At<f32>(self, 0x1D0) = t44;
                    if (!(v73 != 0)) {
                        self->mUnk1D4 = 0x1;
                    }
                    m73 = r9;
                }
                m75 = m73;
            }
            m77 = m75;
        }
        m79 = m77;
    }
    return m79;
}
