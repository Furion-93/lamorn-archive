// LockEmptiestShard: lock the list with the fewest entries, yielding after every `tries` rounds.
#include "memory/SmallAllocator.h"
#include "util/Atomic.h"

s32 LockEmptiestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries);  // 0x7100B7A240

// 0x7100B7A240
s32 LockEmptiestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries) {
    for (;;) {
        s32 left = tries;
        do {
            order[0] = 0;
            for (s32 i = 1; i < count; ++i) {
                s32 c = counts[i];
                s32 j = i;
                for (; j > 0 && c < counts[order[j - 1]]; --j)
                    order[j] = order[j - 1];
                order[j] = i;
            }
            for (s32 k = 0; k < count; k++) {
                if (ExchangeValue(&locks[order[k]], 1) == 0)
                    return order[k];
            }
        } while (--left > 0);
        ThreadYield();
    }
}
