// Object cleared with memset, then a 0x18-byte default copied in. Names are guesses.
#include "main/Module.h"

struct Default18DA6338 {
    u64 a, b, c;
};

extern const Default18DA6338 kDefaultDA6338;  // 0x71013C2E70

struct ClearedDA6338 {
    u8 mHead[0x78];               // 0x00
    Default18DA6338 mDefault;     // 0x78
    u64 mUnk90;                   // 0x90
    u64 mUnk98;                   // 0x98
    u64 mUnkA0;                   // 0xA0
    u64 mUnkA8;                   // 0xA8

    ClearedDA6338();  // 0x7100DA6338
};

// 0x7100DA6338
ClearedDA6338::ClearedDA6338() {
    FillBytes(mHead, 0, sizeof(mHead));
    mDefault = kDefaultDA6338;
    mUnk90 = 0;
    mUnk98 = 0;
    mUnkA0 = 0;
    mUnkA8 = 0;
}
