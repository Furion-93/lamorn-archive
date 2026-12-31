// Copies a range of a ring of senders, as the relay keeps them (ui/RelayComponent.h), into a plain array; the range is
// given as two {ring, index} iterators. Names are guesses.
#include "game/SenderInfo.h"
#include "util/Ring.h"

typedef IndexRing<SenderInfo> Ring;

void CopyRingRange(Ring* ring, u64 i, Ring* endRing, u64 end, SenderInfo* dst)
    __asm__("_Z19CopyRingRange30B470P10Ring30B470mS0_mP13OptItem30B470");  // 0x710030B470

// M: the original tests the end iterator in another form and reloads the valid flag.
// 0x710030B470
void CopyRingRange(Ring* ring, u64 i, Ring* endRing, u64 end, SenderInfo* dst) {
    for (; ring != endRing || i != end; ++i, ++dst) {
        SenderInfo* src = &ring->At(i);
        CopySender(*dst, *src);
    }
}
