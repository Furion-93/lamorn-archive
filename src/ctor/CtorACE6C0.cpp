// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_7100485DE0(void*, u64, u64, f32) __asm__("Fn_7100485DE0");
u64 Fn_7100ACE830(u64, void*, u64) __asm__("Fn_7100ACE830");
void Fn_InitACE854(u64, void*, void*, void*, void*) __asm__("_Z10InitACE854P9ObjACE854PhS1_S1_S1_mmmffffffff") NOCAPTURE;
u64 Fn_InitACE984(u64, void*, void*, void*, void*) __asm__("_Z10InitACE984P9ObjACE984PhS1_S1_S1_mmmffffffff") NOCAPTURE;
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3") NOCAPTURE;
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_") NOCAPTURE;

struct ObjACE6C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x25C];
    u32 mUnk284;  // 0x284
};

void Fn_7100ACE6C0(ObjACE6C0* self, u64 a1, u64 a2) __asm__("Fn_7100ACE6C0");

// 0x7100ACE6C0
void Fn_7100ACE6C0(ObjACE6C0* self, u64 a1, u64 a2) {  // hot
    alignas(8) u8 loc8[0x28];
    if ((u32)a2 == 0) {
        u64 v0 = self->mUnk20;
        Fn_7100485DE0((loc8 + 0x18), a1, v0, 0.0f);
        u32 v1 = (u32)At<u8>(loc8, 0x24);
        if (v1 == 0) {
        } else {
            u32 v2 = At<u32>(loc8, 0x18);
            if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            } else {
                u32 v3 = At<u32>(loc8, 0x1C);
                if ((u32)(0x7F800000u & (u32)~v3) == 0) {
                } else {
                    u32 v4 = At<u32>(loc8, 0x20);
                    if ((u32)(0x7F800000u & (u32)~v4) == 0) {
                    } else {
                        f32 t0 = __builtin_bit_cast(f32, v2);
                        f32 t1 = __builtin_bit_cast(f32, v3);
                        [[gnu::nodebug]] f32 t2 = t1 * t1;
                        f32 t3 = __builtin_bit_cast(f32, v4);
                        [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
                        f32 v5 = G_71013BE960;
                        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                        if (!(t5 >= v5)) {
                        } else {
                            Floats3f r1 = Fn_Normalized((loc8 + 0x18));
                            At<f32>(loc8, 0x0) = r1.f0;
                            At<f32>(loc8, 0x4) = r1.f1;
                            At<f32>(loc8, 0x8) = r1.f2;
                            Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
                            At<u32>(loc8, 0x0) = 0x0;
                            self->mUnk284 = 0xFFFFFFFF;
                            Fn_InitACE854(a1, (loc8 + 0xC), (u8*)self + 0x9C, (loc8 + 0x0), (u8*)self + 0x284);
                            Fn_InitACE984(a1, (loc8 + 0xC), (u8*)self + 0xF0, (loc8 + 0x0), (u8*)self + 0x284);
                            u32 v6 = self->mUnk284;
                            if ((u32)(v6 + 0x1u) == 0) {
                            } else {
                                u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
                                u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                                u64 v7 = At<u64>((void*)t8, 0x0);
                                if (v7 == 0) {
                                } else {
                                    u32 v8 = At<u32>((void*)v7, 0x18);
                                    if (v8 != v6) {
                                    } else {
                                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                        u32 t9 = (u32)(v9 & 0x6u);
                                        if (t9 != 0x2u) {
                                        } else {
                                            u64 v10 = At<u64>((void*)v7, 0x0);
                                            u64 v11 = At<u64>((void*)v10, 0x10);
                                            u64 r5 = ((u64 (*)(u64))v11)(v7);
                                            if ((u32)r5 != 0x3B81DCA3u) {
                                            } else {
                                                Fn_7100ACE830(v7, self, a1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
    }
}
