// Destructor of an object with a Dtor4C8C64 part, a Dtor50E718 member and a never-null reference
// last. Names are guesses.
#include "util/RefCounted.h"

namespace b5 {

struct Dtor4C8C64 {
    u8 unk0[0xE8];
    ~Dtor4C8C64();  // 0x71004C8C64 (b5/ColdDtors.cpp)
};

struct Dtor50E718 {
    u8 unk0[0x60];
    ~Dtor50E718();  // 0x710050E718 (b5/ColdDtors.cpp)
};

struct Dtor5C64C8 {
    Dtor4C8C64 m0;          // 0x000
    u8 unkE8[0x20];
    Dtor50E718 m108;        // 0x108
    u8 unk168[0x28];
    TRef<RefCounted> m190;  // 0x190

    ~Dtor5C64C8();  // 0x71005C64C8
};
static_assert(offsetof(Dtor5C64C8, m190) == 0x190);

// m: the cold Destroy call loads the object into x8 and copies it to x0 (register choice)
// 0x71005C64C8
Dtor5C64C8::~Dtor5C64C8() {
}  // inline ~TRef

}  // namespace b5
