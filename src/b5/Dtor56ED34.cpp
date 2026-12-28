// Destructor of an object with three LocalArrays and a shared count block. Names are guesses.
#include "b5/OwnedMembers.h"

namespace b5 {

struct Obj56ED34 {
    ~Obj56ED34();  // 0x710056ED34

    OwnedArray mUnk00;  // 0x00
    u8 _20[0x18];
    SharedBlockRef mShared;  // 0x38
    u8 _40[8];
    OwnedArray mUnk48;  // 0x48
    u8 _68[0x20];
    OwnedArray mUnk88;  // 0x88
};
OFFSET_ASSERT(Obj56ED34, mShared, 0x38);
OFFSET_ASSERT(Obj56ED34, mUnk48, 0x48);
OFFSET_ASSERT(Obj56ED34, mUnk88, 0x88);

// 0x710056ED34
[[gnu::cold]] Obj56ED34::~Obj56ED34() {  // hot
}  // inline ~OwnedArray ~OwnedArray ~SharedBlockRef ~OwnedArray

}  // namespace b5
