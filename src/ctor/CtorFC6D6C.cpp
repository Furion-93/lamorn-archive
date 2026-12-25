// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjFC6D6C {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xDC];
    u64 mUnk108;  // 0x108
};

void InitFC6D6C(ObjFC6D6C* self);

// 0x7100FC6D6C
void InitFC6D6C(ObjFC6D6C* self) {
    InlineBufRelease((u8*)self + 0xF0);
    u32 v8 = self->mUnk28;
    if (!((s32)v8 < (s32)0x1u)) {
        u64 l1 = 0x0;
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
                    u64 t5 = (u64)(v9 - v11);
                    u64 v12 = At<u64>(G_710182C348, 0x10);
                    u64 t6 = (u64)(t5 >> 17);
                    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                    u64 t8 = (u64)((u8*)v12) + t7;
                    u64 v13 = At<u64>((void*)t8, 0x0);
                    u64 v14 = At<u64>(G_710182C368, 0);
                    u64 t9 = (u64)((v13 == 0x0ull) ? v14 : v13);
                    u64 m20;
                    if (t9 == 0) {
                        m20 = l3;
                    } else {
                        u64 v15 = At<u64>((void*)t9, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x30);
                        ((u64 (*)(u64, u64))v16)(t9, v9);
                        u32 v17 = self->mUnk28;
                        m20 = (u64)v17;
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
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)((u64)l2 + 0x30);
                u64 nl3 = m26;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    HeapFreeNonNull(self);
}
