// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEEB0[] __asm__("g_71013BEEB0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
f32 Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
Result Fn_7100355898(u64, void*, f32) __asm__("Fn_7100355898");
f32 Fn_7100356388(void*, u64, void*) __asm__("Fn_7100356388");
u64 Fn_71006FAB9C(void*, void*) __asm__("Fn_71006FAB9C");
u64 Fn_71007C0A80(void*, void*) __asm__("Fn_71007C0A80");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7100B3DF54(void*, void*) __asm__("Fn_7100B3DF54");
u64 Fn_71012C1024(void*, void*) __asm__("Fn_71012C1024");
u64 Fn_71012C1058(void*, void*) __asm__("Fn_71012C1058");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjAACB48 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xF0];
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x13];
    f32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x3];
    f32 mUnk128;  // 0x128
    u8 mUnk12C;  // 0x12C
};

void Fn_7100AACB48(f32 f0, ObjAACB48* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100AACB48");

// 0x7100AACB48
void Fn_7100AACB48(f32 f0, ObjAACB48* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    f32 v1 = At<f32>(G_71013BEEB0, 0);
    new ((frame + 0x0)) Result(Fn_7100355898(r1, a1, v1));
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    u64 r3 = Fn_Vec3NearlyEqual((u8*)r1 + 0x230, G_71013BFA7C, v2);
    u64 m33;
    u64 m44;
    if (!((((u32)r3 >> 0) & 1) == 0)) {
        m33 = r3;
        goto tail0;
    }
    {
        u64 r4 = Fn_71012C1024(self, a1);  // cold
        u32 v3 = (u32)At<u8>((void*)r4, 0x115);  // cold
        if (v3 == 0) {  // cold
            m33 = r4;  // cold
            goto tail0;  // cold
        }
        f32 r5 = Fn_7100B3DF54(self, a1);  // cold
        u64 v4 = self->mUnk08;  // cold
        f32 v5 = At<f32>((void*)v4, 0x5C);  // cold
        u64 r6 = Fn_71006FAB9C(self, a1);  // cold
        u64 v6 = At<u64>((void*)r6, 0xA8);  // cold
        u64 r7 = Fn_71007C0A80(self, a1);  // cold
        u64 v7 = At<u64>((void*)r7, 0x38);  // cold
        f32 r8 = Fn_7100356388((u8*)r1 + 0x170, r6, (u8*)v7 + 0x3C);  // cold
        u64 v8 = self->mUnk08;  // cold
        f32 v9 = At<f32>(a3, 0x0);  // cold
        u8* early1 = (u8*)self + 0x20;
        f32 r9 = Fn_EvaluateCurveAt((u8*)v8 + 0xB8, 0x0, v9);  // cold
        f32 m15;  // cold
        if (!(r8 < r9)) {  // cold
            goto tail1;  // cold
        }
        {
            f32 v10 = At<f32>(a3, 0x0);  // cold
            if (!(v10 > 0.0f)) {  // cold
                goto tail1;  // cold
            }
            u32 v11 = (u32)self->mUnk124;  // cold
            if (!(v11 != 0)) {  // cold
                f32 t0 = __builtin_fabsf(r9);  // cold
                f32 v12 = At<f32>(G_71013BEEAC, 0);  // cold
                self->mUnk124 = 0x1;  // cold
                f32 t1 = (t0 < v12) ? 1.0f : r9;  // cold
                self->mUnk120 = t1;  // cold
            }
            u32 v13 = (u32)self->mUnk12C;  // cold
            f32 m4;  // cold
            if (v13 == 0) {  // cold
                f32 v14 = At<f32>(a3, 0x0);  // cold
                self->mUnk12C = 0x1;  // cold
                self->mUnk128 = v14;  // cold
                m4 = v14;  // cold
            } else {  // cold
                f32 v15 = self->mUnk128;  // cold
                m4 = v15;  // cold
            }
            f32 v16 = self->mUnk120;  // cold
            f32 t2 = r8 / v16;  // cold
            u64 v17 = self->mUnk08;  // cold
            f32 r10 = Fn_EvaluateCurveAt((u8*)v17 + 0xE8, 0x0, t2);  // cold
            f32 t3 = m4 * r10;  // cold
            m15 = t3;  // cold
            goto tail2;  // cold
        }
        tail1:;  // cold
        {
            u32 v18 = (u32)self->mUnk10C;  // cold
            f32 m7;  // cold
            if (v18 == 0) {  // cold
                f32 v19 = At<f32>((void*)v6, 0xB8C);  // cold
                f32 t4 = v19 - r8;  // cold
                m7 = t4;  // cold
            } else {  // cold
                u64 r11 = Fn_71007C0A80(self, a1);  // cold
                u64 v20 = At<u64>((void*)r11, 0x38);  // cold
                f32 r12 = Fn_71001A0F24(early1, (u8*)v20 + 0x3C, 0x3F800000BF800000, 0x3F800000, 0.0f);  // cold
                m7 = r12;  // cold
            }
            u64 v21 = self->mUnk08;  // cold
            f32 r13 = Fn_EvaluateCurveAt((u8*)v21 + 0x88, 0x0, m7);  // cold
            f32 t5 = v5 * r13;  // cold
            f32 v22 = At<f32>(a3, 0x0);  // cold
            [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(t5, f0, v22);  // cold
            At<f32>(a3, 0x0) = t6;  // cold
            self->mUnk124 = 0x0;  // cold
            self->mUnk12C = 0x0;  // cold
            f32 v23 = At<f32>(a3, 0x0);  // cold
            m15 = v23;  // cold
        }
        tail2:;  // cold
        f32 t7 = m15 - r5;  // cold
        f32 t8 = (t7 >= 0.0f) ? r5 : m15;  // cold
        At<f32>(a3, 0x0) = t8;  // cold
        u64 r14 = Fn_71012C1058(self, a1);  // cold
        u64 v24 = At<u64>((void*)r14, 0x0);  // cold
        f32 v25 = At<f32>((void*)v24, 0x534);  // cold
        f32 t9 = t8 - v25;  // cold
        f32 t10 = (t9 >= 0.0f) ? t8 : v25;  // cold
        At<f32>(a3, 0x0) = t10;  // cold
        f32 v26 = At<f32>((void*)r1, 0x34C);  // cold
        f32 m26;  // cold
        u64 m29;  // cold
        if (!(v26 < 3.4028234663852886e+38f)) {  // cold
            m26 = t10;  // cold
            m29 = r14;  // cold
        } else {  // cold
            u64 r15 = Fn_71006FAB9C(self, a1);  // cold
            u64 v27 = At<u64>((void*)r15, 0xA8);  // cold
            f32 v28 = At<f32>(a3, 0x0);  // cold
            u32 v29 = At<u32>((void*)v27, 0x18);  // cold
            f32 m23;  // cold
            if ((s32)v29 > (s32)0x2u) {  // cold
                m23 = v28;  // cold
            } else {  // cold
                f32 v30 = At<f32>((void*)r1, 0x34C);  // cold
                f32 t11 = v28 - v30;  // cold
                f32 t12 = (t11 >= 0.0f) ? v30 : v28;  // cold
                At<f32>(a3, 0x0) = t12;  // cold
                m23 = t12;  // cold
            }
            m26 = m23;  // cold
            m29 = r15;  // cold
        }
        f32 v31 = At<f32>((void*)r1, 0x230);  // cold
        f32 t13 = m26 * v31;  // cold
        f32 v32 = At<f32>((void*)r1, 0x234);  // cold
        f32 v33 = At<f32>((void*)r1, 0x238);  // cold
        f32 t14 = m26 * v32;  // cold
        f32 t15 = m26 * v33;  // cold
        At<f32>(a2, 0x0) = t13;  // cold
        At<f32>(a2, 0x4) = t14;  // cold
        At<f32>(a2, 0x8) = t15;  // cold
        m44 = m29;  // cold
        goto tail3;  // cold
    }
    tail0:;
    {
        At<u32>(a2, 0x8) = 0x0;
        At<u64>(a2, 0x0) = 0x0;
        At<u32>(a3, 0x0) = 0x0;
        m44 = m33;
    }
    tail3:;
}
