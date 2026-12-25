// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71013806B0(u64, u64, u64, u64) __asm__("Fn_71013806B0");
u64 Fn_7101381C20(void*, u64, u64) __asm__("Fn_7101381C20");
void Fn_free(u64) __asm__("free");

struct Obj1381770 {
    u8 mPad0[0x75E8];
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
    u32 v0 = At<u32>((void*)t0, 0x94);
    u64 t1 = (u64)((u64)(u64)self + 0x74E8ull);
    u64 r0 = Fn_71013806B0(t1, a1, a2, (u64)v0);
    u64 m40;
    if ((((u64)(r0 + 0x78ull) < r0) && (u64)(r0 + 0x78ull) != 0)) {
        m40 = r0;
    } else {
        u64 m37;
        if (r0 == 0) {
            u32 v1 = At<u32>((void*)t0, 0x10C);
            void* m25;
            if (v1 != 0x1u) {
                m25 = self;
            } else {
                u64 v2 = self->mUnk7608;
                if (!(v2 == 0)) {
                    u64 v3 = self->mUnk75F0;
                    if (!(v3 == 0)) {
                        u32 v4 = At<u32>((void*)t0, 0x0);
                        u64 v5 = At<u64>((void*)v2, 0x8);
                        At<u32>(loc1C, 0x0) = v4;
                        u64 r1 = Fn_7101381C20((loc1C + 0x0), 0x4, 0x0);
                        u64 v6 = At<u64>((void*)v2, 0x0);
                        u64 t2 = (u64)(r1 & (u64)(u64)((u8*)v5 - 0x1));
                        u64 l0 = t2;
                        for (;;) {
                            u64 t3 = (u64)((u8*)v6) + (l0 << 3);
                            u64 v7 = At<u64>((void*)t3, 0x0);
                            if (v7 == 0) {
                                break;
                            } else {
                                u64 t4 = (u64)((u8*)v7) + 0x6AB4ull;
                                u32 v8 = At<u32>((void*)t4, 0x0);
                                u64 t5 = (u64)(l0 & (u64)(u64)((u8*)v5 - 0x1));
                                u64 t6 = (u64)(t5 + 0x1ull);
                                if ((v8 != v4) ? v8 != 0x0u : 0) {
                                    l0 = t6;
                                    continue;
                                } else {
                                    u64 v9 = self->mUnk75E8;
                                    if (!(v9 == 0)) {
                                        u64 v10 = At<u64>((void*)v9, 0x6AC8);
                                        u64 v11 = At<u64>((void*)v9, 0x6AD0);
                                        u64 v12 = At<u64>((void*)v9, 0x0);
                                        if (v12 == 0) {
                                            if (v10 == 0) {
                                                Fn_free(v9);
                                            } else {
                                                ((void (*)(u64, u64))v10)(v11, v9);
                                            }
                                        } else {
                                            if (v10 == 0) {
                                                Fn_free(v12);
                                                Fn_free(v9);
                                            } else {
                                                ((void (*)(u64, u64))v10)(v11, v12);
                                                ((void (*)(u64, u64))v10)(v11, v9);
                                            }
                                        }
                                    }
                                    u32 v13 = At<u32>((void*)t0, 0x0);
                                    self->mUnk75E8 = 0x0;
                                    self->mUnk75F0 = v7;
                                    At<u32>((void*)t0, 0xF4) = v13;
                                    At<u32>((void*)t0, 0xFC) = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                    }
                }
                m25 = self;
            }
            u32 v14 = At<u32>((void*)t0, 0x0);
            u64 m35;
            if (v14 == 0) {
                u32 v15 = At<u32>((void*)t0, 0x4);
                if (v15 == 0) {
                    At<u32>((void*)t0, 0x9C) = 0x0;
                } else {
                    u32 v16 = At<u32>((void*)t0, 0x98);
                    u32 t7 = (u32)((v16 == 0x0u) ? 1 : 0);
                    At<u32>((void*)t0, 0x9C) = t7;
                    if (!(v16 != 0)) {
                        __builtin_memset((u8*)(void*)m25 + 0x7580, 0, 0x10);
                        At<u64>((void*)m25, 0x7540) = 0x60EA27EEADC0B5D6;
                        At<u64>((void*)m25, 0x7578) = 0x0;
                        At<u64>((void*)m25, 0x7548) = 0xC2B2AE3D27D4EB4F;
                        __builtin_memset((u8*)(void*)m25 + 0x7560, 0, 0x18);
                        At<u64>((void*)m25, 0x7550) = 0x0;
                        At<u64>((void*)m25, 0x7538) = 0x0;
                        At<u64>((void*)m25, 0x7558) = 0x61C8864E7A143579;
                    }
                }
                u64 v17 = At<u64>((void*)m25, 0x7518);
                u64 t8 = (u64)(v17 + (u64)a2);
                At<u64>((void*)m25, 0x7518) = t8;
                m35 = 0x0;
            } else {
                u32 v18 = At<u32>((void*)t0, 0xF4);
                u64 m32;
                if (v18 != v14) {
                    m32 = 0xFFFFFFFFFFFFFFE0;
                } else {
                    u32 v19 = At<u32>((void*)t0, 0x4);
                    if (v19 == 0) {
                        At<u32>((void*)t0, 0x9C) = 0x0;
                    } else {
                        u32 v20 = At<u32>((void*)t0, 0x98);
                        u32 t9 = (u32)((v20 == 0x0u) ? 1 : 0);
                        At<u32>((void*)t0, 0x9C) = t9;
                        if (!(v20 != 0)) {
                            __builtin_memset((u8*)(void*)m25 + 0x7580, 0, 0x10);
                            At<u64>((void*)m25, 0x7540) = 0x60EA27EEADC0B5D6;
                            At<u64>((void*)m25, 0x7578) = 0x0;
                            At<u64>((void*)m25, 0x7548) = 0xC2B2AE3D27D4EB4F;
                            __builtin_memset((u8*)(void*)m25 + 0x7560, 0, 0x18);
                            At<u64>((void*)m25, 0x7550) = 0x0;
                            At<u64>((void*)m25, 0x7538) = 0x0;
                            At<u64>((void*)m25, 0x7558) = 0x61C8864E7A143579;
                        }
                    }
                    u64 v21 = At<u64>((void*)m25, 0x7518);
                    u64 t10 = (u64)(v21 + (u64)a2);
                    At<u64>((void*)m25, 0x7518) = t10;
                    m32 = 0x0;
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
