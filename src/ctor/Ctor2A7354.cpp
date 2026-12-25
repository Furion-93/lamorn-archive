// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj2A7354 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

struct Ret2A7354 {
    u8 mPad0[0x4A8];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x7];
    u16 mUnk4B0;  // 0x4B0
    u8 mUnk4B2;  // 0x4B2
    u8 mPad4B3[0x5];
};

Ret2A7354 Fn_71002A7354(Obj2A7354* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71002A7354");

// 0x71002A7354
Ret2A7354 Fn_71002A7354(Obj2A7354* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x4C0];
    Ret2A7354 ret;
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 m71;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 5));
        u64 m50;
        if (v0 == t0) {
            ret.mUnk4A8 = 0x0;
            ret.mUnk4B2 = 0x0;
            ret.mUnk4B0 = 0x1;
            m50 = (u64)(u64)self;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x8);
            u64 m44;
            if (v2 == 0) {
                ret.mUnk4A8 = 0x0;
                ret.mUnk4B2 = 0x0;
                ret.mUnk4B0 = 0x1;
                m44 = (u64)(u64)self;
            } else {
                At<u8>(frame, 0x4B8) = 0x0;
                u64 v3 = At<u64>((void*)v0, 0x8);
                u64 m37;
                if (v3 == 0) {
                    ret.mUnk4A8 = 0x0;
                    ret.mUnk4B2 = 0x0;
                    ret.mUnk4B0 = 0x1;
                    m37 = (u64)(u64)self;
                } else {
                    u64 t1 = (u64)((u64)a3 & 0xFFFFFFFFull);
                    u64 m6;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = v3;
                    for (;;) {
                        u64 v4 = At<u64>((void*)l2, 0x18);
                        u64 v5 = At<u64>((void*)l2, 0x20);
                        u64 v6 = At<u64>((void*)l2, 0x28);
                        u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
                        u64 m0;
                        if ((((u32)v6 >> 0) & 1) == 0) {
                            m0 = v5;
                        } else {
                            u64 v7 = At<u64>((void*)t2, 0x0);
                            u64 t3 = (u64)((u8*)v7) + v5;
                            u64 v8 = At<u64>((void*)t3, 0x0);
                            m0 = v8;
                        }
                        u64 v9 = At<u64>((void*)l2, 0x10);
                        f32 r0 = ((f32 (*)(u64, u64, u64, void*))m0)(t2, a1, t1, (frame + 0x0));
                        u64 xj0_0 = JUNK_X(0);
                        if (v9 != 0) {
                            f32 nl0 = r0;
                            u64 nl1 = xj0_0;
                            u64 nl2 = v9;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m6 = xj0_0;
                            break;
                        }
                    }
                    u32 v10 = (u32)At<u8>(frame, 0x4B8);
                    u64 m31;
                    if (v10 == 0) {
                        ret.mUnk4A8 = 0x0;
                        ret.mUnk4B2 = 0x0;
                        ret.mUnk4B0 = 0x1;
                        m31 = m6;
                    } else {
                        u32 v11 = (u32)At<u8>(frame, 0x4A8);
                        ret.mUnk4A8 = (u8)v11;
                        u64 m25;
                        if (v11 != 0) {
                            u64 r1 = Fn_710034A094(&ret, (frame + 0x0));  // cold
                            u32 v12 = (u32)At<u16>(frame, 0x4B0);  // cold
                            ret.mUnk4B0 = (u16)v12;  // cold
                            u32 v13 = (u32)At<u8>(frame, 0x4B8);  // cold
                            u32 v14 = (u32)At<u8>(frame, 0x4A8);  // cold
                            u32 v15 = (u32)At<u8>(frame, 0x4B2);  // cold
                            ret.mUnk4B2 = (u8)v15;  // cold
                            u64 m19;  // cold
                            if (v13 == 0) {  // cold
                                m19 = r1;  // cold
                            } else {
                                u64 m13;  // cold
                                if (v14 == 0) {  // cold
                                    m13 = r1;  // cold
                                } else {
                                    u64 r2 = Fn_b5_Object301C94((frame + 0x0));  // cold
                                    m13 = r2;  // cold
                                }
                                m19 = m13;  // cold
                            }
                            m25 = m19;  // cold
                        } else {
                            u32 v16 = (u32)At<u16>(frame, 0x4B0);
                            ret.mUnk4B0 = (u16)v16;
                            u32 v17 = (u32)At<u8>(frame, 0x4B2);
                            ret.mUnk4B2 = (u8)v17;
                            m25 = m6;
                        }
                        m31 = m25;
                    }
                    m37 = m31;
                }
                m44 = m37;
            }
            m50 = m44;
        }
        m71 = m50;
    } else {
        u64 t4 = (u64)(v1 << 5);
        u64 m65;
        u64 l3 = t4;
        u64 l4 = v0;
        for (;;) {
            u32 v18 = At<u32>((void*)l4, 0x0);
            if (v18 == (u32)a2) {
                u64 t5 = (u64)(v0 + (v1 << 5));
                if ((u8*)l4 == (u8*)t5) {
                    ret.mUnk4A8 = 0x0;
                    ret.mUnk4B2 = 0x0;
                    ret.mUnk4B0 = 0x1;
                    m65 = (u64)(u64)self;
                    break;
                } else {
                    u64 v19 = At<u64>((void*)l4, 0x8);
                    if (v19 == 0) {
                        ret.mUnk4A8 = 0x0;
                        ret.mUnk4B2 = 0x0;
                        ret.mUnk4B0 = 0x1;
                        m65 = (u64)(u64)self;
                        break;
                    } else {
                        At<u8>(frame, 0x4B8) = 0x0;
                        u64 v20 = At<u64>((void*)l4, 0x8);
                        if (v20 == 0) {
                            ret.mUnk4A8 = 0x0;
                            ret.mUnk4B2 = 0x0;
                            ret.mUnk4B0 = 0x1;
                            m65 = (u64)(u64)self;
                            break;
                        } else {
                            u64 t6 = (u64)((u64)a3 & 0xFFFFFFFFull);
                            u64 m58;
                            f32 l5 = f0;
                            u64 l6 = (u64)(u64)self;
                            u64 l7 = v20;
                            for (;;) {
                                u64 v21 = At<u64>((void*)l7, 0x18);
                                u64 v22 = At<u64>((void*)l7, 0x20);
                                u64 v23 = At<u64>((void*)l7, 0x28);
                                u64 t7 = (u64)(v21 + (u64)((s64)v23 >> 1));
                                u64 m52;
                                if ((((u32)v23 >> 0) & 1) == 0) {
                                    m52 = v22;
                                } else {
                                    u64 v24 = At<u64>((void*)t7, 0x0);
                                    u64 t8 = (u64)((u8*)v24) + v22;
                                    u64 v25 = At<u64>((void*)t8, 0x0);
                                    m52 = v25;
                                }
                                u64 v26 = At<u64>((void*)l7, 0x10);
                                f32 r3 = ((f32 (*)(u64, u64, u64, void*))m52)(t7, a1, t6, (frame + 0x0));
                                u64 xj3_0 = JUNK_X(0);
                                if (v26 != 0) {
                                    f32 nl5 = r3;
                                    u64 nl6 = xj3_0;
                                    u64 nl7 = v26;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m58 = xj3_0;
                                    break;
                                }
                            }
                            u32 v27 = (u32)At<u8>(frame, 0x4B8);
                            if (v27 == 0) {
                                ret.mUnk4A8 = 0x0;
                                ret.mUnk4B2 = 0x0;
                                ret.mUnk4B0 = 0x1;
                                m65 = m58;
                                break;
                            } else {
                                u32 v28 = (u32)At<u8>(frame, 0x4A8);
                                ret.mUnk4A8 = (u8)v28;
                                if (v28 != 0) {
                                    u64 r4 = Fn_710034A094(&ret, (frame + 0x0));  // cold
                                    u32 v29 = (u32)At<u16>(frame, 0x4B0);  // cold
                                    ret.mUnk4B0 = (u16)v29;  // cold
                                    u32 v30 = (u32)At<u8>(frame, 0x4B8);  // cold
                                    u32 v31 = (u32)At<u8>(frame, 0x4A8);  // cold
                                    u32 v32 = (u32)At<u8>(frame, 0x4B2);  // cold
                                    ret.mUnk4B2 = (u8)v32;  // cold
                                    if (v30 == 0) {  // cold
                                        m65 = r4;  // cold
                                        break;
                                    } else {
                                        if (v31 == 0) {  // cold
                                            m65 = r4;  // cold
                                            break;
                                        } else {
                                            u64 r5 = Fn_b5_Object301C94((frame + 0x0));  // cold
                                            m65 = r5;  // cold
                                            break;
                                        }
                                    }
                                } else {
                                    u32 v33 = (u32)At<u16>(frame, 0x4B0);
                                    ret.mUnk4B0 = (u16)v33;
                                    u32 v34 = (u32)At<u8>(frame, 0x4B2);
                                    ret.mUnk4B2 = (u8)v34;
                                    m65 = m58;
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 t9 = (u64)(l3 - 0x20ull);
                if (l3 != 0x20ull) {
                    u64 nl3 = t9;
                    u64 nl4 = (u64)((u64)l4 + 0x20);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    ret.mUnk4A8 = 0x0;
                    ret.mUnk4B2 = 0x0;
                    ret.mUnk4B0 = 0x1;
                    m65 = (u64)(u64)self;
                    break;
                }
            }
        }
        m71 = m65;
    }
    return ret;
}
