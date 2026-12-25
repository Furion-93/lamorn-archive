// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj59D158 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init59D158(Obj59D158* self, u8* a1);

// 0x710059D158
void Init59D158(Obj59D158* self, u8* a1) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    At<u32>(a1, 0x0) = 0xFFFFFFFF;
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)((u8*)v1) + (v0 << 3);
    At<u64>((void*)t0, 0x0) = 0x0;
    u32 v2 = self->mUnk10;
    u64 v3 = (u64)(s32)self->mUnk14;
    u64 t1 = (u64)(s32)v2;
    u64 t2 = (u64)(t1 + 0x1ull);
    u32 m18;
    u64 m17;
    if (t2 > v3) {
        u32 t3 = (u32)((u32)v3 << 1);  // cold
        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);  // cold
        u64 t5 = (u64)(s32)t4;  // cold
        u64 l0 = t5;  // cold
        for (;;) {  // cold
            u64 t6 = (u64)(l0 << 1);  // cold
            if (l0 < t2) {  // cold
                l0 = t6;  // cold
                continue;  // cold
            } else {  // cold
                break;  // cold
            }
        }
        u64 t7 = (u64)(l0 << 2);  // cold
        u32 m4;  // cold
        u64 m5;  // cold
        u64 m3;  // cold
        if (t7 == 0) {  // cold
            m4 = v2;  // cold
            m5 = t1;  // cold
            m3 = 0x0;  // cold
        } else {  // cold
            u64 r0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);  // cold
            u32 v4 = self->mUnk10;  // cold
            u64 t8 = (u64)(s32)v4;  // cold
            m4 = v4;  // cold
            m5 = t8;  // cold
            m3 = r0;  // cold
        }
        u64 v5 = self->mUnk18;  // cold
        u64 m8;  // cold
        if (m4 == 0) {  // cold
            m8 = v5;  // cold
        } else {  // cold
            u64 t9 = (u64)(m5 << 2);  // cold
            u64 l1 = v5;  // cold
            u64 l2 = t9;  // cold
            u64 l3 = m3;  // cold
            for (;;) {  // cold
                u32 v6 = At<u32>((void*)l1, 0x0);
                u64 t10 = (u64)(l2 - 0x4ull);
                At<u32>((void*)l3, 0x0) = v6;
                if (l2 != 0x4ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // cold
                    u64 nl2 = t10;  // cold
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;  // cold
                } else {
                    break;  // cold
                }
            }
            u64 v7 = self->mUnk18;  // cold
            m8 = v7;  // cold
        }
        if (m8 != 0) {  // cold
            HeapFree((void*)m8);  // cold
        }
        u32 v14 = self->mUnk10;  // cold
        self->mUnk18 = m3;  // cold
        self->mUnk14 = (u32)l0;  // cold
        m18 = v14;  // cold
        m17 = l0;  // cold
    } else {
        m18 = v2;
        m17 = v3;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t16 = (u32)((u32)m17 << 1);
        u32 t17 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t16);
        u64 t18 = (u64)(s32)t17;
        Fn_SoundVoiceHeap_Reserve((u8*)self + 0x10, t18);
        u32 v15 = self->mUnk10;
        m21 = v15;
    } else {
        m21 = m18;
    }
    u32 t19 = (u32)(m21 + 0x1u);
    self->mUnk10 = t19;
    u64 v16 = self->mUnk18;
    u64 t20 = (u64)((u8*)v16) + ((u64)(s32)m21 << 2);
    At<u32>((void*)t20, 0x0) = (u32)v0;
}
