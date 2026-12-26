// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct ObjE650F8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_7100E650F8(ObjE650F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E650F8");

// 0x7100E650F8
void Fn_7100E650F8(ObjE650F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    if (!((s32)v0 < (s32)1)) {
        u64 l11 = 0;
        u64 l17 = (u64)v0;
        for (;;) {
            u8* v1 = (u8*)self->mUnk10;
            u64 t0 = (u64)(v1) + (l11 << 3);
            u64 v2 = At<u64>(t0, 0);
            u64 m8;
            if (v2 == 0) {
                m8 = l17;
            } else {
                u64 t1 = (u64)(v1) + (l11 << 3);
                At<u64>(t1, 0) = 0;
                u64 v3 = At<u64>(v2, 0x30);
                u32 m1;
                for (;;) {
                    u32 t2 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = t2 - 1;
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    }
                    m1 = t3;
                    break;
                }
                if ((s32)m1 <= 0) {
                    u64 v4 = At<u64>(v2, 0x30);  // warm 300
                    u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);  // warm 300
                    Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);  // warm 300
                    u64 y0 = p0.y;  // warm 300
                }
                u64 t6 = v2 - G_710182C348;
                u64 t9 = (u64)(At<u8*>(G_710182C358, 0)) + ((t6 >> 17) & 0x7FFFFFFFFFF8ull);
                u64 v9 = At<u64>(t9, 0);
                u64 v10 = At<u64>(G_710182C358, 0x10);
                u64 t10 = (v9 == 0) ? v10 : v9;
                if (t10 != 0) {
                    Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t10, 0x30))(t10, v2);
                    u64 y1 = p1.y;
                }
                m8 = (u64)self->mUnk00;
            }
            if ((s64)(u64)((u8*)l11 + 0x1) < (s64)(u64)(s32)(u32)m8) {
                l11 = (u64)l11 + 0x1;
                l17 = m8;
                continue;
            }
            break;
        }
    }
    u64 v14 = self->mUnk18;
    if (v14 != 0) {
        u32 m18;
        for (;;) {
            u32 t11 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = t11 - 1;
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 != 0) {
                continue;
            }
            m18 = (u32)(t11 == 1);
            break;
        }
        if (m18 != 0) {
            ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
        }
        self->mUnk18 = 0;
    }
}
