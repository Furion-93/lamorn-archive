// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj98D800;

void Fn_710098D800(Obj98D800* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710098D800");

// 0x710098D800
void Fn_710098D800(Obj98D800* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)self == (u64)a1)) {
        u64 l10 = (u64)self;
        for (;;) {  // warm
            u64 v0 = At<u64>(l10, 0x50);  // cold
            if (v0 != 0) {  // cold
                u32 m2;  // warm
                for (;;) {  // warm
                    u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);  // warm
                    u32 t1 = t0 - 1;  // warm
                    u32 t2 = t0;  // warm
                    u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                    if (t3 != 0) {  // warm
                        continue;  // warm
                    }
                    m2 = (u32)(t0 != 1);  // cold
                    break;  // cold
                }
                if (m2 == 0) {  // warm
                    Free(At<u64>(l10, 0x50));  // warm
                }
            }
            u64 v2 = At<u64>(l10, 0x38);  // cold
            u64 m24;  // cold
            if (v2 != 0) {  // cold
                u64 t6 = ((v2 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull;  // warm
                u64 t7 = (u64)(At<u8*>(G_710182C358, 0)) + t6;  // warm
                u64 v5 = At<u64>(t7, 0);  // warm
                u64 v6 = At<u64>(G_710182C358, 0x10);  // warm
                u64 t8 = (v5 == 0) ? v6 : v5;  // warm
                u64 m18;  // warm
                if (t8 == 0) {  // warm
                    m18 = v2;  // warm
                } else {
                    Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v2);  // warm
                    m18 = p1.y;  // warm
                }
                m24 = m18;  // warm
            } else {  // cold
                m24 = v2;  // warm
            }
            u64 v9 = At<u64>(l10, 0x8);
            u32 m26;
            bool again;
#pragma nounroll
            do {
                u32 t9 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = t9 - 1;
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                again = t12 != 0;
                m26 = t10;
            } while (again);
            if ((s32)m26 <= 0) {  // cold
                u64 v10 = At<u64>(l10, 0x8);  // warm
                ((u64 (*)(u64, u64))VtableEntry(v10, 0x8))(v10, m24);  // warm
            }
            if ((u64)((u8*)l10 + 0x60) != (u64)a1) {  // cold
                l10 = (u64)l10 + 0x60;  // warm
                continue;  // warm
            }  // cold
            break;  // warm
        }
    }
}
