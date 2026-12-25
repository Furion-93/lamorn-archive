// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
u64 Fn_7100675830(u64, u32, void*, void*, void*) __asm__("Fn_7100675830");
void Fn_Obj5A4224_Notify(void*) __asm__("_ZN9Obj5A42246NotifyEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj92A58C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCC];
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x1];
    u8 mUnkFD;  // 0xFD
};

void Fn_710092A58C(Obj92A58C* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_710092A58C");

// 0x710092A58C
void Fn_710092A58C(Obj92A58C* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    self->mUnkF4 = (u32)a2;
    self->mUnkF8 = 0x0;
    At<u32>(loc10, 0x8) = 0x0;
    At<u64>(loc10, 0x0) = 0x0;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        u32 v0 = (u32)At<u8>(a4, 0xC);
        if (v0 != 0) {
            u64 v1 = At<u64>(a4, 0x0);
            u32 v2 = At<u32>(a4, 0x8);
            At<u32>(self, 0xF0) = v2;
            At<u64>(self, 0xE8) = v1;
        } else {
            u64 v3 = self->mUnk20;
            f32 v4 = At<f32>(a3, 0x8);
            f32 v5 = At<f32>(a3, 0x0);
            f32 v6 = At<f32>(a3, 0x4);
            u64 v7 = At<u64>((void*)v3, 0x38);
            f32 v8 = At<f32>((void*)v7, 0x3C);
            f32 v9 = At<f32>((void*)v7, 0x40);
            f32 v10 = At<f32>((void*)v7, 0x44);
            f32 t0 = v6 - v9;
            f32 t1 = v5 - v8;
            At<f32>(loc4, 0x0) = t1;
            At<f32>(loc4, 0x4) = t0;
            f32 t2 = v4 - v10;
            At<f32>(loc4, 0x8) = t2;
            Floats3f r0 = Fn_SafeNormalized((loc4 + 0x0));
            At<f32>(self, 0xE8) = r0.f0;
            At<f32>(self, 0xEC) = r0.f1;
            At<f32>(self, 0xF0) = r0.f2;
        }
    } else {
        u64 v11 = self->mUnk20;
        u64 v12 = At<u64>((void*)v11, 0x38);
        u64 r1 = Fn_7100675830(a1, (u64)(u32)a2, (u8*)v12 + 0x3C, (loc10 + 0x0), (u8*)self + 0xD8);
        u32 v13 = (u32)At<u8>(a4, 0xC);
        if (v13 == 0) {
            if ((((u32)r1 >> 0) & 1) == 0) {
                u64 v14 = self->mUnk20;
                f32 v15 = At<f32>(a3, 0x8);
                f32 v16 = At<f32>(a3, 0x0);
                f32 v17 = At<f32>(a3, 0x4);
                u64 v18 = At<u64>((void*)v14, 0x38);
                f32 v19 = At<f32>((void*)v18, 0x3C);
                f32 v20 = At<f32>((void*)v18, 0x40);
                f32 v21 = At<f32>((void*)v18, 0x44);
                f32 t3 = v17 - v20;
                f32 t4 = v16 - v19;
                At<f32>(loc4, 0x0) = t4;
                At<f32>(loc4, 0x4) = t3;
                f32 t5 = v15 - v21;
                At<f32>(loc4, 0x8) = t5;
                Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));
                At<f32>(self, 0xE8) = r2.f0;
                At<f32>(self, 0xEC) = r2.f1;
                At<f32>(self, 0xF0) = r2.f2;
            } else {
                u64 v22 = At<u64>(loc10, 0x0);
                At<u64>(self, 0xE8) = v22;
                u32 v23 = At<u32>(loc10, 0x8);
                At<u32>(self, 0xF0) = v23;
            }
        } else {
            u64 v24 = At<u64>(a4, 0x0);
            u32 v25 = At<u32>(a4, 0x8);
            At<u32>(self, 0xF0) = v25;
            At<u64>(self, 0xE8) = v24;
        }
    }
    f32 v26 = At<f32>(self, 0xE8);
    f32 t6 = __builtin_fabsf(v26);
    f32 v27 = At<f32>(G_71013BEE0C, 0);
    u32 m31;
    if (t6 < v27) {
        f32 v28 = At<f32>(self, 0xEC);
        f32 t7 = __builtin_fabsf(v28);
        u32 m29;
        if (!(t7 < v27)) {
            m29 = 0x1;
        } else {
            f32 v29 = At<f32>(self, 0xF0);
            f32 t8 = __builtin_fabsf(v29);
            u32 t9 = (u32)((!(t8 < v27)) ? 1 : 0);
            m29 = t9;
        }
        m31 = m29;
    } else {
        m31 = 0x1;
    }
    self->mUnkFD = (u8)m31;
    Fn_Obj5A4224_Notify(self);
}
