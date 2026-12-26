// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 GetNoRef() __asm__("Fn_71001CFE90");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
Floats3f Fn_71009AA270(u64, u64, u64) __asm__("Fn_71009AA270");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj9AA158 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

struct Arg3_9AA158 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    u8 mPad0C[0xC];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    f32 mUnk28;  // 0x28
};

struct Arg4_9AA158 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

void Fn_71009AA158(Obj9AA158* self, u64 a1, u64 a2, Arg3_9AA158* a3, Arg4_9AA158* a4) __asm__("Fn_71009AA158");

// 0x71009AA158
void Fn_71009AA158(Obj9AA158* self, u64 a1, u64 a2, Arg3_9AA158* a3, Arg4_9AA158* a4) {
    alignas(16) u8 frame[0x30];
    u64 r0 = GetNoRef();
    Floats3f r1 = Fn_71009AA270(a1, a2, r0);
    f32 v0 = a4->mUnk00;
    At<u32>(frame, 0x28) = 0;
    f32 v1 = a4->mUnk08;
    At<f32>(frame, 0x24) = v0 - r1.f0;
    At<f32>(frame, 0x2C) = v1 - r1.f2;
    Floats3f r2 = SafeNormalized(frame + 0x24);
    At<f32>(frame, 0x24) = r2.f0;
    At<f32>(frame, 0x28) = r2.f1;
    At<f32>(frame, 0x2C) = r2.f2;
    void* m17;
    if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, r2.f0)) == 0) {
        f32 v2 = a3->mUnk08;  // cold
        f32 v3 = a3->mUnk18;  // cold
        At<f32>(frame, 0xC) = v2;  // cold
        At<f32>(frame, 0x10) = v3;  // cold
        At<f32>(frame, 0x14) = a3->mUnk28;  // cold
        m17 = frame + 0xC;  // cold
    } else {
        void* m11;
        if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, r2.f1)) == 0) {
            f32 v5 = a3->mUnk08;  // cold
            f32 v6 = a3->mUnk18;  // cold
            At<f32>(frame, 0xC) = v5;  // cold
            At<f32>(frame, 0x10) = v6;  // cold
            At<f32>(frame, 0x14) = a3->mUnk28;  // cold
            m11 = frame + 0xC;  // cold
        } else {
            void* m6;
            if ((__builtin_bit_cast(u32, r2.f2) & 0x7F800000u) == 0x7F800000u) {
                f32 v8 = a3->mUnk08;  // cold
                f32 v9 = a3->mUnk18;  // cold
                At<f32>(frame, 0xC) = v8;  // cold
                At<f32>(frame, 0x10) = v9;  // cold
                At<f32>(frame, 0x14) = a3->mUnk28;  // cold
                m6 = frame + 0xC;  // cold
            } else {
                [[gnu::nodebug]] f32 t6 = r2.f1 * r2.f1;
                [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(r2.f0, r2.f0, t6);
                void* m2;
                if (!(__builtin_elementwise_fma(r2.f2, r2.f2, t7) >= G_71013BE960)) {
                    f32 v12 = a3->mUnk08;  // cold
                    f32 v13 = a3->mUnk18;  // cold
                    At<f32>(frame, 0xC) = v12;  // cold
                    At<f32>(frame, 0x10) = v13;  // cold
                    At<f32>(frame, 0x14) = a3->mUnk28;  // cold
                    m2 = frame + 0xC;  // cold
                } else {
                    m2 = frame + 0x24;
                }
                m6 = m2;
            }
            m11 = m6;
        }
        m17 = m11;
    }
    NormalizedSafe(frame + 0x18, m17);
    f32 r4 = Fn_710069F440(frame + 0x18);
    self->mUnk08 = r4;
    self->mUnk0C = r4;
    self->mUnk10 = r4;
    self->mUnk14 = 0;
}
