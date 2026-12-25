// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71008D160C[] __asm__("g_71008D160C");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
void Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
void Fn_710074F2C0(u64, void*) __asm__("Fn_710074F2C0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u32 Fn_71008ECE50(u64) __asm__("Fn_71008ECE50");
u64 Fn_71008ECEA0(void*, void*, void*, f32) __asm__("Fn_71008ECEA0");
void Fn_71008ECF08(void*, void*, f32) __asm__("Fn_71008ECF08");
Floats2f Fn_Acos739C60(f32, f32) __asm__("_Z10Acos739C60f");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
void Fn_AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");
Result Fn_MulRotation8ECFA8(void*, void*) __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats2f Fn_QuatAxis8ECE60(void*) __asm__("_Z14QuatAxis8ECE60PK10Quat8ECE60");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj8ECA8C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x7C];
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mPad128[0x4];
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
};

void Init8ECA8C(Obj8ECA8C* self, u8* a1, u8* a2, f32 f0);

// 0x71008ECA8C
void Init8ECA8C(Obj8ECA8C* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 loc30[0x90];
    alignas(16) u8 loc0[0x30];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x188);
    u32 r0 = Fn_71008ECE50((u64)v1);
    u32 v2 = self->mUnk84;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v2, 0x21C57D2Bu);
    if (!ent0) {
        m23 = 0x0;
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v3 = (u64)ent0;
        m0 = v3;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v8 = At<u64>((void*)t4, 0x0);
    void* m36;
    if (v8 == 0) {
        u64 v9 = At<u64>(a2, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x38);
        Fn_memcpy((loc30 + 0x60), v10, 0x30);
        m36 = a2;
    } else {
        u32 v11 = At<u32>((void*)m31, 0x140);
        void* m35;
        if ((u32)(v11 + 0x1u) == 0) {
            u64 v12 = At<u64>(a2, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x38);
            Fn_memcpy((loc30 + 0x60), v13, 0x30);
            m35 = a2;
        } else {
            u64 t5 = (u64)((u64)v11 & 0x7FFull);
            u64 t6 = (u64)&((u64*)(v8))[t5];
            u64 v14 = At<u64>((void*)t6, 0x10);
            void* m34;
            if (v14 == 0) {
                u64 v15 = At<u64>(a2, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x38);
                Fn_memcpy((loc30 + 0x60), v16, 0x30);
                m34 = a2;
            } else {
                u32 v17 = At<u32>((void*)v14, 0x0);
                void* m33;
                if (v17 != v11) {
                    u64 v18 = At<u64>(a2, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x38);
                    Fn_memcpy((loc30 + 0x60), v19, 0x30);
                    m33 = a2;
                } else {
                    new ((loc30 + 0x60)) Result(Fn_Pose1B7C1C_GetMatrix(v14));
                    m33 = a2;
                }
                m34 = m33;
            }
            m35 = m34;
        }
        m36 = m35;
    }
    f32 v20 = At<f32>(loc30, 0x6C);
    self->mUnk118 = v20;
    f32 v21 = At<f32>(loc30, 0x7C);
    f32 v22 = At<f32>(loc30, 0x8C);
    u32 v23 = self->mUnk124;
    self->mUnk11C = v21;
    self->mUnk120 = v22;
    if (!((u32)(v23 + 0x1u) == 0)) {
        f32 m37;
        f32 m38;
        if ((((u32)r0 >> 0) & 1) != 0) {
            f32 v24 = At<f32>(loc30, 0x64);  // cold
            f32 v25 = At<f32>(loc30, 0x84);  // cold
            m37 = v24;  // cold
            m38 = v25;  // cold
        } else {
            f32 v26 = At<f32>(loc30, 0x68);
            f32 v27 = At<f32>(loc30, 0x88);
            m37 = v26;
            m38 = v27;
        }
        At<f32>(loc30, 0x0) = m37;
        At<u32>(loc30, 0x4) = 0x0;
        At<f32>(loc30, 0x8) = m38;
        Floats3f r7 = Fn_SafeNormalized((loc30 + 0x0));
        At<f32>(loc0, 0x0) = r7.f0;
        At<f32>(loc0, 0x4) = r7.f1;
        f32 v28 = At<f32>((void*)m36, 0x11C);
        f32 v29 = At<f32>((void*)m36, 0x124);
        At<f32>(loc0, 0x8) = r7.f2;
        At<u32>(loc30, 0x4) = 0x0;
        f32 t7 = v28 - v20;
        f32 t8 = v29 - v22;
        At<f32>(loc30, 0x0) = t7;
        At<f32>(loc30, 0x8) = t8;
        Floats3f r8 = Fn_SafeNormalized((loc30 + 0x0));
        At<f32>(loc30, 0x0) = r8.f0;
        At<f32>(loc30, 0x4) = r8.f1;
        At<f32>(loc30, 0x8) = r8.f2;
        f32 r9 = Fn_AngleBetween((loc0 + 0x0), (loc30 + 0x0));
        f32 v30 = At<f32>(loc30, 0x60);
        f32 v31 = At<f32>(loc30, 0x70);
        f32 t9 = -(v31 * r8.f1);
        f32 v32 = At<f32>(loc30, 0x80);
        f32 t10 = __builtin_elementwise_fma(-(v30), r8.f0, t9);
        f32 v33 = G_71013BE4D4;
        f32 t11 = r9 * v33;
        f32 t12 = -(r9 * v33);
        f32 t13 = __builtin_elementwise_fma(-(v32), r8.f2, t10);
        f32 t14 = (t13 >= 0.0f) ? t11 : t12;
        self->mUnk12C = t14;
        Fn_71008ECF08(self, m36, f0);
    }
    u64 v34 = self->mUnk08;
    u32 v35 = (u32)At<u8>((void*)v34, 0x19B);
    u64 m60;
    if (v35 == 0) {
        m60 = v34;
    } else {
        f32 v36 = self->mUnk12C;
        At<u32>(loc30, 0x5C) = 0x0;
        At<u32>(loc30, 0x54) = 0x3F800000;
        At<f32>(loc30, 0x58) = v36;
        u64 r11 = Fn_71008ECEA0(m36, (loc30 + 0x58), (loc30 + 0x54), v36);
        if (!(r11 == 0)) {
            f32 v37 = At<f32>(loc30, 0x54);
            if (!(!(v37 > 0.0f))) {
                u64 v38 = At<u64>((void*)r11, 0x0);
                u64 v39 = At<u64>((void*)r11, 0x8);
                At<u64>(loc30, 0x40) = v38;
                At<u64>(loc30, 0x48) = v39;
                Floats2f r12 = Fn_QuatAxis8ECE60((loc30 + 0x40));
                Floats2f r13 = Fn_Acos739C60(r12.f1, r12.f1);
                f32 v40 = At<f32>(loc30, 0x74);
                f32 r14 = ((f32 (*)(f32, f32))Fn_Acos739C60)(v40, r13.f1);
                f32 t15 = r13.f0 - r14;
                f32 t16 = t15 / v37;
                f32 t17 = t16 * f0;
                self->mUnk130 = t16;
                f32 t18 = t17 * 0.5f;
                f32 r15 = Fn_cosf(t18);
                f32 r16 = Fn_sinf(t18);
                At<f32>(loc30, 0x30) = r15;
                At<f32>(loc30, 0x34) = r16;
                f32 t19 = r16 * 0.0f;
                At<f32>(loc30, 0x38) = t19;
                At<f32>(loc30, 0x3C) = t19;
                new ((loc0 + 0x0)) Result(Fn_QuatToMatrix((loc30 + 0x30)));
                new ((loc30 + 0x0)) Result(Fn_MulRotation8ECFA8((loc30 + 0x60), (loc0 + 0x0)));
                u32 v41 = self->mUnk90;
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v41, 0xA60A6693u);
                if (ent1) {
                    u64 v42 = (u64)ent1;
                    Fn_7100216650(v42, a1, (loc30 + 0x0), 0x1, 0x0, 0x0);
                }
            }
        }
        u64 v47 = self->mUnk08;
        m60 = v47;
    }
    u32 v48 = (u32)At<u8>((void*)m60, 0x19E);
    if (!(v48 == 0)) {
        u32 v49 = self->mUnk98;
        u64 m67;
        u64 m64;
        EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v49);
        if (!ent2) {
            m64 = 0x0;
        } else {
            u64 m62;
            u64 m61;
            u64 v50 = (u64)ent2;
            m61 = v50;
            m62 = m61;
            m64 = m62;
        }
        m67 = m64;
        u64 r21 = Fn_71007C0AA8(m67);
        if (!(r21 == 0)) {
            At<void*>(loc30, 0x0) = self;
            At<void*>(loc30, 0x8) = G_71008D160C;
            At<u64>(loc30, 0x10) = 0x0;
            At<u64>(loc30, 0x18) = 0x0;
            Fn_AssignSelfRef74F2C8(r21, (loc30 + 0x0));
            Fn_710074F2C0(r21, a1);
        }
    }
}
