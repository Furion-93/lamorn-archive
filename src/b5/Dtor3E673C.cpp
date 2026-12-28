// The destructor of an object that ends in a b5::Dtor3E6864 (src/b5/ColdDtors.cpp): in a file of its own
// so that the member destructor is called as D1, as in the original. Names are guesses.
#include "b5/OwnedMembers.h"
#include "util/SharedPtr.h"

namespace b5 {

// only the destructor is used here
struct Dtor3E6864 {
    u8 _00[0x1A0];
    ~Dtor3E6864();  // 0x71003E6864
};

struct Dtor3E673C {
    u8 _00[0xD8];
    HeapPtr mUnkD8;  // 0xD8
    u8 _E0[0x40];
    HeapPtr mUnk120;  // 0x120
    u8 _128[0x20];
    TSharedPtr<void> mUnk148;  // 0x148
    TSharedPtr<void> mUnk158;  // 0x158
    u8 _168[0x10];
    Dtor3E6864 mUnk178;  // 0x178

    ~Dtor3E673C();  // 0x71003E673C
};
OFFSET_ASSERT(Dtor3E673C, mUnk178, 0x178);

// 0x71003E673C
Dtor3E673C::~Dtor3E673C() {}  // hot

}  // namespace b5
