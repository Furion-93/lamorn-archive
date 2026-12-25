// Constructor of a small descriptor: default id, empty name, cleared fields and kind 2. Names are
// guesses.
#include "util/DefaultId20.h"

struct Desc573764 {
    DefaultId20 mId = kDefaultId20;  // 0x00
    const char* mName = "";          // 0x18
    u64 m20 = 0;                     // 0x20
    u64 m28 = 0;                     // 0x28
    u64 m30 = 0;                     // 0x30
    u64 m38 = 0;                     // 0x38
    s32 mKind = 2;                   // 0x40
    bool mFlag = false;              // 0x44
    u32 m48 = 0;                     // 0x48

    Desc573764();  // 0x7100573764
};

// 0x7100573764
Desc573764::Desc573764() {}
