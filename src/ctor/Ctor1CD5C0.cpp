// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, u64) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
u64 Fn_SortedU32Map_FindOrInsert(void*, void*, void*) __asm__("_ZN12SortedU32Map12FindOrInsertEPKjPKm");

struct Obj1CD5C0 {
    u8 mData[1];
};

u64 Init1CD5C0(Obj1CD5C0* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x71001CD5C0
u64 Init1CD5C0(Obj1CD5C0* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u64 t0 = (u64)(self) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x70);
    u64 m26;
    if ((u32)v1 == 0) {
        m26 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x78);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 m23;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        for (;;) {  // warm
            u64 v3 = At<u64>((void*)l2, 0x0);  // warm
            u64 m20;  // warm
            if (v3 == 0) {  // warm
                m20 = l1;  // warm
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);  // warm
                u64 m16;  // warm
                if (v4 != 0) {  // warm
                    u64 m12;  // warm
                    f32 l3 = l0;  // warm
                    u64 l4 = l1;  // warm
                    u64 l5 = v4;  // warm
                    for (;;) {  // warm
                        u32 v5 = (u32)At<u8>((void*)l5, 0x1C);  // warm
                        u32 t2 = (u32)(v5 & 0xF8u);  // warm
                        u64 m9;  // warm
                        if (t2 != 0xD8u) {  // warm
                            m9 = l4;  // warm
                        } else {
                            u64 r0 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)l5 + 0xF8, a2);  // warm
                            u64 m5;  // warm
                            if ((((u32)r0 >> 0) & 1) != 0) {  // warm
                                u64 v6 = At<u64>((void*)l5, 0x20);  // warm
                                f32 v7 = At<f32>(a3, 0x0);  // warm
                                f32 v8 = At<f32>(a3, 0x4);  // warm
                                u64 v9 = At<u64>((void*)v6, 0x38);  // warm
                                f32 v10 = At<f32>((void*)v9, 0x3C);  // warm
                                f32 v11 = At<f32>((void*)v9, 0x40);  // warm
                                f32 t3 = v11 - v8;  // warm
                                f32 v12 = At<f32>(a3, 0x8);  // warm
                                f32 t4 = v10 - v7;  // warm
                                f32 v13 = At<f32>((void*)v9, 0x44);  // warm
                                [[gnu::nodebug]] f32 t5 = t3 * t3;  // warm
                                f32 t6 = v13 - v12;  // warm
                                [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(t4, t4, t5);  // warm
                                f32 t8 = __builtin_elementwise_fma(t6, t6, t7);  // warm
                                u64 m2;  // warm
                                if (t8 > f0) {  // warm
                                    m2 = r0;  // warm
                                } else {
                                    u32 v14 = At<u32>(a1, 0x0);  // warm
                                    u32 v15 = At<u32>(a1, 0x4);  // warm
                                    u64 m0;  // warm
                                    if (v14 >= v15) {  // warm
                                        m0 = r0;  // warm
                                    } else {
                                        u32 v16 = At<u32>((void*)v6, 0x18);  // warm
                                        At<u32>(loc8, 0x0) = v16;  // warm
                                        At<u32>(loc8, 0x4) = 0x0;  // warm
                                        At<u32>(loc8, 0x14) = v16;  // warm
                                        u64 r1 = Fn_SortedU32Map_FindOrInsert(a1, (loc8 + 0x14), (loc8 + 0x0));  // warm
                                        m0 = r1;  // warm
                                    }
                                    m2 = m0;  // warm
                                }
                                m5 = m2;  // warm
                            } else {
                                m5 = r0;  // warm
                            }
                            m9 = m5;  // warm
                        }
                        u64 v17 = At<u64>((void*)l5, 0x210);  // warm
                        if (v17 == 0) {  // warm
                            m12 = m9;  // warm
                            break;  // warm
                        } else {
                            u64 nl4 = m9;  // warm
                            u64 nl5 = v17;  // warm
                            l4 = nl4;  // warm
                            l5 = nl5;  // warm
                            continue;  // warm
                        }
                    }
                    m16 = m12;  // warm
                } else {
                    m16 = l1;  // warm
                }
                m20 = m16;  // warm
            }
            if ((u64)(u64)((u8*)l2 + 0x10) != t1) {  // warm
                u64 nl1 = m20;  // cold
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                m23 = m20;  // warm
                break;  // warm
            }
        }
        m26 = m23;
    }
    return m26;
}
