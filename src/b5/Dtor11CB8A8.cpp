// Destructor of an object with two Strings around two Dtor50E718 members; the Strings free their
// buffers through the out-of-line Free. Names are guesses.
#include "util/String.h"

namespace b5 {

struct Dtor50E718 {
    u8 unk0[0x60];
    ~Dtor50E718();  // 0x710050E718 (b5/ColdDtors.cpp)
};

struct Dtor11CB8A8 {
    String m0;        // 0x00
    Dtor50E718 m18;   // 0x18
    u8 unk78[0x20];
    Dtor50E718 m98;   // 0x98
    u8 unkF8[0x20];
    String m118;      // 0x118

    ~Dtor11CB8A8();  // 0x71011CB8A8
};
static_assert(offsetof(Dtor11CB8A8, m118) == 0x118);

// 0x71011CB8A8
Dtor11CB8A8::~Dtor11CB8A8() {
}  // inline ~String ~String

}  // namespace b5
