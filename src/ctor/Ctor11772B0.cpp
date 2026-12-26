// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 G_71013BFAB8[] __asm__("g_71013BFAB8");
extern u8 kSegmentBase[] __asm__("g_71013BFD50");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct Obj11772B0;

Floats3f Fn_71011772B0(Obj11772B0* self, u64 a1) __asm__("Fn_71011772B0");

// 0x71011772B0
Floats3f Fn_71011772B0(Obj11772B0* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 t0 = (u32)(s8)(u32)a1;
    void* m1;
    if (t0 > 5) {
        m1 = kSegmentBase;
    } else {
        void* m0;
        switch (t0) {
        case 0:
            {
                m0 = G_71013BFAA0;
            }
            break;
        case 2:
            {
                m0 = kSegmentBase;
            }
            break;
        case 1:
            {
                m0 = G_71013BFA88;
            }
            break;
        case 3:
            {
                m0 = G_71013BFAAC;
            }
            break;
        case 4:
            {
                m0 = G_71013BFA94;
            }
            break;
        case 5:
            {
                m0 = G_71013BFAB8;
            }
            break;
        }
        m1 = m0;
    }
    At<u64>(frame, 0x18) = At<u64>(m1, 0);
    At<u32>(frame, 0x20) = At<u32>(m1, 0x8);
    Floats3f r0 = QuatRotate(self, frame + 0x18);
    At<f32>(frame, 0xC) = r0.f0;
    At<f32>(frame, 0x10) = r0.f1;
    At<f32>(frame, 0x14) = r0.f2;
    NormalizedSafe(frame + 0x24, frame + 0xC);
    return {At<f32>(frame, 0x24), At<f32>(frame, 0x28), At<f32>(frame, 0x2C)};
}
