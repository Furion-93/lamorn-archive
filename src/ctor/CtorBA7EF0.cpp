// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBA7EF0 {
    u8 mPad0[0x2];
    u16 mUnk02;  // 0x02
};

void InitBA7EF0(ObjBA7EF0* self, u8* a1);

// 0x7100BA7EF0
void InitBA7EF0(ObjBA7EF0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s16)self->mUnk02;
    u64 t0 = (u64)((u64)(u64)self + v0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    u64 v2 = (u64)(s32)At<u32>(a1, 0x4);
    u64 v3 = (u64)(s16)At<u16>((void*)t0, 0x0);
    u64 t1 = (u64)(v1 + v3);
    u32 m6;
    u64 m4;
    u64 m5;
    if (t1 > v2) {
        u64 t2 = (u64)(t1 << 2);
        u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
        u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
        u64 v5 = At<u64>(a1, 0x8);
        u64 m2;
        if ((u32)v4 == 0) {
            m2 = v5;
        } else {
            u64 t3 = (u64)(v4 << 2);
            u64 l0 = v5;
            u64 l1 = t3;
            u64 l2 = r0;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                u64 t4 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v6;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = At<u64>(a1, 0x8);
            m2 = v7;
        }
        Pair2 p1 = Fn_Free(m2);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = (u32)t1;
        u32 v8 = (u32)At<u16>((void*)t0, 0x0);
        m6 = v8;
        m4 = r1;
        m5 = y1;
    } else {
        u32 t5 = (u32)((u32)v3 & 0xFFFFu);
        m6 = t5;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 t6 = (u32)(s16)m6;
    u64 m17;
    if ((s32)t6 < (s32)0x1u) {
        m17 = m4;
    } else {
        u64 t7 = (u64)(t0 + 0x2ull);
        u64 m11;
        u64 l3 = m4;
        u64 l4 = m5;
        u64 l5 = 0x0;
        u64 l6 = (u64)m6;
        for (;;) {
            u64 t8 = (u64)&((f32*)(t7))[(u64)(s16)(u32)l6];
            u32 v9 = At<u32>(a1, 0x0);
            u32 v10 = At<u32>(a1, 0x4);
            u64 t9 = (u64)&((f32*)(t8))[l5];
            u32 v11 = At<u32>((void*)t9, 0x0);
            u32 m10;
            u32 m9;
            u64 m7;
            u64 m8;
            if ((s32)v9 >= (s32)v10) {
                u32 t10 = (u32)(v10 << 1);
                At<u32>(frame, 0xC) = v11;
                u32 t11 = (u32)((v10 == 0x0u) ? 0x4u : t10);
                u64 t12 = (u64)(s32)t11;
                Pair2 p2 = Fn_SoundVoiceHeap_Reserve(a1, t12);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v12 = At<u32>(frame, 0xC);
                u32 v13 = At<u32>(a1, 0x0);
                m10 = v13;
                m9 = v12;
                m7 = r2;
                m8 = y2;
            } else {
                m10 = v9;
                m9 = v11;
                m7 = l3;
                m8 = l4;
            }
            u64 v14 = At<u64>(a1, 0x8);
            u32 t13 = (u32)(m10 + 0x1u);
            At<u32>(a1, 0x0) = t13;
            u64 t14 = (u64)&((f32*)(v14))[(u64)(s32)m10];
            At<u32>((void*)t14, 0x0) = m9;
            u64 v15 = (u64)(s16)At<u16>((void*)t0, 0x0);
            u32 t15 = (u32)((u32)v15 & 0xFFFFu);
            if ((s64)(u64)(u64)((u8*)l5 + 0x1) < (s64)v15) {
                u64 nl3 = m7;
                u64 nl4 = m8;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                u64 nl6 = (u64)t15;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m11 = m7;
                break;
            }
        }
        m17 = m11;
    }

}
