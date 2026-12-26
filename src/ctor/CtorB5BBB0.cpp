// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
u64 Fn_7100B5BD60(u64) __asm__("Fn_7100B5BD60");
u64 FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
u64 HandleOwner35704C_Resolve(u64, void*) __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");
u64 HandleOwner5D1A10_Resolve(u64, void*) __asm__("_ZN17HandleOwner5D1A107ResolveEP11EntityWorld");
Result Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
void SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");

struct ObjB5BBB0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC4];
    u32 mUnkE0;  // 0xE0
};

u64 InitB5BBB0(ObjB5BBB0* self, u8* a1);

// 0x7100B5BBB0
u64 InitB5BBB0(ObjB5BBB0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    self->mUnkE0 = 0xFFFFFFFF;
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)v0 & 0x1FFFFull;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    u8* v2 = At<u8*>(v1, 0);
    u64 v3 = At<u64>(v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = HandleOwner35704C_Resolve(v1, a1);
    u64 r2 = FindEntityRecord2571E4(r1, a1);
    u64 m14;
    if (r2 == 0) {
        m14 = r2;
    } else {
        u64 v4 = self->mUnk08;
        u32 v5 = At<u8>(v4, 0x1DA);
        u64 m10;
        f32 m6;
        u64 m7;
        if (v5 != 0) {
            new (frame + 0x10) Result(Pose1B7C1C_GetMatrix(r2));
            Fn_71004D18A0(frame + 0x10);
            u32 v6 = self->mUnk18;
            u64 t3 = (u64)v6 & 0x1FFFFull;
            f32 v7 = At<f32>(frame, 0x18);
            f32 v8 = At<f32>(frame, 0x28);
            f32 v9 = At<f32>(frame, 0x38);
            u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
            u64 v10 = At<u64>(t5, 0);
            u8* v11 = At<u8*>(v10, 0);
            u64 v12 = At<u64>(v11, 0x10);
            ((void (*)(u64))v12)(v10);
            u8* r6 = (u8*)HandleOwner5D1A10_Resolve(v10, a1);
            u64 v13 = At<u64>(r6, 0xD4);
            u32 v14 = At<u32>(r6, 0xDC);
            At<u64>(frame, 0) = v13;
            At<u32>(frame, 0x8) = v14;
            if ((u32)(0x7F800000u & (u32)~(u32)v13) == 0) {
                At<f32>(frame, 0) = v7;
                At<f32>(frame, 0x4) = v8;
                At<f32>(frame, 0x8) = v9;
            } else {
                u32 v15 = At<u32>(frame, 0x4);
                if ((u32)(0x7F800000u & (u32)~v15) == 0) {
                    At<f32>(frame, 0) = v7;
                    At<f32>(frame, 0x4) = v8;
                    At<f32>(frame, 0x8) = v9;
                } else {
                    u32 v16 = At<u32>(frame, 0x8);
                    if ((u32)(0x7F800000u & (u32)~v16) == 0) {
                        At<f32>(frame, 0) = v7;
                        At<f32>(frame, 0x4) = v8;
                        At<f32>(frame, 0x8) = v9;
                    } else {
                        f32 t6 = __builtin_bit_cast(f32, (u32)v13);
                        f32 t7 = __builtin_bit_cast(f32, v15);
                        f32 t8 = t7 * t7;
                        f32 t9 = __builtin_bit_cast(f32, v16);
                        f32 t10 = __builtin_elementwise_fma(t6, t6, t8);
                        f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
                        if (!(t11 >= G_71013BE960)) {
                            At<f32>(frame, 0) = v7;
                            At<f32>(frame, 0x4) = v8;
                            At<f32>(frame, 0x8) = v9;
                        }
                    }
                }
            }
            SafeNormalize80E530(frame);
            u64 r8 = Fn_7100B5BD60(r1);
            u64 v18 = self->mUnk08;
            m10 = v18;
            m6 = 0.0f;
            m7 = r8;
        } else {
            f64 v19 = At<f64>(r2, 0x58);
            f64 v20 = At<f64>(r2, 0x128);
            f64 t12 = v19 - v20;
            f32 t14 = (f32)t12;
            f32 t15 = (f32)(At<f64>(r2, 0x30) - v20);
            f32 t16 = t15 - t14;
            m10 = v4;
            m6 = t16;
            m7 = r2;
        }
        f32 v22 = At<f32>(m10, 0x1A0);
        if (m6 >= v22) {
            self->mUnkE0 = 2;
        } else {
            f32 v23 = At<f32>(m10, 0x19C);
            if (m6 >= v23) {
                self->mUnkE0 = 1;
            }
        }
        m14 = m7;
    }
    return m14;
}
