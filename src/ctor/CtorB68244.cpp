// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100BAE808(u64, u64) __asm__("Fn_7100BAE808");
u64 Fn_7100BAE95C(u64, u64) __asm__("Fn_7100BAE95C");

struct ObjB68244 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 GetB68244(ObjB68244* self, u64 a1, u8* a2);

// 0x7100B68244
u32 GetB68244(ObjB68244* self, u64 a1, u8* a2) {
    ADD_REF_COUNT((u64)Got_7101822E08);
    u64 v1 = self->mUnk30;
    u64 v2 = self->mUnk38;
    u64 m19;
    u32 m20;
    if (v1 == v2) {
        m19 = (u64)Got_7101822E08;
        m20 = 0;
    } else {
        u32 v4 = At<u32>(a2, 0);
        u64 v5 = (u64)Got_7101822E08;
        u64 m15;
        u32 m16;
        u64 l0 = v1;
        for (;;) {
            u32 v7 = At<u32>(At<u64>(l0, 0x10), 0xC);
            if (v7 == v4) {
                if ((s32)DROP_REF_COUNT(v5) <= 0) {
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
                u64 v10 = At<u64>(l0, 0x10);
                u64 v11 = At<u64>(l0, 0x18);
                ADD_REF_COUNT(v11);
                if (v10 == 0) {
                    m15 = v11;
                    m16 = 0;
                    break;
                } else {
                    u64 r1 = Fn_7100BAE808(v10, a1);
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m15 = v11;
                        m16 = 0;
                        break;
                    } else {
                        u64 r2 = Fn_7100BAE95C(v10, a1);
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m15 = v11;
                            m16 = 0;
                            break;
                        } else {
                            m15 = v11;
                            m16 = 1;
                            break;
                        }
                    }
                }
            } else {
                u64 v12 = At<u64>(l0, 0x8);
                if (v12 != v2) {
                    l0 = v12;
                    continue;
                } else {
                    m15 = v5;
                    m16 = 0;
                    break;
                }
            }
        }
        m19 = m15;
        m20 = m16;
    }
    if ((s32)DROP_REF_COUNT(m19) <= 0) {
        ((void (*)(u64))VtableEntry(m19, 0x8))(m19);  // cold
    }
    return m20;
}
