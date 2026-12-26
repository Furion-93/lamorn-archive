// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 SortedU32Map_FindOrInsert(void*, void*, void*) __asm__("_ZN12SortedU32Map12FindOrInsertEPKjPKm");

struct Obj1CF060;

u64 Init1CF060(Obj1CF060* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001CF060
u64 Init1CF060(Obj1CF060* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc4[0xC];
    u8* t0 = (u8*)((u64)(self) + 0x6F0178ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = (u64)(s32)At<u32>(v0, 0xA0);
    u64 m34;
    if ((u32)v1 == 0) {
        m34 = (u64)self;
    } else {
        u64 v2 = At<u64>(v0, 0xA8);
        u64 t1 = v2 + (v1 << 4);
        u64 m29;
        u64 l0 = v2;
        u64 l1 = v1 << 4;
        for (;;) {
            u8* v3 = At<u8*>(l0, 0);
            if (v3 == 0) {
                u64 t3 = l1 - 0x10ull;
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)l0 + 0x10;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                m29 = (u64)self;
                break;
            }
            u64 v4 = At<u64>(v3, 0x10);
            if (v4 != 0) {
                u64 m21;
                f32 l2 = f0;
                f32 l3 = f1;
                f32 l4 = f2;
                f32 l5 = f3;
                f32 l6 = f4;
                f32 l7 = f5;
                f32 l8 = f6;
                f32 l9 = f7;
                u64 l10 = (u64)self;
                u64 l11 = (u64)a1;
                u64 l12 = (u64)a2;
                u64 l13 = l0;
                u64 l14 = (u64)v3 + 0x10;
                u64 l15 = v4;
                u64 l16 = a3;
                u64 l17 = a4;
                u64 l18 = a5;
                u64 l19 = a6;
                u64 l20 = a7;
                for (;;) {
                    u64 t4 = (u64)((u64)((u8*)l15 + 0x40));
                    if (!((l15 != 0)))  // cold
                        t4 = (u64)(l14);  // cold
                    u64 v5 = At<u64>(t4, 0);
                    u32 m7;
                    u64 m4;
                    u64 m5;
                    u64 m6;
                    if (v5 == 0) {
                        u32 m3;
                        u64 m0;
                        u64 m1;
                        u64 m2;
                        u64 l21 = l13;
                        for (;;) {
                            if ((u64)((u8*)l21 + 0x10) == t1) {
                                m3 = 1;
                                m0 = t1;
                                m1 = l14;
                                m2 = 0;
                                break;
                            }
                            u8* v6 = At<u8*>(l21, 0x10);
                            if (v6 == 0) {
                                l21 = (u64)l21 + 0x10;
                                continue;
                            }
                            u64 v7 = At<u64>(v6, 0x10);
                            if (v7 != 0) {
                                m3 = 0;
                                m0 = (u64)l21 + 0x10;
                                m1 = (u64)v6 + 0x10;
                                m2 = v7;
                                break;
                            }
                            l21 = (u64)l21 + 0x10;
                        }
                        m7 = m3;
                        m4 = m0;
                        m5 = m1;
                        m6 = m2;
                    } else {
                        m7 = 0;
                        m4 = l13;
                        m5 = l14;
                        m6 = v5;
                    }
                    u32 t5 = At<u8>(l15, 0x1C) & 0xF8u;
                    u64 m17;
                    u64 m18;
                    if (t5 != 0xD8u) {
                        m17 = l10;
                        m18 = l11;
                    } else {
                        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(l15, 0xB8))(l15);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 m13;
                        u64 m14;
                        if ((u32)r0 == (u32)a3) {
                            m13 = r0;
                            m14 = y0;
                        } else {
                            u8* v11 = At<u8*>(l15, 0x20);
                            f32 v12 = At<f32>(a2, 0);
                            f32 v13 = At<f32>(a2, 0x4);
                            u8* v14 = At<u8*>(v11, 0x38);
                            f32 v15 = At<f32>(v14, 0x3C);
                            f32 t6 = At<f32>(v14, 0x40) - v13;
                            f32 v17 = At<f32>(a2, 0x8);
                            f32 t7 = v15 - v12;
                            f32 v18 = At<f32>(v14, 0x44);
                            [[gnu::nodebug]] f32 t8 = t6 * t6;
                            f32 t9 = v18 - v17;
                            [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t7, t7, t8);
                            u64 m10;
                            u64 m11;
                            if (__builtin_elementwise_fma(t9, t9, t10) > f0) {
                                m10 = r0;
                                m11 = y0;
                            } else {
                                u32 v19 = At<u32>(a1, 0);
                                u32 v20 = At<u32>(a1, 0x4);
                                u64 m8;
                                u64 m9;
                                if (v19 >= v20) {
                                    m8 = r0;
                                    m9 = y0;
                                } else {
                                    u32 v21 = At<u32>(v11, 0x18);
                                    At<u32>(loc4, 0) = v21;
                                    At<u32>(loc4, 0x4) = 0;
                                    At<u32>(loc4, 0x8) = v21;
                                    Pair2 p1 = SortedU32Map_FindOrInsert(a1, loc4 + 0x8, loc4);
                                    m8 = p1.x;
                                    m9 = p1.y;
                                }
                                m10 = m8;
                                m11 = m9;
                            }
                            m13 = m10;
                            m14 = m11;
                        }
                        m17 = m13;
                        m18 = m14;
                    }
                    if (m7 != 0) {
                        m21 = m17;
                        break;
                    }
                    l10 = m17;
                    l11 = m18;
                    l13 = m4;
                    l14 = m5;
                    l15 = m6;
                }
                m29 = m21;
                break;
            }
            u64 t12 = l1 - 0x10ull;
            if (l1 == 0x10ull) {
                m29 = (u64)self;
                break;
            }
            u64 nl0 = (u64)l0 + 0x10;
            u64 nl1 = t12;
            l0 = nl0;
            l1 = nl1;
        }
        m34 = m29;
    }
    return m34;
}
