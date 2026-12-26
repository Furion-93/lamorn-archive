// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Floats3f BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 GetEA4C10(u64, void*) __asm__("_Z9GetEA4C10P9ObjEA4C10m");
u64 HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
Result LinkedValue58C930(u64, void*) __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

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
    if (At<u8>((u8*)self + (u64)0x1F88ull, 0x0) != 0) {
        f32 v1 = self->mUnk1F94;
        f32 v2 = At<f32>(self, 0x1F8C);
        if (!((!(v2 < 0.0f)) ? !(((v2 > 0.0f) ? (v1 * 0.0f) : 0.0f) < f0) : 0)) {
            u64 v4 = At<u64>(At<u8*>(a1, 0x6F0268), 0x20);
            if (v4 != 0) {
                u32 v5 = At<u32>(v4, 0x18);
                u8* r0 = (u8*)GetEA4C10(v4, a1);
                u32 m0;
                if (r0 == 0) {
                    m0 = v5;
                } else {
                    u32 v6 = At<u32>(r0, 0x5C);
                    u32 t3 = (u32)(((u32)(v6 + 1) == 0) ? v5 : v6);
                    m0 = t3;
                }
                u64 m6;
                if ((u32)(m0 + 1) == 0) {
                    m6 = 0;  // cold
                } else {
                    u8* t5 = (u8*)((u64)((u64)a1 + ((u64)(u32)(m0 & 0x1FFFFu) << 4)));
                    u64 v7 = At<u64>(t5 + (u64)0x570160ull, 0x0);
                    u64 m4;
                    if (v7 == 0) {
                        m4 = v7;
                    } else {
                        u32 v8 = At<u32>(v7, 0x18);
                        u64 m2;
                        if (v8 != m0) {
                            m2 = 0;  // cold
                        } else {
                            u32 t7 = At<u8>(v7, 0x1C) & 6;
                            u64 m1 = t7 != 2 ? 0 : At<u64>(v7, 0x20);
                            m2 = m1;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                new (loc4) Result(LinkedValue58C930((m6 == 0) ? v4 : m6, a1));
                u32 v11 = At<u8>(loc4, 0x18);
                f32 m8;
                f32 m7;
                f32 m9;
                if (v11 == 0) {
                    m8 = 0.0f;  // cold
                    m7 = 0.0f;  // cold
                    m9 = 0.0f;  // cold
                } else {
                    Floats3f r2 = BoxCenter048F28(loc4);
                    m8 = r2.f1;
                    m7 = r2.f0;
                    m9 = r2.f2;
                }
                f32 v12 = At<f32>(a2, 0);
                f32 t9 = At<f32>(a2, 0x4) - m8;
                f32 t10 = v12 - m7;
                f32 t11 = At<f32>(a2, 0x8) - m9;
                f32 t12 = ((u32)a3 == 1) ? 1.0f : -1.0f;
                f32 t13 = t12 * t10;
                f32 t14 = t12 * t9;
                At<f32>(loc4, 0) = t13;
                At<f32>(loc4, 0x4) = t14;
                At<f32>(loc4, 0x8) = t12 * t11;
                Floats3f r3 = SafeNormalized(loc4);
                u8* r4 = (u8*)HandleSource120764_Resolve(At<u64>(At<u8*>(a1, 0x6F0298), 0x8), a1);
                f32 v17 = At<f32>(r4, 0x364);
                [[gnu::nodebug]] f32 t16 = r3.f1 * At<f32>(r4, 0x374);
                f32 v19 = At<f32>(r4, 0x384);
                f32 t18 = __builtin_elementwise_fma(v19, r3.f2, __builtin_elementwise_fma(v17, r3.f0, t16));
                self->mUnk1FA0 = t18;
                f32 v20 = At<f32>(r4, 0x368);
                f32 v21 = At<f32>(r4, 0x378);
                f32 v22 = At<f32>(r4, 0x388);
                [[gnu::nodebug]] f32 t19 = r3.f1 * v21;
                f32 t21 = __builtin_elementwise_fma(v22, r3.f2, __builtin_elementwise_fma(v20, r3.f0, t19));
                self->mUnk1FA4 = t21;
                f32 v23 = At<f32>(r4, 0x36C);
                f32 v24 = At<f32>(r4, 0x37C);
                f32 v25 = At<f32>(r4, 0x38C);
                self->mUnk1F9C = 0;
                At<u32>(self, 0x1F8C) = 0;
                self->mUnk1F90 = f1;
                self->mUnk1F94 = f0;
                [[gnu::nodebug]] f32 t22 = r3.f1 * v24;
                f32 t24 = __builtin_elementwise_fma(v25, r3.f2, __builtin_elementwise_fma(v23, r3.f0, t22));
                self->mUnk1FA8 = t24;
            }
        }
    }
}
