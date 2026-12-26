// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71006D03E4(void*) __asm__("Fn_71006D03E4");
u64 Fn_71008D1778(void*, u64) __asm__("Fn_71008D1778");
void ConstructCtor6D0388(void*, void*, void*, void*, u32, u32, u32,
                         void*) __asm__("_ZN10Ctor6D0388C2EPK11Vec3_6D0388PK12Record6D0388PKmjjjPK5ObjId");
Result Init6D044C(void*, u64, f32, f32) __asm__("_Z10Init6D044CP9Obj6D044Cmff");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj6D01FC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x114];
    u32 mUnk124;  // 0x124
};

struct Ret6D01FC {
    u8 mPad0[0x18];
};

Ret6D01FC Init6D01FC(Obj6D01FC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x71006D01FC
Ret6D01FC Init6D01FC(Obj6D01FC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc54[0xC];
    alignas(8) u8 loc28[0x2C];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc8[0x14];
    Ret6D01FC ret;
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    At<f32>(loc54, 0) = f0;
    At<f32>(loc54, 0x4) = f1;
    f32 v2 = At<f32>(a2, 0x2C);
    At<f32>(loc54, 0x8) = f2;
    f32 t0 = f0 - v0;
    f32 t1 = f1 - v1;
    f32 t2 = f2 - v2;
    u64 r0 = Fn_71006D03E4(self);
    u8* v3 = (u8*)self->mUnk08;
    At<f32>(loc1C, 0) = t0;
    At<u32>(loc1C, 0x4) = 0;
    u64 v4 = At<u64>(v3, 0x1C);
    u64 v5 = At<u64>(v3, 0x24);
    u32 v6 = At<u32>(v3, 0x2C);
    u32 v7 = At<u32>(v3, 0x138);
    At<f32>(loc1C, 0x8) = t2;
    At<u64>(loc28, 0x18) = v4;
    At<u64>(loc28, 0x20) = v5;
    At<u32>(loc28, 0x28) = v6;
    f32 r1 = Vec3Length(loc1C);
    new (loc28) Result(Init6D044C(self, a1, t1, r1));
    u32 v9 = At<u8>((u8*)self->mUnk08, 0x199);
    f32 m6;
    if (v9 != 0) {
        u32 v10 = self->mUnk124;
        f32 m3;
        if ((u32)(v10 + 1) == 0) {
            m3 = 0.0f;
        } else {
            u8* r3 = (u8*)Fn_71008D1778(self, a1);
            f32 m2;
            if (r3 == 0) {
                m2 = 0.0f;
            } else {
                u32 v11 = self->mUnk124;
                f32 m0;
                if ((u32)(v11 + 1) == 0) {
                    m0 = 0.0f;
                } else {
                    u64 v12 = At<u64>(r3, 0x8);
                    u64 t3 = v12 + (u64)At<u16>(v12, 0x16);
                    u64 t4 = (u64)(((u64)v11 >> 21) & 7);
                    u8* t5 = (u8*)((u64)&((u64*)(t3))[t4]);
                    u64 t6 = (u64)v11 & 0x3Full;
                    u8* t8 = (u8*)((u64)&((u64*)(At<u8*>(t5, 0x30)))[t6]);
                    u8* t9 = (u8*)((u64)&((f32*)(At<u64>(t8, 0)))[(u64)(u32)((v11 >> 6) & 0x3FF)]);
                    m0 = At<f32>(t9, 0x4);
                }
                u8* v17 = (u8*)self->mUnk08;
                f32 v18 = At<f32>(v17, 0x158);
                f32 v19 = At<f32>(v17, 0x15C);
                f32 t11 = ((v18 - m0) >= 0.0f) ? v18 : m0;
                m2 = ((t11 - v19) >= 0.0f) ? v19 : t11;
            }
            m3 = m2;
        }
        m6 = m3;
    } else {
        m6 = 0.0f;
    }
    u64 v20 = At<u64>(loc28, 0x18);
    u64 v21 = At<u64>(loc28, 0x20);
    At<f32>(loc1C, 0) = m6;
    At<u32>(loc1C, 0x4) = 0;
    At<u64>(loc8, 0) = v20;
    At<u64>(loc8, 0x8) = v21;
    At<u32>(loc8, 0x10) = At<u32>(loc28, 0x28);
    ConstructCtor6D0388(&ret, loc54, loc28, loc1C, 0, (u64)(u32)r0, (u64)v7, loc8);
    return ret;
}
