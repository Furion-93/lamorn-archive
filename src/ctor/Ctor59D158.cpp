// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj59D158 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init59D158(Obj59D158* self, u8* a1);

// 0x710059D158
[[gnu::cold]] void Init59D158(Obj59D158* self, u8* a1) {  // hot
    u64 v0 = (u64)(s32)At<u32>(a1, 0);
    At<u32>(a1, 0) = 0xFFFFFFFF;
    u8* t0 = (u8*)((u64)((u8*)self->mUnk08) + (v0 << 3));
    At<u64>(t0, 0) = 0;
    u32 v2 = self->mUnk10;
    u64 v3 = (u64)(s32)self->mUnk14;
    u64 t1 = (u64)(s32)v2;
    u64 t2 = t1 + 1;
    u32 m18;
    u64 m17;
    if (t2 > v3) {
        u32 t3 = (u32)v3 << 1;  // cold
        u64 t5 = (u64)(s32)((t3 > 1) ? t3 : 0 + 1);  // cold
        u64 l0 = t5;  // cold
        for (;;) {
            u64 t6 = l0 << 1;  // cold
            if (l0 < t2) {  // cold
                l0 = t6;
                continue;
            }
            break;
        }
        u64 t7 = l0 << 2;  // cold
        u32 m4;  // cold
        u64 m5;
        u64 m3;  // cold
        if (t7 == 0) {  // cold
            m4 = v2;
            m5 = t1;
            m3 = 0;
        } else {
            asm("");  // count 1000
            u64 r0 = AllocArrayTagged(t7, kAllocTag, 0);  // count 1000
            u32 v4 = self->mUnk10;  // count 1000
            u64 t8 = (u64)(s32)v4;  // count 1000
            m4 = v4;  // count 1000
            m5 = t8;  // count 1000
            m3 = r0;  // count 1000
        }
        u64 v5 = self->mUnk18;  // cold
        u64 m8;  // cold
        if (m4 == 0) {  // cold
            m8 = v5;
        } else {
            u64 l1 = v5;
            u64 endl2 = (u64)(v5) + (m5 << 2);
            u64 l3 = m3;
            for (;;) {
                u32 v6 = At<u32>(l1, 0);  // cold
                At<u32>(l3, 0) = v6;  // cold
                if ((u64)l1 + 0x4 == endl2) {  // cold
                    break;
                }
                u64 nl3 = (u64)l3 + 0x4;
                l1 = (u64)l1 + 0x4;
                l3 = nl3;
            }
            u64 v7 = self->mUnk18;  // cold
            m8 = v7;  // cold
        }
        if (m8 != 0) {
            asm("");  // warm 1
            HeapFree((void*)m8);  // warm 1
        }
        u32 v14 = self->mUnk10;  // cold
        self->mUnk18 = m3;  // cold
        self->mUnk14 = (u32)l0;  // cold
        m18 = v14;  // cold
        m17 = l0;
    } else {
        asm("");  // warm 1
        m18 = v2;  // warm 1
        m17 = v3;  // warm 1
    }
    u32 m21;  // count 100000
    if ((s32)m18 >= (s32)(u32)m17) {  // count 100000
        u32 t17 = (u32)(((u32)m17 == 0) ? 4 : ((u32)m17 << 1));  // cold
        u64 t18 = (u64)(s32)t17;  // cold
        SoundVoiceHeap_Reserve((u8*)self + 0x10, t18);  // cold
        u32 v15 = self->mUnk10;  // cold
        m21 = v15;  // cold
    } else {
        m21 = m18;
    }
    u32 t19 = m21 + 1;  // count 100000
    self->mUnk10 = t19;  // count 100000
    u8* t20 = (u8*)((u64)((u8*)self->mUnk18) + ((u64)(s32)m21 << 2));  // count 100000
    At<u32>(t20, 0) = (u32)v0;  // count 100000
}
