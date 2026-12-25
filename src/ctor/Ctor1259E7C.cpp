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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_710060ADB0(f32, f32, f32) __asm__("Fn_710060ADB0");
u64 Fn_71011FBA40(u64, u64) __asm__("Fn_71011FBA40");
Result Fn_AngleDelta(void*, void*) __asm__("_Z10AngleDeltaPK14AngleVec6D9768S1_");
Result Fn_AngleSum6D9714(void*, void*) __asm__("_Z14AngleSum6D9714PK14AngleVec6D9714S1_");
u64 Fn_Get125A270(u64, u64) __asm__("_Z10Get125A270P10Obj125A270m");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void Fn_ScaleAngles(void*, f32) __asm__("_Z11ScaleAnglesP14AngleVec6D9768f");
Result Fn_Translated80FA14(void*, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1259E7C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x2C];
    f32 mUnk44;  // 0x44
    u8 mPad48[0xC];
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x3C];
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0xF8];
    u32 mUnk1A0;  // 0x1A0
};

struct Ret1259E7C {
    u8 mPad0[0x18];
};

Ret1259E7C Fn_7101259E7C(Obj1259E7C* self, u64 a1, u8* a2) __asm__("Fn_7101259E7C");

// 0x7101259E7C
Ret1259E7C Fn_7101259E7C(Obj1259E7C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc28[0xA8];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    Ret1259E7C ret;
    u32 v0 = At<u32>(a2, 0x0);
    u64 r0 = Fn_Get125A270(a1, (u64)v0);
    if (r0 == 0) {
        Fn_memcpy(&ret, (u64)(u64)G_71013C0168, 0x30);
        return ret;
    } else {
        f32 v1 = self->mUnk44;
        f32 v2 = self->mUnk54;
        f32 v3 = self->mUnk64;
        f32 t0 = -v1;
        f32 t1 = -v2;
        At<f32>(loc28, 0x48) = t0;
        At<f32>(loc28, 0x4C) = t1;
        f32 t2 = -v3;
        At<f32>(loc28, 0x50) = t2;
        new ((loc28 + 0x78)) Result(Fn_Translated80FA14((u8*)self + 0x38, (loc28 + 0x48)));
        At<u64>(loc28, 0x48) = 0x402F1AA000000000;
        At<u32>(loc28, 0x50) = 0xC0A00000;
        Floats3f r3 = Fn_Mtx34MulPoint((loc28 + 0x78), (loc28 + 0x48));
        f32 v4 = self->mUnk44;
        f32 v5 = self->mUnk54;
        f32 v6 = self->mUnk64;
        u64 r4 = Fn_71011FBA40(r0, a1);
        f32 v7 = At<f32>((void*)r4, 0xC);
        f32 v8 = At<f32>((void*)r4, 0x1C);
        f32 t3 = v7 - v4;
        f32 v9 = At<f32>((void*)r4, 0x2C);
        f32 t4 = v8 - v5;
        f32 t5 = v9 - v6;
        f32 t6 = r3.f0 + t3;
        f32 t7 = r3.f1 + t4;
        At<f32>(loc28, 0xC) = t6;
        At<f32>(loc28, 0x10) = t7;
        f32 t8 = r3.f2 + t5;
        At<f32>(loc28, 0x14) = t8;
        new ((loc28 + 0x48)) Result(Fn_Translated80FA14((u8*)self + 0x38, (loc28 + 0xC)));
        u32 v10 = self->mUnk1A0;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);
        if (!ent0) {
            Fn_memcpy(&ret, (u64)(u64)(loc28 + 0x48), 0x30);
        } else {
            u64 v11 = (u64)ent0;
            u64 v14 = self->mUnk10;
            f32 v15 = At<f32>((void*)v14, 0xFC);
            if (v15 <= 0.0f) {
                u64 v16 = At<u64>((void*)v11, 0x38);
                Fn_memcpy(&ret, v16, 0x30);
            } else {
                f32 v17 = self->mUnkA4;
                if (v17 >= v15) {
                    new ((loc28 + 0x3C)) Result(Fn_71001F3140((loc28 + 0x48)));
                    u64 v18 = At<u64>((void*)v11, 0x38);
                    Fn_memcpy((loc28 + 0xC), v18, 0x30);
                    new ((loc28 + 0x0)) Result(Fn_71001F3140((loc28 + 0xC)));
                    u64 v19 = self->mUnk10;
                    f32 v20 = self->mUnkA4;
                    f32 v21 = At<f32>((void*)v19, 0xE0);
                    f32 r14 = Fn_710060ADB0(v15, v20, v21);
                    new ((loc1C + 0x0)) Result(Fn_AngleDelta((loc28 + 0x0), (loc28 + 0x3C)));
                    Fn_ScaleAngles((loc1C + 0x0), r14);
                    new ((loc10 + 0x0)) Result(Fn_AngleSum6D9714((loc28 + 0x3C), (loc1C + 0x0)));
                    f32 v22 = At<f32>(loc28, 0x54);
                    f32 v23 = At<f32>(loc28, 0x64);
                    f32 v24 = At<f32>(loc28, 0x74);
                    f32 t13 = 1.0f - r14;
                    f32 v25 = At<f32>(loc28, 0x18);
                    f32 t14 = r14 * v25;
                    f32 v26 = At<f32>(loc28, 0x28);
                    f32 v27 = At<f32>(loc28, 0x38);
                    [[gnu::nodebug]] f32 t15 = r14 * v26;
                    f32 t16 = r14 * v27;
                    f32 t17 = __builtin_elementwise_fma(v22, t13, t14);
                    f32 t18 = __builtin_elementwise_fma(v23, t13, t15);
                    f32 t19 = __builtin_elementwise_fma(v24, t13, t16);
                    At<f32>(loc4, 0x0) = t17;
                    At<f32>(loc4, 0x4) = t18;
                    At<f32>(loc4, 0x8) = t19;
                    new (&ret) Result(Fn_71001F3570((loc10 + 0x0), (loc4 + 0x0)));
                } else {
                    Fn_memcpy(&ret, (u64)(u64)(loc28 + 0x48), 0x30);
                }
            }
        }
        return ret;
    }
}
