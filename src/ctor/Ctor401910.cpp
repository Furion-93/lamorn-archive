// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kFlatSq[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
u64 Fn_7100204FE0(void*, void*, f32) __asm__("Fn_7100204FE0");
u64 Fn_7100401A24(void*, u64, u64, u64, void*) __asm__("Fn_7100401A24");

struct Obj401910 {
    u8 mPad00[0x38];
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
        if ((u32)(v1 + 1) == 0) {
            self->mUnk6D4 = 2;  // cold
            m30 = 2;  // cold
        } else {
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull)));
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u64 v2 = At<u64>(t2, 0);
            u32 m27;
            if (v2 == 0) {
                self->mUnk6D4 = 2;  // warm 1
                m27 = 2;  // warm 1
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u32 m24;
                if (v3 != v1) {
                    self->mUnk6D4 = 2;  // warm 1
                    m24 = 2;  // warm 1
                } else {
                    u32 t3 = At<u8>(v2, 0x1C) & 0xFEu;
                    u32 m21;
                    if (t3 != 0xDAu) {
                        self->mUnk6D4 = 2;  // warm 1
                        m21 = 2;  // warm 1
                    } else {
                        u32 v5 = self->mUnk3A0;
                        u32 m18;
                        if (((v5 >> 3) & 1) != 0) {
                            self->mUnk6D4 = 1;  // warm 1
                            m18 = 2;  // warm 1
                        } else {
                            u32 m15;
                            if (v2 == (u64)self) {
                                u64 r0 = Fn_7100401A24(self, a1, v2, self->mUnk38, (u8*)self + 0x2D4);
                                u32 m0;
                                if ((u32)((u32)r0 + 1) != 0) {
                                    u32 t4 = (u32)(((u32)r0 != 0) ? 1 + 1 : 1);  // warm 1
                                    self->mUnk6D4 = t4;  // warm 1
                                    m0 = 2;  // warm 1
                                } else {
                                    m0 = self->mUnk6D4;
                                }
                                m15 = m0;
                            } else {
                                u32 v8 = self->mUnk6C8;
                                u32 m12;
                                if (((v8 >> 5) & 1) != 0) {
                                    u64 r1 = Fn_7100401A24(self, a1, v2, self->mUnk38, (u8*)self + 0x2D4);
                                    u32 m1;
                                    if ((u32)((u32)r1 + 1) != 0) {
                                        u32 t5 = (u32)(((u32)r1 != 0) ? 1 + 1 : 1);  // warm 1
                                        self->mUnk6D4 = t5;  // warm 1
                                        m1 = 2;  // warm 1
                                    } else {
                                        m1 = self->mUnk6D4;
                                    }
                                    m12 = m1;
                                } else {
                                    f32 t6 = __builtin_fabsf(self->mUnk394 - At<f32>(v2, 0x394));
                                    f32 v13 = At<f32>(kEpsilon, 0);
                                    u32 m9;
                                    if (!(t6 < v13)) {
                                        u64 r2 = Fn_7100401A24(self, a1, v2, self->mUnk38, (u8*)self + 0x2D4);
                                        u32 m2;
                                        if ((u32)((u32)r2 + 1) != 0) {
                                            u32 t7 = (u32)(((u32)r2 != 0) ? 1 + 1 : 1);  // warm 1
                                            self->mUnk6D4 = t7;  // warm 1
                                            m2 = 2;  // warm 1
                                        } else {
                                            m2 = self->mUnk6D4;
                                        }
                                        m9 = m2;
                                    } else {
                                        f32 v16 = At<f32>(kFlatSq, 0);
                                        u64 r3 = Fn_7100204FE0((u8*)self + 0x364, (u8*)v2 + 0x364, v16);
                                        u32 m6;
                                        if ((((u32)r3 >> 0) & 1) != 0) {
                                            self->mUnk6D4 = 1;  // warm 1
                                            m6 = 2;  // warm 1
                                        } else {
                                            u64 v17 = self->mUnk38;
                                            u64 r4 = Fn_7100401A24(self, a1, v2, v17, (u8*)self + 0x2D4);
                                            u32 m3;
                                            if ((u32)((u32)r4 + 1) != 0) {
                                                u32 t8 = (u32)(((u32)r4 != 0) ? 1 + 1 : 1);  // warm 1
                                                self->mUnk6D4 = t8;  // warm 1
                                                m3 = 2;  // warm 1
                                            } else {
                                                m3 = self->mUnk6D4;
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
    return m33 != 0;
}
