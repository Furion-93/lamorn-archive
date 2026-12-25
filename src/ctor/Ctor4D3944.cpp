// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_7100105E58(void*, u64, u64) __asm__("Fn_7100105E58");
u64 Fn_7100371E58(u64, u64, void*, u64) __asm__("Fn_7100371E58");
Floats3f Fn_71004D3AB8(void*, u64, f32) __asm__("Fn_71004D3AB8");
u64 Fn_71004D3B84(void*, u64) __asm__("Fn_71004D3B84");

struct Obj4D3944 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x104];
    u32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    u8 mPad158[0x18];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x18];
    f32 mUnk18C;  // 0x18C
    u8 mPad190[0x6];
    u8 mUnk196;  // 0x196
};

u32 Fn_71004D3944(Obj4D3944* self, u64 a1) __asm__("Fn_71004D3944");

// 0x71004D3944
u32 Fn_71004D3944(Obj4D3944* self, u64 a1) {
    alignas(4) u8 loc4[0x4C];
    u32 v0 = (u32)self->mUnk196;
    u64 m67;
    if (v0 == 0) {
        m67 = 0x0;
    } else {
        u32 v1 = self->mUnk48;
        u64 m60;
        if ((u32)(v1 + 0x1u) == 0) {
            m60 = 0x0;
        } else {
            u32 v2 = self->mUnk150;
            u64 m53;
            if ((u32)(v2 + 0x1u) == 0) {
                u64 r0 = Fn_71004D3B84((u8*)self + 0x40, a1);
                u64 m4;
                if ((u32)((u32)r0 + 0x1u) != 0) {
                    m4 = 0x0;
                } else {
                    u32 v3 = self->mUnk48;
                    Floats3f r1 = Fn_7100105E58((u8*)self + 0x40, a1, (u64)v3);
                    u32 v4 = self->mUnk170;
                    At<f32>(loc4, 0x0) = r1.f0;
                    At<f32>(loc4, 0x4) = r1.f1;
                    At<f32>(loc4, 0x8) = r1.f2;
                    u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                    u64 v5 = At<u64>((void*)t2, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    ((void (*)(u64))v7)(v5);
                    u64 r3 = Fn_7100371E58(v5, a1, (loc4 + 0x0), 0x0);
                    m4 = r3;
                }
                m53 = m4;
            } else {
                u64 t3 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                u64 v8 = At<u64>((void*)t5, 0x0);
                f32 m38;
                if (v8 == 0) {
                    m38 = 0.0f;
                } else {
                    u32 v9 = At<u32>((void*)v8, 0x18);
                    f32 m30;
                    if (v9 != v2) {
                        m30 = 0.0f;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t6 = (u32)(v10 & 0x6u);
                        f32 m22;
                        if (t6 != 0x2u) {
                            m22 = 0.0f;
                        } else {
                            u64 v11 = At<u64>((void*)v8, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            u64 r4 = ((u64 (*)(u64))v12)(v8);
                            f32 m16;
                            if ((u32)r4 != 0xF0240D23u) {
                                m16 = 0.0f;
                            } else {
                                u64 v13 = At<u64>((void*)v8, 0x30);
                                u32 v14 = (u32)At<u8>((void*)v13, 0x40);
                                f32 m12;
                                if (v14 == 0) {
                                    u32 v15 = (u32)At<u8>((void*)v8, 0xC8);
                                    f32 m9;
                                    if (((v15 >> 0) & 1) != 0) {
                                        f32 v16 = At<f32>((void*)v8, 0x168);
                                        m9 = v16;
                                    } else {
                                        f32 v17 = At<f32>((void*)v8, 0x168);
                                        f32 v18 = self->mUnk154;
                                        f32 t7 = v17 - v18;
                                        m9 = t7;
                                    }
                                    m12 = m9;
                                } else {
                                    f32 v19 = At<f32>((void*)v8, 0x168);
                                    m12 = v19;
                                }
                                m16 = m12;
                            }
                            m22 = m16;
                        }
                        m30 = m22;
                    }
                    m38 = m30;
                }
                f32 v20 = self->mUnk18C;
                u64 m46;
                if (m38 < v20) {
                    Floats3f r5 = Fn_71004D3AB8((u8*)self + 0x40, a1, v20);
                    u32 v21 = self->mUnk170;
                    At<f32>(loc4, 0x0) = r5.f0;
                    At<f32>(loc4, 0x4) = r5.f1;
                    At<f32>(loc4, 0x8) = r5.f2;
                    u64 t8 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                    u64 v22 = At<u64>((void*)t10, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    ((void (*)(u64))v24)(v22);
                    u64 r7 = Fn_7100371E58(v22, a1, (loc4 + 0x0), 0x0);
                    m46 = r7;
                } else {
                    m46 = 0x0;
                }
                m53 = m46;
            }
            m60 = m53;
        }
        m67 = m60;
    }
    u32 t11 = (u32)((u32)m67 & 0x1u);
    return t11;
}
