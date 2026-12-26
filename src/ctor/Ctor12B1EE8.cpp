// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
u64 Fn_71012B183C(void*, void*, void*, u64, u64, u64, u32) __asm__("Fn_71012B183C");
u64 Fn_71012B1A38(void*, u64, void*, void*, u64) __asm__("Fn_71012B1A38");

struct Obj12B1EE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x1C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x4];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    u8 mPad54[0x24];
    u8 mUnk78;  // 0x78
    u8 mUnk79;  // 0x79
    u8 mUnk7A;  // 0x7A
};

u64 Init12B1EE8(Obj12B1EE8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x71012B1EE8
u64 Init12B1EE8(Obj12B1EE8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    f32 v0 = At<f32>(a2, 0x18);
    f32 v1 = At<f32>(a2, 0x8);
    f32 v2 = At<f32>(a1, 0x84);
    f32 v3 = At<f32>(a1, 0x88);
    f32 v4 = At<f32>(a2, 0x28);
    f32 t0 = v0 * v3;
    f32 v5 = At<f32>(a1, 0x8C);
    f32 t1 = __builtin_elementwise_fma(v1, v2, t0);
    u32 v6 = self->mUnk79;
    f32 t2 = __builtin_elementwise_fma(v4, v5, t1);
    if (v6 != 0) {
        if (!(t2 >= 0.0f)) {
            self->mUnk79 = 0;
        }
    }
    u32 v7 = self->mUnk78;
    if (!((t2 >= 0.0f) ? v7 == 0 : 1)) {
        self->mUnk78 = 0;
    }
    u8* v8 = (u8*)self->mUnk08;
    u32 v9 = At<u8>(v8, 0xBC);
    u32 v10 = At<u8>(v8, 0xBD);
    u32 t3 = v9 == 0;
    u32 t4 = (v9 != 0) ? -0xFFFFFFFFu : 0xFFFFFFFFu;
    u32 t5 = t3 << 1;
    u32 t6 = (v10 == 0) ? t4 : t5;
    u64 r0 = Fn_71012B183C(self, a1, a2, a3, a4, a5, (u64)t6);
    u32 t7 = (u32)r0 - 1;
    u64 m1;
    if (t7 > 1) {
        u64 r1 = Fn_71012B1A38(self, (u64)(u32)r0, a1, a2, a3);
        m1 = r1;
    } else {
        u32 v11 = self->mUnk18;
        if (v11 != 3) {
            self->mUnk20 = 0;
            At<u16>(self, 0x78) = 0;
            self->mUnk18 = 3;
            self->mUnk1C = v11;
            u64 v12 = At<u64>(G_71013BFA94, 0);
            u32 v13 = At<u32>(G_71013BFA94, 0x8);
            self->mUnk7A = 0;
            At<u64>(self, 0x3C) = v12;
            self->mUnk44 = v13;
        }
        m1 = r0;
    }
    f32 v14 = self->mUnk24;
    if (!(!(v14 >= 1.0f))) {
        u8* v15 = (u8*)self->mUnk08;
        f32 v16 = At<f32>(self, 0x20);
        f32 v17 = At<f32>(v15, 0x74);
        if (!(!(v16 >= v17))) {
            f32 v18 = At<f32>(v15, 0x9C);
            self->mUnk7A = 1;
            self->mUnk50 = v18;
        }
    }
    f32 v19 = self->mUnk4C;
    f32 v20 = self->mUnk50;
    f32 m9;
    f32 m10;
    if (!(v20 < v19)) {
        f32 m7;  // cold
        f32 m8;  // cold
        if (!(v20 > v19)) {  // cold
            m7 = v20;  // cold
            m8 = v19;  // cold
        } else {
            u8* v21 = (u8*)self->mUnk08;  // cold
            f32 v22 = At<f32>(v21, 0x94);  // cold
            f32 t8 = __builtin_elementwise_fma(v22, f0, v19);  // cold
            f32 t9 = v20 - t8;  // cold
            f32 t10 = (t9 >= 0.0f) ? t8 : v20;  // cold
            self->mUnk4C = t10;  // cold
            m7 = t10;  // cold
            m8 = t8;  // cold
        }
        m9 = m7;  // cold
        m10 = m8;  // cold
    } else {
        u8* v23 = (u8*)self->mUnk08;
        f32 v24 = At<f32>(v23, 0x98);
        f32 t11 = __builtin_elementwise_fma(-v24, f0, v19);
        f32 t12 = v20 - t11;
        f32 t13 = (t12 >= 0.0f) ? v20 : t11;
        self->mUnk4C = t13;
        m9 = t13;
        m10 = t11;
    }
    return m1;
}
