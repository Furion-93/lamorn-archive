// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71019FF788 __asm__("g_71019FF788");
Pair2 Fn_7100368D94(void*, u64) __asm__("Fn_7100368D94");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj368C78 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x294];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x24];
    u16 mUnk2D8;  // 0x2D8
};

u32 Init368C78(Obj368C78* self, u64 a1);

// 0x7100368C78
u32 Init368C78(Obj368C78* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk2B0;
    if (v0 == 0x2u) {
        Pair2 p0 = Fn_7100368D94(self, a1);
        u64 y0 = p0.y;
    }
    u32 v1 = (u32)self->mUnk2D8;
    u64 v2 = (u64)Got_7101822E08;
    At<u8>(frame, 0x3C) = 0x0;
    u32 t0 = (u32)(v1 & 0xFFFEu);
    u32 v3 = self->mUnk18;
    u32 v4 = G_71019FF788;
    At<u32>(frame, 0x8) = v3;
    self->mUnk2D8 = (u16)t0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = v2;
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v5 = self->mUnk10;
    u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x30);
    if (!((u32)v6 == 0)) {
        u64 v7 = At<u64>((void*)v5, 0x38);
        u64 t5 = (u64)(v6 << 6);
        u64 l2 = v7;
        u64 l3 = t5;
        for (;;) {
            u32 v8 = At<u32>((void*)l2, 0x0);
            if (v8 == v4) {
                Pair2 p1 = Fn_FireConnection(self, a1, l2, (frame + 0x40), (frame + 0x8));
                u64 y1 = p1.y;
            }
            u64 t6 = (u64)(l3 - 0x40ull);
            if (l3 != 0x40ull) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x40;
                u64 nl3 = t6;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v9 = At<u64>(frame, 0x48);
    u32 m12;
    for (;;) {
        u32 t7 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
        u32 t8 = (u32)(t7 - 0x1u);
        u32 t9 = t7;
        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t10 != 0) {
            continue;
        } else {
            m12 = t8;
            break;
        }
    }
    if ((s32)m12 <= (s32)0x0u) {
        u64 v10 = At<u64>(frame, 0x48);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    u32 t11 = (u32)((v0 == 0x2u) ? 1 : 0);
    return t11;
}
