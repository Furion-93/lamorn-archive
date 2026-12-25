// Move construction of a three-way variant: a u32, an owned pointer (taken over) or a flagged u32
// (the source loses its flag bit 30). Names are guesses.
#include "types.h"

struct SmallVariant {
    u32 mInt;     // 0x00, kind 0
    void* mPtr;   // 0x08, kind 1
    u32 mFlags;   // 0x10, kind 2
    u8 mKind;     // 0x14

    SmallVariant(SmallVariant&& other);  // 0x7100404E38
};

// M: the original reloads the kind and the flags after the stores (aliasing) and orders the cases 0, 2, 1
// 0x7100404E38
SmallVariant::SmallVariant(SmallVariant&& other) {
    mInt = 0;
    mPtr = nullptr;
    mFlags = 0;
    mKind = other.mKind;
    switch (other.mKind) {
    case 0:
        mInt = other.mInt;
        break;
    case 1:
        mPtr = other.mPtr;
        other.mPtr = nullptr;
        break;
    case 2:
        mFlags = other.mFlags;
        other.mFlags &= ~0x40000000u;
        break;
    }
}
