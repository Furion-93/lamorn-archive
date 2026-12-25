// Two resource handles followed by three cleared words. Names are guesses.
#include "main/MainLoop.h"

struct HandlePair137C7C4 {
    ResHandle mA;  // 0x00
    ResHandle mB;  // 0x10
    u64 mUnk20;    // 0x20
    u64 mUnk28;    // 0x28
    u64 mUnk30;    // 0x30

    HandlePair137C7C4();  // 0x710137C7C4
};

// 0x710137C7C4
HandlePair137C7C4::HandlePair137C7C4() : mUnk20(0), mUnk28(0), mUnk30(0) {}
