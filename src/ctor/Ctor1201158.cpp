// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};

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

void Fn_7101201158(Obj1201158* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101201158");

// 0x7101201158
[[gnu::cold]] void Fn_7101201158(Obj1201158* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    if ((u32)a2 != 2) {
        if ((u32)a2 == 0) {
            u64 field20 = self->mUnk20;
            self->mUnk1DE = 1;
            u64 made = Fn_7100884900(a1, field20, self->mUnk2164);
            self->mUnk2168 = (u32)made;
            u64 found = FindEntity557010(self->mUnk20, a1);
            if (found != 0) {
                f32 made2 = Fn_71002F89A4(found, a1);
                self->mUnk1CC = made2;
            }
            u64 found2 = FindEntity4EA1F0(self->mUnk20, a1);
            if (found2 != 0) {
                Floats3 made3 = __builtin_bit_cast(Floats3, EntityPosition(found2));
                f32 made4 = made3.v[0];
                f32 made5 = made3.v[1];
                f32 made6 = made3.v[2];
                At<f32>(frame, 0) = made4;
                At<f32>(frame, 4) = made5;
                At<f32>(frame, 8) = made6;
                f32 made7 = Vec3Length(frame);
                self->mUnk1C8 = f0;
                self->mUnk1C4 = made7;
                At<u64>(frame, 0) = (u64)self;
                At<u64>(frame, 8) = (u64)((u8*)G_7101200CD0);
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                Fn_71004EA2D4(found2, frame);
            }
            u64 found3 = FindEntity4EA0D0(self->mUnk20, a1);
            if (found3 != 0) {
                u64 made8 = At<u64>(At<u64>(found3, 0x208), 0);
                At<u64>(made8, 0x728) = (u64)self;
                At<u64>(made8, 0x730) = (u64)((u8*)G_71012013B4);
                At<u64>(made8, 0x738) = 0;
                At<u64>(made8, 0x740) = 0;
                asm volatile("" : : : "memory");
            }
        }
    } else {
        self->mUnk1DE = 0;
        u64 found4 = FindEntity4EA1F0(self->mUnk20, a1);
        if (found4 != 0) {
            u32 value38 = At<u32>(found4, 0x38);
            u64 inner = found4 + 64;
            u64 inner2 = found4 + 0x188;
            asm("" : "+r"(inner2));
            At<u32>(found4, 0x38) = value38 - 1;
            u64 made9 = At<u8>(found4, 0x3C) == 0 ? inner : inner2;
            u32 made10 = At<u32>(made9, 0) - 1;
            At<u32>(made9, 0) = made10;
        }
        u64 found5 = FindEntity4EA0D0(self->mUnk20, a1);
        if (found5 != 0) {
            u64 made11 = At<u64>(At<u64>(found5, 0x208), 0);
            At<u64>(made11, 0x740) = 0;
            At<u64>(made11, 0x738) = 0;
            At<u64>(made11, 0x730) = 0;
            At<u64>(made11, 0x728) = 0;
        }
    }
}
