// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");

struct Obj8E99B8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init8E99B8(Obj8E99B8* self, u64 a1, u64 a2, f32 f0);

// 0x71008E99B8
u64 Init8E99B8(Obj8E99B8* self, u64 a1, u64 a2, f32 f0) {
    if ((u8*)a1 != (u8*)a2) {
        u64 m3;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {  // warm
            u32 v0 = At<u8>(l2, 0x28);  // warm 10
            u64 m1;  // warm 10
            if (v0 == 0) {  // warm 10
                m1 = l1;  // warm 10
            } else {
                u64 r0 = ((u64 (*)(u64))VtableEntry(l2, 0))(l2);  // warm 10
                m1 = r0;  // warm 10
            }
            if ((u8*)((u64)l2 + 0x30) != (u8*)a2) {  // warm 10
                l1 = m1;  // warm 10
                l2 = (u64)l2 + 0x30;  // warm 10
                continue;  // warm 10
            }
            m3 = m1;  // warm 10
            break;  // warm 10
        }
        u64 v3 = self->mUnk08;
        u64 t1 = (s64)((u64)a1 - v3) >> 4;
        u64 t2 = t1 * 0xAAAAAAAAAAAAAAABull;
        u64 v4 = (u64)(s32)self->mUnk00;
        u8* t3 = (u8*)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
        u64 m13;
        if (t3 == (u8*)a2) {
            m13 = t2;
        } else {
            u64 l3 = m3;
            u64 l4 = a2;
            u64 l5 = t2;
            for (;;) {
                At<u8>(v3 + l5 * 0x30ull, 0x28) = (u8)At<u8>(l4, 0x28);
                u32 v6 = At<u8>(l4, 0x28);
                u64 m7;
                if (v6 == 0) {
                    m7 = l3;
                } else {
                    u64 t5 = v3 + l5 * 0x30ull;
                    At<void*>(t5, 0) = gRefValueBaseVtbl;
                    At<u64>(t5, 0x8) = At<u64>(l4, 0x8);
                    u64 v8 = At<u64>(l4, 0x10);
                    At<u64>(t5, 0x10) = v8;
                    ADD_REF_COUNT(v8);
                    u64 v9 = At<u64>(l4, 0x18);
                    At<void*>(t5, 0) = gRefValueVtbl;
                    At<u64>(t5, 0x18) = v9;
                    At<u32>(t5, 0x20) = At<u32>(l4, 0x20);
                    u32 v11 = At<u8>(l4, 0x28);
                    u64 m6;
                    if (v11 == 0) {
                        m6 = l3;
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(l4, 0))(l4);
                        m6 = r1;
                    }
                    m7 = m6;
                }
                u64 v14 = self->mUnk08;
                u64 v15 = (u64)(s32)self->mUnk00;
                u8* t10 = (u8*)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x30u);
                if ((u8*)((u64)l4 + 0x30) != t10) {
                    l3 = m7;
                    l4 = (u64)l4 + 0x30;
                    l5 = (u64)l5 + 0x1;
                    continue;
                }
                break;
            }
            m13 = (u64)((u64)l5 + 0x1);
        }
        self->mUnk00 = (u32)m13;
    }
    return a1;
}
