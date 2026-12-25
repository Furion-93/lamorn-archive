// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
u64 Fn_7100204FE0(void*, void*, f32) __asm__("Fn_7100204FE0");
u64 Fn_7100401A24(void*, u64, u64, u64, void*) __asm__("Fn_7100401A24");

struct Obj401910 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x354];
    f32 mUnk394;  // 0x394
    u8 mPad398[0x8];
    u8 mUnk3A0;  // 0x3A0
    u8 mPad3A1[0x317];
    u32 mUnk6B8;  // 0x6B8
    u8 mPad6BC[0xC];
    u32 mUnk6C8;  // 0x6C8
    u8 mPad6CC[0x8];
    u32 mUnk6D4;  // 0x6D4
};

u32 Init401910(Obj401910* self, u64 a1);

// 0x7100401910
u32 Init401910(Obj401910* self, u64 a1) {
    u32 v0 = self->mUnk6D4;
    u32 m33;
    if (v0 != 0) {
        m33 = v0;
    } else {
        u32 v1 = self->mUnk6B8;
        u32 m30;
        if ((u32)(v1 + 0x1u) == 0) {
            self->mUnk6D4 = 0x2;  // cold
            m30 = 0x2;  // cold
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u32 m27;
            if (v2 == 0) {
                self->mUnk6D4 = 0x2;  // warm 1
                m27 = 0x2;  // warm 1
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u32 m24;
                if (v3 != v1) {
                    self->mUnk6D4 = 0x2;  // warm 1
                    m24 = 0x2;  // warm 1
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0xFEu);
                    u32 m21;
                    if (t3 != 0xDAu) {
                        self->mUnk6D4 = 0x2;  // warm 1
                        m21 = 0x2;  // warm 1
                    } else {
                        u32 v5 = (u32)self->mUnk3A0;
                        u32 m18;
                        if (((v5 >> 3) & 1) != 0) {
                            self->mUnk6D4 = 0x1;  // warm 1
                            m18 = 0x2;  // warm 1
                        } else {
                            u32 m15;
                            if (v2 == (u64)(u64)self) {
                                u64 v6 = self->mUnk38;
                                u64 r0 = Fn_7100401A24(self, a1, v2, v6, (u8*)self + 0x2D4);
                                u32 m0;
                                if ((u32)((u32)r0 + 0x1u) != 0) {
                                    u32 t4 = (u32)(((u32)r0 != 0x0u) ? 0x1u + 1 : 0x1u);  // warm 1
                                    self->mUnk6D4 = t4;  // warm 1
                                    m0 = 0x2;  // warm 1
                                } else {
                                    u32 v7 = self->mUnk6D4;
                                    m0 = v7;
                                }
                                m15 = m0;
                            } else {
                                u32 v8 = self->mUnk6C8;
                                u32 m12;
                                if (((v8 >> 5) & 1) != 0) {
                                    u64 v9 = self->mUnk38;
                                    u64 r1 = Fn_7100401A24(self, a1, v2, v9, (u8*)self + 0x2D4);
                                    u32 m1;
                                    if ((u32)((u32)r1 + 0x1u) != 0) {
                                        u32 t5 = (u32)(((u32)r1 != 0x0u) ? 0x1u + 1 : 0x1u);  // warm 1
                                        self->mUnk6D4 = t5;  // warm 1
                                        m1 = 0x2;  // warm 1
                                    } else {
                                        u32 v10 = self->mUnk6D4;
                                        m1 = v10;
                                    }
                                    m12 = m1;
                                } else {
                                    f32 v11 = self->mUnk394;
                                    f32 v12 = At<f32>((void*)v2, 0x394);
                                    f32 t6 = __builtin_fabsf(v11 - v12);
                                    f32 v13 = At<f32>(G_71013BEEAC, 0);
                                    u32 m9;
                                    if (!(t6 < v13)) {
                                        u64 v14 = self->mUnk38;
                                        u64 r2 = Fn_7100401A24(self, a1, v2, v14, (u8*)self + 0x2D4);
                                        u32 m2;
                                        if ((u32)((u32)r2 + 0x1u) != 0) {
                                            u32 t7 = (u32)(((u32)r2 != 0x0u) ? 0x1u + 1 : 0x1u);  // warm 1
                                            self->mUnk6D4 = t7;  // warm 1
                                            m2 = 0x2;  // warm 1
                                        } else {
                                            u32 v15 = self->mUnk6D4;
                                            m2 = v15;
                                        }
                                        m9 = m2;
                                    } else {
                                        f32 v16 = At<f32>(G_71013BEF18, 0);
                                        u64 r3 = Fn_7100204FE0((u8*)self + 0x364, (u8*)v2 + 0x364, v16);
                                        u32 m6;
                                        if ((((u32)r3 >> 0) & 1) != 0) {
                                            self->mUnk6D4 = 0x1;  // warm 1
                                            m6 = 0x2;  // warm 1
                                        } else {
                                            u64 v17 = self->mUnk38;
                                            u64 r4 = Fn_7100401A24(self, a1, v2, v17, (u8*)self + 0x2D4);
                                            u32 m3;
                                            if ((u32)((u32)r4 + 0x1u) != 0) {
                                                u32 t8 = (u32)(((u32)r4 != 0x0u) ? 0x1u + 1 : 0x1u);  // warm 1
                                                self->mUnk6D4 = t8;  // warm 1
                                                m3 = 0x2;  // warm 1
                                            } else {
                                                u32 v18 = self->mUnk6D4;
                                                m3 = v18;
                                            }
                                            m6 = m3;
                                        }
                                        m9 = m6;
                                    }
                                    m12 = m9;
                                }
                                m15 = m12;
                            }
                            m18 = m15;
                        }
                        m21 = m18;
                    }
                    m24 = m21;
                }
                m27 = m24;
            }
            m30 = m27;
        }
        m33 = m30;
    }
    u32 t9 = (u32)((m33 != 0x0u) ? 1 : 0);
    return t9;
}
