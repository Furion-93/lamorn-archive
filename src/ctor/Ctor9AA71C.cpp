// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");

struct Obj9AA71C {
    u8 mUnk00;  // 0x00
};

void Fn_71009AA71C(Obj9AA71C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71009AA71C");

// 0x71009AA71C
void Fn_71009AA71C(Obj9AA71C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    At<u32>(frame, 0x8) = (u32)a1 - 4;
    u64 t1 = (u64)a2 + (u64)(u32)a3;
    At<u64>(frame, 0x10) = 0;
    At<void*>(frame, 0) = (u8*)self + 0x4;
    At<u8>(frame, 0x30) = 0;
    At<u32>(frame, 0x34) = 0;
    At<u32>(frame, 0x38) = (u32)a3;
    At<u32>(frame, 0x18) = v0;
    At<u64>(frame, 0x20) = a2;
    At<u64>(frame, 0x28) = t1;
    u64 m15;
    if ((u32)a3 == 0) {
        m15 = (u64)((u64)self + 0x4);
    } else {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self + 0x4;
        for (;;) {
            f32 r0 = UnpackStep(frame, 0xA000);
            u64 xj0_0 = JUNK_X(0);
            if (At<u32>(frame, 0x38) != 0) {
                l0 = r0;
                l1 = xj0_0;
                continue;
            }
            m4 = xj0_0;
            break;
        }
        m15 = m4;
    }
}
