// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013BE55C[] __asm__("g_71013BE55C") __attribute__((aligned(4)));
extern u8 G_71013BEBC8[] __asm__("g_71013BEBC8") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013D6A84[] __asm__("g_71013D6A84");
u64 Fn_710066B31C(u64) __asm__("Fn_710066B31C");
Result Fn_71007AA64C(void*, u64) __asm__("Fn_71007AA64C");
Floats2f Fn_71007AA7A4(u64) __asm__("Fn_71007AA7A4");
u64 Fn_Equal7AA630(void*, void*) __asm__("_Z11Equal7AA630RK11Vec2_7AA630S1_");
Floats2f Fn_Normalize2(void*, f32, f32, f32, f32) __asm__("_Z10Normalize2PK4Vec2");
Floats3f Fn_QuatAxisZ7AA5E4(void*) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats2f Fn_SafeNormalized2D(void*) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");
u64 Fn_Vec2f5F4BA4_Scale(void*, f32) __asm__("_ZN11Vec2f5F4BA45ScaleEf");

struct Obj7AA274 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x64];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    f32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    f32 mUnkA0;  // 0xA0
};

struct Ret7AA274 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret7AA274 Fn_71007AA274(Obj7AA274* self, u64 a1) __asm__("Fn_71007AA274");

// 0x71007AA274
Ret7AA274 Fn_71007AA274(Obj7AA274* self, u64 a1) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x134];
    Ret7AA274 ret;
    u32 v0 = self->mUnk80;
    u64 m31;
    u64 m29;
    u64 m23;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xBB5E2061u);
    if (!ent0) {
        m23 = 0x0;
        m21 = (u64)(u64)self;
    } else {
        u64 m15;
        u64 m13;
        u64 m7;
        u64 m5;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m5 = (u64)self;
        m15 = m7;
        m13 = m5;
        m23 = m15;
        m21 = m13;
    }
    m31 = m23;
    m29 = m21;
    u64 v6 = self->mUnk08;
    u32 v7 = At<u32>((void*)v6, 0x34);
    u64 m77;
    if (v7 != 0) {
        u32 v8 = self->mUnk74;
        u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v9 = At<u64>((void*)t6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        ((void (*)(u64))v11)(v9);
        u64 v12 = At<u64>((void*)v9, 0x20);
        u64 v13 = At<u64>((void*)v12, 0x90);
        new ((loc1C + 0x94)) Result(Fn_71007AA64C(self, a1));
        u32 v14 = (u32)At<u8>(loc1C, 0xA0);
        f32 m67;
        u64 m71;
        if (v14 == 0) {
            Floats2f r3 = Fn_71007AA7A4(v13);  // cold
            At<f32>(loc1C, 0x94) = r3.f0;  // cold
            At<f32>(loc1C, 0x98) = r3.f1;  // cold
            Floats2f r4 = Fn_SafeNormalized2D((loc1C + 0x94));  // cold
            At<f32>(loc1C, 0x0) = r4.f0;  // cold
            At<f32>(loc1C, 0x4) = r4.f1;  // cold
            u64 r5 = Fn_Equal7AA630((loc1C + 0x0), G_71013D6A84);  // cold
            if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                f32 v15 = At<f32>(G_71013BEC88, 0);
                f32 r6 = Fn_RandomRangeF(v13, v15, 1.0f);
                Floats4f r7 = ((Floats4f (*)(u64, f32, f32))Fn_RandomRangeF)(v13, v15, 1.0f);
                At<f32>(loc1C, 0x94) = r6;
                At<f32>(loc1C, 0x98) = r7.f0;
                Floats2f r8 = Fn_Normalize2((loc1C + 0x94), r7.f0, r7.f1, r7.f2, r7.f3);
                At<f32>(loc1C, 0x0) = r8.f0;
                At<f32>(loc1C, 0x4) = r8.f1;
            }
            u64 v16 = self->mUnk08;  // cold
            f32 v17 = At<f32>((void*)v16, 0x54);  // cold
            u64 r9 = Fn_Vec2f5F4BA4_Scale((loc1C + 0x0), v17);  // cold
            f32 v18 = At<f32>(loc1C, 0x0);  // cold
            f32 v19 = At<f32>(loc1C, 0x4);  // cold
            f32 v20 = At<f32>((void*)m31, 0x338);  // cold
            ret.mUnk0C = 0x1;  // cold
            f32 v21 = At<f32>((void*)m31, 0x33C);  // cold
            f32 t7 = v18 + v20;  // cold
            f32 v22 = At<f32>((void*)m31, 0x340);  // cold
            f32 t8 = v21 + 0.0f;  // cold
            At<f32>(&ret, 0x0) = t7;  // cold
            At<f32>(&ret, 0x4) = t8;  // cold
            f32 t9 = v19 + v22;  // cold
            m67 = t9;  // cold
            m71 = r9;  // cold
        } else {
            u64 v23 = At<u64>((void*)v12, 0x38);
            At<u32>(loc1C, 0x0) = 0x0;
            f32 v24 = At<f32>(loc1C, 0x94);
            At<u32>(loc8, 0x8) = 0x0;
            f32 v25 = At<f32>(loc1C, 0x9C);
            f32 v26 = At<f32>((void*)v23, 0x3C);
            f32 v27 = At<f32>((void*)v23, 0x44);
            f32 t10 = v24 - v26;
            At<f32>(loc8, 0x4) = t10;
            f32 t11 = v25 - v27;
            At<f32>(loc8, 0xC) = t11;
            Floats3f r10 = Fn_SafeNormalized((loc8 + 0x4));
            f32 v28 = At<f32>(G_71013BE55C, 0);
            Floats2f r11 = ((Floats2f (*)(u64, f32, f32))Fn_RandomRangeF)(v13, 0.0f, v28);
            f32 v29 = At<f32>(G_71013BEBC8, 0);
            u64 m51;
            f32 l0 = r11.f0;
            f32 l1 = r11.f1;
            f32 l2 = r11.f0;
            u64 l3 = 0x0;
            u64 l4 = 0xC;
            for (;;) {
                At<f32>(loc8, 0x0) = l2;
                Floats4f r12 = Fn_QuatRotationY((loc8 + 0x0), l0, l1);
                At<f32>(loc8, 0x4) = r12.f0;
                At<f32>(loc8, 0x8) = r12.f1;
                At<f32>(loc8, 0xC) = r12.f2;
                At<f32>(loc8, 0x10) = r12.f3;
                Floats3f r13 = Fn_QuatAxisZ7AA5E4((loc8 + 0x4));
                f32 t12 = r10.f1 * r13.f1;
                f32 t13 = __builtin_elementwise_fma(r13.f0, r10.f0, t12);
                f32 v30 = self->mUnkA0;
                f32 t14 = __builtin_elementwise_fma(r13.f2, r10.f2, t13);
                u64 m42;
                if (!(t14 <= v30)) {
                    m42 = l3;
                } else {
                    f32 v31 = self->mUnk98;
                    u64 m38;
                    if (!(v31 > 0.0f)) {
                        u64 t15 = (u64)((u64)(u64)((loc1C + 0x4)) + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0xCu);
                        At<f32>((void*)t15, 0x8) = r13.f2;
                        At<f32>((void*)t15, 0x0) = r13.f0;
                        At<f32>((void*)t15, 0x4) = r13.f1;
                        u32 v32 = At<u32>(loc1C, 0x0);
                        u32 t16 = (u32)(v32 + 0x1u);
                        At<u32>(loc1C, 0x0) = t16;
                        m38 = (u64)t16;
                    } else {
                        u64 v33 = self->mUnk08;
                        f32 v34 = At<f32>((void*)m31, 0x338);
                        f32 v35 = At<f32>((void*)v33, 0x54);
                        u64 v36 = At<u64>((void*)v12, 0x38);
                        f32 t17 = r13.f0 * v35;
                        f32 t18 = r13.f2 * v35;
                        f32 t19 = v34 + t17;
                        f32 v37 = At<f32>((void*)m31, 0x340);
                        f32 t20 = t18 + v37;
                        f32 v38 = At<f32>((void*)v36, 0x3C);
                        f32 t21 = t19 - v38;
                        f32 v39 = At<f32>((void*)v36, 0x44);
                        f32 t22 = t20 - v39;
                        f32 t23 = __builtin_elementwise_fma(t21, t21, 0.0f);
                        f32 t24 = __builtin_elementwise_fma(t22, t22, t23);
                        u64 m35;
                        if (!(t24 > v31)) {
                            m35 = l3;
                        } else {
                            u64 t25 = (u64)((u64)(u64)((loc1C + 0x4)) + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0xCu);
                            At<f32>((void*)t25, 0x8) = r13.f2;
                            At<f32>((void*)t25, 0x0) = r13.f0;
                            At<f32>((void*)t25, 0x4) = r13.f1;
                            u32 v40 = At<u32>(loc1C, 0x0);
                            u32 t26 = (u32)(v40 + 0x1u);
                            At<u32>(loc1C, 0x0) = t26;
                            m35 = (u64)t26;
                        }
                        m38 = m35;
                    }
                    m42 = m38;
                }
                f32 t27 = l2 + v29;
                u32 t28 = (u32)((u32)l4 - 0x1u);
                if ((u32)l4 != 0x1u) {
                    f32 nl0 = r13.f0;
                    f32 nl1 = r13.f1;
                    f32 nl2 = t27;
                    u64 nl3 = m42;
                    u64 nl4 = (u64)t28;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m51 = m42;
                    break;
                }
            }
            f32 m58;
            u64 m65;
            if ((u32)m51 == 0) {
                Floats2f r14 = Fn_71007AA7A4(v13);
                At<f32>(loc1C, 0x94) = r14.f0;
                At<f32>(loc1C, 0x98) = r14.f1;
                Floats2f r15 = Fn_SafeNormalized2D((loc1C + 0x94));
                At<f32>(loc1C, 0x0) = r15.f0;
                At<f32>(loc1C, 0x4) = r15.f1;
                u64 r16 = Fn_Equal7AA630((loc1C + 0x0), G_71013D6A84);
                if ((((u32)r16 >> 0) & 1) != 0) {
                    f32 v41 = At<f32>(G_71013BEC88, 0);
                    f32 r17 = Fn_RandomRangeF(v13, v41, 1.0f);
                    Floats4f r18 = ((Floats4f (*)(u64, f32, f32))Fn_RandomRangeF)(v13, v41, 1.0f);
                    At<f32>(loc1C, 0x94) = r17;
                    At<f32>(loc1C, 0x98) = r18.f0;
                    Floats2f r19 = Fn_Normalize2((loc1C + 0x94), r18.f0, r18.f1, r18.f2, r18.f3);
                    At<f32>(loc1C, 0x0) = r19.f0;
                    At<f32>(loc1C, 0x4) = r19.f1;
                }
                u64 v42 = self->mUnk08;
                f32 v43 = At<f32>((void*)v42, 0x54);
                u64 r20 = Fn_Vec2f5F4BA4_Scale((loc1C + 0x0), v43);
                f32 v44 = At<f32>(loc1C, 0x0);
                f32 v45 = At<f32>(loc1C, 0x4);
                f32 v46 = At<f32>((void*)m31, 0x338);
                ret.mUnk0C = 0x1;
                f32 v47 = At<f32>((void*)m31, 0x33C);
                f32 t29 = v44 + v46;
                f32 v48 = At<f32>((void*)m31, 0x340);
                f32 t30 = v47 + 0.0f;
                At<f32>(&ret, 0x0) = t29;
                At<f32>(&ret, 0x4) = t30;
                f32 t31 = v45 + v48;
                m58 = t31;
                m65 = r20;
            } else {
                u64 r21 = Fn_710066B31C(v13);
                u32 t32 = (u32)((u32)m51 == 0 ? 0 : ((s32)(u32)r21 == (u32)1 << 31 && (s32)(u32)m51 == -1) ? (s32)(u32)r21 : (s32)(u32)r21 / (s32)(u32)m51);
                u64 v49 = self->mUnk08;
                f32 v50 = At<f32>((void*)v49, 0x54);
                u32 t33 = (u32)((u32)r21 - t32 * (u32)m51);
                u64 t34 = (u64)((u64)(u64)((loc1C + 0x4)) + (u64)(s64)(s32)t33 * (u64)(s64)(s32)0xCu);
                f32 v51 = At<f32>((void*)t34, 0x0);
                f32 v52 = At<f32>((void*)t34, 0x4);
                f32 v53 = At<f32>((void*)t34, 0x8);
                ret.mUnk0C = 0x1;
                f32 t35 = v50 * v52;
                f32 t36 = v50 * v51;
                f32 t37 = v50 * v53;
                f32 v54 = At<f32>((void*)m31, 0x338);
                f32 t38 = t36 + v54;
                f32 v55 = At<f32>((void*)m31, 0x33C);
                f32 t39 = t35 + v55;
                f32 v56 = At<f32>((void*)m31, 0x340);
                At<f32>(&ret, 0x0) = t38;
                At<f32>(&ret, 0x4) = t39;
                f32 t40 = t37 + v56;
                m58 = t40;
                m65 = r21;
            }
            m67 = m58;
            m71 = m65;
        }
        At<f32>(&ret, 0x8) = m67;
        m77 = m71;
    } else {
        ret.mUnk0C = 0x1;
        u64 v57 = At<u64>((void*)m31, 0x338);
        u32 v58 = At<u32>((void*)m31, 0x340);
        At<u64>(&ret, 0x0) = v57;
        At<u32>(&ret, 0x8) = v58;
        m77 = m29;
    }
    return ret;
}
