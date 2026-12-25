// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));

struct ObjA29898 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xA0];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
};

void* InitA29898(ObjA29898* self, u8* a1);

// 0x7100A29898
void* InitA29898(ObjA29898* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(G_71013BEF94, 0);
    void* m13;
    f32 m10;
    f32 m11;
    f32 m12;
    if (!(t0 < v1)) {
        f32 v2 = self->mUnkB0;
        f32 v3 = self->mUnkB4;
        f32 t1 = v0 + v2;
        u64 v4 = self->mUnk08;
        u64 t2 = (u64)(v4 | 0x800ull);
        self->mUnkB0 = t1;
        f32 v5 = At<f32>(a1, 0x4);
        f32 t3 = v5 + v3;
        self->mUnkB4 = t3;
        f32 v6 = self->mUnkB8;
        f32 v7 = At<f32>(a1, 0x8);
        self->mUnk08 = t2;
        f32 t4 = v7 + v6;
        self->mUnkB8 = t4;
        m13 = self;
        m10 = t4;
        m11 = v7;
        m12 = v3;
    } else {
        f32 v8 = At<f32>(a1, 0x4);
        f32 t5 = __builtin_fabsf(v8);
        void* m8;
        f32 m5;
        f32 m6;
        f32 m7;
        if (!(t5 < v1)) {
            f32 v9 = self->mUnkB0;
            f32 v10 = self->mUnkB4;
            f32 t6 = v0 + v9;
            u64 v11 = self->mUnk08;
            u64 t7 = (u64)(v11 | 0x800ull);
            self->mUnkB0 = t6;
            f32 v12 = At<f32>(a1, 0x4);
            f32 t8 = v12 + v10;
            self->mUnkB4 = t8;
            f32 v13 = self->mUnkB8;
            f32 v14 = At<f32>(a1, 0x8);
            self->mUnk08 = t7;
            f32 t9 = v14 + v13;
            self->mUnkB8 = t9;
            m8 = self;
            m5 = t9;
            m6 = v14;
            m7 = v10;
        } else {
            f32 v15 = At<f32>(a1, 0x8);
            f32 t10 = __builtin_fabsf(v15);
            void* m3;
            f32 m0;
            f32 m1;
            f32 m2;
            if (t10 < v1) {
                m3 = self;
                m0 = v0;
                m1 = v1;
                m2 = t10;
            } else {
                f32 v16 = self->mUnkB0;
                f32 v17 = self->mUnkB4;
                f32 t11 = v0 + v16;
                u64 v18 = self->mUnk08;
                u64 t12 = (u64)(v18 | 0x800ull);
                self->mUnkB0 = t11;
                f32 v19 = At<f32>(a1, 0x4);
                f32 t13 = v19 + v17;
                self->mUnkB4 = t13;
                f32 v20 = self->mUnkB8;
                f32 v21 = At<f32>(a1, 0x8);
                self->mUnk08 = t12;
                f32 t14 = v21 + v20;
                self->mUnkB8 = t14;
                m3 = self;
                m0 = t14;
                m1 = v21;
                m2 = v17;
            }
            m8 = m3;
            m5 = m0;
            m6 = m1;
            m7 = m2;
        }
        m13 = m8;
        m10 = m5;
        m11 = m6;
        m12 = m7;
    }
    return m13;
}
