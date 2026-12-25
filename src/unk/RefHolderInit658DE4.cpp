// Constructor of a block: 0x68 cleared bytes, an empty reference and a few defaults (10, 1, 10).
// Names are guesses.
#include "main/Module.h"
#include "util/RefCounted.h"

struct Cleared658DE4 {
    u8 mBytes[0x68];
    Cleared658DE4() { FillBytes(mBytes, 0, sizeof(mBytes)); }
};

struct RefHolder658DE4 {
    Cleared658DE4 m00;      // 0x00
    TRef<RefCounted> mRef;  // 0x68
    u32 mLimit;             // 0x70
    u32 mStep;              // 0x74
    u32 mLimit2;            // 0x78
    u16 mFlags;             // 0x7C

    RefHolder658DE4();  // 0x7100658DE4
};

// m: the original sets the memset size before the value (argument order only)
// 0x7100658DE4
RefHolder658DE4::RefHolder658DE4() : mRef(&gNullResource) {
    mLimit = 10;
    mStep = 1;
    mLimit2 = 10;
    mFlags = 0;
}
