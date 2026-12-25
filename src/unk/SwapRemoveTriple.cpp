// TripleEntryArrays::RemoveSwap (unk/TripleEntryArrays.h).
#include "unk/TripleEntryArrays.h"

// 0x7100075D40
void TripleEntryArrays::RemoveSwap(s64 index) {
    mA.RemoveSwap(index);
    mB.RemoveSwap(index);
    mC.RemoveSwap(index);
}
