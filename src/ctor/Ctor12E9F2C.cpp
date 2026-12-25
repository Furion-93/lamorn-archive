// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A6694C(u64, void*) __asm__("Fn_7100A6694C");
f32 Fn_Sum5F047D0(u64) __asm__("_Z10Sum5F047D0PKf");

struct Obj12E9F2C {
    u8 mData[1];
};

void Init12E9F2C(Obj12E9F2C* self, u8* a1, u64 a2);

// 0x71012E9F2C
void Init12E9F2C(Obj12E9F2C* self, u8* a1, u64 a2) {
    f32 r0 = Fn_Sum5F047D0(a2);
    if (!(!(r0 > 0.0f))) {
        u64 t0 = (u64)(a1) + 0x6F0178ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x60);
        if (!((u32)v1 == 0)) {
            u64 v2 = At<u64>((void*)v0, 0x68);
            u64 t1 = (u64)(v2 + (v1 << 4));
            u64 t2 = (u64)(v1 << 4);
            u64 l0 = v2;
            u64 l1 = t2;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                if (v3 == 0) {
                    u64 t3 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    if (v4 != 0) {
                        u64 l2 = l0;
                        u64 l3 = (u64)(u64)(u8*)v3 + 0x10;
                        u64 l4 = v4;
                        for (;;) {
                            u64 t4 = (u64)((u64)(u64)((u8*)l4 + 0x40));
                            if (!((l4 != 0x0ull)))  // cold
                                t4 = (u64)(l3);  // cold
                            u64 v5 = At<u64>((void*)t4, 0x0);
                            u32 m7;
                            u64 m4;
                            u64 m5;
                            u64 m6;
                            if (v5 == 0) {
                                u32 m3;
                                u64 m0;
                                u64 m1;
                                u64 m2;
                                u64 l5 = l2;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l5 + 0x10) == t1) {
                                        m3 = 0x1;
                                        m0 = t1;
                                        m1 = l3;
                                        m2 = 0x0;
                                        break;
                                    } else {
                                        u64 v6 = At<u64>((void*)l5, 0x10);
                                        if (v6 == 0) {
                                            l5 = (u64)(u64)(u8*)l5 + 0x10;
                                            continue;
                                        } else {
                                            u64 v7 = At<u64>((void*)v6, 0x10);
                                            if (v7 == 0) {
                                                l5 = (u64)(u64)(u8*)l5 + 0x10;
                                                continue;
                                            } else {
                                                m3 = 0x0;
                                                m0 = (u64)(u64)(u8*)l5 + 0x10;
                                                m1 = (u64)(u64)(u8*)v6 + 0x10;
                                                m2 = v7;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m7 = m3;
                                m4 = m0;
                                m5 = m1;
                                m6 = m2;
                            } else {
                                m7 = 0x0;
                                m4 = l2;
                                m5 = l3;
                                m6 = v5;
                            }
                            u32 v8 = At<u32>((void*)l4, 0x18);
                            if (!((u32)(v8 + 0x1u) == 0)) {
                                u64 t5 = (u64)((u64)v8 & 0x1FFFFull);
                                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                u64 v9 = At<u64>((void*)t7, 0x0);
                                if (!(v9 == 0)) {
                                    u32 v10 = At<u32>((void*)v9, 0x18);
                                    if (!(v10 != v8)) {
                                        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                                        u32 t8 = (u32)(v11 & 0x6u);
                                        if (!(t8 != 0x2u)) {
                                            u64 v12 = At<u64>((void*)v9, 0x20);
                                            if (!(v12 == 0)) {
                                                u32 v13 = (u32)At<u8>((void*)v12, 0x1C);
                                                u32 t9 = (u32)(v13 & 0xF8u);
                                                if (!(t9 != 0xD8u)) {
                                                    u64 r1 = Fn_7100A6694C(v12, a1);
                                                    if (!(r1 == 0)) {
                                                        u64 v14 = At<u64>((void*)r1, 0x30);
                                                        u32 v15 = (u32)At<u8>((void*)v14, 0x6D);
                                                        if (v15 != 0) {
                                                            At<u8>((void*)r1, 0x1A0) = 0x1;
                                                        } else {
                                                            At<u16>((void*)r1, 0x19E) = 0x101;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (m7 == 0) {
                                u64 nl2 = m4;
                                u64 nl3 = m5;
                                u64 nl4 = m6;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    } else {
                        u64 t10 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t10;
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
    }
}
