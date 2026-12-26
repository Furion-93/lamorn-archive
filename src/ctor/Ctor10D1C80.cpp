// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
u64 Fn_71003255B0(void*, u64, void*, u64, u64, f32, f32) __asm__("Fn_71003255B0");
u64 Fn_71005CF4B0(void*, void*) __asm__("Fn_71005CF4B0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71010D1EB8(void*, void*) __asm__("Fn_71010D1EB8");
u64 Fn_71010D1EE0(void*, void*) __asm__("Fn_71010D1EE0");
f32 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 CanNormalizeVec(u64) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Normalized(u64) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats3f SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj10D1C80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

void Init10D1C80(Obj10D1C80* self, u8* a1, u64 a2, f32 f0);

// 0x71010D1C80
void Init10D1C80(Obj10D1C80* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x84];
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk18);
    u8* r1 = (u8*)CastBody(r0);
    u32 v2 = At<u8>((u8*)self->mUnk08, 0x7A);
    if (v2 == 0) {
        Floats3f r2 = SafeNormalized(a2);
        At<f32>(r1, 0x490) = r2.f0;
        At<f32>(r1, 0x494) = r2.f1;
        At<f32>(r1, 0x498) = r2.f2;
    } else {
        u32 v3 = At<u32>(r1, 0x398);
        if (v3 != 1) {
            Floats3f r3 = SafeNormalized(a2);
            At<f32>(r1, 0x490) = r3.f0;
            At<f32>(r1, 0x494) = r3.f1;
            At<f32>(r1, 0x498) = r3.f2;
        } else {
            f32 v4 = At<f32>(r1, 0x498);
            u64 v5 = At<u64>(r1, 0x490);
            At<u64>(locC, 0x28) = v5;
            At<u64>(locC, 0x1C) = v5;
            At<f32>(locC, 0x30) = v4;
            At<u32>(locC, 0x24) = At<u32>(locC, 0x30);
            if (!(!(f0 > 0.0f))) {
                u64 r4 = CanNormalizeVec(a2);
                if (!((((u32)r4 >> 0) & 1) == 0)) {
                    Floats3f r5 = Normalized(a2);
                    At<f32>(locC, 0x10) = r5.f0;
                    At<f32>(locC, 0x14) = r5.f1;
                    u64 v7 = At<u64>(locC, 0x10);
                    At<f32>(locC, 0x18) = r5.f2;
                    At<u64>(locC, 0x1C) = v7;
                    At<u32>(locC, 0x24) = At<u32>(locC, 0x18);
                    u64 r6 = CanNormalizeVec((u64)(locC + 0x28));
                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                        f32 v10 = At<f32>((u8*)self->mUnk08, 0xB8);
                        [[gnu::nodebug]] f32 t1 = (v10 * f0) * At<f32>(kDegToRadCF, 0);
                        At<f32>(locC, 0x60) = t1;
                        Floats3f r7 = Normalized((u64)(locC + 0x28));
                        At<f32>(loc0, 0) = r7.f0;
                        At<f32>(loc0, 0x4) = r7.f1;
                        At<f32>(loc0, 0x8) = r7.f2;
                        Floats4f r8 = Fn_71001EDDCC(loc0, locC + 0x10, locC + 0x60, r7.f0);
                        At<f32>(locC, 0) = r8.f0;
                        At<f32>(locC, 0x4) = r8.f1;
                        At<f32>(locC, 0x8) = r8.f2;
                        At<f32>(locC, 0xC) = r8.f3;
                        u64 r9 = Fn_71005CF4B0(locC, kIdentityQuat);
                        if (!((((u32)r9 >> 0) & 1) != 0)) {
                            Floats3f r10 = QuatRotate(locC, locC + 0x28);
                            At<f32>(locC, 0x1C) = r10.f0;
                            At<f32>(locC, 0x20) = r10.f1;
                            At<f32>(locC, 0x24) = r10.f2;
                        }
                    }
                }
            }
            u8* r11 = (u8*)Fn_71010D1EB8(self, a1);
            u8* v12 = At<u8*>(r11, 0x38);
            f32 v13 = At<f32>(locC, 0x1C);
            f32 v14 = At<f32>(locC, 0x20);
            f32 v15 = At<f32>(v12, 0x8);
            f32 v16 = At<f32>(v12, 0x18);
            f32 v17 = At<f32>(v12, 0x28);
            At<f32>(locC, 0) = v15;
            At<f32>(locC, 0x4) = v16;
            At<f32>(locC, 0x8) = v17;
            f32 v18 = At<f32>(v12, 0x10);
            f32 v19 = At<f32>(v12, 0x20);
            f32 v20 = At<f32>(v12, 0);
            f32 t2 = v18 * v14;
            f32 v21 = At<f32>(locC, 0x24);
            f32 t4 = __builtin_elementwise_fma(v19, v21, __builtin_elementwise_fma(v20, v13, t2));
            f32 r12 = AngleBetween(locC, locC + 0x1C);
            f32 t5 = -r12;
            f32 v22 = At<f32>(v12, 0x24);
            f32 v23 = At<f32>(locC, 0x1C);
            f32 v24 = At<f32>(locC, 0x20);
            f32 t6 = (t4 >= 0.0f) ? r12 : t5;
            f32 v25 = At<f32>(v12, 0x4);
            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v25, v23, At<f32>(v12, 0x14) * v24);
            f32 t9 = __builtin_elementwise_fma(v22, At<f32>(locC, 0x24), t8);
            f32 r13 = AngleBetween(locC, locC + 0x1C);
            f32 t11 = (t9 >= 0.0f) ? r13 : -r13;
            f32 v28 = At<f32>(kRadToDeg, 0);
            f32 t12 = t6 * v28;
            f32 t13 = t11 * v28;
            u64 r14 = Fn_71010D1EE0(self, a1);
            u8* v29 = (u8*)self->mUnk08;
            u64 r15 = Fn_71003255B0(a1, r14, v29 + 0x8, (u64)self->mUnk3C, (u64)self->mUnk40, t12, t13);
            At<u64>(r1, 0x490) = At<u64>(locC, 0x1C);
            At<u32>(r1, 0x498) = At<u32>(locC, 0x24);
        }
    }

}
