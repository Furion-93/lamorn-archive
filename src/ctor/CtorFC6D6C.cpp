// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjFC6D6C {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xDC];
    u64 mUnk108;  // 0x108
};

void InitFC6D6C(ObjFC6D6C* self);

// 0x7100FC6D6C
void InitFC6D6C(ObjFC6D6C* self) {
    InlineBufRelease((u8*)self + 0xF0);
    u32 v8 = self->mUnk28;
    if (!((s32)v8 < (s32)1)) {
        u64 l1 = 0;
        u64 l2 = (u64)((u64)self + 0x30);
        u64 l3 = (u64)v8;
        for (;;) {
            u64 v9 = At<u64>((void*)l2, 0x18);
            u64 v10 = At<u64>((void*)l2, 0x8);
            u64 m26;
            if ((u8*)v9 != (u8*)v10) {
                u64 m23;
                if (v9 != 0) {
                    u64 v11 = At<u64>(G_710182C348, 0);
                    u64 t8 = (u64)((u8*)At<u64>(G_710182C348, 0x10)) + (((v9 - v11) >> 17) & 0x7FFFFFFFFFF8ull);
                    u64 v13 = At<u64>((void*)t8, 0);
                    u64 v14 = At<u64>(G_710182C368, 0);
                    u64 t9 = (u64)((v13 == 0) ? v14 : v13);
                    u64 m20;
                    if (t9 == 0) {
                        m20 = l3;
                    } else {
                        ((u64 (*)(u64, u64))VtableEntry((void*)t9, 0x30))(t9, v9);
                        m20 = (u64)self->mUnk28;
                    }
                    m23 = m20;
                } else {
                    m23 = l3;
                }
                m26 = m23;
            } else {
                At<u64>((void*)l2, 0x8) = l2;
                m26 = l3;
            }
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m26) {
                l1 = (u64)((u64)l1 + 0x1);
                l2 = (u64)((u64)l2 + 0x30);
                l3 = m26;
                continue;
            }
            break;
        }
    }
    HeapFreeNonNull(self);
}
