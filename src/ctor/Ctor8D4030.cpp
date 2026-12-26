// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct Obj8D4030;

void Fn_71008D4030(Obj8D4030* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008D4030");

// 0x71008D4030
void Fn_71008D4030(Obj8D4030* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)self == (u64)a1)) {
        u64 l10 = (u64)self;
        for (;;) {
            u64 v0 = At<u64>(l10, 0x8);
            u64 v1 = (u64)(s32)At<u32>(l10, 0);
            u64 m35;
            if ((u32)v1 == 0) {
                m35 = v0;
            } else {
                u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xA8u;
                u64 l26 = v0;
                for (;;) {
                    u64 v2 = At<u64>(l26, 0x48);
                    if (v2 != 0) {
                        u32 m2;
                        for (;;) {
                            u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                            u32 t2 = t1 - 1;
                            u32 t3 = t1;
                            u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t4 != 0) {
                                continue;
                            }
                            m2 = (u32)(t1 != 1);
                            break;
                        }
                        if (m2 == 0) {
                            u64 v3 = At<u64>(l26, 0x48);
                            if (v3 != 0) {
                                u64 t6 = (v3 - G_710182C348) >> 17;
                                u64 t7 = t6 & 0x7FFFFFFFFFF8ull;
                                u64 t8 = (u64)(At<u8*>(G_710182C358, 0)) + t7;
                                u64 v6 = At<u64>(t8, 0);
                                u64 v7 = At<u64>(G_710182C358, 0x10);
                                u64 t9 = (v6 == 0) ? v7 : v6;
                                if (t9 != 0) {
                                    ((u64 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v3);
                                }
                            }
                        }
                    }
                    if ((u64)((u8*)l26 + 0xA8) != t0) {
                        l26 = (u64)l26 + 0xA8;
                        continue;
                    }
                    break;
                }
                u64 v10 = At<u64>(l10, 0x8);
                m35 = v10;
            }
            if (m35 != 0) {
                u64 v11 = G_710182C348;
                u64 t10 = m35 - v11;
                u64 t11 = t10 >> 17;
                u64 t13 = (u64)(At<u8*>(G_710182C358, 0)) + (t11 & 0x7FFFFFFFFFF8ull);
                u64 v13 = At<u64>(t13, 0);
                u64 v14 = At<u64>(G_710182C358, 0x10);
                u64 t14 = (v13 == 0) ? v14 : v13;
                if (t14 != 0) {
                    u64 v15 = At<u64>(t14, 0);
                    ((u64 (*)(u64, u64))At<u64>(v15, 0x30))(t14, m35);
                }
            }
            if ((u64)((u8*)l10 + 0x10) != (u64)a1) {
                l10 = (u64)l10 + 0x10;
                continue;
            }
            break;
        }
    }
}
