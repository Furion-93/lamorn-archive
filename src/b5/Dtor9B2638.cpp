// Destructor of an object with two strings, a Dtor50E718 member and a member with an empty
// out-of-line destructor. Names are guesses.
#include "util/String.h"

namespace b5 {

struct Dtor50E718 {
    u8 unk0[0x60];
    ~Dtor50E718();  // 0x710050E718 (b5/ColdDtors.cpp)
};

struct EmptyDtor6BD43C {
    u8 unk0[0x50];
    ~EmptyDtor6BD43C() { Destroy(); }
    void Destroy() __asm__("Fn_71006BD43C");  // 0x71006BD43C, empty
};

struct Dtor9B2638 {
    String m00;             // 0x00
    u8 unk18[0x10];
    Dtor50E718 m28;         // 0x28
    u8 unk88[0x20];
    EmptyDtor6BD43C mA8;    // 0xA8
    String mF8;             // 0xF8

    ~Dtor9B2638();  // 0x71009B2638
};
static_assert(offsetof(Dtor9B2638, mF8) == 0xF8);

// 0x71009B2638
Dtor9B2638::~Dtor9B2638() {
}  // inline ~String ~String

}  // namespace b5
