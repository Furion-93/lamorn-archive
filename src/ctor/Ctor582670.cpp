// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 Vtable_71017F9BA0[] __asm__("g_71017F9BA0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
void ReportLoaded(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj582670 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xF0];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
};

struct Arg2_582670 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

struct Arg3_582670 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
};

void* Fn_7100582670(Obj582670* self, u8* a1, Arg2_582670* a2, Arg3_582670* a3) __asm__("Fn_7100582670");

// 0x7100582670
void* Fn_7100582670(Obj582670* self, u8* a1, Arg2_582670* a2, Arg3_582670* a3) {
    u8* v0 = (u8*)self->mUnk08;
    if (((u32)At<u8>(v0, 0x7C)) == 0) {
        u32 v2 = a2->mUnk18;  // cold
        ReportLoaded((u8*)a1 + 0x38, (u64)v2, 0, 0);  // cold
    } else {
        f32 v3 = At<f32>(v0, 0x38);
        f32 v4 = G_71013BEEAC;
        f32 t0 = __builtin_fabsf(v3);
        u32 m0;
        if (!(t0 < v4)) {
            m0 = 1;  // warm 1
        } else {
            m0 = 0;
        }
        u32 v5 = (u32)At<u8>(v0, 0x44);
        u32 m33;
        f32 m24;
        f32 m25;
        f32 m32;
        f32 m26;
        if (v5 != 0) {
            f32 v6 = At<f32>(v0, 0x64);  // warm 1
            f32 v7 = At<f32>(v0, 0x68);  // warm 1
            u32 m21;  // warm 1
            f32 m12;  // warm 1
            f32 m13;  // warm 1
            f32 m20;  // warm 1
            f32 m14;  // warm 1
            if (!(v6 <= v7)) {  // warm 1
                m21 = 0;  // warm 1
                m12 = 3.4028234663852886e+38f;  // warm 1
                m13 = 3.4028234663852886e+38f;  // warm 1
                m20 = -3.4028234663852886e+38f;  // warm 1
                m14 = -3.4028234663852886e+38f;  // warm 1
            } else {
                f32 v8 = At<f32>(v0, 0x6C);  // warm 1
                f32 v9 = At<f32>(v0, 0x70);  // warm 1
                u32 m10;  // warm 1
                f32 m2;  // warm 1
                f32 m3;  // warm 1
                f32 m9;  // warm 1
                f32 m4;  // warm 1
                if (!(v9 <= v8)) {  // warm 1
                    m10 = 0;  // warm 1
                    m2 = 3.4028234663852886e+38f;  // warm 1
                    m3 = 3.4028234663852886e+38f;  // warm 1
                    m9 = -3.4028234663852886e+38f;  // warm 1
                    m4 = -3.4028234663852886e+38f;  // warm 1
                } else {
                    f32 t1 = __builtin_fminf(v6, 3.4028234663852886e+38f);  // warm 1
                    f32 t2 = __builtin_fminf(v9, 3.4028234663852886e+38f);  // warm 1
                    f32 t3 = __builtin_fmaxf(v6, -3.4028234663852886e+38f);  // warm 1
                    f32 t4 = __builtin_fmaxf(v9, -3.4028234663852886e+38f);  // warm 1
                    f32 t5 = (v7 < t1) ? v7 : t1;  // warm 1
                    f32 t6 = (v7 > t3) ? v7 : t3;  // warm 1
                    f32 t7 = (v8 < t2) ? v8 : t2;  // warm 1
                    f32 m1;  // warm 1
                    if (!(v8 > t4)) {  // warm 1
                        m1 = t4;  // warm 1
                    } else {
                        m1 = v8;  // warm 1
                    }
                    m10 = 0x40;  // warm 1
                    m2 = t5;  // warm 1
                    m3 = t7;  // warm 1
                    m9 = t6;  // warm 1
                    m4 = m1;  // warm 1
                }
                m21 = m10;  // warm 1
                m12 = m2;  // warm 1
                m13 = m3;  // warm 1
                m20 = m9;  // warm 1
                m14 = m4;  // warm 1
            }
            m33 = m21;  // warm 1
            m24 = m12;  // warm 1
            m25 = m13;  // warm 1
            m32 = m20;  // warm 1
            m26 = m14;  // warm 1
        } else {
            m33 = v5;
            m24 = 3.4028234663852886e+38f;
            m25 = 3.4028234663852886e+38f;
            m32 = -3.4028234663852886e+38f;
            m26 = -3.4028234663852886e+38f;
        }
        u32 v10 = (u32)At<u8>(v0, 0x3D);
        u32 v11 = (u32)At<u8>(v0, 0x3E);
        u32 v12 = (u32)At<u8>(v0, 0x42);
        u32 t8 = (u32)(v10 | (v11 << 1));
        u32 v13 = (u32)At<u8>(v0, 0x3F);
        u32 v14 = (u32)At<u8>(v0, 0x43);
        u32 t9 = (u32)((v12 & 0xF) << 4);
        u32 t10 = (u32)((v14 & 7) << 5);
        u32 t11 = (u32)(t8 | (v13 << 2));
        u32 v15 = (u32)At<u8>(v0, 0x40);
        u32 v16 = (u32)At<u8>(v0, 0x45);
        u32 v17 = (u32)At<u8>(v0, 0x46);
        u32 t12 = (u32)((v16 & 1) << 7);
        u32 t13 = (u32)(t11 & 0xFFu);
        u32 t14 = (u32)(m33 | t13);
        u32 t15 = (u32)(t9 | t10);
        u32 t16 = (u32)(t15 | t12);
        u32 t17 = (u32)((v15 == 0) ? 1 : 0);
        u32 t18 = (u32)(t14 | (t17 << 3));
        u32 t19 = (u32)(t18 | t16);
        u32 t20 = (u32)(t19 | (v17 << 9));
        u64 r1 = AllocTagged(0xE0, kAllocTag, 0);
        u8* v18 = (u8*)a2->mUnk20;
        u8* v19 = (u8*)self->mUnk08;
        u8* v20 = At<u8*>(v18, 0x38);
        u32 v21 = At<u32>(v19, 0x5C);
        u32 v22 = At<u32>(v19, 0x60);
        u32 v23 = At<u32>(v19, 0x58);
        u32 v24 = (u32)a3->mUnk08;
        u64 v25 = a3->mUnk00;
        At<u64>((void*)r1, 0x10) = 0;
        At<u64>((void*)r1, 0x18) = 0;
        At<u64>((void*)r1, 0x20) = 0;
        At<u64>((void*)r1, 0x28) = 0;
        u8* v26 = (u8*)((u64)Got_7101823BD8);
        At<u64>((void*)r1, 0x30) = 0;
        At<u64>((void*)r1, 0x38) = 0;
        At<void*>((void*)r1, 0) = v26 + 0x10;
        At<u64>((void*)r1, 0x8) = 0;
        u32 t21 = (u32)(1 << (v22 & 31));
        u64 v27 = G_7101822E08;
        At<u64>((void*)r1, 0x40) = 0;
        At<u64>((void*)r1, 0x48) = v27;
        ADD_REF_COUNT(v27);
        At<u32>((void*)r1, 0x58) = 0;
        At<f32>((void*)r1, 0x5C) = v3;
        At<u8>((void*)r1, 0x60) = (u8)m0;
        At<u64>((void*)r1, 0x50) = 0x100000001;
        u64 v28 = At<u64>(v20, 0x30);
        At<u32>((void*)r1, 0x6C) = At<u32>(v20, 0x38);
        At<u64>((void*)r1, 0x64) = v28;
        u64 v30 = self->mUnk110;
        u64 v31 = self->mUnk118;
        At<u16>((void*)r1, 0x80) = (u16)t20;
        At<u8>((void*)r1, 0x82) = (u8)t21;
        At<u32>((void*)r1, 0x84) = v23;
        At<u32>((void*)r1, 0x88) = v21;
        At<f32>((void*)r1, 0x8C) = m24;
        At<f32>((void*)r1, 0x90) = m25;
        At<f32>((void*)r1, 0x94) = m32;
        At<f32>((void*)r1, 0x98) = m26;
        At<u8>((void*)r1, 0xA4) = (u8)v24;
        At<u64>((void*)r1, 0x70) = v30;
        At<u64>((void*)r1, 0x78) = v31;
        if (v24 != 0) {
            At<u64>((void*)r1, 0x9C) = v25;  // warm 1
        }
        At<u8>((void*)r1, 0xDC) = 0;
        u64 r2 = AllocTagged(0x18, kAllocTag, 0);
        At<u32>((void*)r2, 0x8) = 1;
        At<void*>((void*)r2, 0) = Vtable_71017F9BA0;
        At<u64>((void*)r2, 0x10) = r1;
        u64 v32 = self->mUnk100;
        u64 m44;
        if (v32 == r1) {
            m44 = r2;
        } else {
            ReleaseRefAtCold((u8*)self + 0x108);
            self->mUnk100 = r1;
            self->mUnk108 = r2;
            ADD_REF_COUNT(v27);
            m44 = v27;
        }
        ReleaseRefCold((void*)m44);
    }
    return (u8*)self + 0x100;
}
