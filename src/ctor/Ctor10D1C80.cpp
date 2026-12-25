// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
u64 Fn_71003255B0(void*, u64, void*, u64, u64, f32, f32) __asm__("Fn_71003255B0");
u64 Fn_71005CF4B0(void*, void*) __asm__("Fn_71005CF4B0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71010D1EB8(void*, void*) __asm__("Fn_71010D1EB8");
u64 Fn_71010D1EE0(void*, void*) __asm__("Fn_71010D1EE0");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(u64) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Normalized(u64) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats3f Fn_SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj10D1C80 {
    u8 mPad0[0x8];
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
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u64 v1 = self->mUnk08;
    u32 v2 = (u32)At<u8>((void*)v1, 0x7A);
    u64 m21;
    if (v2 == 0) {
        Floats3f r2 = Fn_SafeNormalized(a2);
        At<f32>((void*)r1, 0x490) = r2.f0;
        At<f32>((void*)r1, 0x494) = r2.f1;
        At<f32>((void*)r1, 0x498) = r2.f2;
        m21 = 0x0;
    } else {
        u32 v3 = At<u32>((void*)r1, 0x398);
        u64 m13;
        if (v3 != 0x1u) {
            Floats3f r3 = Fn_SafeNormalized(a2);
            At<f32>((void*)r1, 0x490) = r3.f0;
            At<f32>((void*)r1, 0x494) = r3.f1;
            At<f32>((void*)r1, 0x498) = r3.f2;
            m13 = 0x0;
        } else {
            f32 v4 = At<f32>((void*)r1, 0x498);
            u64 v5 = At<u64>((void*)r1, 0x490);
            At<u64>(locC, 0x28) = v5;
            At<u64>(locC, 0x1C) = v5;
            At<f32>(locC, 0x30) = v4;
            u32 v6 = At<u32>(locC, 0x30);
            At<u32>(locC, 0x24) = v6;
            if (!(!(f0 > 0.0f))) {
                u64 r4 = Fn_CanNormalizeVec(a2);
                if (!((((u32)r4 >> 0) & 1) == 0)) {
                    Floats3f r5 = Fn_Normalized(a2);
                    At<f32>(locC, 0x10) = r5.f0;
                    At<f32>(locC, 0x14) = r5.f1;
                    u64 v7 = At<u64>(locC, 0x10);
                    At<f32>(locC, 0x18) = r5.f2;
                    At<u64>(locC, 0x1C) = v7;
                    u32 v8 = At<u32>(locC, 0x18);
                    At<u32>(locC, 0x24) = v8;
                    u64 r6 = Fn_CanNormalizeVec((u64)(u64)(locC + 0x28));
                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                        u64 v9 = self->mUnk08;
                        f32 v10 = At<f32>((void*)v9, 0xB8);
                        f32 v11 = At<f32>(G_71013BEF24, 0);
                        f32 t0 = v10 * f0;
                        [[gnu::nodebug]] f32 t1 = t0 * v11;
                        At<f32>(locC, 0x60) = t1;
                        Floats3f r7 = Fn_Normalized((u64)(u64)(locC + 0x28));
                        At<f32>(loc0, 0x0) = r7.f0;
                        At<f32>(loc0, 0x4) = r7.f1;
                        At<f32>(loc0, 0x8) = r7.f2;
                        Floats4f r8 = Fn_71001EDDCC((loc0 + 0x0), (locC + 0x10), (locC + 0x60), r7.f0);
                        At<f32>(locC, 0x0) = r8.f0;
                        At<f32>(locC, 0x4) = r8.f1;
                        At<f32>(locC, 0x8) = r8.f2;
                        At<f32>(locC, 0xC) = r8.f3;
                        u64 r9 = Fn_71005CF4B0((locC + 0x0), G_71013CE3CC);
                        if (!((((u32)r9 >> 0) & 1) != 0)) {
                            Floats3f r10 = Fn_QuatRotate((locC + 0x0), (locC + 0x28));
                            At<f32>(locC, 0x1C) = r10.f0;
                            At<f32>(locC, 0x20) = r10.f1;
                            At<f32>(locC, 0x24) = r10.f2;
                        }
                    }
                }
            }
            u64 r11 = Fn_71010D1EB8(self, a1);
            u64 v12 = At<u64>((void*)r11, 0x38);
            f32 v13 = At<f32>(locC, 0x1C);
            f32 v14 = At<f32>(locC, 0x20);
            f32 v15 = At<f32>((void*)v12, 0x8);
            f32 v16 = At<f32>((void*)v12, 0x18);
            f32 v17 = At<f32>((void*)v12, 0x28);
            At<f32>(locC, 0x0) = v15;
            At<f32>(locC, 0x4) = v16;
            At<f32>(locC, 0x8) = v17;
            f32 v18 = At<f32>((void*)v12, 0x10);
            f32 v19 = At<f32>((void*)v12, 0x20);
            f32 v20 = At<f32>((void*)v12, 0x0);
            f32 t2 = v18 * v14;
            f32 v21 = At<f32>(locC, 0x24);
            f32 t3 = __builtin_elementwise_fma(v20, v13, t2);
            f32 t4 = __builtin_elementwise_fma(v19, v21, t3);
            f32 r12 = Fn_AngleBetween((locC + 0x0), (locC + 0x1C));
            f32 t5 = -(r12);
            f32 v22 = At<f32>((void*)v12, 0x24);
            f32 v23 = At<f32>(locC, 0x1C);
            f32 v24 = At<f32>(locC, 0x20);
            f32 t6 = (t4 >= 0.0f) ? r12 : t5;
            f32 v25 = At<f32>((void*)v12, 0x4);
            f32 v26 = At<f32>((void*)v12, 0x14);
            f32 t7 = v26 * v24;
            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v25, v23, t7);
            f32 v27 = At<f32>(locC, 0x24);
            f32 t9 = __builtin_elementwise_fma(v22, v27, t8);
            f32 r13 = Fn_AngleBetween((locC + 0x0), (locC + 0x1C));
            f32 t10 = -(r13);
            f32 t11 = (t9 >= 0.0f) ? r13 : t10;
            f32 v28 = At<f32>(G_71013BE4D4, 0);
            f32 t12 = t6 * v28;
            f32 t13 = t11 * v28;
            u64 r14 = Fn_71010D1EE0(self, a1);
            u64 v29 = self->mUnk08;
            u32 v30 = self->mUnk3C;
            u32 v31 = self->mUnk40;
            u64 r15 = Fn_71003255B0(a1, r14, (u8*)v29 + 0x8, (u64)v30, (u64)v31, t12, t13);
            u64 v32 = At<u64>(locC, 0x1C);
            At<u64>((void*)r1, 0x490) = v32;
            u32 v33 = At<u32>(locC, 0x24);
            At<u32>((void*)r1, 0x498) = v33;
            m13 = r15;
        }
        m21 = m13;
    }

}
