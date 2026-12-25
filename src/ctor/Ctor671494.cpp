// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100085A70(void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100085A70");
u64 Fn_7100671654(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100671654");

struct Obj671494 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u32 mUnk88;  // 0x88
};

u64 Fn_7100671494(Obj671494* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100671494");

// 0x7100671494
u64 Fn_7100671494(Obj671494* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk10;
    At<u32>(loc20, 0x70) = 0x5F90E383;
    At<void*>(loc8, 0x10) = (loc20 + 0x50);
    At<u64>(loc20, 0x78) = 0x0;
    At<u64>(loc20, 0x88) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc20, 0x58) = (u8*)v0 + 0x40;
    At<u8>(loc20, 0x18) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u32>(loc20, 0x80) = 0xFD5075F3;
    At<void*>(loc20, 0x60) = self;
    At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<u64>(loc20, 0x28) = 0x0;
    At<u64>(loc20, 0x30) = 0x0;
    At<u64>(loc20, 0x38) = 0x0;
    At<u64>(loc20, 0x40) = 0x0;
    At<u64>(loc8, 0x0) = v1;
    At<u64>(loc8, 0x8) = t0;
    u64 m17;
    if ((u32)v2 == 0) {
        m17 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    } else {
        u64 r0 = Fn_7100085A70((loc20 + 0x50), (loc8 + 0x0), t0, (loc20 + 0x0), f0, f1, f2, f3, f4, f5, f6, f7);  // warm 10
        u64 v3 = At<u64>(loc8, 0x0);  // warm 10
        u64 v4 = At<u64>(loc8, 0x8);  // warm 10
        if (v3 == v4) {  // warm 10
            m17 = r0;  // warm 10
            goto tail0;  // warm 10
        } else {  // warm 10
            u32 v5 = At<u32>(loc20, 0x48);  // warm 10
            if ((u32)(v5 + 0x1u) == 0) {  // warm 10
                m17 = r0;  // warm 10
                goto tail0;  // warm 10
            } else {  // warm 10
                u64 t1 = (u64)((u64)v5 & 0x1FFFFull);  // warm 10
                u64 t2 = (u64)(t1 << 4);  // warm 10
                u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;  // warm 10
                u64 v6 = At<u64>((void*)t3, 0x0);  // warm 10
                if (v6 == 0) {  // warm 10
                    m17 = r0;  // warm 10
                    goto tail0;  // warm 10
                } else {  // warm 10
                    u32 v7 = At<u32>((void*)v6, 0x18);  // warm 10
                    if (v7 != v5) {  // warm 10
                        m17 = r0;  // warm 10
                        goto tail0;  // warm 10
                    } else {  // warm 10
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);  // warm 10
                        u32 t4 = (u32)(v8 & 0x6u);  // warm 10
                        if (t4 != 0x2u) {  // warm 10
                            m17 = r0;  // warm 10
                            goto tail0;  // warm 10
                        } else {  // warm 10
                            u64 v9 = At<u64>((void*)v6, 0x0);  // warm 10
                            u64 v10 = At<u64>((void*)v9, 0x10);  // warm 10
                            u64 r1 = ((u64 (*)(u64))v10)(v6);  // warm 10
                            if ((u32)r1 != 0xFD5075F3u) {  // warm 10
                                m17 = r1;  // warm 10
                                goto tail0;  // warm 10
                            } else {  // warm 10
                                u32 v11 = self->mUnk88;  // warm 10
                                u64 t5 = (u64)((u64)v11 & 0x1FFFFull);  // warm 10
                                u64 t6 = (u64)(t5 << 4);  // warm 10
                                u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;  // warm 10
                                u64 v12 = At<u64>((void*)t7, 0x0);  // warm 10
                                u64 v13 = At<u64>((void*)v12, 0x0);  // warm 10
                                u64 v14 = At<u64>((void*)v13, 0x10);  // warm 10
                                Floats4f r2 = ((Floats4f (*)(u64))v14)(v12);  // warm 10
                                u64 v15 = (u64)(s32)At<u32>((void*)v12, 0x100);  // warm 10
                                u64 t8 = (u64)(v15 << 4);  // warm 10
                                u64 v16 = At<u64>((void*)v12, 0xF8);  // warm 10
                                u64 v17 = At<u64>((u8*)v16 + (u64)t8, 0x0);  // warm 10
                                f32 v18 = At<f32>((void*)v17, 0x100);  // warm 10
                                u32 m7;  // warm 10
                                f32 m6;  // warm 10
                                if (v18 < -135.0f) {  // warm 10
                                    m7 = 0x1;  // warm 10
                                    m6 = -135.0f;  // warm 10
                                } else {  // warm 10
                                    u32 m4;  // warm 10
                                    f32 m3;  // warm 10
                                    if (v18 > 135.0f) {  // warm 10
                                        m4 = 0x1;  // warm 10
                                        m3 = 135.0f;  // warm 10
                                    } else {  // warm 10
                                        u32 m1;  // warm 10
                                        f32 m0;  // warm 10
                                        if (v18 < -45.0f) {  // warm 10
                                            m1 = 0x3;  // warm 10
                                            m0 = -45.0f;  // warm 10
                                        } else {  // warm 10
                                            u32 t10 = (u32)((v18 > 45.0f) ? 1 : 0);  // warm 10
                                            u32 t11 = (u32)(t10 << 1);  // warm 10
                                            m1 = t11;  // warm 10
                                            m0 = 45.0f;  // warm 10
                                        }
                                        m4 = m1;  // warm 10
                                        m3 = m0;  // warm 10
                                    }
                                    m7 = m4;  // warm 10
                                    m6 = m3;  // warm 10
                                }
                                TAIL_NEXT();
                                return Fn_7100671654(v6, a1, (u64)m7, v18, m6, r2.f2, r2.f3);  // warm 10
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m17;
    }
}
