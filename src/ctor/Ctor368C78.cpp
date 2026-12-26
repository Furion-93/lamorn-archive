// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71019FF788 __asm__("g_71019FF788");
Pair2 Fn_7100368D94(void*, u64) __asm__("Fn_7100368D94");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj368C78 {
    u8 mPad00[0x10];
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
    if (v0 == 2) {
        Pair2 p0 = Fn_7100368D94(self, a1);
        u64 y0 = p0.y;
    }
    u32 v1 = self->mUnk2D8;
    u64 v2 = (u64)Got_7101822E08;
    At<u8>(frame, 0x3C) = 0;
    u32 v3 = self->mUnk18;
    u32 v4 = G_71019FF788;
    At<u32>(frame, 0x8) = v3;
    self->mUnk2D8 = (u16)(v1 & 0xFFFEu);
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = v2;
    ADD_REF_COUNT(v2);
    u64 v5 = self->mUnk10;
    u64 v6 = (u64)(s32)At<u32>(v5, 0x30);
    if ((u32)v6 != 0) {
        u64 v7 = At<u64>(v5, 0x38);
        u64 l2 = v7;
        u64 l3 = v6 << 6;
        for (;;) {
            if (At<u32>(l2, 0) == v4) {
                Pair2 p1 = FireConnection(self, a1, l2, frame + 0x40, frame + 0x8);
                u64 y1 = p1.y;
            }
            u64 t6 = l3 - 0x40ull;
            if (l3 == 0x40ull) {
                break;
            }
            l2 = (u64)l2 + 0x40;
            l3 = t6;
        }
    }
    u64 v9 = At<u64>(frame, 0x48);
    u32 m12;
    for (;;) {
        u32 t7 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
        u32 t8 = t7 - 1;
        u32 t9 = t7;
        u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t10 != 0) {
            continue;
        }
        m12 = t8;
        break;
    }
    if ((s32)m12 <= 0) {
        u64 v10 = At<u64>(frame, 0x48);
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
    }
    return v0 == 2;
}
