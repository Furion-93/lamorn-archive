// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF78908 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x50];
    u64 mUnkD8;  // 0xD8
};

u64 Fn_7100F78908(ObjF78908* self) __asm__("Fn_7100F78908");

// 0x7100F78908
u64 Fn_7100F78908(ObjF78908* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk48;
    u64 m4;
    if (v0 == 0) {
        m4 = v0;
    } else {
        u64 r0 = ((u64 (*)(u64, void*))VtableEntry(v0, 0x8))(v0, (u8*)self + 0x40);
        m4 = r0;
    }
    u64 v3 = self->mUnkD8;
    self->mUnk48 = 0;
    u64 m17;
    if (v3 != (u64)((u64)self + 0xC0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0xC0;  // cold
        At<void*>(frame, 0x28) = (u8*)self + 0x80;  // cold
        u64 m10;  // cold
        u64 l0 = m4;  // cold
        u64 l1 = v3;  // cold
        for (;;) {  // cold
            u64 r1 = ((u64 (*)(u64, u64))At<u64>(self->mUnk80, 0x8))(At<u64>(frame, 0x28), l1);  // cold
            u64 v8 = self->mUnkD8;  // cold
            if (v8 == At<u64>(frame, 0x8)) {  // cold
                m10 = r1;  // cold
                break;
            } else {
                l0 = r1;  // cold
                l1 = v8;  // cold
                continue;
            }
        }
        m17 = m10;  // cold
    } else {
        m17 = m4;
    }
    return m17;
}
