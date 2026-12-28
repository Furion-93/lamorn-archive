// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF81768 {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x44F];
    u8 mUnk553;  // 0x553
};

u32 GetF81768(ObjF81768* self);

// 0x7100F81768
u32 GetF81768(ObjF81768* self) {
    u32 busy;
    if (self->mUnk553 == 0) {
        busy = Opaque(1);  // cold
    } else {
        u64 index = (u64)(s32)self->mUnk100;
        u64 slot = At<u64>(&((Elem10*)self->mUnkF8)[index], 0);
        if ((((u64 (*)(u64))VtableEntry(slot, 0x70))(slot) & 1) == 0) {
            if (self->mUnk553 == 0) {  // cold
                busy = Opaque(1);  // cold
            } else {
                u64 next = (u64)(s32)self->mUnk100;
                u64 other = At<u64>(&((Elem10*)self->mUnkF8)[next], 0);
                busy = (u32)((u64 (*)(u64))VtableEntry(other, 0x78))(other) ^ 1;
            }
        } else {
            busy = Opaque(0);
        }
    }
    asm("" : "+r"(busy));
    return busy & 1;
}
