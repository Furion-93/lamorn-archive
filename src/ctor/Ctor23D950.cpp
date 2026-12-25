// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_7100065CA0(u64, u64, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u64 Fn_71001D5F80(void*, u64, void*, f32) __asm__("Fn_71001D5F80");
Floats3f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj23D950 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x40];
    f32 mUnkC8;  // 0xC8
};

u64 Fn_710023D950(Obj23D950* self, u64 a1) __asm__("Fn_710023D950");

// 0x710023D950
u64 Fn_710023D950(Obj23D950* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk80;
    u64 m30;
    if ((u32)(v0 + 0x1u) == 0) {
        m30 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m24;
        if (v1 == 0) {
            m24 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m18;
            if (v2 != v0) {
                m18 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m12;
                if (t3 != 0x2u) {
                    m12 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m6;
                    if ((u32)r0 != 0xC04D4753u) {
                        m6 = r0;
                    } else {
                        u64 v6 = self->mUnk30;
                        f32 v7 = self->mUnkC8;
                        f32 v8 = At<f32>((void*)v6, 0x20);
                        f32 v9 = At<f32>((void*)v6, 0x24);
                        u32 v10 = (u32)At<u8>((void*)v6, 0x28);
                        f32 t4 = v8 - v7;
                        f32 t5 = (t4 >= 0.0f) ? v8 : v7;
                        f32 t6 = t5 - v9;
                        f32 t7 = (t6 >= 0.0f) ? v9 : t5;
                        f32 t8 = t7 - v8;
                        f32 t9 = v9 - v8;
                        f32 t10 = t8 / t9;
                        f32 m1;
                        if (v10 != 0) {
                            f32 t11 = 1.0f - t10;
                            m1 = t11;
                        } else {
                            m1 = t10;
                        }
                        u64 v11 = self->mUnk20;
                        u32 v12 = self->mUnk18;
                        At<u32>(frame, 0x8) = v12;
                        u64 v13 = At<u64>((void*)v11, 0x38);
                        At<u8>(frame, 0x3C) = 0x1;
                        Floats3f r1 = Fn_memcpy((frame + 0xC), v13, 0x30);
                        u64 r2 = Fn_7100065CA0(v1, a1, (frame + 0x8), G_71013CB294, m1, r1.f1, r1.f2);
                        m6 = r2;
                    }
                    m12 = m6;
                }
                m18 = m12;
            }
            m24 = m18;
        }
        m30 = m24;
    }
    u32 v14 = self->mUnk84;
    u64 m72;
    if ((u32)(v14 + 0x1u) == 0) {
        m72 = m30;
    } else {
        u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
        u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v15 = At<u64>((void*)t14, 0x0);
        u64 m66;
        if (v15 == 0) {
            m66 = m30;
        } else {
            u32 v16 = At<u32>((void*)v15, 0x18);
            u64 m60;
            if (v16 != v14) {
                m60 = m30;
            } else {
                u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                u32 t15 = (u32)(v17 & 0x6u);
                u64 m54;
                if (t15 != 0x2u) {
                    m54 = m30;
                } else {
                    u64 v18 = At<u64>((void*)v15, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    u64 r3 = ((u64 (*)(u64))v19)(v15);
                    u64 m48;
                    if ((u32)r3 != 0x63DD6841u) {
                        m48 = r3;
                    } else {
                        u64 v20 = self->mUnk20;
                        u32 v21 = self->mUnk18;
                        At<u32>(frame, 0x8) = v21;
                        f32 v22 = self->mUnkC8;
                        u64 v23 = At<u64>((void*)v20, 0x38);
                        At<u8>(frame, 0x3C) = 0x1;
                        u64 r4 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((frame + 0xC), v23, 0x30);
                        u32 v24 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t16 = (u32)(v24 & 0xF8u);
                        u64 m42;
                        if (t16 != 0xD8u) {
                            m42 = r4;
                        } else {
                            u32 v25 = (u32)At<u8>((void*)v15, 0x38);
                            u64 m36;
                            if (v25 == 0) {
                                m36 = r4;
                            } else {
                                u64 r5 = Fn_71001D5F80((u8*)v15 + 0x40, a1, (frame + 0x8), v22);
                                m36 = r5;
                            }
                            m42 = m36;
                        }
                        m48 = m42;
                    }
                    m54 = m48;
                }
                m60 = m54;
            }
            m66 = m60;
        }
        m72 = m66;
    }
    return m72;
}
