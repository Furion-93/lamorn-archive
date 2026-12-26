// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100E1C41C(u64) __asm__("Fn_7100E1C41C");

struct Obj547870 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100547870(Obj547870* self) __asm__("Fn_7100547870");

// 0x7100547870
u64 Fn_7100547870(Obj547870* self) {
    if (self->mUnk00 != 0) {
        u64 v1 = self->mUnk08;
        if (v1 == 0) {
            return (u64)self;
        }
        u8* v2 = At<u8*>(v1, 0xA8);
        if (v2 != 0) {
            HeapFreeSel(v2);  // inline HeapFreeSel
        }
        u8* v9 = At<u8*>(v1, 0x98);
        if (v9 != 0) {
            HeapFree(v9);
        }
        u8* v16 = At<u8*>(v1, 0x88);
        if (v16 != 0) {
            HeapFree(v16);
        }
        u64 v23 = At<u64>(v1, 0x18);
        u64 v24 = (u64)(s32)At<u32>(v1, 0x10);
        u64 m48;
        if ((u32)v24 != 0) {
            u64 l1 = v23;
            u64 l2 = v24 << 4;
            for (;;) {
                Fn_7100E1C41C(l1);
                u64 t16 = l2 - 0x10ull;
                if (l2 == 0x10ull) {
                    break;
                }
                l1 = (u64)l1 + 0x10;  // cold
                l2 = t16;  // cold
            }
            m48 = At<u64>(v1, 0x18);
        } else {
            m48 = v23;
        }
        u64 v26 = At<u64>(G_710182C348, 0x10);
        u64 v27 = At<u64>(G_710182C348, 0);
        u64 v28 = At<u64>(G_710182C368, 0);
        u64 m66;
        u64 m65;
        u64 m64;
        if (m48 != 0) {
            u64 v29 = At<u64>((u8*)v26 + (u64)(((m48 - v27) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
            u64 t21 = (v29 == 0) ? v28 : v29;
            u64 m57;
            u64 m56;
            u64 m55;
            if (t21 == 0) {
                m57 = v27;
                m56 = v26;
                m55 = v28;
            } else {
                ((void (*)(u64, u64))VtableEntry(t21, 0x30))(t21, m48);
                u64 v32 = At<u64>(G_710182C348, 0x10);
                u64 v33 = At<u64>(G_710182C348, 0);
                u64 v34 = At<u64>(G_710182C368, 0);
                m57 = v33;
                m56 = v32;
                m55 = v34;
            }
            m66 = m57;
            m65 = m56;
            m64 = m55;
        } else {
            m66 = v27;
            m65 = v26;
            m64 = v28;
        }
        u64 v35 = At<u64>(v1, 0x8);
        u64 m84;
        u64 m83;
        u64 m82;
        if (v35 != 0) {
            u64 v36 = At<u64>((u8*)m65 + (u64)(((v35 - m66) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
            u64 t26 = (v36 == 0) ? m64 : v36;
            u64 m75;
            u64 m74;
            u64 m73;
            if (t26 == 0) {
                m75 = m66;
                m74 = m65;
                m73 = m64;
            } else {
                ((void (*)(u64, u64))VtableEntry(t26, 0x30))(t26, v35);
                u64 v39 = At<u64>(G_710182C348, 0x10);
                u64 v40 = At<u64>(G_710182C348, 0);
                u64 v41 = At<u64>(G_710182C368, 0);
                m75 = v40;
                m74 = v39;
                m73 = v41;
            }
            m84 = m75;
            m83 = m74;
            m82 = m73;
        } else {
            m84 = m66;
            m83 = m65;
            m82 = m64;
        }
        u64 v42 = At<u64>((u8*)m83 + (u64)(((v1 - m84) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
        u64 t31 = (v42 == 0) ? m82 : v42;
        if (t31 == 0) {
            return t31;
        }
        u64 v44 = (u64)VtableEntry(t31, 0x30);
        return ((u64 (*)(u64, u64, u64))v44)(t31, v1, v44);
    }
    return (u64)self;
}
