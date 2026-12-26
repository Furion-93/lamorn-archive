// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct ObjF5CF68 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100F5CF68(ObjF5CF68* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F5CF68");

// 0x7100F5CF68
u64 Fn_7100F5CF68(ObjF5CF68* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m5;  // warm 10
        f32 l0 = f0;  // warm 10
        u64 l1 = (u64)self;  // warm 10
        u64 l2 = a1;  // warm 10
        for (;;) {  // warm 10
            u32 m1 = DROP_REF_COUNT(At<u64>(l2, 0x8));
            u64 m3;
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l2, 0x8);  // cold
                u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
                m3 = r0;  // cold
            } else {
                m3 = l1;
            }
            if ((u8*)((u64)l2 + 0x10) != (u8*)a2) {
                l1 = m3;
                l2 = (u64)l2 + 0x10;
                continue;
            }
            m5 = m3;
            break;
        }
        u64 v4 = (u64)(s32)self->mUnk00;  // warm 10
        u64 t4 = (u64)((u64)a1 - (u64)((u64)self + 0x8));  // warm 10
        u64 t5 = (s64)t4 >> 4;  // warm 10
        u8* t6 = (u8*)((u64)((u64)((u64)self + 0x8) + (v4 << 4)));  // warm 10
        u64 m15;  // warm 10
        if (t6 == (u8*)a2) {  // warm 10
            m15 = t5;
        } else {  // warm 10
            u64 l3 = m5;
            u64 l4 = a2;
            u64 l5 = t5;
            for (;;) {
                u64 t7 = (u64)((u64)((u64)self + 0x8) + (l5 << 4));
                At<Copy8<16>>(t7, 0) = At<Copy8<16>>(l4, 0);
                At<u64>(l4, 0) = 0;
                At<void*>(l4, 0x8) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                u32 m9 = DROP_REF_COUNT(At<u64>(l4, 0x8));
                u64 m10;
                if ((s32)m9 <= 0) {
                    u64 v8 = At<u64>(l4, 0x8);  // cold
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
                    m10 = r1;  // cold
                } else {
                    m10 = l3;
                }
                u64 v11 = (u64)(s32)self->mUnk00;
                u8* t16 = (u8*)((u64)((u64)((u64)self + 0x8) + (v11 << 4)));
                if ((u8*)((u64)l4 + 0x10) != t16) {
                    l3 = m10;
                    l4 = (u64)l4 + 0x10;
                    l5 = (u64)l5 + 0x1;
                    continue;
                }
                break;
            }
            m15 = (u64)((u64)l5 + 0x1);
        }
        self->mUnk00 = (u32)m15;  // warm 10
    }
    return a1;
}
