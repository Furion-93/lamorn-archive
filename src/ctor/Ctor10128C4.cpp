// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
u64 Fn_7101012768(u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7101012768");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj10128C4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
};

u64 Init10128C4(Obj10128C4* self, u64 a1, f32 f0);

// 0x71010128C4
u64 Init10128C4(Obj10128C4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u8* v1 = At<u8*>((u8*)self->mUnk20, 0x38);
    u64 v2 = At<u64>(v1, 0x3C);
    At<u32>(frame, 0x18) = At<u32>(v1, 0x44);
    At<u64>(frame, 0x10) = v2;
    u64 r0 = Vec3NearlyEqual((frame + 0x10), (u8*)self + 0x90, G_71013BEA10);
    u64 m7;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u32 v5 = self->mUnk88;  // cold
        u64 m4;  // cold
        if ((u32)(v5 + 1) == 0) {  // cold
            m4 = r0;
        } else {  // cold
            u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u64 v6 = At<u64>(t2, 0);
            u64 m3;
            if (v6 == 0) {
                m3 = r0;
            } else {
                u32 v7 = At<u32>(v6, 0x18);
                u64 m2;
                if (v7 != v5) {
                    m2 = r0;
                } else {
                    u32 t3 = (u32)(((u32)At<u8>(v6, 0x1C)) & 6);
                    u64 m1;
                    if (t3 != 2) {
                        m1 = r0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x10)))(v6);
                        u64 m0;
                        if ((u32)r1 != 0xB6EC1A51u) {
                            m0 = r1;
                        } else {
                            f32 v11 = At<f32>(frame, 0x10);
                            f32 v12 = At<f32>(frame, 0x14);
                            f32 v13 = self->mUnk90;
                            f32 v14 = self->mUnk94;
                            f32 v15 = At<f32>(frame, 0x18);
                            f32 t4 = v12 - v14;
                            f32 v16 = self->mUnk98;
                            At<f32>(frame, 0x4) = v11 - v13;
                            At<f32>(frame, 0x8) = t4;
                            At<f32>(frame, 0xC) = v15 - v16;
                            u64 r2 = Fn_7101012768(v6, (frame + 0x10), (frame + 0x4), f0, t4, v13, v14, v15);
                            m0 = r2;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        At<u64>(self, 0x90) = At<u64>(frame, 0x10);  // cold
        At<u32>(self, 0x98) = At<u32>(frame, 0x18);  // cold
        m7 = m4;  // cold
    } else {
        u64 v19 = self->mUnk48;
        u64 m6;
        if (v19 == 0) {
            m6 = v19;
        } else {
            u64 v21 = (u64)VtableEntry(v19, 0x10);
            u64 r3 = ((u64 (*)(u64, void*, u32))v21)(v19, (u8*)self + 0x40, 0);
            m6 = r3;
        }
        m7 = m6;
    }
    return m7;
}
