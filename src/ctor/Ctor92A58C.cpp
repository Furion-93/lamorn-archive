// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C");
u64 Fn_7100675830(u64, u32, void*, void*, void*) __asm__("Fn_7100675830");
void Obj5A4224_Notify(void*) __asm__("_ZN9Obj5A42246NotifyEv");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj92A58C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x1];
    u8 mUnkFD;  // 0xFD
};

struct Arg3_92A58C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg4_92A58C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

void Fn_710092A58C(Obj92A58C* self, u64 a1, u64 a2, Arg3_92A58C* a3, Arg4_92A58C* a4) __asm__("Fn_710092A58C");

// 0x710092A58C
void Fn_710092A58C(Obj92A58C* self, u64 a1, u64 a2, Arg3_92A58C* a3, Arg4_92A58C* a4) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    self->mUnkF4 = (u32)a2;
    self->mUnkF8 = 0;
    At<u32>(loc10, 0x8) = 0;
    At<u64>(loc10, 0) = 0;
    if ((u32)((u32)a2 + 1) == 0) {
        if (((u32)a4->mUnk0C) != 0) {
            u64 v1 = a4->mUnk00;
            self->mUnkF0 = a4->mUnk08;
            self->mUnkE8 = v1;
        } else {
            u8* v3 = (u8*)self->mUnk20;
            f32 v4 = a3->mUnk08;
            f32 v5 = a3->mUnk00;
            f32 v6 = a3->mUnk04;
            u8* v7 = At<u8*>(v3, 0x38);
            f32 v8 = At<f32>(v7, 0x3C);
            f32 v9 = At<f32>(v7, 0x40);
            f32 v10 = At<f32>(v7, 0x44);
            At<f32>(loc4, 0) = v5 - v8;
            At<f32>(loc4, 0x4) = v6 - v9;
            At<f32>(loc4, 0x8) = v4 - v10;
            Floats3f r0 = SafeNormalized(loc4);
            At<f32>(self, 0xE8) = r0.f0;
            At<f32>(self, 0xEC) = r0.f1;
            At<f32>(self, 0xF0) = r0.f2;
        }
    } else {
        u8* v12 = At<u8*>((u8*)self->mUnk20, 0x38);
        u64 r1 = Fn_7100675830(a1, (u64)(u32)a2, v12 + 0x3C, loc10, (u8*)self + 0xD8);
        if (((u32)a4->mUnk0C) == 0) {
            if ((((u32)r1 >> 0) & 1) == 0) {
                f32 v15 = a3->mUnk08;
                f32 v16 = a3->mUnk00;
                f32 v17 = a3->mUnk04;
                u8* v18 = At<u8*>((u8*)self->mUnk20, 0x38);
                f32 v19 = At<f32>(v18, 0x3C);
                f32 v20 = At<f32>(v18, 0x40);
                f32 v21 = At<f32>(v18, 0x44);
                At<f32>(loc4, 0) = v16 - v19;
                At<f32>(loc4, 0x4) = v17 - v20;
                At<f32>(loc4, 0x8) = v15 - v21;
                Floats3f r2 = SafeNormalized(loc4);
                At<f32>(self, 0xE8) = r2.f0;
                At<f32>(self, 0xEC) = r2.f1;
                At<f32>(self, 0xF0) = r2.f2;
            } else {
                self->mUnkE8 = At<u64>(loc10, 0);
                self->mUnkF0 = At<u32>(loc10, 0x8);
            }
        } else {
            u64 v24 = a4->mUnk00;
            self->mUnkF0 = a4->mUnk08;
            self->mUnkE8 = v24;
        }
    }
    f32 t6 = __builtin_fabsf(At<f32>(self, 0xE8));
    f32 v27 = At<f32>(kNearlyEqualEps, 0);
    u32 m31;
    if (t6 < v27) {
        f32 t7 = __builtin_fabsf(At<f32>(self, 0xEC));
        u32 m29;
        if (!(t7 < v27)) {
            m29 = 1;
        } else {
            u32 t9 = (u32)((!(__builtin_fabsf(At<f32>(self, 0xF0)) < v27)) ? 1 : 0);
            m29 = t9;
        }
        m31 = m29;
    } else {
        m31 = 1;
    }
    self->mUnkFD = (u8)m31;
    Obj5A4224_Notify(self);
}
