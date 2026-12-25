// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71003744A0(void*) __asm__("Fn_71003744A0");
f32 Fn_71003C5CD0(void*, f32) __asm__("Fn_71003C5CD0");
u32 Fn_710041C540(void*, u32) __asm__("Fn_710041C540");
Result Fn_71008D1FFC(void*, void*, void*) __asm__("Fn_71008D1FFC");
u64 Fn_7100FEE470(void*, void*) __asm__("Fn_7100FEE470");
u64 Fn_71010302D8(u64) __asm__("Fn_71010302D8");
u64 Fn_CastEntity6B5670(u64) __asm__("_Z16CastEntity6B5670P10EntityBase");
void Fn_CopyRotation92DB64(void*, u64) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats4f Fn_QuatSlerp(void*, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAB4D8 {
    u8 mPad0[0x480];
    f32 mUnk480;  // 0x480
};

struct RetAB4D8 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

RetAB4D8 Fn_71000AB4D8(ObjAB4D8* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71000AB4D8");

// 0x71000AB4D8
RetAB4D8 Fn_71000AB4D8(ObjAB4D8* self, u8* a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x120];
    RetAB4D8 ret;
    u64 r0 = Fn_7100FEE470(self, a1);
    if (r0 == 0) {
        Fn_memcpy(&ret, a2, 0x30);
        return ret;
    } else {
        f32 v0 = self->mUnk480;
        f32 v1 = At<f32>((void*)r0, 0x168);
        f32 t0 = v0 * v1;
        f32 r2 = Fn_71003C5CD0((u8*)r0 + 0xC0, t0);
        Floats4f r3 = Fn_71003744A0((u8*)r0 + 0xC0);
        Floats3f r4 = Fn_710009BEF8((u8*)r0 + 0xC0, r2);
        u32 r5 = Fn_KeyIndex492D58((u8*)r0 + 0xC0, r2);
        u32 v2 = At<u32>((void*)r0, 0x100);
        u32 t1 = (u32)((u32)r5 + 0x1u);
        u32 m0;
        if (t1 < v2) {
            m0 = t1;
        } else {
            u32 v3 = (u32)At<u8>((void*)r0, 0xC8);
            u32 t2 = (u32)(((u32)(v3 & 0x1u) == 0) ? (u32)r5 : 0x0u);
            m0 = t2;
        }
        u64 v4 = At<u64>((void*)r0, 0x1D8);
        u64 t3 = (u64)((u8*)v4) + ((u64)(u32)(u32)r5 << 2);
        u32 v5 = At<u32>((void*)t3, 0x0);
        u64 m8;
        u64 m5;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v5);
        if (!ent0) {
            m5 = 0x0;
        } else {
            u64 m3;
            u64 m2;
            u64 v6 = (u64)ent0;
            m2 = v6;
            m3 = m2;
            m5 = m3;
        }
        m8 = m5;
        u64 r6 = Fn_CastEntity6B5670(m8);
        u64 r7 = Fn_71010302D8(r6);
        u64 v9 = At<u64>((void*)r7, 0x0);
        At<u64>(loc10, 0x50) = v9;
        f32 v10 = At<f32>((void*)r7, 0x8);
        f32 v11 = At<f32>((void*)r7, 0x18);
        f32 v12 = At<f32>((void*)r7, 0x28);
        u64 v13 = At<u64>((void*)r7, 0x10);
        At<u32>(loc10, 0x5C) = 0x0;
        At<u32>(loc10, 0x6C) = 0x0;
        At<u64>(loc10, 0x60) = v13;
        At<f32>(loc10, 0x58) = v10;
        u64 v14 = At<u64>((void*)r7, 0x20);
        At<f32>(loc10, 0x68) = v11;
        At<f32>(loc10, 0x78) = v12;
        At<u32>(loc10, 0x7C) = 0x0;
        At<u64>(loc10, 0x70) = v14;
        Floats4f r8 = Fn_RotationToQuat((loc10 + 0x50));
        At<f32>(loc10, 0x0) = r8.f0;
        At<f32>(loc10, 0x4) = r8.f1;
        At<f32>(loc10, 0x8) = r8.f2;
        At<f32>(loc10, 0xC) = r8.f3;
        f32 m22;
        if ((u32)r5 != m0) {
            u64 v15 = At<u64>((void*)r0, 0x1D8);
            At<f32>(loc8, 0x4) = r4.f1;
            u64 t8 = (u64)((u8*)v15) + ((u64)(u32)m0 << 2);
            u32 v16 = At<u32>((void*)t8, 0x0);
            u64 m16;
            u64 m13;
            EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v16);
            if (!ent1) {
                m13 = 0x0;
            } else {
                u64 m11;
                u64 m10;
                u64 v17 = (u64)ent1;
                m10 = v17;
                m11 = m10;
                m13 = m11;
            }
            m16 = m13;
            u64 r9 = Fn_CastEntity6B5670(m16);
            u64 r10 = Fn_71010302D8(r9);
            u64 v20 = At<u64>((void*)r10, 0x0);
            At<u64>(loc10, 0x50) = v20;
            f32 v21 = At<f32>((void*)r10, 0x8);
            f32 v22 = At<f32>((void*)r10, 0x18);
            f32 v23 = At<f32>((void*)r10, 0x28);
            u64 v24 = At<u64>((void*)r10, 0x10);
            At<u32>(loc10, 0x5C) = 0x0;
            At<u32>(loc10, 0x6C) = 0x0;
            At<u64>(loc10, 0x60) = v24;
            At<f32>(loc10, 0x58) = v21;
            u64 v25 = At<u64>((void*)r10, 0x20);
            At<f32>(loc10, 0x68) = v22;
            At<f32>(loc10, 0x78) = v23;
            At<u32>(loc10, 0x7C) = 0x0;
            At<u64>(loc10, 0x70) = v25;
            Floats4f r11 = Fn_RotationToQuat((loc10 + 0x50));
            At<f32>(loc10, 0x30) = r11.f0;
            At<f32>(loc10, 0x34) = r11.f1;
            At<f32>(loc10, 0x38) = r11.f2;
            At<f32>(loc10, 0x3C) = r11.f3;
            u32 r12 = Fn_710041C540((u8*)r0 + 0xC0, (u64)(u32)r5);
            u64 v26 = At<u64>((void*)r0, 0x118);
            u64 t13 = (u64)((u8*)v26) + ((u64)(u32)(u32)r12 << 2);
            f32 v27 = At<f32>((void*)t13, 0x0);
            u32 r13 = Fn_710041C540((u8*)r0 + 0xC0, (u64)m0);
            u64 v28 = At<u64>((void*)r0, 0x118);
            u64 t14 = (u64)((u8*)v28) + ((u64)(u32)(u32)r13 << 2);
            f32 v29 = At<f32>((void*)t14, 0x0);
            f32 t15 = v29 - v27;
            if (t15 == 0.0f) {
                u64 v30 = At<u64>(loc10, 0x0);
                u64 v31 = At<u64>(loc10, 0x8);
                At<u64>(loc10, 0x40) = v30;
                At<u64>(loc10, 0x48) = v31;
            } else {
                f32 t16 = r2 - v27;
                f32 t17 = t16 / t15;
                f32 t18 = 0.0f - t17;
                f32 t19 = (t18 >= 0.0f) ? 0.0f : t17;
                f32 t20 = t19 + -1.0f;
                f32 t21 = (t20 >= 0.0f) ? 1.0f : t19;
                Floats4f r14 = Fn_QuatSlerp((loc10 + 0x0), (loc10 + 0x30), t21);
                At<f32>(loc10, 0x40) = r14.f0;
                At<f32>(loc10, 0x44) = r14.f1;
                At<f32>(loc10, 0x48) = r14.f2;
                At<f32>(loc10, 0x4C) = r14.f3;
            }
            f32 v32 = At<f32>(loc8, 0x4);
            m22 = v32;
        } else {
            u64 v33 = At<u64>(loc10, 0x0);
            u64 v34 = At<u64>(loc10, 0x8);
            At<u64>(loc10, 0x40) = v33;
            At<u64>(loc10, 0x48) = v34;
            m22 = r4.f1;
        }
        u32 v35 = At<u32>((void*)r0, 0x1D0);
        u64 v36 = At<u64>((void*)r0, 0x1D8);
        u64 t22 = (u64)((v35 == 0x0u) ? (u64)(u64)G_71013CE3C0 : v36);
        u32 v37 = At<u32>((void*)t22, 0x0);
        u64 m31;
        u64 m28;
        EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v37);
        if (!ent2) {
            m28 = 0x0;
        } else {
            u64 m26;
            u64 m25;
            u64 v38 = (u64)ent2;
            m25 = v38;
            m26 = m25;
            m28 = m26;
        }
        m31 = m28;
        f32 t27 = r4.f0 - r3.f0;
        f32 t28 = m22 - r3.f1;
        f32 t29 = r4.f2 - r3.f2;
        u64 r15 = Fn_CastEntity6B5670(m31);
        At<f32>(loc8, 0x0) = t28;
        At<f32>(loc8, 0x4) = t29;
        f32 m35;
        f32 m37;
        f32 m38;
        f32 m36;
        if (r15 == 0) {
            m35 = 0.0f;
            m37 = 0.0f;
            m38 = 0.0f;
            m36 = 1.0f;
        } else {
            u64 r16 = Fn_71010302D8(r15);
            u64 v41 = At<u64>((void*)r16, 0x0);
            At<u64>(loc10, 0x50) = v41;
            f32 v42 = At<f32>((void*)r16, 0x8);
            f32 v43 = At<f32>((void*)r16, 0x18);
            f32 v44 = At<f32>((void*)r16, 0x28);
            u64 v45 = At<u64>((void*)r16, 0x10);
            At<u32>(loc10, 0x5C) = 0x0;
            At<u32>(loc10, 0x6C) = 0x0;
            At<u64>(loc10, 0x60) = v45;
            At<f32>(loc10, 0x58) = v42;
            u64 v46 = At<u64>((void*)r16, 0x20);
            At<f32>(loc10, 0x68) = v43;
            At<f32>(loc10, 0x78) = v44;
            At<u32>(loc10, 0x7C) = 0x0;
            At<u64>(loc10, 0x70) = v46;
            Floats4f r17 = Fn_RotationToQuat((loc10 + 0x50));
            m35 = r17.f1;
            m37 = r17.f2;
            m38 = r17.f3;
            m36 = r17.f0;
        }
        f32 t30 = -(m35);
        f32 t31 = -(m37);
        f32 t32 = -(m38);
        At<f32>(loc10, 0x50) = m36;
        At<f32>(loc10, 0x54) = t30;
        At<f32>(loc10, 0x58) = t31;
        At<f32>(loc10, 0x5C) = t32;
        Floats4f r18 = Fn_QuatMul((loc10 + 0x40), (loc10 + 0x50));
        Fn_memcpy(&ret, a2, 0x30);
        f32 v47 = At<f32>(a2, 0xC);
        f32 v48 = At<f32>(a2, 0x1C);
        f32 v49 = At<f32>(a2, 0x2C);
        Fn_CopyRotation92DB64(&ret, a3);
        f32 v50 = ret.mUnk0C;
        f32 t33 = -(r18.f1);
        f32 t34 = -(r18.f3);
        f32 v51 = ret.mUnk1C;
        At<u64>(loc10, 0x30) = 0x3F8000003F800000;
        f32 v52 = ret.mUnk2C;
        At<u32>(loc10, 0x38) = 0x3F800000;
        At<f32>(loc10, 0x40) = r18.f0;
        At<f32>(loc10, 0x44) = t33;
        f32 t35 = -(r18.f2);
        f32 t36 = v50 - v47;
        f32 t37 = v51 - v48;
        f32 t38 = v52 - v49;
        At<f32>(loc10, 0x48) = t35;
        At<f32>(loc10, 0x4C) = t34;
        f32 v53 = At<f32>(loc8, 0x0);
        f32 t39 = t36 - t27;
        f32 t40 = t37 - v53;
        ret.mUnk0C = t39;
        f32 v54 = At<f32>(loc8, 0x4);
        ret.mUnk1C = t40;
        f32 t41 = t38 - v54;
        ret.mUnk2C = t41;
        new ((loc10 + 0x0)) Result(Fn_71008D1FFC((loc10 + 0x40), G_71013BFA7C, (loc10 + 0x30)));
        new ((loc10 + 0x50)) Result(Fn_Mtx34Mul5712F8((loc10 + 0x0), &ret));
        Fn_memcpy(&ret, (loc10 + 0x50), 0x30);
        f32 v55 = ret.mUnk0C;
        f32 t42 = v47 + v55;
        f32 v56 = ret.mUnk1C;
        f32 t43 = v48 + v56;
        ret.mUnk0C = t42;
        f32 v57 = ret.mUnk2C;
        ret.mUnk1C = t43;
        f32 t44 = v49 + v57;
        ret.mUnk2C = t44;
        return ret;
    }
}
