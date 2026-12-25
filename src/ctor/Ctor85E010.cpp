// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf") NOCAPTURE;

struct Obj85E010 {
    u8 mData[1];
};

u32 Init85E010(Obj85E010* self, u8* a1);

// 0x710085E010
u32 Init85E010(Obj85E010* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)(self) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 r0 = Fn_HandleSource120764_Resolve(v1, self);
    u64 v2 = At<u64>((void*)r0, 0x38);
    At<u32>(frame, 0x8) = 0x0;
    f32 v3 = At<f32>((void*)v2, 0x8);
    f32 v4 = At<f32>((void*)v2, 0x28);
    At<f32>(frame, 0x4) = v3;
    f32 v5 = At<f32>(a1, 0x0);
    At<f32>(frame, 0xC) = v4;
    f32 t1 = __builtin_fabsf(v5);
    f32 v6 = At<f32>(G_71013BEE0C, 0);
    u32 m7;
    if (t1 < v6) {
        f32 v7 = At<f32>(a1, 0x4);  // cold
        f32 t2 = __builtin_fabsf(v7);  // cold
        u32 m4;  // cold
        if (!(t2 < v6)) {  // cold
            At<u32>(frame, 0x2C) = 0x4016CBE4;  // cold
            u64 r1 = Fn_WithinAngle(a1, (frame + 0x4), (frame + 0x2C));  // cold
            u32 m0;  // cold
            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                m0 = 0x1;  // cold
            } else {
                m0 = 0x0;  // cold
            }
            m4 = m0;  // cold
        } else {
            f32 v8 = At<f32>(a1, 0x8);  // cold
            f32 t3 = __builtin_fabsf(v8);  // cold
            u32 m2;  // cold
            if (t3 < v6) {  // cold
                m2 = 0x0;  // cold
            } else {
                At<u32>(frame, 0x2C) = 0x4016CBE4;  // cold
                u64 r2 = Fn_WithinAngle(a1, (frame + 0x4), (frame + 0x2C));  // cold
                u32 m1;  // cold
                if ((((u32)r2 >> 0) & 1) == 0) {  // cold
                    m1 = 0x1;  // cold
                } else {
                    m1 = 0x0;  // cold
                }
                m2 = m1;  // cold
            }
            m4 = m2;  // cold
        }
        m7 = m4;  // cold
    } else {
        At<u32>(frame, 0x2C) = 0x4016CBE4;
        u64 r3 = Fn_WithinAngle(a1, (frame + 0x4), (frame + 0x2C));
        u32 m6;
        if ((((u32)r3 >> 0) & 1) == 0) {
            m6 = 0x1;  // cold
        } else {
            m6 = 0x0;
        }
        m7 = m6;
    }
    return m7;
}
