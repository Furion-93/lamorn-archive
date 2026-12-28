// Constructor of a 0x14-byte record: a type tag and zeroed fields. Names are guesses.
#include "types.h"
#include "util/NameHash.h"

struct Record5F88A0 {
    u32 mTag;     // 0x00, 0x1344B4AA
    u32 mA;       // 0x04
    u32 mB;       // 0x08
    u32 mC;       // 0x0C
    u32 mD;       // 0x10

    Record5F88A0();  // 0x71005F88A0
};

// m: the original zeroes 4..0x14 first and then writes the tag with stp (tag and zero as two u64s)
// 0x71005F88A0
Record5F88A0::Record5F88A0() : mTag(kNoNameHash), mA(0), mB(0), mC(0), mD(0) {}
