// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));

struct Obj1BF8C0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Init1BF8C0(Obj1BF8C0* self, u8* a1);

// 0x71001BF8C0
u32 Init1BF8C0(Obj1BF8C0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = At<u64>(G_7101822E08, 0);
    u64 m4;
    u64 m5;
    if (v1 == v2) {
        m4 = v3;
        m5 = 0x0;
    } else {
        u64 v4 = self->mUnk30;
        u64 v5 = At<u64>((void*)v4, 0x8);
        u64 m0;
        u64 m2;
        u64 l0 = v1;
        for (;;) {
            u64 v6 = At<u64>((void*)l0, 0x10);
            u64 v7 = At<u64>((void*)v6, 0x10);
            if (v7 == v5) {
                u64 v8 = At<u64>((void*)v6, 0x18);
                u64 v9 = At<u64>((void*)v4, 0x10);
                if (v8 != v9) {
                    u64 v10 = At<u64>((void*)l0, 0x8);
                    if (v10 != v2) {
                        l0 = v10;
                        continue;
                    } else {
                        m0 = v3;
                        m2 = 0x0;
                        break;
                    }
                } else {
                    u64 v11 = At<u64>((void*)l0, 0x18);
                    m0 = v11;
                    m2 = v6;
                    break;
                }
            } else {
                u64 v12 = At<u64>((void*)l0, 0x8);
                if (v12 != v2) {
                    l0 = v12;
                    continue;
                } else {
                    m0 = v3;
                    m2 = 0x0;
                    break;
                }
            }
        }
        m4 = m0;
        m5 = m2;
    }
    __atomic_add_fetch((u32*)((u8*)m4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t5 = (u64)((m5 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)m5 + 0xC));
    u32 v13 = At<u32>((void*)t5, 0x0);
    u32 m9;
    u32 t7 = __atomic_sub_fetch((u32*)((u8*)m4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t7;
    u32 m17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)m4, 0x0);  // cold
        At<u32>(frame, 0xC) = v13;  // cold
        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
        ((void (*)(u64))v15)(m4);  // cold
        u32 v16 = At<u32>(frame, 0xC);  // cold
        m17 = v16;  // cold
    } else {
        m17 = v13;
    }
    return m17;
}
