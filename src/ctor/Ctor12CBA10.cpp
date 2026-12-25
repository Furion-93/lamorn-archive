// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE514[] __asm__("g_71013BE514") __attribute__((aligned(4)));
extern u8 G_71013BE6B0[] __asm__("g_71013BE6B0") __attribute__((aligned(8)));
extern u8 G_71013BE940[] __asm__("g_71013BE940") __attribute__((aligned(8)));
extern u8 G_71013BEB0C[] __asm__("g_71013BEB0C") __attribute__((aligned(4)));
u64 Fn_71012C6B38(void*, u64) __asm__("Fn_71012C6B38");
u64 Fn_71012C84B4(void*, u64) __asm__("Fn_71012C84B4");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

struct Obj12CBA10 {
    u8 mPad0[0xA4];
    u8 mUnkA4;  // 0xA4
};

u64 Fn_71012CBA10(Obj12CBA10* self, u64 a1) __asm__("Fn_71012CBA10");

// 0x71012CBA10
u64 Fn_71012CBA10(Obj12CBA10* self, u64 a1) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    self->mUnkA4 = 0x0;
    u64 r0 = Fn_71012C84B4(self, a1);
    u64 v0 = At<u64>((void*)r0, 0xA8);
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 m22;
    if (v1 != 0x2u) {
        m22 = r0;
    } else {
        Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)v0 + 0x78);
        Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)v0 + 0x20);
        f32 t0 = r1.f0 - r2.f0;
        f32 t1 = r1.f1 - r2.f1;
        At<f32>(loc14, 0x0) = t0;
        At<f32>(loc14, 0x4) = t1;
        f32 t2 = r1.f2 - r2.f2;
        At<f32>(loc14, 0x8) = t2;
        u64 r3 = Fn_CanNormalizeVec((loc14 + 0x0));
        u64 m20;
        if ((((u32)r3 >> 0) & 1) == 0) {
            m20 = r3;
        } else {
            Fn_NormalizeInPlace66BAEC((loc14 + 0x0));
            u64 r5 = Fn_71012C6B38(self, a1);
            u64 v2 = At<u64>((void*)r5, 0x38);
            f32 v3 = At<f32>(loc14, 0x0);
            f32 v4 = At<f32>(loc14, 0x4);
            f32 v5 = At<f32>((void*)v2, 0x10);
            f32 v6 = At<f32>((void*)v2, 0x0);
            f32 v7 = At<f32>((void*)v2, 0x20);
            f32 t3 = v5 * v4;
            f32 v8 = At<f32>(loc14, 0x8);
            f32 t4 = __builtin_elementwise_fma(v3, v6, t3);
            f32 t5 = __builtin_elementwise_fma(v8, v7, t4);
            f32 v9 = At<f32>((void*)v2, 0x8);
            f32 v10 = At<f32>((void*)v2, 0x18);
            At<f32>(loc8, 0x0) = v9;
            At<f32>(loc8, 0x4) = v10;
            f32 v11 = At<f32>((void*)v2, 0x28);
            At<f32>(loc8, 0x8) = v11;
            f32 r6 = Fn_AngleBetween((loc14 + 0x0), (loc8 + 0x0));
            f32 t6 = -(r6);
            f32 t7 = (t5 >= 0.0f) ? r6 : t6;
            f32 v12 = At<f32>(G_71013BE940, 0);
            if (!(t7 > v12)) {
                f32 v13 = At<f32>(G_71013BE6B0, 0);  // cold
                if (!(t7 > v13)) {  // cold
                    f32 v14 = At<f32>(G_71013BEB0C, 0);  // cold
                    if (!(t7 > v14)) {  // cold
                        f32 v15 = At<f32>(G_71013BE514, 0);  // cold
                        f32 m2;  // cold
                        f32 m0;  // cold
                        f32 m1;  // cold
                        if (!(t7 > v15)) {  // cold
                            f32 v16 = At<f32>(loc14, 0x0);  // cold
                            f32 v17 = At<f32>(loc14, 0x4);  // cold
                            f32 t8 = -(v17);  // cold
                            f32 v18 = At<f32>(loc14, 0x8);  // cold
                            f32 t9 = -(v16);  // cold
                            m2 = v18;  // cold
                            m0 = t9;  // cold
                            m1 = t8;  // cold
                        } else {
                            f32 v19 = At<f32>(loc14, 0x4);  // warm 1
                            f32 v20 = At<f32>(loc14, 0x8);  // warm 1
                            f32 v21 = At<f32>(loc14, 0x0);  // warm 1
                            m2 = v21;  // warm 1
                            m0 = v20;  // warm 1
                            m1 = v19;  // warm 1
                        }
                        f32 t10 = -(m2);  // warm 1
                        u32 v22 = (u32)self->mUnkA4;  // warm 1
                        At<f32>(self, 0x98) = m0;  // warm 1
                        At<f32>(self, 0x9C) = m1;  // warm 1
                        At<f32>(self, 0xA0) = t10;  // warm 1
                        if (!(v22 != 0)) {  // warm 1
                            self->mUnkA4 = 0x1;  // warm 1
                        }
                    } else {
                        u64 v23 = At<u64>(loc14, 0x0);  // warm 1
                        At<u64>(self, 0x98) = v23;  // warm 1
                        u32 v24 = (u32)self->mUnkA4;  // warm 1
                        u32 v25 = At<u32>(loc14, 0x8);  // warm 1
                        At<u32>(self, 0xA0) = v25;  // warm 1
                        if (v24 == 0) {  // warm 1
                            self->mUnkA4 = 0x1;  // warm 1
                        }
                    }
                } else {
                    f32 v26 = At<f32>(loc14, 0x4);  // warm 1
                    f32 v27 = At<f32>(loc14, 0x8);  // warm 1
                    f32 t11 = -(v27);  // warm 1
                    f32 v28 = At<f32>(loc14, 0x0);  // warm 1
                    u32 v29 = (u32)self->mUnkA4;  // warm 1
                    At<f32>(self, 0x98) = t11;  // warm 1
                    At<f32>(self, 0x9C) = v26;  // warm 1
                    At<f32>(self, 0xA0) = v28;  // warm 1
                    if (!(v29 != 0)) {  // warm 1
                        self->mUnkA4 = 0x1;  // warm 1
                    }
                }
            } else {
                f32 v30 = At<f32>(loc14, 0x0);
                f32 v31 = At<f32>(loc14, 0x4);
                f32 t12 = -(v31);
                f32 v32 = At<f32>(loc14, 0x8);
                f32 t13 = -(v30);
                f32 t14 = -(v32);
                u32 v33 = (u32)self->mUnkA4;
                At<f32>(self, 0x98) = t13;
                At<f32>(self, 0x9C) = t12;
                At<f32>(self, 0xA0) = t14;
                if (!(v33 != 0)) {
                    self->mUnkA4 = 0x1;
                }
            }
            m20 = 0x0;
        }
        m22 = m20;
    }
    return m22;
}
