// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_7100153C3C(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100153C3C");
Floats4f UpdateController(u64, void*, u64) __asm__("Fn_71003E3104");

struct ObjD003E8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x14];
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

u64 Fn_7100D003E8(ObjD003E8* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100D003E8");

// 0x7100D003E8
u64 Fn_7100D003E8(ObjD003E8* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnk24;
    u64 m34;
    if ((u32)(v0 + 1) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0);
        if (v1 == 0) {
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;  // cold
        }
        u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
        if (t3 != 2) {
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0);
        u64 r0 = ((u64 (*)(u64))At<u64>((void*)v4, 0x10))(v1);
        if ((u32)r0 != 0x228A335Du) {
            goto tail0;  // cold
        }
        m34 = v1;
        goto tail2;
    }
    tail0:;
    {
        m34 = 0;
    }
    tail2:;
    u32 v6 = self->mUnk24;
    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
    u64 v7 = At<u64>((void*)t6, 0);
    u64 v8 = At<u64>((void*)v7, 0);
    ((void (*)(u64))At<u64>((void*)v8, 0x10))(v7);
    u32 v10 = At<u32>((void*)v7, 0xC8);
    u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
    u64 v11 = At<u64>((void*)t9, 0);
    u64 v12 = At<u64>((void*)v11, 0);
    Floats4f r2 = ((Floats4f (*)(u64))At<u64>((void*)v12, 0x10))(v11);
    u64 v14 = At<u64>((void*)v11, 0x2E8);
    f32 m98;
    f32 m99;
    f32 m100;
    if ((u32)a2 == 1) {
        u64 t11 = (u64)((u64)self->mUnk24 & 0x1FFFFull);
        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
        u64 v22 = At<u64>((void*)t13, 0);
        u64 v24 = At<u64>((void*)At<u64>((void*)v22, 0), 0x10);
        ((void (*)(u64))v24)(v22);
        u32 v25 = At<u32>((void*)v22, 0xD8);
        u64 m57;
        if ((u32)(v25 + 1) == 0) {
            goto tail5;  // cold
        }
        {
            u64 t14 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v26 = At<u64>((void*)t16, 0);
            if (v26 == 0) {
                goto tail5;  // cold
            }
            if (At<u32>((void*)v26, 0x18) != v25) {
                goto tail5;  // cold
            }
            u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
            u32 t17 = (u32)(v28 & 6);
            if (t17 != 2) {
                goto tail5;  // cold
            }
            u64 v30 = At<u64>((void*)At<u64>((void*)v26, 0), 0x10);
            u64 r4 = ((u64 (*)(u64))v30)(v26);
            if ((u32)r4 != 0x2C9D30Bu) {
                goto tail5;  // cold
            }
            m57 = v26;
            goto tail7;
        }
        tail5:;
        {
            m57 = 0;
        }
        tail7:;
        u64 v31 = (u64)(s32)At<u32>((void*)m34, 0x100);
        u64 v32 = At<u64>((void*)m34, 0xF8);
        f32 v34 = At<f32>((void*)self->mUnk08, 0xE8);
        u64 t19 = (u64)&((Elem10*)((u8*)v32))[v31];
        u64 v35 = At<u64>((void*)t19, 0);
        u64 v36 = At<u64>((void*)v35, 0);
        u64 r5 = ((u64 (*)(u64))At<u64>((void*)v36, 0x188))(v35);
        f32 v38 = At<f32>((void*)r5, 0x64);
        f32 v40 = At<f32>((void*)m57, 0xFC);
        f32 t22 = v34 * ((((u32)At<u8>((void*)r5, 0x75)) == 0) ? 1.0f : (v38 + 1.0f));
        if (((u32)At<u8>((void*)m57, 0x100)) == 0) {
            goto tail8;  // cold
        }
        {
            if (v40 != t22) {
                goto tail8;  // cold
            }
            goto tail9;
        }
        tail8:;
        {
            At<f32>((void*)m57, 0xFC) = t22;
            At<u8>((void*)m57, 0x100) = 1;
            u64 v42 = (u64)(s32)At<u32>((void*)m57, 0x1A0);
            if ((u32)v42 != 0) {
                u64 v43 = At<u64>((void*)m57, 0x1A8);
                u64 t23 = (u64)(v43 + (v42 << 5));
                f32 l0 = t22;
                u64 l1 = v43;
                for (;;) {
                    u64 v44 = At<u64>((void*)l1, 0);
                    u64 v45 = At<u64>((void*)l1, 0x8);
                    u64 v46 = At<u64>((void*)l1, 0x10);
                    u64 t24 = (u64)(v44 + (u64)((s64)v46 >> 1));
                    u64 m60;
                    if ((((u32)v46 >> 0) & 1) == 0) {
                        m60 = v45;
                    } else {
                        u64 t25 = (u64)((u8*)At<u64>((void*)t24, 0)) + v45;
                        u64 v48 = At<u64>((void*)t25, 0);
                        m60 = v48;
                    }
                    f32 r6 = ((f32 (*)(u64, void*, void*, f32, f32))m60)(t24, a1, (u8*)m57 + 0xFC, l0, JUNK_S(1));
                    if ((u64)((u64)l1 + 0x20) == t23) {
                        break;
                    }
                    l0 = r6;
                    l1 = (u64)((u64)l1 + 0x20);
                }
            }
        }
        tail9:;
        goto tail3;
    }
    {
        if ((u32)a2 == 0) {
            self->mUnk4C = At<f32>((void*)m34, 0x444);
            f32 v16 = At<f32>((void*)m34, 0x428);
            u64 v17 = At<u64>((void*)m34, 0x420);
            self->mUnk40 = v17;
            At<u64>(self, 0x34) = v17;
            self->mUnk48 = v16;
            u32 v18 = At<u32>(self, 0x48);
            self->mUnk3C = v18;
            u64 v20 = At<u64>((void*)v14, 0);
            At<f32>((void*)v20, 0x4D0) = __builtin_fabsf(At<f32>((void*)m34, 0x444));
            goto tail3;
        }
        if ((u32)a2 != 2) {
            goto tail3;
        }
        m98 = r2.f1;
        m99 = r2.f2;
        m100 = r2.f3;
        goto tail10;
    }
    tail3:;
    {
        u64 v49 = At<u64>((void*)v14, 0);
        u64 v50 = self->mUnk58;
        At<u64>((void*)v49, 0x654) = v50;
        At<u8>((void*)v49, 0x7B5) = 1;
        Floats4f r7 = UpdateController(v14, a1, (u64)(u32)a2);
        m98 = r7.f1;
        m99 = r7.f2;
        m100 = r7.f3;
    }
    tail10:;
    return Fn_7100153C3C(At<u64>((void*)v14, 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, m98, m99, m100);
}
