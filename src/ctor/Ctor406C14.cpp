// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 UpdateJoint(u64) __asm__("Fn_71003C0878");
u64 Fn_7100406D48(u64) __asm__("Fn_7100406D48");
Floats4f QuatSlerp(u64, u64, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");

struct Obj406C14 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Init406C14(Obj406C14* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100406C14
u32 Init406C14(Obj406C14* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    if (!(f0 == 1.0f)) {
        u64 v0 = self->mUnk48;
        if (!((s32)At<u32>((void*)v0, 0x1C) < (s32)1)) {
            u64 m4;
            u64 m2;
            u64 m3;
            f32 l0 = 1.0f;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            u64 l4 = (u64)self;
            u64 l5 = 0;
            u64 l6 = 0;
            u64 l7 = v0;
            for (;;) {
                u64 v2 = self->mUnk50;
                u64 t0 = v2 + l5;
                u32 v3 = (u32)At<u8>((void*)t0, 0x61);
                u64 m1;
                u64 m0;
                if (v3 != 0) {
                    u64 r0 = Fn_7100406D48(t0);
                    m1 = self->mUnk48;
                    m0 = r0;
                } else {
                    m1 = l7;
                    m0 = t0;
                }
                u64 v5 = (u64)(s32)At<u32>((void*)m1, 0x1C);
                if ((s64)(u64)((u8*)l6 + 0x1) < (s64)v5) {
                    l4 = m0;
                    l5 = (u64)(u8*)l5 + 0x68;
                    l6 = (u64)(u8*)l6 + 0x1;
                    l7 = m1;
                    continue;
                }
                m4 = v5;
                m2 = m0;
                m3 = m1;
                break;
            }
            if (!((s32)(u32)m4 < (s32)1)) {
                u64 l8 = m2;
                u64 l9 = 0;
                u64 l10 = 0;
                u64 l11 = m3;
                for (;;) {
                    u64 v6 = self->mUnk50;
                    u64 t1 = v6 + l9;
                    u32 v7 = (u32)At<u8>((void*)t1, 0x60);
                    u64 m6;
                    u64 m5;
                    if (v7 != 0) {
                        u64 v8 = self->mUnk40;
                        u64 t3 = (u64)(v8 + (u64)((u32)At<u16>((void*)v8, 0x16)));
                        u32 v11 = At<u32>(At<u8*>((void*)t1, 0), 0x14);
                        u64 t4 = (u64)(((u64)v11 >> 21) & 7);
                        u8* t5 = (u8*)((u64)&((u64*)(t3))[t4]);
                        u64 t6 = (u64)((u64)v11 & 0x3Full);
                        u64 t7 = (u64)(((u64)v11 >> 6) & 0x3FF);
                        u8* t8 = (u8*)((u64)&((u64*)(At<u64>(t5, 0x30)))[t6]);
                        u64 t9 = (u64)&((u64*)(At<u64>(t8, 0)))[t7];
                        Floats4f r1 = QuatSlerp(t9 + 4, t1 + 0x38ull, f0);
                        At<f32>((void*)t1, 0x38) = r1.f0;
                        At<f32>((void*)t1, 0x3C) = r1.f1;
                        At<f32>((void*)t1, 0x40) = r1.f2;
                        At<f32>((void*)t1, 0x44) = r1.f3;
                        At<u8>((void*)t1, 0x60) = 1;
                        u64 r2 = UpdateJoint(t1);
                        m6 = self->mUnk48;
                        m5 = r2;
                    } else {
                        m6 = l11;
                        m5 = l8;
                    }
                    u64 v15 = (u64)(s32)At<u32>((void*)m6, 0x1C);
                    if ((s64)(u64)((u8*)l10 + 0x1) < (s64)v15) {
                        l8 = m5;
                        l9 = (u64)(u8*)l9 + 0x68;
                        l10 = (u64)(u8*)l10 + 0x1;
                        l11 = m6;
                        continue;
                    }
                    break;
                }
            }
        }
    }
    return 1;
}
