// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBA7EF0 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

void InitBA7EF0(ObjBA7EF0* self, u8* a1);

// 0x7100BA7EF0
void InitBA7EF0(ObjBA7EF0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s16)self->mUnk02;
    u64 t0 = (u64)self + v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0);
    u64 v2 = (u64)(s32)At<u32>(a1, 0x4);
    u64 v3 = (u64)(s16)At<u16>(t0, 0);
    u64 t1 = v1 + v3;
    u32 m6;
    u64 m4;
    u64 m5;
    if (t1 > v2) {
        u64 r0 = AllocArrayTagged(t1 << 2, kAllocTag, 0);
        u64 v4 = (u64)(s32)At<u32>(a1, 0);
        u64 v5 = At<u64>(a1, 0x8);
        u64 m2;
        if ((u32)v4 == 0) {
            m2 = v5;
        } else {
            u64 l0 = v5;
            u64 l1 = v4 << 2;
            u64 l2 = r0;
            for (;;) {
                u64 t4 = l1 - 4;
                At<u32>(l2, 0) = At<u32>(l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t4;
                l2 = (u64)l2 + 0x4;
            }
            m2 = At<u64>(a1, 0x8);
        }
        Pair2 p1 = Free(m2);
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = (u32)t1;
        m6 = At<u16>(t0, 0);
        m4 = p1.x;
        m5 = p1.y;
    } else {
        m6 = (u32)v3 & 0xFFFFu;
        m4 = (u64)self;
        m5 = (u64)a1;
    }
    u32 t6 = (u32)(s16)m6;
    if ((s32)t6 < (s32)1) {
    } else {
        u64 t7 = t0 + 2;
        u64 l3 = m4;
        u64 l4 = m5;
        u64 l5 = 0;
        u64 l6 = (u64)m6;
        for (;;) {
            u64 t8 = (u64)&((f32*)(t7))[(u64)(s16)(u32)l6];
            u32 v9 = At<u32>(a1, 0);
            u32 v10 = At<u32>(a1, 0x4);
            u8* t9 = (u8*)((u64)&((f32*)(t8))[l5]);
            u32 v11 = At<u32>(t9, 0);
            u32 m10;
            u32 m9;
            u64 m7;
            u64 m8;
            if ((s32)v9 >= (s32)v10) {
                At<u32>(frame, 0xC) = v11;
                u64 t12 = (u64)(s32)((v10 == 0) ? 4 : (v10 << 1));
                Pair2 p2 = SoundVoiceHeap_Reserve(a1, t12);
                u32 v12 = At<u32>(frame, 0xC);
                m10 = At<u32>(a1, 0);
                m9 = v12;
                m7 = p2.x;
                m8 = p2.y;
            } else {
                m10 = v9;
                m9 = v11;
                m7 = l3;
                m8 = l4;
            }
            u64 v14 = At<u64>(a1, 0x8);
            At<u32>(a1, 0) = m10 + 1;
            u8* t14 = (u8*)((u64)&((f32*)(v14))[(u64)(s32)m10]);
            At<u32>(t14, 0) = m9;
            u64 v15 = (u64)(s16)At<u16>(t0, 0);
            u32 t15 = (u32)v15 & 0xFFFFu;
            if ((s64)(u64)((u8*)l5 + 0x1) < (s64)v15) {
                l3 = m7;
                l4 = m8;
                l5 = (u64)l5 + 0x1;
                l6 = (u64)t15;
                continue;
            }
            break;
        }
    }

}
