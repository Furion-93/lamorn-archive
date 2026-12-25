// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100A77760(u64, u64, void*) __asm__("Fn_7100A77760");
u64 Fn_7100A778A0(u64, void*, void*) __asm__("Fn_7100A778A0");
void Fn_7100A77AB0(u64, u64, void*, void*) __asm__("Fn_7100A77AB0");

struct ObjA77760 {
    u8 mData[1];
};

u64 Fn_7100A77760(ObjA77760* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100A77760");

// 0x7100A77760
u64 Fn_7100A77760(ObjA77760* self, u8* a1, u8* a2, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x8ull) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x53ull) {
                return Fn_7100A778A0(l2, a1, a2);
            } else {
                u64 t1 = (u64)(l3 >> 3);
                u64 t2 = (u64)(l2 + (t1 << 2));
                Fn_7100A77AB0(l2, t2, (u8*)a1 - 0x4, a2);
                u64 v0 = (u64)(s32)At<u32>((void*)t2, 0x0);
                u64 m9;
                u64 l4 = (u64)(u64)(u8*)a1 - 0x8;
                u64 l5 = l2;
                for (;;) {
                    u64 v1 = At<u64>(a2, 0x0);
                    u64 v2 = At<u64>((void*)v1, 0xAA0);
                    u64 t3 = (u64)(v2 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x8Cu);
                    u32 v3 = At<u32>((void*)t3, 0x74);
                    u32 m0;
                    u64 l6 = (u64)(u64)(u8*)l5 + 0x4;
                    u64 l7 = (u64)(u64)(u8*)l5 + 0x4;
                    for (;;) {
                        u32 v4 = At<u32>((void*)l6, 0x0);
                        if (((v3 >> 1) & 1) == 0) {
                            m0 = v4;
                            break;
                        } else {
                            u64 t4 = (u64)(s32)v4;
                            u64 t5 = (u64)(v2 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x8Cu);
                            u32 v5 = (u32)At<u8>((void*)t5, 0x74);
                            if (((v5 >> 1) & 1) == 0) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m0 = v4;
                                break;
                            }
                        }
                    }
                    u64 m3;
                    u64 l8 = (u64)(u64)(u8*)l4 + 0x4;
                    for (;;) {
                        u64 v6 = (u64)(s32)At<u32>((void*)l8, -0x4);
                        if (((v3 >> 1) & 1) != 0) {
                            m3 = v6;
                            break;
                        } else {
                            u64 t6 = (u64)(v2 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu);
                            u32 v7 = At<u32>((void*)t6, 0x74);
                            if (((v7 >> 1) & 1) != 0) {
                                l8 = (u64)(u64)(u8*)l8 - 0x4;
                                continue;
                            } else {
                                m3 = v6;
                                break;
                            }
                        }
                    }
                    if (l6 >= (u64)(u64)((u8*)l8 - 0x4)) {
                        m9 = l7;
                        break;
                    } else {
                        At<u32>((void*)l6, 0x0) = (u32)m3;
                        At<u32>((void*)l8, -0x4) = m0;
                        u64 nl4 = (u64)(u64)(u8*)l8 - 0x8;
                        u64 nl5 = l6;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_7100A77760(l2, m9, a2);
                u64 t7 = (u64)((u64)(u64)a1 - m9);
                if ((s64)t7 <= (s64)0x7ull) {
                    return 0x0;
                } else {
                    f32 nl0 = r2;
                    u64 nl1 = 0x0;
                    u64 nl2 = m9;
                    u64 nl3 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
