// Destructor of an object with two Strings around two members of class Dtor50E718; the Strings free their
// buffers through the out-of-line Free. Names are guesses.
#include "util/String.h"

namespace b5 {

struct Dtor50E718 {
    u8 _00[0x60];
    ~Dtor50E718();  // 0x710050E718 (b5/ColdDtors.cpp)
};

struct Dtor11CB8A8 {
    String mUnk00;      // 0x00
    Dtor50E718 mUnk18;  // 0x18
    u8 _78[0x20];
    Dtor50E718 mUnk98;  // 0x98
    u8 _F8[0x20];
    String mUnk118;  // 0x118

    ~Dtor11CB8A8();  // 0x71011CB8A8
};
OFFSET_ASSERT(Dtor11CB8A8, mUnk118, 0x118);

// 0x71011CB8A8
Dtor11CB8A8::~Dtor11CB8A8() {
}  // inline ~String ~String

}  // namespace b5
