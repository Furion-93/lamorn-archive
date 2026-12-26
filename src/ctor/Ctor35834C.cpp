// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_7100358504(void*, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100358504");
Floats4f Fn_7100358BC0(void*, void*, f32, f32) __asm__("Fn_7100358BC0");
f32 Fn_7100358E38(void*, u64, void*) __asm__("Fn_7100358E38");
Floats3f Fn_71003590E0(void*, void*, u32, f32, f32, f32) __asm__("Fn_71003590E0");
Floats3f Fn_7100359B40(u64, void*, u64, f32, f32, f32) __asm__("Fn_7100359B40");
Floats3f Fn_7100359C98(u64, void*, f32) __asm__("Fn_7100359C98");

struct Obj35834C {
    u8 mPad00[0xEF8];
    u32 mUnkEF8;  // 0xEF8
};

struct Arg2_35834C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg3_35834C {
    u8 mPad00[0x8C];
    u32 mUnk8C;  // 0x8C
};

Floats3f Fn_710035834C(f32 f0, f32 f1, f32 f2, Obj35834C* self, u64 a1, Arg2_35834C* a2, Arg3_35834C* a3,
                       u32 a4) __asm__("Fn_710035834C");

// 0x710035834C
Floats3f Fn_710035834C(f32 f0, f32 f1, f32 f2, Obj35834C* self, u64 a1, Arg2_35834C* a2, Arg3_35834C* a3, u32 a4) {
    alignas(8) u8 loc18[0x28];
    alignas(8) u8 loc8[0x10];
    At<u64>(loc8, 0) = a2->mUnk00;
    At<u32>(loc8, 0x8) = a2->mUnk08;
    u64 t0 = (u64)((u64)self + 0x1420ull);
    if (((u32)At<u8>((void*)t0, 0xA0)) != 0) {
        f32 v3 = At<f32>(a2, 0);
        f32 v4 = At<f32>(a2, 0x4);
        f32 v5 = At<f32>(a2, 0x8);
        u64 t1 = (u64)((u64)self + 0x106Cull);
        Floats3f r0 = Fn_7100359B40(t0, a3, t1, v3, v4, v5);
        At<f32>(loc8, 0) = r0.f0;
        At<f32>(loc8, 0x4) = r0.f1;
        At<f32>(loc8, 0x8) = r0.f2;
    }
    At<u64>(loc18, 0x18) = At<u64>(a3, 0x84);
    u32 v7 = self->mUnkEF8;
    At<u32>(loc18, 0x20) = a3->mUnk8C;
    f32 m27;
    f32 m29;
    f32 m30;
    if (v7 != 5) {
        f32 v9 = At<f32>(loc18, 0x18);
        f32 v10 = At<f32>(loc18, 0x1C);
        f32 v11 = At<f32>(loc18, 0x20);
        f32 m20;
        f32 m22;
        f32 m23;
        if (v7 > 6) {
            m20 = v9;
            m22 = v10;
            m23 = v11;
        } else {
            u32 t2 = (u32)(1 << (v7 & 31));
            f32 m13;
            f32 m15;
            f32 m16;
            if ((u32)(t2 & 0x5Au) == 0) {
                f32 m6;
                f32 m8;
                f32 m9;
                if ((u32)(t2 & 5) != 0) {
                    Floats3f r1 = Fn_71003590E0((loc8 + 0), (loc18 + 0x18), (u64)(u32)a4, f0, f1, f2);
                    m6 = r1.f0;
                    m8 = r1.f1;
                    m9 = r1.f2;
                } else {
                    m6 = v9;
                    m8 = v10;
                    m9 = v11;
                }
                m13 = m6;
                m15 = m8;
                m16 = m9;
            } else {
                At<f32>(loc18, 0xC) = v9;
                At<f32>(loc18, 0x14) = v11;
                At<u32>(loc18, 0x10) = 0;
                Floats3f r2 = Fn_71003590E0((loc8 + 0), (loc18 + 0xC), (u64)(u32)a4, f0, f1, f2);
                m13 = r2.f0;
                m15 = v10;
                m16 = r2.f2;
            }
            m20 = m13;
            m22 = m15;
            m23 = m16;
        }
        m27 = m20;
        m29 = m22;
        m30 = m23;
    } else {
        Floats3f r3 = Fn_71003590E0((loc8 + 0), (loc18 + 0x18), (u64)(u32)a4, f0, f1, f2);
        m27 = r3.f0;
        m29 = r3.f1;
        m30 = r3.f2;
    }
    u32 v12 = (u32)At<u8>((void*)t0, 0xA0);
    At<f32>(loc18, 0) = m27;
    At<f32>(loc18, 0x4) = m29;
    At<f32>(loc18, 0x8) = m30;
    if (v12 != 0) {
        Floats3f r4 = Fn_7100359C98(t0, (loc18 + 0), f0);
        At<f32>(loc18, 0) = r4.f0;
        At<f32>(loc18, 0x4) = r4.f1;
        At<f32>(loc18, 0x8) = r4.f2;
    }
    f32 r5 = Fn_7100358E38(self, a1, (loc18 + 0));
    Floats4f r6 = Fn_7100358BC0(self, (loc18 + 0), r5, f0);
    Fn_7100358504(self, a1, a3, (loc18 + 0), f1, f0, r6.f2, r6.f3, 0.0f);
    return {At<f32>(loc18, 0), At<f32>(loc18, 0x4), At<f32>(loc18, 0x8)};
}
