// Deleting destructor (D0) of a level-2 class of the CountedBuffer.h hierarchy whose two owned
// objects are only destroyed when the flags at +0x28 say they are owned (bit 0: +0x18, bit 1:
// +0x20); an unowned slot is cleared first. Names are guesses.
// M: the original tests bit 1 on both paths of the bit 0 test (store of +0x18 out of line after
// them); markers and three ways to write the tests did not give that layout.
#include "shapes/CountedBuffer.h"

struct OwnFlagsE0D138 {
    bool own18 : 1;
    bool own20 : 1;
};

void DeleteCountedBufferFlagsE0D138(HeapObject& self) __asm__("Fn_7100E0D138");  // 0x7100E0D138

// 0x7100E0D138
void DeleteCountedBufferFlagsE0D138(HeapObject& self) {
    void** p = (void**)&self;
    OwnFlagsE0D138 flags = *(OwnFlagsE0D138*)&p[5];
    if (!flags.own18)
        p[3] = nullptr;
    if (!flags.own20)
        p[4] = nullptr;
    CountedBufferDtorLevel(p, gCountedBufferVtbl2, 4);
    CountedBufferDtorLevel(p, gCountedBufferVtbl1, 3);
    CountedBufferDtorBase(p);
    HeapObject::operator delete(&self);
}
