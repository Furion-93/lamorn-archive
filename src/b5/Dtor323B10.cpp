// Destructor of an object that holds six LocalArrays with inline storage. Names are guesses.
#include "b5/OwnedMembers.h"

namespace b5 {

struct Object323B10 {
    u8 _00[0x10];
    OwnedArrayN<0x10> mUnk10;  // 0x10
    OwnedArrayN<0x18> mUnk40;  // 0x40
    OwnedArrayN<0x10> mUnk78;  // 0x78
    OwnedArrayN<0x18> mUnkA8;  // 0xA8
    OwnedArrayN<0x10> mUnkE0;  // 0xE0
    OwnedArray mUnk110;        // 0x110

    ~Object323B10();  // 0x7100323B10
};
OFFSET_ASSERT(Object323B10, mUnk110, 0x110);

// 0x7100323B10
Object323B10::~Object323B10() {}

}  // namespace b5
