// Sets bit 1 of an object's flags (+0x2D8) and optionally sends a change message. Returns true when
// the bit changed. Names are guesses.
#include "types.h"

struct Msg6C1F40 {
    u16 mKind;   // 0x00
    u32 mValue;  // 0x04
};

struct Obj6C1F40 {
    u8 _00[0x2D8];
    u16 mFlags;  // 0x2D8
};

void Notify6C1FB0(Obj6C1F40* self, void* ctx, const Msg6C1F40* msg) __asm__("Fn_71006C1FB0");  // 0x71006C1FB0

bool SetFlagBit6C1F40(Obj6C1F40* self, void* ctx, bool on, bool notify);  // 0x71006C1F40

// 0x71006C1F40
bool SetFlagBit6C1F40(Obj6C1F40* self, void* ctx, bool on, bool notify) {  // hot 100000
    bool cur = (self->mFlags & 2) != 0;
    if (cur == on)
        return false;
    self->mFlags = (self->mFlags & ~2) | (on ? 2 : 0);  // cold
    if (notify) {  // cold
        Msg6C1F40 m;  // cold
        m.mKind = 1;  // cold
        m.mValue = 0;  // cold
        Notify6C1FB0(self, ctx, &m);  // cold
    }
    return true;  // cold
}
