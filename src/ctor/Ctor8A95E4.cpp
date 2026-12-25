// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEA88 __asm__("g_71013BEA88");
extern const f32 G_71013BEB4C __asm__("g_71013BEB4C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_7100503840(u64, u64, f32) __asm__("Fn_7100503840");
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
f32 Fn_7100763C78(void*) __asm__("Fn_7100763C78");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct Obj8A95E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x20];
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
};

u64 Fn_71008A95E4(Obj8A95E4* self, u8* a1, f32 f0) __asm__("Fn_71008A95E4");

// 0x71008A95E4
u64 Fn_71008A95E4(Obj8A95E4* self, u8* a1, f32 f0) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 r0 = Fn_7100763C78(a1);
    u64 xj0_0 = JUNK_X(0);
    u32 v0 = self->mUnkB4;
    u64 m21;
    if ((u32)(v0 + 0x1u) == 0) {
        m21 = xj0_0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>(a1, 0x6F02E0);
        f32 v3 = At<f32>((void*)v2, 0x4);
        u64 r1 = Fn_FindLinkedPart2DBCD0(a1, v1);
        u64 m18;
        if (r1 == 0) {
            m18 = r1;
        } else {
            u64 v4 = self->mUnk20;
            At<u32>(loc14, 0x4) = 0x0;
            u64 v5 = At<u64>((void*)r1, 0x38);
            u64 v6 = At<u64>((void*)v4, 0x38);
            f32 v7 = At<f32>((void*)v5, 0x44);
            f32 v8 = At<f32>((void*)v5, 0x3C);
            f32 v9 = At<f32>((void*)v6, 0x28);
            f32 v10 = At<f32>((void*)v6, 0x2C);
            f32 t0 = v7 - v10;
            At<f32>(loc14, 0x8) = t0;
            f32 v11 = At<f32>((void*)v6, 0x8);
            f32 v12 = At<f32>((void*)v6, 0xC);
            f32 t1 = v8 - v12;
            f32 v13 = At<f32>((void*)v6, 0x10);
            At<f32>(loc14, 0x0) = t1;
            f32 t2 = v13 * 0.0f;
            f32 v14 = At<f32>((void*)v6, 0x20);
            f32 v15 = At<f32>((void*)v6, 0x0);
            At<f32>(loc8, 0x8) = v9;
            f32 t3 = __builtin_elementwise_fma(t1, v15, t2);
            f32 v16 = At<f32>((void*)v6, 0x18);
            f32 t4 = __builtin_elementwise_fma(t0, v14, t3);
            At<f32>(loc8, 0x0) = v11;
            At<f32>(loc8, 0x4) = v16;
            f32 r2 = Fn_AngleBetween((loc14 + 0x0), (loc8 + 0x0));
            u64 v17 = At<u64>(a1, 0x6F0268);
            f32 t5 = -(r2);
            f32 t6 = (t4 >= 0.0f) ? r2 : t5;
            f32 v18 = self->mUnkA8;
            f32 v19 = At<f32>((void*)v17, 0xA4);
            f32 v20 = G_71013BEA88;
            f32 t7 = v19 - v18;
            f32 m7;
            if (!(t7 < v20)) {
                m7 = t6;
            } else {
                f32 v21 = self->mUnkA4;  // cold
                f32 v22 = G_71013BE4D4;  // cold
                f32 t8 = r0 * v3;  // cold
                f32 t9 = t6 - v21;  // cold
                f32 t10 = t8 * 720.0f;  // cold
                f32 t11 = t9 * v22;  // cold
                f32 t12 = (t9 >= 0.0f) ? 1.0f : -1.0f;  // cold
                f32 v23 = G_71013BEEAC;  // cold
                f32 t13 = __builtin_fabsf(t11);  // cold
                f32 t14 = f0 + -180.0f;  // cold
                f32 t15 = __builtin_fabsf(t14);  // cold
                f32 m3;  // cold
                f32 m4;  // cold
                if (t15 < v23) {  // cold
                    f32 m0;
                    f32 m1;
                    if (t13 <= 180.0f) {
                        f32 t16 = t10 - t13;
                        f32 t17 = (t16 >= 0.0f) ? t13 : t10;
                        f32 t18 = t12 * t17;
                        f32 v24 = G_71013BEF24;
                        m0 = t18;
                        m1 = v24;
                    } else {
                        f32 t19 = t10 - t13;
                        f32 t20 = (t19 >= 0.0f) ? t13 : t10;
                        f32 t21 = t20 * t12;
                        f32 v25 = G_71013BEB4C;
                        m0 = t21;
                        m1 = v25;
                    }
                    m3 = m0;
                    m4 = m1;
                } else {  // cold
                    f32 t22 = t10 - t13;
                    f32 t23 = (t22 >= 0.0f) ? t13 : t10;
                    f32 t24 = t12 * t23;
                    f32 v26 = G_71013BEF24;
                    m3 = t24;
                    m4 = v26;
                }
                f32 t25 = m3 * m4;  // cold
                f32 t26 = v21 + t25;  // cold
                m7 = t26;  // cold
            }
            f32 v27 = G_71013BE4D4;
            self->mUnkA8 = v19;
            f32 t27 = -(f0);
            self->mUnkA4 = m7;
            u32 v28 = self->mUnk80;
            f32 t28 = m7 * v27;
            f32 t29 = t27 - t28;
            f32 t30 = (t29 >= 0.0f) ? t27 : t28;
            f32 t31 = t30 - f0;
            f32 t32 = (t31 >= 0.0f) ? f0 : t30;
            u64 m15;
            u64 m12;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v28);
            if (!ent0) {
                m12 = 0x0;
            } else {
                u64 m10;
                u64 m9;
                u64 v29 = (u64)ent0;
                m9 = v29;
                m10 = m9;
                m12 = m10;
            }
            m15 = m12;
            u64 r3 = Fn_CastEntity6040DC(m15);
            u64 r4 = Fn_71005F4A6C(r3);
            u32 v32 = self->mUnkB4;
            u64 r5 = Fn_7100503840(r4, (u64)v32, t32);
            m18 = r5;
        }
        m21 = m18;
    }
    return m21;
}
