// Constructor of an object with two empty shared pointers at +0x140/+0x150 and three cleared fields
// (the others are left uninitialized). Names are guesses.
#include "util/SharedPtr.h"

struct SharedPair108EA4 {
    u8 unk00[0x60];
    u8 m60;  // 0x60
    u8 unk61[0x2F];
    u8 m90;  // 0x90
    u8 unk91[7];
    u32 m98;  // 0x98
    u8 unk9C[0xA4];
    TSharedPtr<void> m140;  // 0x140
    TSharedPtr<void> m150;  // 0x150

    SharedPair108EA4();  // 0x7100108EA4
};
static_assert(offsetof(SharedPair108EA4, m140) == 0x140);

// 0x7100108EA4
SharedPair108EA4::SharedPair108EA4() : m60(0), m90(0), m98(0) {
}
