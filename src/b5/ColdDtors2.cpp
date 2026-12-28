// One more destructor like those of ColdDtors.cpp, of an object with a vtable. Names are guesses.
#include "b5/OwnedMembers.h"

namespace b5 {

extern "C" const void* const kVtable[] __asm__("vt_710179F8A0");
struct Dtor3E51B0 {
    const void* mVtable;  // 0x00
    u8 _08[0x10];
    HeapPtr mUnk18;  // 0x18
    u8 _20[0x8];
    HeapPtr mUnk28;  // 0x28
    u8 _30[0x8];
    HeapPtr mUnk38;  // 0x38
    u8 _40[0x8];
    HeapPtr mUnk48;  // 0x48
    u8 _50[0x8];
    HeapPtr mUnk58;  // 0x58
    u8 _60[0x8];
    HeapPtr mUnk68;  // 0x68

    ~Dtor3E51B0();  // 0x71003E51B0
};
OFFSET_ASSERT(Dtor3E51B0, mUnk68, 0x68);

// 0x71003E51B0
Dtor3E51B0::~Dtor3E51B0() {  // hot
    mVtable = kVtable;
}

}  // namespace b5
