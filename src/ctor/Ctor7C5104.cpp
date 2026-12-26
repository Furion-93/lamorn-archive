// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71007C521C(void*, u64) __asm__("Fn_71007C521C");
u64 LinkChecker_IsLinkReady(u64, u64) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj7C5104 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1B9];
    u8 mUnk1E1;  // 0x1E1
};

void Fn_71007C5104(Obj7C5104* self, u64 a1) __asm__("Fn_71007C5104");

// 0x71007C5104
void Fn_71007C5104(Obj7C5104* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x97EE0FEAu);
    if (ent0) {
        u64 r1 = LinkChecker_IsLinkReady((u64)ent0, a1);
        u64 m15;
        if ((((u32)r1 >> 0) & 1) == 0) {
            u64 r2 = Fn_71007C521C(self, a1);
            m15 = r2;
        } else {
            m15 = 1;
        }
        self->mUnk1E1 = (u8)((u32)m15 & 1);
    }
}
