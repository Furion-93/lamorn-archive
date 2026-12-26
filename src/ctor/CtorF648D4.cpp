// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100315280(u64) __asm__("Fn_7100315280");

struct ObjF648D4 {
    u8 mPad00[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100F648D4(ObjF648D4* self) __asm__("Fn_7100F648D4");

// 0x7100F648D4
u32 Fn_7100F648D4(ObjF648D4* self) {
    u32 v0 = self->mUnk1E0;
    u64 m0;
    if (v0 != 0) {
        u32 t0 = v0 - 1;  // warm 10
        u8* v1 = (u8*)self->mUnk390;  // warm 10
        u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u;  // warm 10
        u64 t2 = (u64)(v1) + t1;  // warm 10
        m0 = At<u64>(t2, 0);  // warm 10
    } else {
        m0 = 0;
    }
    u64 r0 = Fn_7100315280(m0);
    u32 m13;
    u64 m14;
    if (r0 == 0) {
        m13 = 1;
        m14 = 0;
    } else {
        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
        u32 m4;
        u64 m5;
        if ((u32)r1 != 0xA17046EFu) {
            m4 = 1;
            m5 = 0;
        } else {
            u32 t3 = At<u8>(r0, 0xF8) != 0;
            m4 = 0;
            m5 = (u64)t3;
        }
        m13 = m4;
        m14 = m5;
    }
    return (m13 | (u32)m14) & 1;
}
