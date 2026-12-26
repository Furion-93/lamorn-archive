// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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

u64 CastEnumRef(u64) __asm__("Fn_7100461EA8");
u64 Fn_71005A7C04(u64, void*, void*) __asm__("Fn_71005A7C04");
u64 Fn_71005D6348(u64, void*) __asm__("Fn_71005D6348");
u64 Fn_71007427C0(u64, void*) __asm__("Fn_71007427C0");
u64 FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 TargetPointOwner_SetTarget(void*, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjF81E5C {
    u8 mPad00[0x20];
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
    u8* r0 = (u8*)CastEnumRef(a2);
    if (r0 != 0) {
        u64 t0 = (u64)self->mUnkC8 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
        u8* v4 = At<u8*>(v1, 0x2E8);
        u64 r2 = FindEnumValue(At<u8*>(At<u8*>(v4, 0), 0x18) + 0x3F8, (u64)At<u32>(r0, 0xC));
        if (!((u64)(r2 & 0xFF00000000ull) == 0)) {
            u64 r3 = Fn_71005D6348(self->mUnk20, a1);
            if (r3 != 0) {
                u8* r4 = (u8*)Fn_71007427C0(r3, a1);
                if (r4 != 0) {
                    u8* v9 = (u8*)self->mUnk20;
                    At<u32>(loc14, 0x4) = 0;
                    u8* v10 = At<u8*>(r4, 0x38);
                    f32 t3 = __builtin_bit_cast(f32, (u32)r2);
                    u8* v11 = At<u8*>(v9, 0x38);
                    f32 v12 = At<f32>(v10, 0x3C);
                    f32 v13 = At<f32>(v10, 0x44);
                    f32 v14 = At<f32>(v11, 0x3C);
                    f32 v15 = At<f32>(v11, 0x44);
                    At<f32>(loc14, 0) = v14 - v12;
                    At<f32>(loc14, 0x8) = v15 - v13;
                    Floats3f r5 = SafeNormalized(loc14);
                    f32 t6 = r5.f0 * t3;
                    f32 t7 = r5.f1 * t3;
                    f32 v16 = At<f32>(v10, 0x40);
                    f32 t8 = r5.f2 * t3;
                    f32 t9 = v12 + t6;
                    f32 t10 = t7 + v16;
                    f32 t11 = v13 + t8;
                    At<f32>(loc14, 0) = t9;
                    At<f32>(loc14, 0x4) = t10;
                    At<f32>(loc14, 0x8) = t11;
                    At<Copy4<12>>(loc8, 0) = At<Copy4<12>>(loc14, 0);
                    u64 t12 = (u64)self->mUnkDC & 0x1FFFFull;
                    u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                    u64 v19 = At<u64>(t14, 0);
                    u64 v22 = (u64)VtableEntry(v19, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32))v22)(v19, t9, t10, t11, v16);
                    u64 r7 = Fn_71005A7C04(At<u64>(v19, 0xA8), loc14, loc8);
                    if ((u32)r7 == 0) {
                        TargetPointOwner_SetTarget(self, loc8);
                    }
                }
            }
        }
    }
}
