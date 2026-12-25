// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101200CD0[] __asm__("g_7101200CD0");
extern u8 G_71012013B4[] __asm__("g_71012013B4");
Floats3f Fn_71001D5DB0(u64) __asm__("Fn_71001D5DB0");
f32 Fn_71002F89A4(u64, u64) __asm__("Fn_71002F89A4");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_7100884900(u64, u64, u64) __asm__("Fn_7100884900");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1201158 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x19C];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    u8 mPad1D0[0xE];
    u8 mUnk1DE;  // 0x1DE
    u8 mPad1DF[0x1F85];
    u32 mUnk2164;  // 0x2164
    u32 mUnk2168;  // 0x2168
};

u64 Fn_7101201158(Obj1201158* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101201158");

// 0x7101201158
u64 Fn_7101201158(Obj1201158* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 m4;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;
        self->mUnk1DE = 0x0;
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
        if (!(r0 == 0)) {
            u32 v1 = At<u32>((void*)r0, 0x38);
            u32 t0 = (u32)(v1 - 0x1u);
            At<u32>((void*)r0, 0x38) = t0;
            u32 v2 = (u32)At<u8>((void*)r0, 0x3C);
            u64 t1 = (u64)((v2 == 0x0u) ? (u64)(u64)((u8*)r0 + 0x40) : (u64)(u64)((u8*)r0 + 0x188));
            u32 v3 = At<u32>((void*)t1, 0x0);
            u32 t2 = (u32)(v3 - 0x1u);
            At<u32>((void*)t1, 0x0) = t2;
        }
        u64 v4 = self->mUnk20;
        u64 r1 = Fn_FindEntity4EA0D0(v4, a1);
        if (!(r1 == 0)) {
            u64 v5 = At<u64>((void*)r1, 0x208);
            u64 v6 = At<u64>((void*)v5, 0x0);
            At<u64>((void*)v6, 0x740) = 0x0;
            At<u64>((void*)v6, 0x738) = 0x0;
            At<u64>((void*)v6, 0x730) = 0x0;
            At<u64>((void*)v6, 0x728) = 0x0;
        }
        m4 = r1;
    } else {
        u64 m2;
        if ((u32)a2 != 0) {
            m2 = (u64)(u64)self;
        } else {
            u64 v7 = self->mUnk20;
            u32 v8 = self->mUnk2164;
            self->mUnk1DE = 0x1;
            u64 r2 = Fn_7100884900(a1, v7, (u64)v8);
            self->mUnk2168 = (u32)r2;
            u64 v9 = self->mUnk20;
            u64 r3 = Fn_FindEntity557010(v9, a1);
            if (!(r3 == 0)) {
                f32 r4 = Fn_71002F89A4(r3, a1);
                self->mUnk1CC = r4;
            }
            u64 v10 = self->mUnk20;
            u64 r5 = Fn_FindEntity4EA1F0(v10, a1);
            if (!(r5 == 0)) {
                Floats3f r6 = Fn_71001D5DB0(r5);
                At<f32>(frame, 0x0) = r6.f0;
                At<f32>(frame, 0x4) = r6.f1;
                At<f32>(frame, 0x8) = r6.f2;
                f32 r7 = Fn_Vec3Length((frame + 0x0));
                self->mUnk1C8 = f0;
                self->mUnk1C4 = r7;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7101200CD0;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_71004EA2D4(r5, (frame + 0x0));
            }
            u64 v11 = self->mUnk20;
            u64 r9 = Fn_FindEntity4EA0D0(v11, a1);
            if (!(r9 == 0)) {
                u64 v12 = At<u64>((void*)r9, 0x208);
                u64 v13 = At<u64>((void*)v12, 0x0);
                At<void*>((void*)v13, 0x728) = self;
                At<void*>((void*)v13, 0x730) = G_71012013B4;
                At<u64>((void*)v13, 0x738) = 0x0;
                At<u64>((void*)v13, 0x740) = 0x0;
            }
            m2 = r9;
        }
        m4 = m2;
    }
    return m4;
}
