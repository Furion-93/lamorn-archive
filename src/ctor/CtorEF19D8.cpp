// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001ED608(void*, u64, u64, f32, f32) __asm__("Fn_71001ED608");
void Fn_7100EF1408(void*, u64) __asm__("Fn_7100EF1408");
u64 Fn_7100EF1E00(void*, u64, u64, void*, u64) __asm__("Fn_7100EF1E00");
u64 Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");

struct ObjEF19D8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x33];
    u8 mUnk4C;  // 0x4C
    u8 mUnk4D;  // 0x4D
};

u64 Fn_7100EF19D8(ObjEF19D8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100EF19D8");

// 0x7100EF19D8
u64 Fn_7100EF19D8(ObjEF19D8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 m16;
    if ((u32)a4 == 2) {
        self->mUnk4D = 0;
        m16 = (u64)self;
    } else {
        u64 m13;
        if ((u32)a4 == 1) {
            u32 v0 = self->mUnk4C;
            u64 m6;
            if (v0 == 0) {
                m6 = (u64)self;
            } else {
                u32 v1 = self->mUnk18;
                void* m3;
                u64 m2;
                if (v1 == 0) {
                    m3 = a2;
                    m2 = (u64)self;
                } else {
                    u32 v2 = self->mUnk0C;
                    void* m1;
                    u64 m0;
                    if ((s32)v2 < (s32)1) {
                        m1 = a2;
                        m0 = (u64)self;
                    } else {
                        u64 r0 = Get3FD104(At<u64>(a2, 0x8), (u64)At<u32>(a2, 0x6F4));
                        m1 = a2;
                        m0 = r0;
                    }
                    m3 = m1;
                    m2 = m0;
                }
                u32 v6 = self->mUnk08;
                self->mUnk04 = self->mUnk04 + f0;
                f32 v7 = self->mUnk10;
                f32 v8 = At<f32>(m3, 0x634);
                f32 v9 = At<f32>(m3, 0x630);
                u32 v10 = At<u8>(m3, 0x7AC);
                f32 t1 = v7 * v7;
                f32 v11 = At<f32>(m3, 0x638);
                u32 t5 = __builtin_elementwise_fma(v11, v11, __builtin_elementwise_fma(v9, v9, v8 * v8)) >= t1;
                u64 m4;
                if (v6 == t5 && v10 == 0) {
                    m4 = m2;
                } else {
                    self->mUnk08 = t5;
                    u64 r1 = Fn_7100EF1E00(self, a1, a5, m3, a3);
                    m4 = r1;
                }
                u64 m5;
                if (!(f0 > 0.0f)) {
                    m5 = m4;
                } else {
                    f32 v12 = At<f32>(m3, 0x644);
                    f32 v13 = At<f32>(m3, 0x640);
                    f32 v14 = At<f32>(m3, 0x63C);
                    u64 t6 = (u64)((((v12 == 0.0f) ? v13 == 0.0f : 0) ? !(v14 == 0.0f) : 1) ? (u64)((u8*)m3 + 0x63C) : (u64)((u8*)m3 + 0x630));
                    u64 r2 = Fn_71001ED608(m3, a1, t6, f0, f0);
                    m5 = r2;
                }
                m6 = m5;
            }
            self->mUnk4C = 1;
            m13 = m6;
        } else {
            u64 m10;
            if ((u32)a4 != 0) {
                m10 = (u64)self;
            } else {
                Fn_7100EF1408(frame + 0x4, a5);
                u64 v15 = At<u64>(frame, 0x4);
                f32 v16 = self->mUnk00;
                At<u32>(self, 0x4) = 0;
                At<u64>(self, 0x10) = v15;
                u32 v17 = At<u8>(frame, 0xC);
                f32 v18 = self->mUnk10;
                self->mUnk18 = (u8)v17;
                self->mUnk08 = v16 > v18;
                self->mUnk0C = 0;
                u64 r4 = Fn_7100EF1E00(self, a1, a5, a2, a3);
                u64 m8;
                if (!(f0 > 0.0f)) {
                    m8 = r4;
                } else {
                    f32 v19 = At<f32>(a2, 0x644);
                    f32 v20 = At<f32>(a2, 0x640);
                    f32 v21 = At<f32>(a2, 0x63C);
                    u64 t8 = (u64)((((v19 == 0.0f) ? v20 == 0.0f : 0) ? !(v21 == 0.0f) : 1) ? (u64)((u8*)a2 + 0x63C) : (u64)((u8*)a2 + 0x630));
                    u64 r5 = Fn_71001ED608(a2, a1, t8, f0, f0);
                    m8 = r5;
                }
                At<u16>(self, 0x4C) = 0x100;
                m10 = m8;
            }
            m13 = m10;
        }
        m16 = m13;
    }
    return m16;
}
