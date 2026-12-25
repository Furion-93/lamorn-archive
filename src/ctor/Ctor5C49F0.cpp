// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
f32 Fn_71005C49F0(u64, u64, void*) __asm__("Fn_71005C49F0");
u64 Fn_Init5C4B80(u64, void*, void*) __asm__("_Z10Init5C4B80P9Obj5C4B80mPhf");
void Fn_SortIndices3(u64, u64, void*, void*) __asm__("_Z12SortIndices3PiS_S_PP9SortOwner");

struct Obj5C49F0 {
    u8 mData[1];
};

u64 Fn_71005C49F0(Obj5C49F0* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71005C49F0");

// 0x71005C49F0
u64 Fn_71005C49F0(Obj5C49F0* self, u8* a1, u8* a2, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x8ull) {
        return (u64)(u64)self;  // cold
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x53ull) {
                return Fn_Init5C4B80(l2, a1, a2);
            } else {
                u64 t1 = (u64)(l3 >> 3);
                u64 t2 = (u64)(l2 + (t1 << 2));
                Fn_SortIndices3(l2, t2, (u8*)a1 - 0x4, a2);
                u64 v0 = (u64)(s32)At<u32>((void*)t2, 0x0);
                u64 m12;
                u64 l4 = (u64)((u64)a1 - 0x8);
                u64 l5 = l2;
                for (;;) {
                    u64 v1 = At<u64>(a2, 0x0);
                    u32 v2 = At<u32>(G_71013CB294, 0);
                    u64 v3 = At<u64>((void*)v1, 0x828);
                    u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x48u);
                    u64 t4 = (u64)(t3 + 0x8ull);
                    u64 t5 = (u64)(t3 + 0x3Cull);
                    u32 m1;
                    u32 m0;
                    u64 l6 = (u64)((u64)l5 + 0x4);
                    u64 l7 = (u64)((u64)l5 + 0x4);
                    for (;;) {
                        u32 v4 = At<u32>((void*)l7, 0x0);
                        u64 t6 = (u64)(v3 + (u64)(s64)(s32)v4 * (u64)(s64)(s32)0x48u);
                        u32 v5 = At<u32>((void*)t6, 0x8);
                        if (v5 != v2) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = (u64)((u64)l7 + 0x4);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            u32 v6 = At<u32>((void*)t4, 0x0);
                            if (v6 != v2) {
                                m1 = v6;
                                m0 = v4;
                                break;
                            } else {
                                u64 t7 = (u64)(s32)v4;
                                f32 v7 = At<f32>((void*)t5, 0x0);
                                u64 t8 = (u64)(v3 + (u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)0x48u);
                                f32 v8 = At<f32>((void*)t8, 0x3C);
                                if (!(v8 < v7)) {
                                    m1 = v6;
                                    m0 = v4;
                                    break;
                                } else {
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    u64 nl7 = (u64)((u64)l7 + 0x4);
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                    }
                    u32 m2;
                    u64 l8 = l4;
                    for (;;) {
                        if (m1 != v2) {
                            l8 = (u64)((u64)l8 - 0x4);
                            continue;
                        } else {
                            u32 v9 = At<u32>((void*)l8, 0x0);
                            u64 t9 = (u64)(v3 + (u64)(s64)(s32)v9 * (u64)(s64)(s32)0x48u);
                            u32 v10 = At<u32>((void*)t9, 0x8);
                            if (v10 != v2) {
                                m2 = v9;
                                break;
                            } else {
                                u64 t10 = (u64)(s32)v9;
                                f32 v11 = At<f32>((void*)t5, 0x0);
                                u64 t11 = (u64)(v3 + (u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0x48u);
                                f32 v12 = At<f32>((void*)t11, 0x3C);
                                if (v11 < v12) {
                                    l8 = (u64)((u64)l8 - 0x4);
                                    continue;
                                } else {
                                    m2 = v9;
                                    break;
                                }
                            }
                        }
                    }
                    if (l7 >= l8) {
                        m12 = l6;  // cold
                        break;
                    } else {
                        At<u32>((void*)l7, 0x0) = m2;
                        At<u32>((void*)l8, 0x0) = m0;
                        u64 nl4 = (u64)((u64)l8 - 0x4);
                        u64 nl5 = l7;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_71005C49F0(l2, m12, a2);
                u64 t12 = (u64)((u64)(u64)a1 - m12);
                if ((s64)t12 > (s64)0x7ull) {
                    f32 nl0 = r2;
                    u64 nl1 = 0x0;
                    u64 nl2 = m12;
                    u64 nl3 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}
