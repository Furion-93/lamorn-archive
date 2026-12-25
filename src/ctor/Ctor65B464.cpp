// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000EDDA0(u64, u64) __asm__("Fn_71000EDDA0");
u64 Fn_7100590678(u64, u64) __asm__("Fn_7100590678");
u64 Fn_710065B67C(u64) __asm__("Fn_710065B67C");
u64 Fn_710065B68C(u64, u64, u64, u64) __asm__("Fn_710065B68C");
void Fn_710065B890(u64, u64) __asm__("Fn_710065B890");
u64 Fn_710065BD00(u64) __asm__("Fn_710065BD00");
u64 Fn_710065C16C(u64, u64) __asm__("Fn_710065C16C");
u64 Fn_710065C17C(u64) __asm__("Fn_710065C17C");
u64 Fn_FindCastEntity65B78C(u64, u64) __asm__("_Z20FindCastEntity65B78CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557100(u64, u64) __asm__("_Z16FindEntity557100RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity568B30(u64, u64) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65A938(u64, u64) __asm__("_Z16FindEntity65A938RK8ParamSetP11EntityWorld");

struct Obj65B464 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init65B464(Obj65B464* self, u64 a1, u64 a2, u64 a3);

// 0x710065B464
u64 Init65B464(Obj65B464* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0xC);
    u64 r0 = Fn_FindCastEntity65B78C(a2, a1);
    u64 m0;
    if (r0 == 0) {
        m0 = r0;
    } else {
        u32 t0 = (u32)((v1 == 0x0u) ? 1 : 0);
        u64 r1 = Fn_710065B68C(r0, a1, a3, (u64)t0);
        m0 = r1;
    }
    if (v1 > 0x4u) {
        return m0;
    } else {
        switch (v1) {
            case 1:
            {
                u64 r2 = Fn_FindEntity557100(a2, a1);
                if (!(r2 == 0)) {
                    Fn_710065B890(r2, a1);
                }
                u64 r4 = Fn_FindEntity568B30(a2, a1);
                if (!(r4 == 0)) {
                    At<u8>((void*)r4, 0x3AC) = 0x1;
                }
                u64 r5 = Fn_FindEntity65A938(a2, a1);
                if (r5 == 0) {
                    return r5;
                } else {
                    At<u32>((void*)r5, 0x594) = 0x5;
                    return Fn_7100590678(r5, a1);
                }
            }
            case 0:
            {
                if ((((u32)m0 >> 0) & 1) == 0) {
                    u64 r7 = Fn_FindEntity557100(a2, a1);
                    if (r7 == 0) {
                        u64 r8 = Fn_FindEntity557010(a2, a1);
                        if (r8 == 0) {
                            return r8;
                        } else {
                            u32 v2 = At<u32>((void*)r8, 0xF50);
                            if (v2 == 0x1u) {
                                return Fn_710065BD00(r8);
                            } else {
                                u64 t1 = (u64)((u8*)r8) + 0x266Cull;
                                u32 v3 = (u32)At<u8>((void*)t1, 0x0);
                                if (v3 != 0) {
                                    if ((v2 == 0x3u) || (v2 != 0x2u)) {
                                        u64 r10 = Fn_FindEntity568B30(a2, a1);
                                        if (!(r10 == 0)) {
                                            At<u8>((void*)r10, 0x3AC) = 0x1;
                                        }
                                        return r10;
                                    } else {
                                        return Fn_710065BD00(r8);
                                    }
                                } else {
                                    u64 r13 = Fn_71000EDDA0(r8, a1);
                                    if ((((u32)r13 >> 0) & 1) == 0) {
                                        u32 v4 = At<u32>((void*)r8, 0xF50);  // cold
                                        if ((v2 == 0x3u) || (v4 != 0x2u)) {
                                            u64 r14 = Fn_FindEntity568B30(a2, a1);  // cold
                                            if (!(r14 == 0)) {  // cold
                                                At<u8>((void*)r14, 0x3AC) = 0x1;  // cold
                                            }
                                            return r14;  // cold
                                        } else {
                                            return Fn_710065BD00(r8);  // cold
                                        }
                                    } else {
                                        u64 r17 = Fn_FindEntity568B30(a2, a1);
                                        if (!(r17 == 0)) {
                                            At<u8>((void*)r17, 0x3AC) = 0x1;
                                        }
                                        return r17;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v5 = (u32)At<u8>((void*)r7, 0x1B4);
                        if (v5 != 0) {
                            return Fn_710065B67C(r7);
                        } else {
                            u64 r19 = Fn_FindEntity557010(a2, a1);
                            if (r19 == 0) {
                                return r19;
                            } else {
                                u32 v6 = At<u32>((void*)r19, 0xF50);
                                if (v6 == 0x1u) {
                                    return Fn_710065BD00(r19);
                                } else {
                                    u64 t2 = (u64)((u8*)r19) + 0x266Cull;
                                    u32 v7 = (u32)At<u8>((void*)t2, 0x0);
                                    if (v7 != 0) {
                                        if ((v6 == 0x3u) || (v6 != 0x2u)) {
                                            u64 r21 = Fn_FindEntity568B30(a2, a1);
                                            if (!(r21 == 0)) {
                                                At<u8>((void*)r21, 0x3AC) = 0x1;
                                            }
                                            return r21;
                                        } else {
                                            return Fn_710065BD00(r19);
                                        }
                                    } else {
                                        u64 r24 = Fn_71000EDDA0(r19, a1);
                                        if ((((u32)r24 >> 0) & 1) == 0) {
                                            u32 v8 = At<u32>((void*)r19, 0xF50);  // cold
                                            if ((v6 == 0x3u) || (v8 != 0x2u)) {
                                                u64 r25 = Fn_FindEntity568B30(a2, a1);  // cold
                                                if (!(r25 == 0)) {  // cold
                                                    At<u8>((void*)r25, 0x3AC) = 0x1;  // cold
                                                }
                                                return r25;  // cold
                                            } else {
                                                return Fn_710065BD00(r19);  // cold
                                            }
                                        } else {
                                            u64 r28 = Fn_FindEntity568B30(a2, a1);
                                            if (!(r28 == 0)) {
                                                At<u8>((void*)r28, 0x3AC) = 0x1;
                                            }
                                            return r28;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    return m0;
                }
            }
            case 3:
            {
                u64 r29 = Fn_FindEntity557100(a2, a1);
                if (r29 == 0) {
                    return r29;
                } else {
                    return Fn_710065B67C(r29);
                }
            }
            case 2:
            {
                u64 r31 = Fn_FindEntity557100(a2, a1);
                if (!(r31 == 0)) {
                    Fn_710065B890(r31, a1);
                    At<u8>((void*)r31, 0x1BE) = 0x1;
                }
                u64 r33 = Fn_FindEntity557010(a2, a1);
                if (!(r33 == 0)) {
                    Fn_710065BD00(r33);
                }
                u64 r35 = Fn_FindEntity65A938(a2, a1);
                if (r35 == 0) {
                    return r35;
                } else {
                    At<u32>((void*)r35, 0x594) = 0x6;
                    return Fn_710065C16C(r35, a1);
                }
            }
            case 4:
            {
                u64 r37 = Fn_FindEntity557100(a2, a1);
                if (r37 == 0) {
                    return r37;
                } else {
                    return Fn_710065C17C(r37);
                }
            }
        }
    }
}
