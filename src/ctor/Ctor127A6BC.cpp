// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710127A398(void*, void*, u64, u64) __asm__("Fn_710127A398");
u64 Fn_710127C3FC(u64, void*, u64, u32, u32) __asm__("Fn_710127C3FC");

struct Obj127A6BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x24];
    u32 mUnk9FC;  // 0x9FC
    u8 mPadA00[0x4];
    u8 mUnkA04;  // 0xA04
    u8 mPadA05[0xDB];
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x16C];
    u32 mUnkC54;  // 0xC54
};

u64 Fn_710127A6BC(Obj127A6BC* self, u8* a1, u32 a2, u32 a3, u64 a4) __asm__("Fn_710127A6BC");

// 0x710127A6BC
u64 Fn_710127A6BC(Obj127A6BC* self, u8* a1, u32 a2, u32 a3, u64 a4) {
    u32 v0 = self->mUnkC54;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = self->mUnk20;
    u64 v5 = At<u64>((void*)v4, 0x90);
    u64 r1 = Fn_710127C3FC(v1, a1, v5, (u64)(u32)a2, (u64)(u32)a3);
    u64 t3 = (u64)(r1 & 0xFFFFFFFFull);
    if (t3 != 0xFFFFFFFFull) {
        u64 t4 = (u64)(r1 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v6 = At<u64>((void*)t6, 0x0);
        if (v6 == 0) {
            return r1;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != (u32)r1) {
                return r1;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t7 = (u32)(v8 & 0x6u);
                if (t7 != 0x2u) {
                    return r1;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x20);
                    if (v9 == 0) {
                        return r1;
                    } else {
                        u64 r2 = Fn_710127A398(self, a1, v9, a4);
                        if ((u32)((u32)r2 + 0x1u) == 0) {
                            return r2;
                        } else {
                            u32 v10 = self->mUnk9FC;
                            self->mUnk9D0 = 0x0;
                            u64 m0;
                            if ((s32)v10 <= (s32)(u32)r2) {
                                u32 v11 = self->mUnk9D4;  // cold
                                m0 = (u64)v11;  // cold
                            } else {
                                self->mUnk9D4 = (u32)r2;
                                self->mUnk9D0 = 0x1;
                                m0 = r2;
                            }
                            u64 v12 = self->mUnkAE0;
                            if (v12 == 0) {
                                return m0;
                            } else {
                                u64 t8 = (u64)(s32)(u32)m0;
                                u64 t9 = (u64)((u64)((u64)self + 0x734) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x4Cu);
                                u32 v13 = At<u32>((void*)t9, 0x3C);
                                if (v13 == 0x5u) {
                                    return m0;
                                } else {
                                    u64 t10 = (u64)((u64)((u64)self + 0x734) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x4Cu);
                                    u32 v14 = At<u32>((void*)t10, 0x14);
                                    if ((u32)(v14 + 0x1u) == 0) {
                                        return m0;
                                    } else {
                                        u32 v15 = (u32)self->mUnkA04;
                                        u64 t11 = (u64)((u64)((u64)self + 0x734) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x4Cu);
                                        u32 t12 = (u32)((v15 >> 4) & 0x1);
                                        At<u64>((void*)t11, 0x34) = r1;
                                        At<u8>((void*)t11, 0x48) = (u8)t12;
                                        u64 v16 = At<u64>((void*)v12, 0x148);
                                        u64 v17 = At<u64>((void*)v12, 0x150);
                                        u64 v18 = At<u64>((void*)v12, 0x158);
                                        if (v16 != 0) {
                                            u64 t13 = (u64)(v18 & 0x1ull);  // warm 1
                                            u64 t14 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
                                            u64 m2;  // warm 1
                                            if (t13 == 0) {  // warm 1
                                                m2 = v17;  // warm 1
                                            } else {
                                                u64 v19 = At<u64>((void*)t14, 0x0);  // warm 1
                                                u64 t15 = (u64)((u8*)v19) + v17;  // warm 1
                                                u64 v20 = At<u64>((void*)t15, 0x0);  // warm 1
                                                m2 = v20;  // warm 1
                                            }
                                            return ((u64 (*)(u64, void*, u32, u64, u64))m2)(t14, a1, (u64)v14, t3, m2);  // warm 1
                                        } else {
                                            u64 t16 = (u64)(v18 & 0x1ull);
                                            u64 t17 = (u64)(t16 | v17);
                                            u32 t18 = (u32)(((v18 != 0x0ull) ? t17 == 0x0ull : 1) ? 1 : 0);
                                            if (v17 != 0) {
                                                u64 t19 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
                                                u64 m4;  // warm 1
                                                if (t16 == 0) {  // warm 1
                                                    m4 = v17;  // warm 1
                                                } else {
                                                    u64 v21 = At<u64>((void*)t19, 0x0);  // warm 1
                                                    u64 t20 = (u64)((u8*)v21) + v17;  // warm 1
                                                    u64 v22 = At<u64>((void*)t20, 0x0);  // warm 1
                                                    m4 = v22;  // warm 1
                                                }
                                                return ((u64 (*)(u64, void*, u32, u64, u64))m4)(t19, a1, (u64)v14, t3, m4);  // warm 1
                                            } else {
                                                if (t18 == 0) {
                                                    u64 t21 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
                                                    u64 m6;  // warm 1
                                                    if (t16 == 0) {  // warm 1
                                                        m6 = v17;  // warm 1
                                                    } else {
                                                        u64 v23 = At<u64>((void*)t21, 0x0);  // warm 1
                                                        u64 t22 = (u64)((u8*)v23) + v17;  // warm 1
                                                        u64 v24 = At<u64>((void*)t22, 0x0);  // warm 1
                                                        m6 = v24;  // warm 1
                                                    }
                                                    return ((u64 (*)(u64, void*, u32, u64, u64))m6)(t21, a1, (u64)v14, t3, m6);  // warm 1
                                                } else {
                                                    u64 v25 = At<u64>((void*)v12, 0x160);
                                                    if (v25 != 0) {
                                                        u64 t23 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
                                                        u64 m8;  // warm 1
                                                        if (t16 == 0) {  // warm 1
                                                            m8 = v17;  // warm 1
                                                        } else {
                                                            u64 v26 = At<u64>((void*)t23, 0x0);  // warm 1
                                                            u64 t24 = (u64)((u8*)v26) + v17;  // warm 1
                                                            u64 v27 = At<u64>((void*)t24, 0x0);  // warm 1
                                                            m8 = v27;  // warm 1
                                                        }
                                                        return ((u64 (*)(u64, void*, u32, u64, u64))m8)(t23, a1, (u64)v14, t3, m8);  // warm 1
                                                    } else {
                                                        return m0;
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
            }
        }
    } else {
        self->mUnk9D0 = 0x0;
        return r1;
    }
}
