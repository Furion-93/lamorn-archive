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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern u8 kIdentity[] __asm__("g_71013C0168");
Result RotationY(void*) __asm__("Fn_71001EC44C");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
u32 LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Result TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1259C14 {
    u8 mPad00[0x10];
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

struct Arg2_1259C14 {
    u32 mUnk00;  // 0x00
};

Ret1259C14 Fn_7101259C14(Obj1259C14* self, u64 a1, Arg2_1259C14* a2) __asm__("Fn_7101259C14");

// 0x7101259C14
Ret1259C14 Fn_7101259C14(Obj1259C14* self, u64 a1, Arg2_1259C14* a2) {
    alignas(16) u8 locD0[0x80];
    alignas(16) u8 locA0[0x30];
    alignas(16) u8 loc70[0x30];
    alignas(16) u8 loc40[0x30];
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    Ret1259C14 ret;
    u32 v0 = a2->mUnk00;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        RawMemcpy(&ret, (u64)kIdentity, 0x30);
        return ret;
    }
    u8* v1 = (u8*)((u64)ent0);
    At<u8>(locD0, 0x7C) = 0;
    u64 r4 = ResolveTargetDF31EC16(a1, (u64)v0);
    if (r4 == 0) {
        RawMemcpy(&ret, At<u64>(At<u8*>(v1, 0x20), 0x38), 0x30);
        return ret;
    }
    u32 r6 = LookupName632F00(r4, ((u8*)self->mUnk10) + 0x8, 3);
    if ((u32)((u32)r6 + 1) == 0) {
        RawMemcpy(&ret, At<u64>(At<u8*>(v1, 0x20), 0x38), 0x30);
        return ret;
    }
    new (locD0 + 0x4C) Result(NodeMatrixA7714(r4, (u64)(u32)r6));
    f32 v9 = self->mUnkA4;
    At<u8>(locD0, 0x7C) = 1;
    if (!(v9 < At<f32>((u8*)self->mUnk10, 0xF0))) {
        RawMemcpy(&ret, (u64)(locD0 + 0x4C), 0x30);
    } else {
        u8* v12 = At<u8*>(v1, 0x20);
        f32 v13 = At<f32>(locD0, 0x58);
        f32 v14 = At<f32>(locD0, 0x68);
        u8* v15 = At<u8*>(v12, 0x38);
        u64 v16 = At<u64>(v15, 0x3C);
        f32 v17 = At<f32>(v15, 0x3C);
        f32 t4 = At<f32>(v15, 0x40) - v14;
        f32 v19 = At<f32>(v15, 0x44);
        u32 v20 = At<u32>(v15, 0x44);
        At<u64>(locD0, 0x40) = v16;
        f32 t5 = v17 - v13;
        f32 v21 = At<f32>(locD0, 0x78);
        At<u32>(locD0, 0x48) = v20;
        At<f32>(locD0, 0x34) = t5;
        At<f32>(locD0, 0x38) = t4;
        At<f32>(locD0, 0x3C) = v19 - v21;
        Floats3f r10 = SafeNormalized(locD0 + 0x34);
        At<f32>(locA0, 0) = r10.f0;
        At<f32>(locA0, 0x4) = r10.f1;
        At<f32>(locA0, 0x8) = r10.f2;
        NormalizedSafe(locD0, locA0);
        f32 r12 = Fn_710069F440(locD0);
        f32 v22 = self->mUnk40;
        f32 v23 = self->mUnk50;
        At<f32>(locA0, 0) = v22;
        At<f32>(locA0, 0x4) = v23;
        At<f32>(locA0, 0x8) = self->mUnk60;
        NormalizedSafe(locD0, locA0);
        f32 r14 = Fn_710069F440(locD0);
        f32 t7 = __builtin_fabsf(r14 - r12);
        f32 t8 = (r14 < r12) ? -1.0f : 1.0f;
        f32 v25 = G_71013BED30;
        f32 m1;
        f32 m0;
        if (t7 > v25) {
            f32 t9 = -t8;
            f32 t10 = G_71013BE478 - t7;
            m1 = t9;
            m0 = t10;
        } else {
            m1 = t8;
            m0 = t7;
        }
        At<f32>(locD0, 0x30) = m1 * m0;
        new (loc70) Result(TranslationMatrix(locD0 + 0x40));
        new (loc40) Result(RotationY(locD0 + 0x30));
        new (locA0) Result(Mtx34Mul5712F8(loc70, loc40));
        f32 v27 = At<f32>(locD0, 0x40);
        f32 v28 = At<f32>(locD0, 0x44);
        f32 v29 = At<f32>(locD0, 0x48);
        f32 t12 = -v28;
        At<f32>(loc4, 0) = -v27;
        At<f32>(loc4, 0x4) = t12;
        At<f32>(loc4, 0x8) = -v29;
        new (loc10) Result(TranslationMatrix(loc4));
        new (locD0) Result(Mtx34Mul5712F8(locA0, loc10));
        new (&ret) Result(Mtx34Mul5712F8(locD0, locD0 + 0x4C));
    }
    return ret;
}
