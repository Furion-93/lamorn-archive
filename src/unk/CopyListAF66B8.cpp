// Converts a list of up to two 0x28-byte source entries into a compact list of 16-byte entries.
// Names are guesses.
#include "types.h"
#include "unk/CopyList.h"

// 0x7100AF66B8
void CopyList(DstList* dst, const SrcList* src) {
    dst->mCount = 0;
    dst->mExtra = src->mExtra;
    DstEntry* entries = dst->mEntries;
    for (u64 i = 0; i < src->mCount; i++) {
        DstEntry e;
        e.mA = src->mEntries[i].mA;
        e.mB = src->mEntries[i].mB;
        e.mC = src->mEntries[i].mC;
        DstEntry& slot = entries[dst->mCount];
        slot.mA = e.mA;
        slot.mB = e.mB;
        slot.mC = e.mC;
        dst->mCount++;
    }
}
