// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));

struct Obj1BF8C0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 Init1BF8C0(Obj1BF8C0* self, u8* a1);

// 0x71001BF8C0
u32 Init1BF8C0(Obj1BF8C0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>(t0, 0);
    u64 v1 = At<u64>(v0, 0x30);
    u64 v2 = At<u64>(v0, 0x38);
    u64 v3 = At<u64>(gNullOwner, 0);
    u64 m4;
    u64 m5;
    if (v1 == v2) {
        m4 = v3;
        m5 = 0;
    } else {
        u64 v4 = self->mUnk30;
        u64 v5 = At<u64>(v4, 0x8);
        u64 m0;
        u64 m2;
        u64 l0 = v1;
        for (;;) {
            u64 v6 = At<u64>(l0, 0x10);
            if (At<u64>(v6, 0x10) == v5) {
                if (At<u64>(v6, 0x18) != At<u64>(v4, 0x10)) {
                    u64 v10 = At<u64>(l0, 0x8);
                    if (v10 != v2) {
                        l0 = v10;
                        continue;
                    }
                    m0 = v3;
                    m2 = 0;
                    break;
                }
                m0 = At<u64>(l0, 0x18);
                m2 = v6;
                break;
            }
            u64 v12 = At<u64>(l0, 0x8);
            if (v12 != v2) {
                l0 = v12;
                continue;
            }
            m0 = v3;
            m2 = 0;
            break;
        }
        m4 = m0;
        m5 = m2;
    }
    ADD_REF_COUNT(m4);
    u64 t5 = (u64)((m5 == 0) ? (u64)G_71013CE3C8 : (u64)((u64)m5 + 0xC));
    u32 v13 = At<u32>(t5, 0);
    u32 m9 = DROP_REF_COUNT(m4);
    u32 m17;
    if ((s32)m9 <= 0) {
        u64 v14 = At<u64>(m4, 0);  // cold
        At<u32>(frame, 0xC) = v13;  // cold
        ((void (*)(u64))At<u64>(v14, 0x8))(m4);  // cold
        m17 = At<u32>(frame, 0xC);  // cold
    } else {
        m17 = v13;
    }
    return m17;
}
