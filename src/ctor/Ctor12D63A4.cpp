// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_7100D0095C(void*, void*, u64) __asm__("Fn_7100D0095C");
u64 Fn_71012D8914(void*, void*) __asm__("Fn_71012D8914");
u64 Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");

struct Obj12D63A4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x35];
    u8 mUnk81;  // 0x81
};

void Init12D63A4(Obj12D63A4* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71012D63A4
void Init12D63A4(Obj12D63A4* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)self->mUnk81;
    u64 m34;
    if (v0 == 0) {
        u32 t0 = (u32)((f0 <= 0.0f) ? 1 : 0);
        self->mUnk81 = (u8)t0;
        u64 r0 = Fn_71012D8914(self, a1);
        u64 t1 = (u64)(a1) + 0x6F02B8ull;
        u64 v1 = At<u64>((void*)t1, 0x0);
        u64 m28;
        if (v1 == 0) {
            m28 = r0;
        } else {
            u32 v2 = At<u32>((void*)r0, 0x140);
            u64 m22;
            if ((u32)(v2 + 0x1u) == 0) {
                m22 = r0;
            } else {
                u64 t2 = (u64)((u64)v2 & 0x7FFull);
                u64 t3 = (u64)&((u64*)(v1))[t2];
                u64 v3 = At<u64>((void*)t3, 0x10);
                u64 m16;
                if (v3 == 0) {
                    m16 = r0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    u64 m10;
                    if (v4 != v2) {
                        m10 = r0;
                    } else {
                        u64 v5 = self->mUnk08;
                        u64 t4 = (u64)((u64)a3 & 0xFFFFFFFFull);
                        f32 v6 = At<f32>((void*)v5, 0x1A0);
                        f32 v7 = At<f32>((void*)v5, 0x1A8);
                        Floats3f r1 = Fn_7100D0095C(self, a1, t4);
                        At<f32>(self, 0x60) = r1.f0;
                        At<f32>(self, 0x64) = r1.f1;
                        u64 v8 = At<u64>(self, 0x60);
                        At<f32>(self, 0x68) = r1.f2;
                        At<u64>(loc10, 0x0) = v8;
                        u32 v9 = At<u32>(self, 0x68);
                        At<u32>(loc10, 0x8) = v9;
                        f32 m0;
                        f32 m1;
                        f32 m2;
                        if (!(v7 > 0.0f)) {
                            f32 v10 = At<f32>(loc10, 0x0);
                            f32 v11 = At<f32>(loc10, 0x4);
                            f32 v12 = At<f32>(loc10, 0x8);
                            m0 = v10;
                            m1 = v11;
                            m2 = v12;
                        } else {
                            f32 v13 = G_71013BEF24;
                            f32 t5 = v7 * v13;
                            At<f32>(loc4, 0x0) = t5;
                            Floats3f r2 = Fn_RotateToward26FD54((loc10 + 0x0), G_71013BFA88, (loc4 + 0x0));
                            m0 = r2.f0;
                            m1 = r2.f1;
                            m2 = r2.f2;
                        }
                        u64 v14 = self->mUnk08;
                        f32 t6 = v6 * m0;
                        f32 t7 = v6 * m1;
                        f32 v15 = self->mUnk40;
                        f32 v16 = self->mUnk44;
                        f32 t8 = v6 * m2;
                        f32 v17 = self->mUnk48;
                        f32 v18 = At<f32>((void*)v14, 0x1A4);
                        f32 t9 = v18 * v15;
                        f32 t10 = v18 * v16;
                        f32 t11 = v18 * v17;
                        f32 v19 = At<f32>((void*)v3, 0x24);
                        f32 t12 = t6 + t9;
                        f32 t13 = t7 + t10;
                        f32 t14 = t8 + t11;
                        f32 t15 = t12 * v19;
                        f32 t16 = t13 * v19;
                        At<f32>(loc4, 0x0) = t15;
                        At<f32>(loc4, 0x4) = t16;
                        f32 t17 = t14 * v19;
                        At<f32>(loc4, 0x8) = t17;
                        u64 r3 = Fn_Mover7273B8_AddOffset((u8*)v3 + 0x10, (loc4 + 0x0));
                        m10 = r3;
                    }
                    m16 = m10;
                }
                m22 = m16;
            }
            m28 = m22;
        }
        m34 = m28;
    } else {
        m34 = (u64)(u64)self;
    }

}
