// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 SlotCall7(void*, u64) __asm__("Fn_71010F99B0");

struct Obj10EC324 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

u32 Get10EC324(Obj10EC324* self, u64 a1);

// 0x71010EC324
u32 Get10EC324(Obj10EC324* self, u64 a1) {
    u64 v0 = self->mUnk18;
    u32 m13;
    u32 m14;
    if (v0 == 0) {
        m13 = 0;  // cold
        m14 = 0;  // cold
    } else {
        u64 v1 = At<u64>(v0, 0);
        u32 r0 = ((u32 (*)(u64, u64))At<u64>(v1, 0x28))(v0, a1);
        u64 v3 = self->mUnk18;
        u32 m6;
        if (v3 == 0) {
            m6 = 0;  // cold
        } else {
            u64 v5 = At<u64>(At<u64>(v3, 0), 0x30);
            u32 r1 = ((u32 (*)(u64, u64))v5)(v3, a1);
            m6 = r1;
        }
        m13 = r0;
        m14 = m6;
    }
    u32 r2 = SlotCall7((u8*)self + 0x18, a1);
    u64 v6 = self->mUnk28;
    u32 m28;
    u32 m29;
    if (v6 == 0) {
        m28 = 0;  // cold
        m29 = 1;  // cold
    } else {
        u32 r3 = ((u32 (*)(u64, u64))VtableEntry(v6, 0x28))(v6, a1);
        u64 v9 = self->mUnk28;
        u32 m21;
        if (v9 == 0) {
            m21 = 1;  // cold
        } else {
            u32 r4 = ((u32 (*)(u64, u64))VtableEntry(v9, 0x30))(v9, a1);
            m21 = r4 ^ 1;
        }
        m28 = r3;
        m29 = m21;
    }
    u32 r5 = SlotCall7((u8*)self + 0x28, a1);
    u32 t1 = m28 & m29;
    u32 t5 = r2 & (t1 | r5);
    u32 t6 = (u32)(((u32)((m14 | ~ (m13 & r5)) & 1) == 0) ? 1 : t5);
    return t6 & 1;
}
