// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100461EA8(u64) __asm__("Fn_7100461EA8");
u64 Fn_71005A7C04(u64, void*, void*) __asm__("Fn_71005A7C04");
u64 Fn_71005D6348(u64, void*) __asm__("Fn_71005D6348");
u64 Fn_71007427C0(u64, void*) __asm__("Fn_71007427C0");
u64 Fn_FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_TargetPointOwner_SetTarget(void*, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjF81E5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
};

void InitF81E5C(ObjF81E5C* self, u8* a1, u64 a2);

// 0x7100F81E5C
void InitF81E5C(ObjF81E5C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    u64 r0 = Fn_7100461EA8(a2);
    if (!(r0 == 0)) {
        u32 v0 = self->mUnkC8;
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64))v3)(v1);
        u64 v4 = At<u64>((void*)v1, 0x2E8);
        u32 v5 = At<u32>((void*)r0, 0xC);
        u64 v6 = At<u64>((void*)v4, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x18);
        u64 r2 = Fn_FindEnumValue((u8*)v7 + 0x3F8, (u64)v5);
        if (!((u64)(r2 & 0xFF00000000ull) == 0)) {
            u64 v8 = self->mUnk20;
            u64 r3 = Fn_71005D6348(v8, a1);
            if (!(r3 == 0)) {
                u64 r4 = Fn_71007427C0(r3, a1);
                if (!(r4 == 0)) {
                    u64 v9 = self->mUnk20;
                    At<u32>(loc14, 0x4) = 0x0;
                    u64 v10 = At<u64>((void*)r4, 0x38);
                    f32 t3 = __builtin_bit_cast(f32, (u32)r2);
                    u64 v11 = At<u64>((void*)v9, 0x38);
                    f32 v12 = At<f32>((void*)v10, 0x3C);
                    f32 v13 = At<f32>((void*)v10, 0x44);
                    f32 v14 = At<f32>((void*)v11, 0x3C);
                    f32 v15 = At<f32>((void*)v11, 0x44);
                    f32 t4 = v14 - v12;
                    At<f32>(loc14, 0x0) = t4;
                    f32 t5 = v15 - v13;
                    At<f32>(loc14, 0x8) = t5;
                    Floats3f r5 = Fn_SafeNormalized((loc14 + 0x0));
                    f32 t6 = r5.f0 * t3;
                    f32 t7 = r5.f1 * t3;
                    f32 v16 = At<f32>((void*)v10, 0x40);
                    f32 t8 = r5.f2 * t3;
                    f32 t9 = v12 + t6;
                    f32 t10 = t7 + v16;
                    f32 t11 = v13 + t8;
                    At<f32>(loc14, 0x0) = t9;
                    At<f32>(loc14, 0x4) = t10;
                    At<f32>(loc14, 0x8) = t11;
                    At<Copy4<12>>(loc8, 0x0) = At<Copy4<12>>(loc14, 0x0);
                    u32 v18 = self->mUnkDC;
                    u64 t12 = (u64)((u64)v18 & 0x1FFFFull);
                    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                    u64 v19 = At<u64>((void*)t14, 0x0);
                    u64 v21 = At<u64>((void*)v19, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32))v22)(v19, t9, t10, t11, v16);
                    u64 v23 = At<u64>((void*)v19, 0xA8);
                    u64 r7 = Fn_71005A7C04(v23, (loc14 + 0x0), (loc8 + 0x0));
                    if (!((u32)r7 != 0)) {
                        Fn_TargetPointOwner_SetTarget(self, (loc8 + 0x0));
                    }
                }
            }
        }
    }
}
