// Destructor of an object with two strings, a Dtor50E718 member and a member with an empty
// out-of-line destructor. Names are guesses.
#include "util/String.h"

namespace b5 {

struct Dtor50E718 {
    u8 _00[0x60];
    ~Dtor50E718();  // 0x710050E718 (b5/ColdDtors.cpp)
};

struct EmptyDtor {
    u8 _00[0x50];
    ~EmptyDtor() { Destroy(); }
    void Destroy() __asm__("Fn_71006BD43C");  // 0x71006BD43C, empty
};

struct Dtor9B2638 {
    String mUnk00;  // 0x00
    u8 _18[0x10];
    Dtor50E718 mUnk28;  // 0x28
    u8 _88[0x20];
    EmptyDtor mUnkA8;  // 0xA8
    String mUnkF8;     // 0xF8

    ~Dtor9B2638();  // 0x71009B2638
};
OFFSET_ASSERT(Dtor9B2638, mUnkF8, 0xF8);

// 0x71009B2638
Dtor9B2638::~Dtor9B2638() {
}  // inline ~String ~String

}  // namespace b5
