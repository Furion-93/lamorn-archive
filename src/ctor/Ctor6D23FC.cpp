// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");

struct Obj6D23FC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init6D23FC(Obj6D23FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006D23FC
void Init6D23FC(Obj6D23FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m7;
    if ((u32)v1 != 0) {
        u64 l11 = v0;
        u64 l12 = v1 << 3;
        for (;;) {
            u64 v2 = At<u64>(l11, 0);
            if (v2 != 0) {
                At<u64>(l11, 0) = 0;
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v2, 0x8))(v2);
                u64 y0 = p0.y;
            }
            u64 t1 = l12 - 8;
            if (l12 == 8) {
                break;
            }
            l11 = (u64)l11 + 0x8;
            l12 = t1;
        }
        u64 v5 = self->mUnk18;
        m7 = v5;
    } else {
        m7 = v0;
    }
    if (m7 != 0) {
        u8* v6 = At<u8*>(G_710182C348, 0x10);
        u8* t5 = (u8*)((u64)(v6) + (((m7 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v8 = At<u64>(t5, 0);
        u64 v9 = At<u64>(G_710182C348, 0x20);
        u64 t6 = (v8 == 0) ? v9 : v8;
        if (t6 != 0) {
            u8* v10 = At<u8*>(t6, 0);
            Pair2 p1 = ((Pair2 (*)(u64, u64))At<u64>(v10, 0x30))(t6, m7);
            u64 y1 = p1.y;
        }
    }
    u64 v12 = self->mUnk08;
    u64 v13 = (u64)(s32)self->mUnk00;
    u64 m23;
    if ((u32)v13 != 0) {
        u64 t7 = v12 + (v13 << 3);
        u64 l20 = v12;
        for (;;) {
            u64 v14 = At<u64>(l20, 0);
            if (v14 != 0) {
                u32 m14;
                for (;;) {
                    u32 t8 = __atomic_load_n(&At<u32>(v14, 0x10), __ATOMIC_ACQUIRE);
                    u32 t9 = t8 - 1;
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x10), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 == 0) {
                        m14 = (u32)(t8 == 1);
                        break;
                    }
                }
                if (m14 != 0) {
                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v14, 0x8))(v14);
                    u64 y2 = p2.y;
                }
                At<u64>(l20, 0) = 0;
            }
            if ((u64)((u8*)l20 + 0x8) == t7) {
                break;
            }
            l20 = (u64)l20 + 0x8;
        }
        u64 v17 = self->mUnk08;
        m23 = v17;
    } else {
        m23 = v12;
    }
    if (m23 != 0) {
        u8* v18 = At<u8*>(G_710182C348, 0x10);
        u8* t15 = (u8*)((u64)(v18) + (((m23 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v20 = At<u64>(t15, 0);
        u64 v21 = At<u64>(G_710182C348, 0x20);
        u64 t16 = (v20 == 0) ? v21 : v20;
        if (t16 == 0) {
            return;
        }
        u8* v22 = At<u8*>(t16, 0);
        u64 v23 = At<u64>(v22, 0x30);
        ((u64 (*)(u64, u64, u64))v23)(t16, m23, v23);
        return;
    }
}
