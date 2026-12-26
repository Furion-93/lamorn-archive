// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ZSTD_getFrameHeader_advanced(u64, u64, u64, u64) __asm__("Fn_71013806B0");
u64 Fn_7101381C20(void*, u64, u64) __asm__("Fn_7101381C20");
void free(u64) __asm__("free");

struct Obj1381770 {
    u8 mPad00[0x75E8];
    u64 mUnk75E8;  // 0x75E8
    u64 mUnk75F0;  // 0x75F0
    u8 mPad75F8[0x10];
    u64 mUnk7608;  // 0x7608
};

u64 Init1381770(Obj1381770* self, u64 a1, u64 a2);

// 0x7101381770
u64 Init1381770(Obj1381770* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x20];
    u8* t0 = (u8*)self + 0x7504ull;
    u64 r0 = ZSTD_getFrameHeader_advanced((u64)self + 0x74E8ull, a1, a2, (u64)At<u32>(t0, 0x94));
    u64 m40;
    if ((((u64)(r0 + 0x78ull) < r0) && (u64)(r0 + 0x78ull) != 0)) {
        m40 = r0;
    } else {
        u64 m37;
        if (r0 == 0) {
            u32 v1 = At<u32>(t0, 0x10C);
            void* m25;
            if (v1 != 1) {
                m25 = self;
            } else {
                u8* v2 = (u8*)self->mUnk7608;
                if (v2 != 0) {
                    if (self->mUnk75F0 != 0) {
                        u32 v4 = At<u32>(t0, 0);
                        u8* v5 = At<u8*>(v2, 0x8);
                        At<u32>(loc1C, 0) = v4;
                        u64 r1 = Fn_7101381C20(loc1C, 4, 0);
                        u8* v6 = At<u8*>(v2, 0);
                        u64 t2 = r1 & (u64)(v5 - 1);
                        u64 l0 = t2;
                        for (;;) {
                            u8* t3 = (u8*)((u64)(v6) + (l0 << 3));
                            u64 v7 = At<u64>(t3, 0);
                            if (v7 == 0) {
                                break;
                            } else {
                                u8* t4 = (u8*)((u64)((u8*)v7) + 0x6AB4ull);
                                u32 v8 = At<u32>(t4, 0);
                                u64 t5 = l0 & (u64)(v5 - 1);
                                u64 t6 = t5 + 1;
                                if (v8 != v4 && v8 != 0) {
                                    l0 = t6;
                                    continue;
                                } else {
                                    u64 v9 = self->mUnk75E8;
                                    if (v9 != 0) {
                                        u64 v10 = At<u64>(v9, 0x6AC8);
                                        u64 v11 = At<u64>(v9, 0x6AD0);
                                        u64 v12 = At<u64>(v9, 0);
                                        if (v12 == 0) {
                                            if (v10 == 0) {
                                                free(v9);
                                            } else {
                                                ((void (*)(u64, u64))v10)(v11, v9);
                                            }
                                        } else {
                                            if (v10 == 0) {
                                                free(v12);
                                                free(v9);
                                            } else {
                                                ((void (*)(u64, u64))v10)(v11, v12);
                                                ((void (*)(u64, u64))v10)(v11, v9);
                                            }
                                        }
                                    }
                                    u32 v13 = At<u32>(t0, 0);
                                    self->mUnk75E8 = 0;
                                    self->mUnk75F0 = v7;
                                    At<u32>(t0, 0xF4) = v13;
                                    At<u32>(t0, 0xFC) = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                    }
                }
                m25 = self;
            }
            u32 v14 = At<u32>(t0, 0);
            u64 m35;
            if (v14 == 0) {
                if (At<u32>(t0, 0x4) == 0) {
                    At<u32>(t0, 0x9C) = 0;
                } else {
                    u32 v16 = At<u32>(t0, 0x98);
                    At<u32>(t0, 0x9C) = v16 == 0;
                    if (v16 == 0) {
                        __builtin_memset((u8*)(void*)m25 + 0x7580, 0, 0x10);
                        At<u64>(m25, 0x7540) = 0x60EA27EEADC0B5D6;
                        At<u64>(m25, 0x7578) = 0;
                        At<u64>(m25, 0x7548) = 0xC2B2AE3D27D4EB4F;
                        __builtin_memset((u8*)(void*)m25 + 0x7560, 0, 0x18);
                        At<u64>(m25, 0x7550) = 0;
                        At<u64>(m25, 0x7538) = 0;
                        At<u64>(m25, 0x7558) = 0x61C8864E7A143579;
                    }
                }
                At<u64>(m25, 0x7518) = At<u64>(m25, 0x7518) + (u64)a2;
                m35 = 0;
            } else {
                u32 v18 = At<u32>(t0, 0xF4);
                u64 m32;
                if (v18 != v14) {
                    m32 = 0xFFFFFFFFFFFFFFE0;
                } else {
                    if (At<u32>(t0, 0x4) == 0) {
                        At<u32>(t0, 0x9C) = 0;
                    } else {
                        u32 v20 = At<u32>(t0, 0x98);
                        At<u32>(t0, 0x9C) = v20 == 0;
                        if (v20 == 0) {
                            __builtin_memset((u8*)(void*)m25 + 0x7580, 0, 0x10);
                            At<u64>(m25, 0x7540) = 0x60EA27EEADC0B5D6;
                            At<u64>(m25, 0x7578) = 0;
                            At<u64>(m25, 0x7548) = 0xC2B2AE3D27D4EB4F;
                            __builtin_memset((u8*)(void*)m25 + 0x7560, 0, 0x18);
                            At<u64>(m25, 0x7550) = 0;
                            At<u64>(m25, 0x7538) = 0;
                            At<u64>(m25, 0x7558) = 0x61C8864E7A143579;
                        }
                    }
                    At<u64>(m25, 0x7518) = At<u64>(m25, 0x7518) + (u64)a2;
                    m32 = 0;
                }
                m35 = m32;
            }
            m37 = m35;
        } else {
            m37 = 0xFFFFFFFFFFFFFFB8;
        }
        m40 = m37;
    }
    return m40;
}
