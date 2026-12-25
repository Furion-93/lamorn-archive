// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE698 __asm__("g_71013BE698");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEC6C __asm__("g_71013BEC6C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_710033AE80() __asm__("Fn_710033AE80");

struct Obj331D68 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x3];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    f32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
};

void Init331D68(Obj331D68* self, u64 a1, f32 f0, f32 f1);

// 0x7100331D68
void Init331D68(Obj331D68* self, u64 a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk00;
    u64 m84;
    f32 m79;
    f32 m77;
    u64 m93;
    f32 m76;
    f32 m80;
    f32 m78;
    u64 m114;
    if (!(v0 == 0)) {
        At<u32>(frame, 0x2C) = 0x3F01742E;
        f32 v4 = G_71013BE964;
        At<u32>(frame, 0x28) = 0x3F800000;
        f32 v5 = self->mUnk20;
        u64 m65;
        f32 m60;
        f32 m58;
        u64 m74;
        f32 m57;
        f32 m61;
        f32 m59;
        if (v0 != 0x2u) {
            At<void*>(frame, 0x10) = (u8*)self + 0x20;
            At<f32>(frame, 0x8) = f1;
            At<f32>(frame, 0xC) = v5;
            At<u64>(frame, 0x0) = a1;
            At<f32>(frame, 0x1C) = f0;
            At<void*>(frame, 0x20) = self;
            u64 m43;
            f32 m19;
            f32 m38;
            f32 m20;
            f32 m39;
            if (v0 != 0x1u) {
                m19 = v4;
                m20 = 1.0f;
                goto tail1;
            }
            {
                f32 r0 = Fn_710033AE80();
                u64 v6 = At<u64>(frame, 0x0);
                u32 v7 = (u32)At<u8>((void*)v6, 0x4);
                if (!(v7 == 0)) {
                    u64 v8 = At<u64>(frame, 0x20);
                    f32 t2 = r0 * 1000.0f;
                    f32 v9 = At<f32>((void*)v8, 0xC);
                    f32 v10 = G_71013BE698;
                    u64 v11 = At<u64>(frame, 0x0);
                    f32 t3 = t2 * v9;
                    f32 t4 = t2 * v10;
                    f32 t5 = t2 - t3;
                    f32 t6 = t2 + t4;
                    f32 t7 = (t5 < 0.0f) ? 0.0f : t5;
                    f32 t8 = (t6 < 0.0f) ? 0.0f : t6;
                    f32 t9 = (t7 > 0.0f) ? t7 : t8;
                    f32 v12 = At<f32>((void*)v11, 0x0);
                    u64 m5;
                    if (!(!(v12 > t9))) {
                        m5 = 0x100000000;
                        goto tail2;
                    }
                    {
                        u64 v13 = At<u64>(frame, 0x20);
                        u32 v14 = At<u32>((void*)v13, 0x2C);
                        if (v14 == 0x2u) {
                            u64 v15 = At<u64>(frame, 0x20);
                            f32 v16 = At<f32>(frame, 0x1C);
                            f32 v17 = At<f32>((void*)v15, 0x28);
                            f32 t10 = v17 + v16;
                            At<f32>((void*)v15, 0x28) = t10;
                            if (!(!(t10 >= 1.0f))) {
                                u64 v18 = At<u64>(frame, 0x20);
                                At<u32>((void*)v18, 0x2C) = 0x0;
                            }
                        } else {
                            if (!(v14 != 0x1u)) {
                                m5 = 0x200000000;
                                goto tail2;
                            }
                        }
                        goto tail3;
                    }
                    tail2:;
                    {
                        u64 v19 = At<u64>(frame, 0x20);
                        At<u64>((void*)v19, 0x28) = m5;
                    }
                    tail3:;
                }
                u64 v20 = At<u64>(frame, 0x20);
                f32 v21 = G_71013BEC6C;
                f32 v22 = At<f32>((void*)v20, 0x10);
                f32 v23 = At<f32>((void*)v20, 0x14);
                f32 t11 = (v22 > 1.0f) ? 1.0f : v22;
                f32 t12 = (v23 < v21) ? v21 : v23;
                At<f32>(frame, 0x28) = t11;
                At<f32>(frame, 0x2C) = t12;
                f32 v24 = At<f32>((void*)v20, 0x20);
                f32 v25 = At<f32>((void*)v20, 0x18);
                f32 v26 = At<f32>((void*)v20, 0x1C);
                if (!(v24 > v22)) {
                    m19 = v26;
                    m20 = v25;
                    goto tail1;
                }
                u64 v27 = At<u64>(frame, 0x20);
                At<f32>(frame, 0x2C) = v22;
                At<u64>((void*)v27, 0x28) = 0x100000000;
                m43 = v27;
                m38 = v26;
                m39 = v25;
                goto tail4;
            }
            tail1:;
            {
                u64 v28 = At<u64>(frame, 0x20);
                m43 = v28;
                m38 = m19;
                m39 = m20;
            }
            tail4:;
            f32 v29 = At<f32>(frame, 0x1C);
            f32 v30 = At<f32>(frame, 0x8);
            f32 v31 = At<f32>(frame, 0xC);
            u64 v32 = At<u64>(frame, 0x10);
            m65 = m43;
            m60 = m38;
            m58 = v30;
            m74 = v32;
            m57 = v29;
            m61 = m39;
            m59 = v31;
        } else {
            f32 v33 = self->mUnk08;
            f32 t13 = 0.0f - v33;
            u32 v34 = (u32)self->mUnk04;
            f32 t14 = (t13 >= 0.0f) ? 0.0f : v33;
            f32 t15 = t14 + -1.0f;
            f32 t16 = (t15 >= 0.0f) ? 1.0f : t14;
            void* m55;
            if (!(v34 != 0)) {
                self->mUnk2C = 0x2;
                m55 = (u8*)self + 0x20;
                goto tail5;
            }
            {
                if (!(v34 != 0x1u)) {
                    void* m54;
                    if (!(v5 <= t16)) {
                        self->mUnk2C = 0x1;
                        m54 = (frame + 0x2C);
                    } else {
                        self->mUnk2C = 0x0;
                        m54 = (frame + 0x28);
                    }
                    m55 = m54;
                    goto tail5;
                }
                goto tail6;
            }
            tail5:;
            {
                At<f32>((void*)m55, 0x0) = t16;
            }
            tail6:;
            m65 = (u64)(u64)self;
            m60 = v4;
            m58 = f1;
            m74 = (u64)((u64)self + 0x20);
            m57 = f0;
            m61 = 1.0f;
            m59 = v5;
        }
        m84 = m65;
        m79 = m60;
        m77 = m58;
        m93 = m74;
        m76 = m57;
        m80 = m61;
        m78 = m59;
        goto tail0;
    }
    {
        f32 v1 = self->mUnk20;
        f32 v2 = G_71013BEEAC;
        f32 t0 = v1 + -1.0f;
        f32 t1 = __builtin_fabsf(t0);
        if (!(t1 < v2)) {
            f32 v3 = G_71013BE964;
            At<u32>(frame, 0x2C) = 0x3F01742E;
            self->mUnk2C = 0x0;
            At<u32>(frame, 0x28) = 0x3F800000;
            m84 = (u64)(u64)self;
            m79 = v3;
            m77 = f1;
            m93 = (u64)((u64)self + 0x20);
            m76 = f0;
            m80 = 1.0f;
            m78 = v1;
            goto tail0;
        }
        m114 = (u64)(u64)self;
        goto tail7;
    }
    tail0:;
    {
        u32 v35 = At<u32>((void*)m84, 0x2C);
        u32 m100;
        f32 m97;
        f32 m95;
        f32 m101;
        if (v35 == 0) {
            f32 t17 = m79 * m77;
            f32 v36 = At<f32>((void*)m93, 0x0);
            f32 t18 = __builtin_elementwise_fma(t17, m76, v36);
            f32 v37 = At<f32>(frame, 0x28);
            m100 = (u32)(v37 < t18);
            m97 = v37;
            m95 = t18;
            goto tail8;
        }
        {
            if (v35 == 0x1u) {
                f32 v38 = At<f32>((void*)m93, 0x0);
                f32 t19 = -(m80 * m77);
                f32 t20 = __builtin_elementwise_fma(t19, m76, v38);
                f32 v39 = At<f32>(frame, 0x2C);
                m100 = (u32)(t20 < v39);
                m97 = v39;
                m95 = t20;
                goto tail8;
            }
            f32 v40 = At<f32>((void*)m93, 0x0);
            m101 = v40;
            goto tail9;
        }
        tail8:;
        {
            f32 t21 = (m100 != 0) ? m97 : m95;
            At<f32>((void*)m93, 0x0) = t21;
            m101 = t21;
        }
        tail9:;
        f32 t22 = m101 - m78;
        At<f32>((void*)m84, 0x24) = t22;
        m114 = m84;
    }
    tail7:;
}
