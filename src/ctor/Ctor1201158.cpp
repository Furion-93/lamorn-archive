// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_7101200CD0[] __asm__("g_7101200CD0");
extern u8 G_71012013B4[] __asm__("g_71012013B4");
Floats3f EntityPosition(u64) __asm__("Fn_71001D5DB0");
f32 Fn_71002F89A4(u64, u64) __asm__("Fn_71002F89A4");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_7100884900(u64, u64, u64) __asm__("Fn_7100884900");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1201158 {
    u8 mPad00[0x20];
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
    if ((u32)a2 == 2) {
        u64 v0 = self->mUnk20;
        self->mUnk1DE = 0;
        u64 r0 = FindEntity4EA1F0(v0, a1);
        if (r0 != 0) {
            At<u32>(r0, 0x38) = At<u32>(r0, 0x38) - 1;
            u64 t1 = (u64)((At<u8>(r0, 0x3C) == 0) ? (u64)((u8*)r0 + 0x40) : (u64)((u8*)r0 + 0x188));
            At<u32>(t1, 0) = At<u32>(t1, 0) - 1;
        }
        u64 r1 = FindEntity4EA0D0(self->mUnk20, a1);
        if (r1 != 0) {
            u64 v6 = At<u64>(At<u64>(r1, 0x208), 0);
            At<u64>(v6, 0x740) = 0;
            At<u64>(v6, 0x738) = 0;
            At<u64>(v6, 0x730) = 0;
            At<u64>(v6, 0x728) = 0;
        }
        m4 = r1;
    } else {
        u64 m2;
        if ((u32)a2 != 0) {
            m2 = (u64)self;
        } else {
            u64 v7 = self->mUnk20;
            u32 v8 = self->mUnk2164;
            self->mUnk1DE = 1;
            u64 r2 = Fn_7100884900(a1, v7, (u64)v8);
            self->mUnk2168 = (u32)r2;
            u64 r3 = FindEntity557010(self->mUnk20, a1);
            if (r3 != 0) {
                f32 r4 = Fn_71002F89A4(r3, a1);
                self->mUnk1CC = r4;
            }
            u64 r5 = FindEntity4EA1F0(self->mUnk20, a1);
            if (r5 != 0) {
                Floats3f r6 = EntityPosition(r5);
                At<f32>(frame, 0) = r6.f0;
                At<f32>(frame, 0x4) = r6.f1;
                At<f32>(frame, 0x8) = r6.f2;
                f32 r7 = Vec3Length(frame);
                self->mUnk1C8 = f0;
                self->mUnk1C4 = r7;
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7101200CD0;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                Fn_71004EA2D4(r5, frame);
            }
            u64 r9 = FindEntity4EA0D0(self->mUnk20, a1);
            if (r9 != 0) {
                u64 v13 = At<u64>(At<u64>(r9, 0x208), 0);
                At<void*>(v13, 0x728) = self;
                At<void*>(v13, 0x730) = G_71012013B4;
                At<u64>(v13, 0x738) = 0;
                At<u64>(v13, 0x740) = 0;
            }
            m2 = r9;
        }
        m4 = m2;
    }
    return m4;
}
