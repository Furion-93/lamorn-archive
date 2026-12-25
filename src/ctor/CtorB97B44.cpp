// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710009D860(void*, u64, u64, u64, void*, f32, f32, f32) __asm__("Fn_710009D860");
u64 Fn_71001A11A0(void*, u64, u64, u64, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
u64 Fn_71001A3224(void*, u64, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A3224");

struct ObjB97B44 {
    u8 mPad0[0xB0];
    u32 mUnkB0;  // 0xB0
};

u64 InitB97B44(ObjB97B44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B97B44
u64 InitB97B44(ObjB97B44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkB0;
    At<u64>(frame, 0x0) = a4;
    At<u64>(frame, 0x8) = a5;
    u64 m22;
    if (v0 == 0x2u) {
        u64 m4;
        if (v0 == 0x3u) {
            u64 r0 = Fn_71001A11A0(self, a1, a2, a3, (frame + 0x0), f0, f1, f2);  // cold
            m4 = r0;  // cold
        } else {
            u64 r1 = Fn_710009D860(self, a1, a2, a3, (frame + 0x0), f0, f1, f2);
            m4 = r1;
        }
        m22 = m4;
    } else {
        f32 t0 = __builtin_bit_cast(f32, (u32)a4);
        u64 m16;
        if (t0 > 0.0f) {
            u64 r2 = Fn_71001A3224(self, a1, a2, a3, (frame + 0x0), f0, t0, f2, f3, f4, f5, f6, f7);  // cold
            m16 = r2;  // cold
        } else {
            u64 m10;
            if (v0 == 0x3u) {
                u64 r3 = Fn_71001A11A0(self, a1, a2, a3, (frame + 0x0), f0, t0, f2);  // cold
                m10 = r3;  // cold
            } else {
                u64 r4 = Fn_710009D860(self, a1, a2, a3, (frame + 0x0), f0, t0, f2);
                m10 = r4;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    return m22;
}
