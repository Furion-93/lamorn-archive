// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_7100105E58(void*, u64, u64) __asm__("Fn_7100105E58");
u64 Fn_7100371E58(u64, u64, void*, u64) __asm__("Fn_7100371E58");
Floats3f Fn_71004D3AB8(void*, u64, f32) __asm__("Fn_71004D3AB8");
u64 Fn_71004D3B84(void*, u64) __asm__("Fn_71004D3B84");

struct Obj4D3944 {
    u8 mPad00[0x48];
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
    u32 v0 = self->mUnk196;
    u64 m67;
    if (v0 == 0) {
        m67 = 0;
    } else {
        u32 v1 = self->mUnk48;
        u64 m60;
        if ((u32)(v1 + 1) == 0) {
            m60 = 0;
        } else {
            u32 v2 = self->mUnk150;
            u64 m53;
            if ((u32)(v2 + 1) == 0) {
                u64 r0 = Fn_71004D3B84((u8*)self + 0x40, a1);
                u64 m4;
                if ((u32)((u32)r0 + 1) != 0) {
                    m4 = 0;
                } else {
                    Floats3f r1 = Fn_7100105E58((u8*)self + 0x40, a1, (u64)self->mUnk48);
                    u32 v4 = self->mUnk170;
                    At<f32>(loc4, 0) = r1.f0;
                    At<f32>(loc4, 0x4) = r1.f1;
                    At<f32>(loc4, 0x8) = r1.f2;
                    u64 t0 = (u64)v4 & 0x1FFFFull;
                    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
                    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
                    u64 v5 = At<u64>(t2, 0);
                    ((void (*)(u64))VtableEntry(v5, 0x10))(v5);
                    u64 r3 = Fn_7100371E58(v5, a1, loc4, 0);
                    m4 = r3;
                }
                m53 = m4;
            } else {
                u8* t4 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v2 & 0x1FFFFull)));
                u8* t5 = (u8*)((u64)(t4) + 0x570160ull);
                u64 v8 = At<u64>(t5, 0);
                f32 m38;
                if (v8 == 0) {
                    m38 = 0.0f;
                } else {
                    u32 v9 = At<u32>(v8, 0x18);
                    f32 m30;
                    if (v9 != v2) {
                        m30 = 0.0f;
                    } else {
                        u32 t6 = At<u8>(v8, 0x1C) & 6;
                        f32 m22;
                        if (t6 != 2) {
                            m22 = 0.0f;
                        } else {
                            u64 v12 = (u64)VtableEntry(v8, 0x10);
                            u64 r4 = ((u64 (*)(u64))v12)(v8);
                            f32 m16;
                            if ((u32)r4 != 0xF0240D23u) {
                                m16 = 0.0f;
                            } else {
                                u8* v13 = At<u8*>(v8, 0x30);
                                u32 v14 = At<u8>(v13, 0x40);
                                f32 m12;
                                if (v14 == 0) {
                                    u32 v15 = At<u8>(v8, 0xC8);
                                    f32 m9;
                                    if (((v15 >> 0) & 1) != 0) {
                                        f32 v16 = At<f32>(v8, 0x168);
                                        m9 = v16;
                                    } else {
                                        f32 v17 = At<f32>(v8, 0x168);
                                        m9 = v17 - self->mUnk154;
                                    }
                                    m12 = m9;
                                } else {
                                    m12 = At<f32>(v8, 0x168);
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
                    At<f32>(loc4, 0) = r5.f0;
                    At<f32>(loc4, 0x4) = r5.f1;
                    At<f32>(loc4, 0x8) = r5.f2;
                    u64 t8 = (u64)v21 & 0x1FFFFull;
                    u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
                    u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
                    u64 v22 = At<u64>(t10, 0);
                    u64 v24 = (u64)VtableEntry(v22, 0x10);
                    ((void (*)(u64))v24)(v22);
                    u64 r7 = Fn_7100371E58(v22, a1, loc4, 0);
                    m46 = r7;
                } else {
                    m46 = 0;
                }
                m53 = m46;
            }
            m60 = m53;
        }
        m67 = m60;
    }
    return (u32)m67 & 1;
}
