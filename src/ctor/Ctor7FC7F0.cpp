// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005F2330(u64, u64) __asm__("Fn_71005F2330");
u64 Fn_71007FC7F0(void*, u64, void*, u64) __asm__("Fn_71007FC7F0");
u64 Fn_71007FC8F4(void*, u64) __asm__("Fn_71007FC8F4");

struct Obj7FC7F0 {
    u8 mData[1];
};

u64 Fn_71007FC7F0(Obj7FC7F0* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_71007FC7F0");

// 0x71007FC7F0
u64 Fn_71007FC7F0(Obj7FC7F0* self, u8* a1, u8* a2, u64 a3, f32 f0) {
    u32 v0 = At<u32>(a2, 0x10);
    u64 m18;
    if ((s32)v0 <= (s32)(u32)a3) {
        m18 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x18);
        u64 m8;
        if ((u32)v1 != 0) {
            u64 v2 = At<u64>(a1, 0x20);
            u32 t0 = (u32)((u32)a3 + 0x1u);
            u64 t1 = (u64)(v2 + (v1 << 2));
            u64 m6;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            for (;;) {
                u64 v3 = At<u64>(a2, 0x18);
                u64 v4 = (u64)(s32)At<u32>(a2, 0x10);
                u64 m4;
                if ((u32)v4 == 0) {
                    u64 t2 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u);
                    u64 m0;
                    if (v3 == t2) {
                        m0 = l1;
                    } else {
                        u64 r0 = Fn_71007FC7F0(self, v3, a2, (u64)t0);
                        m0 = r0;
                    }
                    m4 = m0;
                } else {
                    u32 v5 = At<u32>((void*)l2, 0x0);
                    u64 t3 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u);
                    u64 m2;
                    u64 l3 = v3;
                    u64 l4 = t3;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l3, 0x0);
                        if (v5 != v6) {
                            u64 t4 = (u64)(l4 - 0x68ull);
                            if (l4 != 0x68ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x68;
                                u64 nl4 = t4;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m2 = l1;
                                break;
                            }
                        } else {
                            u64 t5 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u);
                            if (l3 == t5) {
                                m2 = l1;
                                break;
                            } else {
                                u64 r1 = Fn_71007FC7F0(self, l3, a2, (u64)t0);
                                m2 = r1;
                                break;
                            }
                        }
                    }
                    m4 = m2;
                }
                if ((u64)(u64)((u8*)l2 + 0x4) == t1) {
                    m6 = m4;
                    break;
                } else {
                    u64 nl1 = m4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m8 = m6;
        } else {
            m8 = (u64)(u64)self;
        }
        u64 v7 = (u64)(s32)At<u32>(a1, 0x38);
        u64 m15;
        if ((u32)v7 == 0) {
            m15 = m8;
        } else {
            u64 v8 = At<u64>(a1, 0x40);
            u64 t6 = (u64)(v7 << 6);
            u64 t7 = (u64)(t6 - (v7 << 3));
            u64 m12;
            u64 l5 = m8;
            u64 l6 = v8;
            u64 l7 = t7;
            for (;;) {
                u32 v9 = At<u32>((void*)l6, 0x30);
                u64 m10;
                if ((u32)(v9 + 0x1u) == 0) {
                    m10 = l5;
                } else {
                    u64 r2 = Fn_71007FC8F4(self, (u64)v9);
                    u64 r3 = Fn_71005F2330(r2, l6);
                    m10 = r3;
                }
                u64 t8 = (u64)(l7 - 0x38ull);
                if (l7 != 0x38ull) {
                    u64 nl5 = m10;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x38;
                    u64 nl7 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m12 = m10;
                    break;
                }
            }
            m15 = m12;
        }
        m18 = m15;
    }
    return m18;
}
