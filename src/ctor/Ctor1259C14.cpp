// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
u32 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
u64 Fn_ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1259C14 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x28];
    f32 mUnk40;  // 0x40
    u8 mPad44[0xC];
    f32 mUnk50;  // 0x50
    u8 mPad54[0xC];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x40];
    f32 mUnkA4;  // 0xA4
};

struct Ret1259C14 {
    u8 mPad0[0x18];
};

Ret1259C14 Fn_7101259C14(Obj1259C14* self, u64 a1, u8* a2) __asm__("Fn_7101259C14");

// 0x7101259C14
Ret1259C14 Fn_7101259C14(Obj1259C14* self, u64 a1, u8* a2) {
    alignas(16) u8 locD0[0x80];
    alignas(16) u8 locA0[0x30];
    alignas(16) u8 loc70[0x30];
    alignas(16) u8 loc40[0x30];
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    Ret1259C14 ret;
    u32 v0 = At<u32>(a2, 0x0);
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        Fn_memcpy(&ret, (u64)(u64)G_71013C0168, 0x30);
        return ret;
    } else {
        u64 v1 = (u64)ent0;
        At<u8>(locD0, 0x7C) = 0x0;
        u64 r4 = Fn_ResolveTargetDF31EC16(a1, (u64)v0);
        if (r4 == 0) {
            u64 v4 = At<u64>((void*)v1, 0x20);
            u64 v5 = At<u64>((void*)v4, 0x38);
            Fn_memcpy(&ret, v5, 0x30);
            return ret;
        } else {
            u64 v6 = self->mUnk10;
            u32 r6 = Fn_LookupName632F00(r4, (u8*)v6 + 0x8, 0x3);
            if ((u32)((u32)r6 + 0x1u) == 0) {
                u64 v7 = At<u64>((void*)v1, 0x20);
                u64 v8 = At<u64>((void*)v7, 0x38);
                Fn_memcpy(&ret, v8, 0x30);
                return ret;
            } else {
                new ((locD0 + 0x4C)) Result(Fn_NodeMatrixA7714(r4, (u64)(u32)r6));
                f32 v9 = self->mUnkA4;
                At<u8>(locD0, 0x7C) = 0x1;
                u64 v10 = self->mUnk10;
                f32 v11 = At<f32>((void*)v10, 0xF0);
                if (!(v9 < v11)) {
                    Fn_memcpy(&ret, (u64)(u64)(locD0 + 0x4C), 0x30);
                } else {
                    u64 v12 = At<u64>((void*)v1, 0x20);
                    f32 v13 = At<f32>(locD0, 0x58);
                    f32 v14 = At<f32>(locD0, 0x68);
                    u64 v15 = At<u64>((void*)v12, 0x38);
                    u64 v16 = At<u64>((void*)v15, 0x3C);
                    f32 v17 = At<f32>((void*)v15, 0x3C);
                    f32 v18 = At<f32>((void*)v15, 0x40);
                    f32 t4 = v18 - v14;
                    f32 v19 = At<f32>((void*)v15, 0x44);
                    u32 v20 = At<u32>((void*)v15, 0x44);
                    At<u64>(locD0, 0x40) = v16;
                    f32 t5 = v17 - v13;
                    f32 v21 = At<f32>(locD0, 0x78);
                    At<u32>(locD0, 0x48) = v20;
                    At<f32>(locD0, 0x34) = t5;
                    At<f32>(locD0, 0x38) = t4;
                    f32 t6 = v19 - v21;
                    At<f32>(locD0, 0x3C) = t6;
                    Floats3f r10 = Fn_SafeNormalized((locD0 + 0x34));
                    At<f32>(locA0, 0x0) = r10.f0;
                    At<f32>(locA0, 0x4) = r10.f1;
                    At<f32>(locA0, 0x8) = r10.f2;
                    Fn_NormalizedSafe((locD0 + 0x0), (locA0 + 0x0));
                    f32 r12 = Fn_710069F440((locD0 + 0x0));
                    f32 v22 = self->mUnk40;
                    f32 v23 = self->mUnk50;
                    At<f32>(locA0, 0x0) = v22;
                    At<f32>(locA0, 0x4) = v23;
                    f32 v24 = self->mUnk60;
                    At<f32>(locA0, 0x8) = v24;
                    Fn_NormalizedSafe((locD0 + 0x0), (locA0 + 0x0));
                    f32 r14 = Fn_710069F440((locD0 + 0x0));
                    f32 t7 = __builtin_fabsf(r14 - r12);
                    f32 t8 = (r14 < r12) ? -1.0f : 1.0f;
                    f32 v25 = G_71013BED30;
                    f32 m1;
                    f32 m0;
                    if (t7 > v25) {
                        f32 t9 = -t8;
                        f32 v26 = G_71013BE478;
                        f32 t10 = v26 - t7;
                        m1 = t9;
                        m0 = t10;
                    } else {
                        m1 = t8;
                        m0 = t7;
                    }
                    f32 t11 = m1 * m0;
                    At<f32>(locD0, 0x30) = t11;
                    new ((loc70 + 0x0)) Result(Fn_TranslationMatrix((locD0 + 0x40)));
                    new ((loc40 + 0x0)) Result(Fn_71001EC44C((locD0 + 0x30)));
                    new ((locA0 + 0x0)) Result(Fn_Mtx34Mul5712F8((loc70 + 0x0), (loc40 + 0x0)));
                    f32 v27 = At<f32>(locD0, 0x40);
                    f32 v28 = At<f32>(locD0, 0x44);
                    f32 v29 = At<f32>(locD0, 0x48);
                    f32 t12 = -v28;
                    f32 t13 = -v27;
                    At<f32>(loc4, 0x0) = t13;
                    At<f32>(loc4, 0x4) = t12;
                    f32 t14 = -v29;
                    At<f32>(loc4, 0x8) = t14;
                    new ((loc10 + 0x0)) Result(Fn_TranslationMatrix((loc4 + 0x0)));
                    new ((locD0 + 0x0)) Result(Fn_Mtx34Mul5712F8((locA0 + 0x0), (loc10 + 0x0)));
                    new (&ret) Result(Fn_Mtx34Mul5712F8((locD0 + 0x0), (locD0 + 0x4C)));
                }
                return ret;
            }
        }
    }
}
