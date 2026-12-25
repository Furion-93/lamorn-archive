// Destructor of six consecutive 0x30-byte b5 members. Names are guesses.
#include "types.h"

namespace b5 {
struct Dtor495BA8 {
    u8 mData[0x30];
    ~Dtor495BA8();  // 0x7100495BA8 (src/b5/ColdDtors.cpp)
};

struct SixA41008 {
    Dtor495BA8 mItems0;  // 0x00
    Dtor495BA8 mItems1;  // 0x30
    Dtor495BA8 mItems2;  // 0x60
    Dtor495BA8 mItems3;  // 0x90
    Dtor495BA8 mItems4;  // 0xC0
    Dtor495BA8 mItems5;  // 0xF0

    ~SixA41008();  // 0x7100A41008
};

// 0x7100A41008
SixA41008::~SixA41008() {}
}  // namespace b5
