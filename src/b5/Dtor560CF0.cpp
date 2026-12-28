// Destructor of an object with inline buffer slots, two LocalArrays, a shared count block and a set of
// further LocalArrays. Names are guesses.
#include "b5/OwnedMembers.h"

struct InlineBufferSlots {
    ~InlineBufferSlots();  // 0x7100561064
    u8 mData[0x388];
};

namespace b5 {

struct LocalArrays560E04 {
    ~LocalArrays560E04();  // 0x7100560E04
    u8 mData[0x218];
};

struct Obj560CF0 {
    ~Obj560CF0();  // 0x7100560CF0

    u8 _00[0x20];
    InlineBufferSlots mSlots;  // 0x20
    u8 _3A8[0x30];
    OwnedArray mUnk3D8;  // 0x3D8
    u8 _3F8[0x30];
    OwnedArray mUnk428;  // 0x428
    u8 _448[0x40];
    SharedBlockRef mShared;  // 0x488
    u8 _490[0x68];
    LocalArrays560E04 mArrays;  // 0x4F8
};
OFFSET_ASSERT(Obj560CF0, mUnk3D8, 0x3D8);
OFFSET_ASSERT(Obj560CF0, mUnk428, 0x428);
OFFSET_ASSERT(Obj560CF0, mShared, 0x488);
OFFSET_ASSERT(Obj560CF0, mArrays, 0x4F8);

// 0x7100560CF0
Obj560CF0::~Obj560CF0() {  // hot
}  // inline ~SharedBlockRef ~OwnedArray ~OwnedArray

}  // namespace b5
