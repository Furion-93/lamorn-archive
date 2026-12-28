// Destructors of objects whose only non-trivial members are LocalArrays. Names are guesses.
#include "b5/OwnedMembers.h"

namespace b5 {

struct LocalArrays495A80 {
    u8 _00[0x28];
    OwnedArray mUnk28;  // 0x28
    u8 _48[0x10];
    OwnedArray mUnk58;  // 0x58

    ~LocalArrays495A80();  // 0x7100495A80
};
OFFSET_ASSERT(LocalArrays495A80, mUnk58, 0x58);

// 0x7100495A80
LocalArrays495A80::~LocalArrays495A80() {}

struct LocalArrays560E04 {
    u8 _00[0x18];
    OwnedArray mUnk18;  // 0x18
    u8 _38[0x30];
    OwnedArray mUnk68;  // 0x68
    u8 _88[0x58];
    OwnedArray mUnkE0;  // 0xE0
    u8 _100[0x30];
    OwnedArray mUnk130;  // 0x130
    u8 _150[0x58];
    OwnedArray mUnk1A8;  // 0x1A8
    u8 _1C8[0x30];
    OwnedArray mUnk1F8;  // 0x1F8

    ~LocalArrays560E04();  // 0x7100560E04
};
OFFSET_ASSERT(LocalArrays560E04, mUnk1F8, 0x1F8);

// 0x7100560E04
LocalArrays560E04::~LocalArrays560E04() {}

struct LocalArrays595974 {
    OwnedArray mUnk00;  // 0x00
    u8 _20[0x10];
    OwnedArray mUnk30;  // 0x30
    u8 _50[0x18];
    OwnedArray mUnk68;  // 0x68
    u8 _88[0x10];
    OwnedArray mUnk98;  // 0x98
    u8 _B8[0x18];
    OwnedArray mUnkD0;  // 0xD0
    u8 _F0[0x10];
    OwnedArray mUnk100;  // 0x100

    ~LocalArrays595974();  // 0x7100595974
};
OFFSET_ASSERT(LocalArrays595974, mUnk100, 0x100);

// 0x7100595974
LocalArrays595974::~LocalArrays595974() {}

struct LocalArrays6B6938 {
    OwnedArray mUnk00;  // 0x00
    u8 _20[0x10];
    OwnedArray mUnk30;  // 0x30
    u8 _50[0x10];
    OwnedArray mUnk60;  // 0x60
    u8 _80[0x10];
    OwnedArray mUnk90;  // 0x90
    u8 _B0[0x10];
    OwnedArray mUnkC0;  // 0xC0
    u8 _E0[0x10];
    OwnedArray mUnkF0;  // 0xF0
    u8 _110[0x10];
    OwnedArray mUnk120;  // 0x120
    u8 _140[0x10];
    OwnedArray mUnk150;  // 0x150
    u8 _170[0x10];
    OwnedArray mUnk180;  // 0x180
    u8 _1A0[0x28];
    OwnedArray mUnk1C8;  // 0x1C8

    ~LocalArrays6B6938();  // 0x71006B6938
};
OFFSET_ASSERT(LocalArrays6B6938, mUnk1C8, 0x1C8);

// 0x71006B6938
LocalArrays6B6938::~LocalArrays6B6938() {}

struct LocalArrays6BFD50 {
    u8 _00[0x18];
    OwnedArray mUnk18;  // 0x18
    u8 _38[0x28];
    OwnedArray mUnk60;  // 0x60
    u8 _80[0x28];
    OwnedArray mUnkA8;  // 0xA8

    ~LocalArrays6BFD50();  // 0x71006BFD50
};
OFFSET_ASSERT(LocalArrays6BFD50, mUnkA8, 0xA8);

// 0x71006BFD50
LocalArrays6BFD50::~LocalArrays6BFD50() {}

struct LocalArrays03E2A4 {
    OwnedArray mUnk00;  // 0x00
    u8 _20[0x10];
    OwnedArray mUnk30;  // 0x30

    ~LocalArrays03E2A4();  // 0x710003E2A4
};
OFFSET_ASSERT(LocalArrays03E2A4, mUnk30, 0x30);

// m: the original saves this in x19 in the prologue, not in the free blocks.
// 0x710003E2A4
LocalArrays03E2A4::~LocalArrays03E2A4() {}

}  // namespace b5
