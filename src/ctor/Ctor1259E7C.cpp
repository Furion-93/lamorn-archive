// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Result AnglesToMatrix(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_710060ADB0(f32, f32, f32) __asm__("Fn_710060ADB0");
u64 Fn_71011FBA40(u64, u64) __asm__("Fn_71011FBA40");
Result AngleDelta(void*, void*) __asm__("_Z10AngleDeltaPK14AngleVec6D9768S1_");
Result AngleSum6D9714(void*, void*) __asm__("_Z14AngleSum6D9714PK14AngleVec6D9714S1_");
u64 Get125A270(u64, u64) __asm__("_Z10Get125A270P10Obj125A270m");
Floats3f Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void ScaleAngles(void*, f32) __asm__("_Z11ScaleAnglesP14AngleVec6D9768f");
Result Translated80FA14(void*, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1259E7C {
    u8 mPad00[0x10];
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

struct Arg2_1259E7C {
    u32 mUnk00;  // 0x00
};

Ret1259E7C Fn_7101259E7C(Obj1259E7C* self, u64 a1, Arg2_1259E7C* a2) __asm__("Fn_7101259E7C");

// 0x7101259E7C
Ret1259E7C Fn_7101259E7C(Obj1259E7C* self, u64 a1, Arg2_1259E7C* a2) {
    alignas(8) u8 loc28[0xA8];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    Ret1259E7C ret;
    u64 r0 = Get125A270(a1, (u64)a2->mUnk00);
    if (r0 == 0) {
        RawMemcpy(&ret, (u64)kIdentity, 0x30);
        return ret;
    }
    f32 v1 = self->mUnk44;
    f32 v2 = self->mUnk54;
    f32 v3 = self->mUnk64;
    f32 t0 = -v1;
    f32 t1 = -v2;
    At<f32>(loc28, 0x48) = t0;
    At<f32>(loc28, 0x4C) = t1;
    At<f32>(loc28, 0x50) = -v3;
    new (loc28 + 0x78) Result(Translated80FA14((u8*)self + 0x38, loc28 + 0x48));
    At<u64>(loc28, 0x48) = FloatPair(0.0f, 2.736f);
    At<u32>(loc28, 0x50) = FloatBits(-5.0f);
    Floats3f r3 = Mtx34MulPoint(loc28 + 0x78, loc28 + 0x48);
    f32 v4 = self->mUnk44;
    f32 v5 = self->mUnk54;
    f32 v6 = self->mUnk64;
    u8* r4 = (u8*)Fn_71011FBA40(r0, a1);
    f32 v7 = At<f32>(r4, 0xC);
    f32 v8 = At<f32>(r4, 0x1C);
    f32 t3 = v7 - v4;
    f32 v9 = At<f32>(r4, 0x2C);
    f32 t4 = v8 - v5;
    f32 t5 = v9 - v6;
    f32 t6 = r3.f0 + t3;
    f32 t7 = r3.f1 + t4;
    At<f32>(loc28, 0xC) = t6;
    At<f32>(loc28, 0x10) = t7;
    At<f32>(loc28, 0x14) = r3.f2 + t5;
    new (loc28 + 0x48) Result(Translated80FA14((u8*)self + 0x38, loc28 + 0xC));
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, self->mUnk1A0);
    if (!ent0) {
        RawMemcpy(&ret, (u64)(loc28 + 0x48), 0x30);
    } else {
        u8* v11 = (u8*)((u64)ent0);
        f32 v15 = At<f32>((u8*)self->mUnk10, 0xFC);
        if (v15 <= 0.0f) {
            RawMemcpy(&ret, At<u64>(v11, 0x38), 0x30);
        } else {
            if (self->mUnkA4 >= v15) {
                new (loc28 + 0x3C) Result(Fn_71001F3140(loc28 + 0x48));
                RawMemcpy(loc28 + 0xC, At<u64>(v11, 0x38), 0x30);
                new (loc28) Result(Fn_71001F3140(loc28 + 0xC));
                f32 r14 = Fn_710060ADB0(v15, self->mUnkA4, At<f32>((u8*)self->mUnk10, 0xE0));
                new (loc1C) Result(AngleDelta(loc28, loc28 + 0x3C));
                ScaleAngles(loc1C, r14);
                new (loc10) Result(AngleSum6D9714(loc28 + 0x3C, loc1C));
                f32 v22 = At<f32>(loc28, 0x54);
                f32 v23 = At<f32>(loc28, 0x64);
                f32 v24 = At<f32>(loc28, 0x74);
                f32 t13 = 1.0f - r14;
                f32 t14 = r14 * At<f32>(loc28, 0x18);
                f32 v26 = At<f32>(loc28, 0x28);
                f32 v27 = At<f32>(loc28, 0x38);
                [[gnu::nodebug]] f32 t15 = r14 * v26;
                f32 t16 = r14 * v27;
                f32 t17 = __builtin_elementwise_fma(v22, t13, t14);
                f32 t18 = __builtin_elementwise_fma(v23, t13, t15);
                f32 t19 = __builtin_elementwise_fma(v24, t13, t16);
                At<f32>(loc4, 0) = t17;
                At<f32>(loc4, 0x4) = t18;
                At<f32>(loc4, 0x8) = t19;
                new (&ret) Result(AnglesToMatrix(loc10, loc4));
            } else {
                RawMemcpy(&ret, (u64)(loc28 + 0x48), 0x30);
            }
        }
    }
    return ret;
}
