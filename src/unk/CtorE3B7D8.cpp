// Constructor: member object (0xB0 bytes, see ClearedDA6338.cpp) plus zeroed tail. Names are guesses.
#include "types.h"

struct ClearedDA6338 {
    u8 mData[0xB0];
    ClearedDA6338();  // 0x7100DA6338
};

struct CtorE3B7D8 {
    ClearedDA6338 mBase;  // 0x00
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;
    u64 mUnkC0;
    u64 mUnkC8;
    u64 mUnkD0;
    u64 mUnkD8;
    u64 mUnkE0;
    u16 mUnkE8;

    CtorE3B7D8();  // 0x7100E3B7D8
};

// 0x7100E3B7D8
CtorE3B7D8::CtorE3B7D8() {
    mUnkB0 = 0;
    mUnkB8 = 0;
    mUnkC0 = 0;
    mUnkC8 = 0;
    mUnkD0 = 0;
    mUnkD8 = 0;
    mUnkE0 = 0;
    mUnkE8 = 0;
}
