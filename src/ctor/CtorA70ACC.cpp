// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100120998(u64, void*, void*, void*, void*) __asm__("Fn_7100120998");
u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");

struct ObjA70ACC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct RetA70ACC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetA70ACC InitA70ACC(ObjA70ACC* self, u8* a1, u8* a2);

// 0x7100A70ACC
RetA70ACC InitA70ACC(ObjA70ACC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    RetA70ACC ret;
    ret.mUnk0C = 0x0;
    u64 r0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x2);
    u64 v0 = (u64)(s32)At<u32>((void*)r0, 0x0);
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>((void*)r0, 0x8);
        u64 t0 = (u64)(v1 + (v0 << 4));
        u64 t1 = (u64)(v0 << 4);
        u64 l0 = v1;
        u64 l1 = t1;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if (v2 == 0) {
                u64 t2 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                if (v3 != 0) {
                    f32 l2 = 3.4028234663852886e+38f;
                    u64 l3 = v3;
                    u64 l4 = l0;
                    u64 l5 = (u64)(u64)(u8*)v2 + 0x10;
                    for (;;) {
                        u64 t3 = (u64)((u64)(u64)((u8*)l3 + 0xB0));
                        if (!((l3 != 0x0ull)))  // cold
                            t3 = (u64)(l5);  // cold
                        u64 v4 = At<u64>((void*)t3, 0x0);
                        u64 m6;
                        u32 m7;
                        u64 m4;
                        u64 m5;
                        if (v4 != 0) {
                            m6 = v4;
                            m7 = 0x0;
                            m4 = l4;
                            m5 = l5;
                        } else {
                            u64 m2;
                            u32 m3;
                            u64 m0;
                            u64 m1;
                            u64 l6 = l4;
                            for (;;) {
                                if ((u64)(u64)((u8*)l6 + 0x10) == t0) {
                                    m2 = 0x0;
                                    m3 = 0x1;
                                    m0 = t0;
                                    m1 = l5;
                                    break;
                                } else {
                                    u64 v5 = At<u64>((void*)l6, 0x10);
                                    if (v5 == 0) {
                                        l6 = (u64)(u64)(u8*)l6 + 0x10;
                                        continue;
                                    } else {
                                        u64 v6 = At<u64>((void*)v5, 0x10);
                                        if (v6 == 0) {
                                            l6 = (u64)(u64)(u8*)l6 + 0x10;
                                            continue;
                                        } else {
                                            m2 = v6;
                                            m3 = 0x0;
                                            m0 = (u64)(u64)(u8*)l6 + 0x10;
                                            m1 = (u64)(u64)(u8*)v5 + 0x10;
                                            break;
                                        }
                                    }
                                }
                            }
                            m6 = m2;
                            m7 = m3;
                            m4 = m0;
                            m5 = m1;
                        }
                        u64 v7 = At<u64>((void*)l3, 0x30);
                        u64 v8 = self->mUnk30;
                        u32 v9 = At<u32>((void*)v7, 0x8);
                        u32 v10 = At<u32>((void*)v8, 0x8);
                        f32 m14;
                        if (v9 != v10) {
                            m14 = l2;
                        } else {
                            At<u8>(frame, 0x1C) = 0x0;
                            At<u8>(frame, 0xC) = 0x0;
                            u64 r1 = Fn_7100120998(l3, a1, a2, (frame + 0x10), (frame + 0x0));
                            f32 m12;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                m12 = l2;
                            } else {
                                f32 v11 = At<f32>(a2, 0x0);
                                f32 v12 = At<f32>(frame, 0x10);
                                f32 t4 = v12 - v11;
                                f32 v13 = At<f32>(frame, 0x18);
                                f32 v14 = At<f32>(a2, 0x8);
                                f32 t5 = v13 - v14;
                                f32 t6 = __builtin_elementwise_fma(t4, t4, 0.0f);
                                f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
                                f32 t8 = (!(t7 < l2)) ? l2 : t7;
                                f32 m11;
                                if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                                    m11 = t8;
                                } else {
                                    f32 m10;
                                    if (!(t7 < l2)) {
                                        m10 = t8;
                                    } else {
                                        u32 v15 = (u32)At<u8>(frame, 0x1C);
                                        if (v15 != 0) {
                                            u64 v16 = At<u64>(frame, 0x10);
                                            ret.mUnk00 = v16;
                                            u32 v17 = (u32)ret.mUnk0C;
                                            u32 v18 = At<u32>(frame, 0x18);
                                            ret.mUnk08 = v18;
                                            if (!(v17 != 0)) {
                                                ret.mUnk0C = 0x1;
                                            }
                                        } else {
                                            ret.mUnk0C = (u8)v15;
                                        }
                                        m10 = t7;
                                    }
                                    m11 = m10;
                                }
                                m12 = m11;
                            }
                            m14 = m12;
                        }
                        if (m7 == 0) {
                            f32 nl2 = m14;
                            u64 nl3 = m6;
                            u64 nl4 = m4;
                            u64 nl5 = m5;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    break;
                } else {
                    u64 t9 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return ret;
}
