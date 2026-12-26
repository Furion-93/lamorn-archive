// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002C813C(u64, void*, void*) __asm__("Fn_71002C813C");
u64 Fn_71003FE758(u64, void*) __asm__("Fn_71003FE758");
u64 Fn_71003FEA20(void*, u64) __asm__("Fn_71003FEA20");

struct Obj3FE650;

u64 Fn_71003FE650(Obj3FE650* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003FE650");

// 0x71003FE650
u64 Fn_71003FE650(Obj3FE650* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc18[0x28];
    if ((((u32)a2 >> 0) & 1) != 0) {
        return Fn_71003FEA20(self, 0);
    }
    u64 t0 = (u64)(self) + 0x6F0270ull;
    u64 t1 = (u64)(At<u8*>(At<u64>(t0, 0), 0x20)) + 0x6F0178ull;
    u64 v2 = At<u64>(t1, 0);
    u64 v3 = (u64)(s32)At<u32>(v2, 0x350);
    u64 m11;
    if ((u32)v3 == 0) {
        m11 = (u64)self;
    } else {
        u64 v4 = At<u64>(v2, 0x358);
        u64 t2 = v4 + (v3 << 4);
        u32 t3 = (u32)(((u32)((u32)a1 & 1) != 0) ? 0x20u : 0);
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v4;
        for (;;) {
            u64 v5 = At<u64>(l2, 0);
            u64 m9;
            if (v5 == 0) {
                m9 = l1;
            } else {
                u64 v6 = At<u64>(v5, 0x10);
                u64 m7;
                if (v6 == 0) {
                    m7 = l1;
                } else {
                    u64 m4;
                    f32 l3 = l0;
                    u64 l4 = l1;
                    u64 l5 = v6;
                    for (;;) {
                        u32 t4 = At<u16>(l5, 0x2D8) & 0xFFFFFFDFu;
                        u32 t5 = At<u8>(l5, 0x1C) & 0xF8u;
                        u32 t6 = t4 | t3;
                        At<u16>(l5, 0x2D8) = (u16)t6;
                        u64 m2;
                        if (t5 != 0xD8u) {
                            u64 r1 = Fn_71003FE758(l5, self);
                            m2 = r1;
                        } else {
                            u64 m0;
                            if ((t6 & 0x30u) == 0x20u) {
                                At<u16>(loc18, 0) = 0;
                                At<u16>(l5, 0x2D8) = (u16)(t6 & 0xFFFFFBFFu);
                                At<u32>(loc18, 0x4) = 0;
                                u64 r2 = Fn_71002C813C(l5, self, loc18);
                                m0 = r2;
                            } else {
                                u64 r3 = Fn_71003FE758(l5, self);
                                m0 = r3;
                            }
                            m2 = m0;
                        }
                        u64 v9 = At<u64>(l5, 0x2E8);
                        if (v9 != 0) {
                            l4 = m2;
                            l5 = v9;
                            continue;
                        }
                        m4 = m2;
                        break;
                    }
                    m7 = m4;
                }
                m9 = m7;
            }
            if ((u64)((u8*)l2 + 0x10) != t2) {
                l1 = m9;
                l2 = (u64)l2 + 0x10;
                continue;
            }
            m10 = m9;
            break;
        }
        m11 = m10;
    }
    return m11;
}
