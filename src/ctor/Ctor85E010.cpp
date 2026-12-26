// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf") NOCAPTURE;

struct Obj85E010;

u32 Init85E010(Obj85E010* self, u8* a1);

// 0x710085E010
u32 Init85E010(Obj85E010* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)(self) + 0x6F0298ull;
    u64 r0 = HandleSource120764_Resolve(At<u64>(At<u64>(t0, 0), 0x8), self);
    u64 v2 = At<u64>(r0, 0x38);
    At<u32>(frame, 0x8) = 0;
    f32 v3 = At<f32>(v2, 0x8);
    f32 v4 = At<f32>(v2, 0x28);
    At<f32>(frame, 0x4) = v3;
    f32 v5 = At<f32>(a1, 0);
    At<f32>(frame, 0xC) = v4;
    f32 t1 = __builtin_fabsf(v5);
    f32 v6 = At<f32>(kNearlyEqualEps, 0);
    u32 m7;
    if (t1 < v6) {
        f32 t2 = __builtin_fabsf(At<f32>(a1, 0x4));  // cold
        u32 m4;  // cold
        if (!(t2 < v6)) {  // cold
            At<u32>(frame, 0x2C) = 0x4016CBE4;  // cold
            u64 r1 = Fn_WithinAngle(a1, frame + 0x4, frame + 0x2C);  // cold
            u32 m0;  // cold
            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                m0 = 1;  // cold
            } else {
                m0 = 0;  // cold
            }
            m4 = m0;  // cold
        } else {
            f32 t3 = __builtin_fabsf(At<f32>(a1, 0x8));  // cold
            u32 m2;  // cold
            if (t3 < v6) {  // cold
                m2 = 0;  // cold
            } else {
                At<u32>(frame, 0x2C) = 0x4016CBE4;  // cold
                u64 r2 = Fn_WithinAngle(a1, frame + 0x4, frame + 0x2C);  // cold
                u32 m1;  // cold
                if ((((u32)r2 >> 0) & 1) == 0) {  // cold
                    m1 = 1;  // cold
                } else {
                    m1 = 0;  // cold
                }
                m2 = m1;  // cold
            }
            m4 = m2;  // cold
        }
        m7 = m4;  // cold
    } else {
        At<u32>(frame, 0x2C) = 0x4016CBE4;
        u64 r3 = Fn_WithinAngle(a1, frame + 0x4, frame + 0x2C);
        u32 m6;
        if ((((u32)r3 >> 0) & 1) == 0) {
            m6 = 1;  // cold
        } else {
            m6 = 0;
        }
        m7 = m6;
    }
    return m7;
}
