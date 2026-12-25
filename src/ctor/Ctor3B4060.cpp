// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE60 __asm__("g_71013BEE60");
extern u32 G_7101827638 __asm__("g_7101827638");

struct Obj3B4060 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x50];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x18];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x24];
    u8 mUnkA0;  // 0xA0
};

void Init3B4060(Obj3B4060* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x71003B4060
void Init3B4060(Obj3B4060* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    u64 v0 = (u64)(s32)At<u32>(a3, 0x48);
    if ((u32)v0 == 0) {
        return;
    } else {
        u32 v1 = (u32)self->mUnkA0;
        f32 v2 = G_71013BEE60;
        u64 t0 = (u64)(v0 + (v0 << 3));
        u64 v3 = At<u64>(a3, 0x968);
        u32 v4 = self->mUnk78;
        u64 v5 = self->mUnk00;
        u32 v6 = G_7101827638;
        u64 t1 = (u64)(t0 << 4);
        u64 l0 = v3;
        u64 l1 = t1;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = At<u32>(a2, 0x0);
            u32 v8 = At<u32>((void*)l0, 0x30);
            u64 t2 = (u64)(l0);
            if (!((v8 != v7)))  // warm 100
                t2 = (u64)((u64)(u64)((u8*)l0 + 0x48));  // warm 100
            u32 v9 = At<u32>((void*)t2, 0x28);
            if ((u32)(v9 & v4) == 0) {
                u32 v10 = At<u32>((void*)t2, 0x2C);
                u32 t3 = (u32)(((u32)(v10 & v6) != 0) ? 1 : 0);
                u32 t4 = (u32)(t3 | (u32)l2);
                u64 t5 = (u64)(l1 - 0x90ull);
                if (l1 != 0x90ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                    u64 nl1 = t5;
                    u64 nl2 = (u64)t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    u32 t6 = (u32)((v1 != 0x0u) ? 1 : 0);
                    u32 t7 = (u32)(t6 & t4);
                    if (!(t7 != 0x1u)) {
                        if ((u32)a4 != 0x5u) {
                            if ((u32)a4 == 0) {
                                self->mUnkA0 = 0x0;
                                At<u64>(self, 0x70) = 0x0;
                                At<u64>(self, 0x60) = 0x0;
                                At<u64>(self, 0x68) = 0x0;
                            } else {
                                if (!((u32)a4 != 0x2u)) {
                                    self->mUnkA0 = 0x0;
                                    At<u64>(self, 0x70) = 0x0;
                                    At<u64>(self, 0x60) = 0x0;
                                    At<u64>(self, 0x68) = 0x0;
                                }
                            }
                        } else {
                            self->mUnkA0 = 0x0;
                            At<u64>(self, 0x70) = 0x0;
                            At<u64>(self, 0x60) = 0x0;
                            At<u64>(self, 0x68) = 0x0;
                        }
                    }
                    return;
                }
            } else {
                f32 v11 = At<f32>((void*)v5, 0x158);
                f32 v12 = At<f32>((void*)t2, 0x8);
                f32 v13 = At<f32>((void*)t2, 0xC);
                f32 v14 = At<f32>((void*)t2, 0x10);
                self->mUnk58 = v11;
                f32 v15 = At<f32>((void*)v5, 0x15C);
                self->mUnk5C = v15;
                f32 v16 = At<f32>(self, 0x6C);
                f32 v17 = At<f32>(self, 0x70);
                f32 t8 = v13 * v17;
                f32 v18 = At<f32>(self, 0x74);
                f32 t9 = __builtin_elementwise_fma(v12, v16, t8);
                f32 t10 = __builtin_elementwise_fma(v14, v18, t9);
                if (!(t10 < v2)) {
                    u64 t11 = (u64)(l1 - 0x90ull);
                    if (l1 != 0x90ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                        u64 nl1 = t11;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u32 t12 = (u32)((v1 != 0x0u) ? 1 : 0);
                        u32 t13 = (u32)(t12 & (u32)l2);
                        if (!(t13 != 0x1u)) {
                            if ((u32)a4 != 0x5u) {
                                if ((u32)a4 == 0) {
                                    self->mUnkA0 = 0x0;
                                    At<u64>(self, 0x70) = 0x0;
                                    At<u64>(self, 0x60) = 0x0;
                                    At<u64>(self, 0x68) = 0x0;
                                } else {
                                    if (!((u32)a4 != 0x2u)) {
                                        self->mUnkA0 = 0x0;
                                        At<u64>(self, 0x70) = 0x0;
                                        At<u64>(self, 0x60) = 0x0;
                                        At<u64>(self, 0x68) = 0x0;
                                    }
                                }
                            } else {
                                self->mUnkA0 = 0x0;
                                At<u64>(self, 0x70) = 0x0;
                                At<u64>(self, 0x60) = 0x0;
                                At<u64>(self, 0x68) = 0x0;
                            }
                        }
                        return;
                    }
                } else {
                    u32 v19 = At<u32>(self, 0x74);
                    At<f32>(self, 0x74) = v14;
                    At<u32>(self, 0x68) = v19;
                    u64 v20 = At<u64>(self, 0x6C);
                    At<f32>(self, 0x6C) = v12;
                    At<f32>(self, 0x70) = v13;
                    At<u64>(self, 0x60) = v20;
                    f32 v21 = At<f32>(self, 0x60);
                    f32 t14 = __builtin_fabsf(v21);
                    if (!(t14 < 1.1920928955078125e-05f)) {
                        u64 t15 = (u64)(l1 - 0x90ull);
                        if (l1 != 0x90ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                            u64 nl1 = t15;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u32 t16 = (u32)((v1 != 0x0u) ? 1 : 0);
                            u32 t17 = (u32)(t16 & (u32)l2);
                            if (!(t17 != 0x1u)) {
                                if ((u32)a4 != 0x5u) {
                                    if ((u32)a4 == 0) {
                                        self->mUnkA0 = 0x0;
                                        At<u64>(self, 0x70) = 0x0;
                                        At<u64>(self, 0x60) = 0x0;
                                        At<u64>(self, 0x68) = 0x0;
                                    } else {
                                        if (!((u32)a4 != 0x2u)) {
                                            self->mUnkA0 = 0x0;
                                            At<u64>(self, 0x70) = 0x0;
                                            At<u64>(self, 0x60) = 0x0;
                                            At<u64>(self, 0x68) = 0x0;
                                        }
                                    }
                                } else {
                                    self->mUnkA0 = 0x0;
                                    At<u64>(self, 0x70) = 0x0;
                                    At<u64>(self, 0x60) = 0x0;
                                    At<u64>(self, 0x68) = 0x0;
                                }
                            }
                            return;
                        }
                    } else {
                        f32 v22 = At<f32>(self, 0x64);
                        f32 t18 = __builtin_fabsf(v22);
                        if (!(t18 < 1.1920928955078125e-05f)) {
                            u64 t19 = (u64)(l1 - 0x90ull);
                            if (l1 != 0x90ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                u64 nl1 = t19;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                u32 t20 = (u32)((v1 != 0x0u) ? 1 : 0);
                                u32 t21 = (u32)(t20 & (u32)l2);
                                if (!(t21 != 0x1u)) {
                                    if ((u32)a4 != 0x5u) {
                                        if ((u32)a4 == 0) {
                                            self->mUnkA0 = 0x0;
                                            At<u64>(self, 0x70) = 0x0;
                                            At<u64>(self, 0x60) = 0x0;
                                            At<u64>(self, 0x68) = 0x0;
                                        } else {
                                            if (!((u32)a4 != 0x2u)) {
                                                self->mUnkA0 = 0x0;
                                                At<u64>(self, 0x70) = 0x0;
                                                At<u64>(self, 0x60) = 0x0;
                                                At<u64>(self, 0x68) = 0x0;
                                            }
                                        }
                                    } else {
                                        self->mUnkA0 = 0x0;
                                        At<u64>(self, 0x70) = 0x0;
                                        At<u64>(self, 0x60) = 0x0;
                                        At<u64>(self, 0x68) = 0x0;
                                    }
                                }
                                return;
                            }
                        } else {
                            f32 v23 = At<f32>(self, 0x68);
                            f32 t22 = __builtin_fabsf(v23);
                            if (!(t22 < 1.1920928955078125e-05f)) {
                                u64 t23 = (u64)(l1 - 0x90ull);
                                if (l1 != 0x90ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                    u64 nl1 = t23;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u32 t24 = (u32)((v1 != 0x0u) ? 1 : 0);
                                    u32 t25 = (u32)(t24 & (u32)l2);
                                    if (!(t25 != 0x1u)) {
                                        if ((u32)a4 != 0x5u) {
                                            if ((u32)a4 == 0) {
                                                self->mUnkA0 = 0x0;
                                                At<u64>(self, 0x70) = 0x0;
                                                At<u64>(self, 0x60) = 0x0;
                                                At<u64>(self, 0x68) = 0x0;
                                            } else {
                                                if (!((u32)a4 != 0x2u)) {
                                                    self->mUnkA0 = 0x0;
                                                    At<u64>(self, 0x70) = 0x0;
                                                    At<u64>(self, 0x60) = 0x0;
                                                    At<u64>(self, 0x68) = 0x0;
                                                }
                                            }
                                        } else {
                                            self->mUnkA0 = 0x0;
                                            At<u64>(self, 0x70) = 0x0;
                                            At<u64>(self, 0x60) = 0x0;
                                            At<u64>(self, 0x68) = 0x0;
                                        }
                                    }
                                    return;
                                }
                            } else {
                                u64 v24 = At<u64>(self, 0x6C);
                                At<u64>(self, 0x60) = v24;
                                u32 v25 = At<u32>(self, 0x74);
                                At<u32>(self, 0x68) = v25;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
