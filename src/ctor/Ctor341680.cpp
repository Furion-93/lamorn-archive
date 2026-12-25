// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj341680 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void Init341680(Obj341680* self, u64 a1);

// 0x7100341680
void Init341680(Obj341680* self, u64 a1) {
    u32 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk3C;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = (u64)(t0 + 0x1ull);
    u32 m18;
    u64 m17;
    if (t1 > v1) {
        u32 t2 = (u32)((u32)v1 << 1);  // cold
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);  // cold
        u64 t4 = (u64)(s32)t3;  // cold
        u64 l0 = t4;  // cold
        for (;;) {  // cold
            u64 t5 = (u64)(l0 << 1);  // cold
            if (l0 < t1) {  // cold
                l0 = t5;  // cold
                continue;  // cold
            } else {  // cold
                break;  // cold
            }
        }
        u64 t6 = (u64)(l0 << 2);  // cold
        u32 m4;  // cold
        u64 m5;  // cold
        u64 m3;  // cold
        if (t6 == 0) {  // cold
            m4 = v0;  // cold
            m5 = t0;  // cold
            m3 = 0x0;  // cold
        } else {  // cold
            u64 r0 = Fn_AllocTagged(t6, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // cold
            u32 v2 = self->mUnk38;  // cold
            u64 t7 = (u64)(s32)v2;  // cold
            m4 = v2;  // cold
            m5 = t7;  // cold
            m3 = r0;  // cold
        }
        u64 v3 = self->mUnk40;  // cold
        u64 m8;  // cold
        if (m4 != 0) {  // cold
            u64 t8 = (u64)(m5 << 2);  // cold
            u64 l1 = v3;  // cold
            u64 l2 = t8;  // cold
            u64 l3 = m3;  // cold
            for (;;) {  // cold
                u32 v4 = At<u32>((void*)l1, 0x0);
                u64 t9 = (u64)(l2 - 0x4ull);
                At<u32>((void*)l3, 0x0) = v4;
                if (l2 != 0x4ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // cold
                    u64 nl2 = t9;  // cold
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;  // cold
                } else {
                    break;  // cold
                }
            }
            u64 v5 = self->mUnk40;  // cold
            m8 = v5;  // cold
        } else {  // cold
            m8 = v3;  // cold
        }
        if (m8 != 0) {  // cold
            HeapFree((void*)m8);  // cold
        }
        u32 v12 = self->mUnk38;  // cold
        self->mUnk40 = m3;  // cold
        self->mUnk3C = (u32)l0;  // cold
        m18 = v12;  // cold
        m17 = l0;  // cold
    } else {
        m18 = v0;
        m17 = v1;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t15 = (u32)((u32)m17 << 1);
        u32 t16 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t15);
        u64 t17 = (u64)(s32)t16;
        Fn_ReserveU32HeapArray((u8*)self + 0x38, t17);
        u32 v13 = self->mUnk38;
        m21 = v13;
    } else {
        m21 = m18;
    }
    u32 t18 = (u32)(m21 + 0x1u);
    self->mUnk38 = t18;
    u64 v14 = self->mUnk40;
    u64 t19 = (u64)((u8*)v14) + ((u64)(s32)m21 << 2);
    At<u32>((void*)t19, 0x0) = (u32)a1;
}
