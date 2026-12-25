// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710003DBDC(void*, void*, u64, u64) __asm__("Fn_710003DBDC");
void Fn_710003EA10(void*, void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_710003EA10");
u64 Fn_710069DFEC(u64, void*, u64) __asm__("Fn_710069DFEC");

struct Obj614878 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x44];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x124];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
};

u64 Fn_7100614878(Obj614878* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100614878");

// 0x7100614878
u64 Fn_7100614878(Obj614878* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x8];
    u64 m44;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m44 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m36;
        if (v0 == 0) {
            m36 = (u64)(u64)self;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m28;
            if (v1 != (u32)a1) {
                m28 = (u64)(u64)self;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m20;
                if (t3 != 0x2u) {
                    m20 = (u64)(u64)self;
                } else {
                    u64 v3 = self->mUnk188;
                    void* m8;
                    u64 m7;
                    if (v3 == 0) {
                        u32 v4 = self->mUnk08;
                        u64 m5;
                        if ((u32)(v4 + 0x1u) == 0) {
                            m5 = 0x0;  // cold
                        } else {
                            u64 t4 = (u64)((u64)v4 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t4];
                            u64 v5 = At<u64>((void*)t6, 0x0);
                            u64 m3;
                            if (v5 == 0) {
                                m3 = 0x0;  // cold
                            } else {
                                u32 v6 = At<u32>((void*)v5, 0x18);
                                u64 m1;
                                if (v6 != v4) {
                                    m1 = 0x0;  // cold
                                } else {
                                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                                    u32 t7 = (u32)(v7 & 0x6u);
                                    u64 m0;
                                    if (t7 != 0x2u) {
                                        m0 = 0x0;  // cold
                                    } else {
                                        m0 = v5;
                                    }
                                    m1 = m0;
                                }
                                m3 = m1;
                            }
                            m5 = m3;
                        }
                        m8 = (u8*)m5 + 0x1C0;
                        m7 = m5;
                    } else {
                        m8 = (u8*)v3 + 0x6BC;
                        m7 = v3;
                    }
                    u64 v8 = self->mUnk190;
                    u64 m14;
                    if (v8 == 0) {
                        u32 v9 = At<u32>((void*)m8, 0x0);
                        At<u8>(loc8, 0x4) = 0x0;
                        Fn_710003EA10(self, a2, m7, v0, (loc8 + 0x0), f0, f1, f2, f3);
                        u32 v10 = At<u32>((void*)v0, 0x1C0);
                        u64 r1 = Fn_710003DBDC(self, a2, (u64)v9, (u64)v10);
                        m14 = r1;
                    } else {
                        u64 r2 = Fn_710069DFEC(v0, a2, m7);
                        m14 = r2;
                    }
                    u32 v11 = At<u32>((void*)v0, 0x18);
                    self->mUnk08 = v11;
                    u64 v12 = At<u64>((void*)v0, 0x1E4);
                    u64 v13 = At<u64>((void*)v0, 0x1EC);
                    u32 v14 = At<u32>((void*)v0, 0x1F4);
                    self->mUnk60 = v14;
                    self->mUnk50 = v12;
                    self->mUnk58 = v13;
                    m20 = m14;
                }
                m28 = m20;
            }
            m36 = m28;
        }
        m44 = m36;
    }
    return m44;
}
