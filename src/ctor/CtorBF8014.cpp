// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_710057B000(u64) __asm__("Fn_710057B000");

struct ObjBF8014 {
    u8 mPad00[0x170];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
};

u32 Fn_7100BF8014(ObjBF8014* self, u64 a1, u64 a2) __asm__("Fn_7100BF8014");

// 0x7100BF8014
u32 Fn_7100BF8014(ObjBF8014* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_710057B000(a2);
    u64 m49;
    if (r0 == 0) {
        m49 = 0;
    } else {
        u32 v0 = self->mUnk178;
        u64 m19;
        u32 m22;
        u64 m23;
        if (((v0 >> 31) & 1) == 0) {
            u64 v1 = self->mUnk170;
            u64 t0 = (u64)(v1 + ((u64)v0 << 4));
            u64 v2 = At<u64>(t0, 0);
            u64 v3 = At<u64>(t0, 0x8);
            At<u64>(frame, 0x18) = v3;
            ADD_REF_COUNT(v3);
            u32 m9;
            u64 m10;
            if (v2 == 0) {
                m9 = 1;
                m10 = 0;
            } else {
                u64 r1 = ((u64 (*)(u64))VtableEntry(v2, 0x18))(v2);
                u32 t5 = At<u32>(r1, 0) == At<u32>(r0, 0xC);
                m9 = 0;
                m10 = (u64)t5;
            }
            m19 = At<u64>(frame, 0x18);
            m22 = m9;
            m23 = m10;
        } else {
            __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
            m19 = (u64)kEmptyOwner;
            m22 = 1;
            m23 = 0;
        }
        u32 m27;
        for (;;) {
            u32 t10 = __atomic_load_n(&At<u32>(m19, 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = t10 - 1;
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(m19, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            }
            m27 = t11;
            break;
        }
        if ((s32)m27 <= 0) {
            ((void (*)(u64))VtableEntry(m19, 0x8))(m19);
        }
        u64 m37 = m22 == 0 ? m23 : (u64)(At<u32>(r0, 0xC) == 0x1344B4AAu);
        m49 = m37;
    }
    return (u32)m49 & 1;
}
