// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100B65C9C(u64) __asm__("Fn_7100B65C9C");
u64 Fn_7100EFD7DC(u64, u32, f32) __asm__("Fn_7100EFD7DC");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF9B130;

Floats3f GetF9B130(ObjF9B130* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7100F9B130
Floats3f GetF9B130(ObjF9B130* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m13;
    if ((u32)a1 == 0) {
        m5 = f0;
        m6 = f1;
        m7 = f2;
        m13 = (u64)self;
    } else {
        u64 t0 = (u64)(s32)(u32)a1;
        u64 m2;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a2;
        u64 l3 = t0 << 2;
        for (;;) {
            u64 r0 = FindAliveEntity31DF70((u8*)self + 0x38, (u64)At<u32>(l2, 0));
            u64 r1 = Fn_7100B65C9C(r0);
            u64 m0;
            if (r1 == 0) {
                m0 = r1;
            } else {
                u64 r2 = Fn_7100EFD7DC(r1, 0x32, f0);
                m0 = r2;
            }
            u64 t2 = l3 - 4;
            if (l3 != 4) {
                l1 = m0;
                l2 = (u64)l2 + 0x4;
                l3 = t2;
                continue;
            }
            m2 = m0;
            break;
        }
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m13 = m2;
    }
    return {m5, m6, m7};
}
