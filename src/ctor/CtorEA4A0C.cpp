// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_GetEA4C10(u64, void*) __asm__("_Z9GetEA4C10P9ObjEA4C10m");
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
Result Fn_LinkedValue58C930(u64, void*) __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjEA4A0C {
    u8 mPad0[0x1F90];
    f32 mUnk1F90;  // 0x1F90
    f32 mUnk1F94;  // 0x1F94
    u8 mPad1F98[0x4];
    u32 mUnk1F9C;  // 0x1F9C
    f32 mUnk1FA0;  // 0x1FA0
    f32 mUnk1FA4;  // 0x1FA4
    f32 mUnk1FA8;  // 0x1FA8
};

void Fn_7100EA4A0C(ObjEA4A0C* self, u8* a1, u8* a2, u32 a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100EA4A0C");

// 0x7100EA4A0C
void Fn_7100EA4A0C(ObjEA4A0C* self, u8* a1, u8* a2, u32 a3, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = (u32)At<u8>((u8*)self + (u64)0x1F88ull, 0x0);
    if (!(v0 == 0)) {
        f32 v1 = self->mUnk1F94;
        f32 v2 = At<f32>(self, 0x1F8C);
        f32 t1 = v1 * 0.0f;
        f32 t2 = (v2 > 0.0f) ? t1 : 0.0f;
        if (!((!(v2 < 0.0f)) ? !(t2 < f0) : 0)) {
            u64 v3 = At<u64>(a1, 0x6F0268);
            u64 v4 = At<u64>((void*)v3, 0x20);
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)v4, 0x18);
                u64 r0 = Fn_GetEA4C10(v4, a1);
                u32 m0;
                if (r0 == 0) {
                    m0 = v5;
                } else {
                    u32 v6 = At<u32>((void*)r0, 0x5C);
                    u32 t3 = (u32)(((u32)(v6 + 0x1u) == 0) ? v5 : v6);
                    m0 = t3;
                }
                u64 m6;
                if ((u32)(m0 + 0x1u) == 0) {
                    m6 = 0x0;  // cold
                } else {
                    u32 t4 = (u32)(m0 & 0x1FFFFu);
                    u64 t5 = (u64)((u64)(u64)a1 + ((u64)(u32)t4 << 4));
                    u64 v7 = At<u64>((u8*)t5 + (u64)0x570160ull, 0x0);
                    u64 m4;
                    if (v7 == 0) {
                        m4 = v7;
                    } else {
                        u32 v8 = At<u32>((void*)v7, 0x18);
                        u64 m2;
                        if (v8 != m0) {
                            m2 = 0x0;  // cold
                        } else {
                            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                            u32 t7 = (u32)(v9 & 0x6u);
                            u64 m1;
                            if (t7 != 0x2u) {
                                m1 = 0x0;  // cold
                            } else {
                                u64 v10 = At<u64>((void*)v7, 0x20);
                                m1 = v10;
                            }
                            m2 = m1;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                u64 t8 = (u64)((m6 == 0x0ull) ? v4 : m6);
                new ((loc4 + 0x0)) Result(Fn_LinkedValue58C930(t8, a1));
                u32 v11 = (u32)At<u8>(loc4, 0x18);
                f32 m8;
                f32 m7;
                f32 m9;
                if (v11 == 0) {
                    m8 = 0.0f;  // cold
                    m7 = 0.0f;  // cold
                    m9 = 0.0f;  // cold
                } else {
                    Floats3f r2 = Fn_BoxCenter048F28((loc4 + 0x0));
                    m8 = r2.f1;
                    m7 = r2.f0;
                    m9 = r2.f2;
                }
                f32 v12 = At<f32>(a2, 0x0);
                f32 v13 = At<f32>(a2, 0x4);
                f32 t9 = v13 - m8;
                f32 t10 = v12 - m7;
                f32 v14 = At<f32>(a2, 0x8);
                f32 t11 = v14 - m9;
                f32 t12 = ((u32)a3 == 0x1u) ? 1.0f : -1.0f;
                f32 t13 = t12 * t10;
                f32 t14 = t12 * t9;
                At<f32>(loc4, 0x0) = t13;
                At<f32>(loc4, 0x4) = t14;
                f32 t15 = t12 * t11;
                At<f32>(loc4, 0x8) = t15;
                Floats3f r3 = Fn_SafeNormalized((loc4 + 0x0));
                u64 v15 = At<u64>(a1, 0x6F0298);
                u64 v16 = At<u64>((void*)v15, 0x8);
                u64 r4 = Fn_HandleSource120764_Resolve(v16, a1);
                f32 v17 = At<f32>((void*)r4, 0x364);
                f32 v18 = At<f32>((void*)r4, 0x374);
                [[gnu::nodebug]] f32 t16 = r3.f1 * v18;
                f32 v19 = At<f32>((void*)r4, 0x384);
                f32 t17 = __builtin_elementwise_fma(v17, r3.f0, t16);
                f32 t18 = __builtin_elementwise_fma(v19, r3.f2, t17);
                self->mUnk1FA0 = t18;
                f32 v20 = At<f32>((void*)r4, 0x368);
                f32 v21 = At<f32>((void*)r4, 0x378);
                f32 v22 = At<f32>((void*)r4, 0x388);
                [[gnu::nodebug]] f32 t19 = r3.f1 * v21;
                f32 t20 = __builtin_elementwise_fma(v20, r3.f0, t19);
                f32 t21 = __builtin_elementwise_fma(v22, r3.f2, t20);
                self->mUnk1FA4 = t21;
                f32 v23 = At<f32>((void*)r4, 0x36C);
                f32 v24 = At<f32>((void*)r4, 0x37C);
                f32 v25 = At<f32>((void*)r4, 0x38C);
                self->mUnk1F9C = 0x0;
                At<u32>(self, 0x1F8C) = 0x0;
                self->mUnk1F90 = f1;
                self->mUnk1F94 = f0;
                [[gnu::nodebug]] f32 t22 = r3.f1 * v24;
                f32 t23 = __builtin_elementwise_fma(v23, r3.f0, t22);
                f32 t24 = __builtin_elementwise_fma(v25, r3.f2, t23);
                self->mUnk1FA8 = t24;
            }
        }
    }
}
