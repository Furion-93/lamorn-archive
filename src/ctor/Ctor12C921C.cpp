// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Target12C8C94Fn(void*, u64) __asm__("Fn_71012C6B38");
u64 Fn_71012C6B60(void*, u64) __asm__("Fn_71012C6B60");
u64 Fn_71012C86D0(void*, u64) __asm__("Fn_71012C86D0");
u64 Fn_71012C8934(void*, u64) __asm__("Fn_71012C8934");
u64 AddBodyStep317098(u64, void*, void*, f32) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

struct Obj12C921C {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    u8 mPad28[0x4];
    f32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

u64 Init12C921C(Obj12C921C* self, u64 a1);

// 0x71012C921C
u64 Init12C921C(Obj12C921C* self, u64 a1) {
    alignas(4) u8 loc14[0x3C];
    alignas(8) u8 loc8[0xC];
    u8* r0 = (u8*)Fn_71012C6B60(self, a1);
    u8* v0 = At<u8*>(r0, 0);
    u32 v1 = self->mUnk30;
    u32 v2 = At<u32>(v0, 0x88);
    u64 m6;
    if (v2 == 0 && v1 != 0) {
        u8* r1 = (u8*)Target12C8C94Fn(self, a1);
        u8* v3 = At<u8*>(r1, 0x38);
        At<u32>(loc14, 0x4) = 0;
        f32 v4 = self->mUnk24;
        f32 v5 = self->mUnk2C;
        f32 v6 = At<f32>(v3, 0x3C);
        f32 v7 = At<f32>(v3, 0x44);
        At<f32>(loc14, 0) = v4 - v6;
        At<f32>(loc14, 0x8) = v5 - v7;
        u64 r2 = CanNormalizeVec(loc14);
        u64 m0;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m0 = r2;
        } else {
            NormalizeInPlace66BAEC(loc14);
            u64 r4 = Fn_71012C8934(self, a1);
            u64 r5 = AddBodyStep317098(r4, G_71013BFA7C, loc14, 1.0f);
            m0 = r5;
        }
        m6 = m0;
    } else {
        u64 r6 = Fn_71012C6B60(self, a1);
        u32 v9 = At<u32>(At<u8*>(r6, 0), 0x88);
        u64 m5;
        if (v9 != 1) {
            m5 = r6;
        } else {
            u32 v10 = self->mUnk30;
            u64 m4;
            if (v10 == 0) {
                m4 = r6;
            } else {
                u64 r7 = Fn_71012C86D0(self, a1);
                u64 r8 = FindEntityRecord556F30(r7, a1);
                u64 m3;
                if (r8 == 0) {
                    m3 = r8;
                } else {
                    u8* r9 = (u8*)Target12C8C94Fn(self, a1);
                    u8* v11 = At<u8*>(r9, 0x38);
                    At<u32>(loc14, 0x4) = 0;
                    f32 v12 = self->mUnk24;
                    f32 v13 = self->mUnk2C;
                    f32 v14 = At<f32>(v11, 0x3C);
                    f32 v15 = At<f32>(v11, 0x44);
                    At<f32>(loc14, 0) = v12 - v14;
                    At<f32>(loc14, 0x8) = v13 - v15;
                    u64 r10 = CanNormalizeVec(loc14);
                    u64 m2;
                    if ((((u32)r10 >> 0) & 1) == 0) {
                        m2 = r10;
                    } else {
                        u64 r11 = NormalizeInPlace66BAEC(loc14);
                        f32 v16 = At<f32>(r8, 0x84);
                        f32 v17 = At<f32>(r8, 0x88);
                        f32 v18 = At<f32>(loc14, 0);
                        f32 v19 = At<f32>(loc14, 0x4);
                        [[gnu::nodebug]] f32 t4 = v17 * v19;
                        f32 v20 = At<f32>(r8, 0x8C);
                        [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(v18, v16, t4);
                        f32 v21 = At<f32>(loc14, 0x8);
                        f32 t6 = __builtin_elementwise_fma(v21, v20, t5);
                        u64 m1;
                        if (!(t6 < 0.5f)) {
                            m1 = r11;
                        } else {
                            f32 t7 = v18 * 0.5f;
                            f32 t8 = v19 * 0.5f;
                            f32 t9 = v21 * 0.5f;
                            f32 t10 = v16 + t7;
                            f32 t11 = v17 + t8;
                            f32 t12 = v20 + t9;
                            At<f32>(loc8, 0) = t10;
                            At<f32>(loc8, 0x4) = t11;
                            At<f32>(loc8, 0x8) = t12;
                            u64 r12 = DirtyVecHolder53E3D4_SetVec((u8*)r8 + 0x10, loc8);
                            m1 = r12;
                        }
                        m2 = m1;
                    }
                    m3 = m2;
                }
                m4 = m3;
            }
            m5 = m4;
        }
        m6 = m5;
    }
    return m6;
}
