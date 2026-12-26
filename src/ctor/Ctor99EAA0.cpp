// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct Obj99EAA0 {
    u32 mUnk00;  // 0x00
};

void Fn_710099EAA0(Obj99EAA0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710099EAA0");

// 0x710099EAA0
void Fn_710099EAA0(Obj99EAA0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    if (!((s32)v0 < (s32)1)) {
        u64 l11 = 0;
        u64 l17 = (u64)v0;
        for (;;) {
            u8* t0 = (u8*)((u64)&((u64*)((u8*)self + 0x8))[l11]);
            u64 v1 = At<u64>(t0, 0);
            u64 m14;
            if (v1 != 0) {
                u8* t1 = (u8*)((u64)&((u64*)((u8*)self + 0x8))[l11]);  // warm 10
                At<u64>(t1, 0) = 0;  // warm 10
                if ((s32)At<u32>(v1, 0x8) >= (s32)1) {  // warm 10
                    u64 l29 = 0;
                    for (;;) {
                        u8* t2 = (u8*)((u64)((u64)((u8*)v1 + 0x10) + l29 * 0x38ull));
                        u8* v3 = At<u8*>(t2, 0x28);
                        u32 m0;
                        for (;;) {
                            u32 t3 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
                            u32 t4 = t3 - 1;
                            u32 t5 = t3;
                            u32 t6 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t6 != 0) {
                                continue;
                            }
                            m0 = t4;
                            break;
                        }
                        if ((s32)m0 <= 0) {
                            u64 v4 = At<u64>(t2, 0x28);  // cold
                            Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>(v4, 0), 0x8)))(v4);  // cold
                            u64 y0 = p0.y;  // cold
                        }
                        u64 v7 = (u64)(s32)At<u32>(v1, 0x8);
                        if ((s64)(u64)((u8*)l29 + 0x1) >= (s64)v7) {
                            break;
                        }
                        l29 = (u64)l29 + 0x1;
                    }
                }
                u64 t7 = v1 - G_710182C348;  // warm 10
                u8* t10 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + ((t7 >> 17) & 0x7FFFFFFFFFF8ull));  // warm 10
                u64 v10 = At<u64>(t10, 0);  // warm 10
                u64 v11 = At<u64>(G_710182C358, 0x10);  // warm 10
                u64 t11 = (v10 == 0) ? v11 : v10;  // warm 10
                if (t11 != 0) {  // warm 10
                    Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>(t11, 0), 0x30)))(t11, v1);
                    u64 y1 = p1.y;
                }
                m14 = (u64)self->mUnk00;  // warm 10
            } else {
                m14 = l17;
            }
            if ((s64)(u64)((u8*)l11 + 0x1) < (s64)(u64)(s32)(u32)m14) {
                l11 = (u64)l11 + 0x1;
                l17 = m14;
                continue;
            }
            break;
        }
    }
}
