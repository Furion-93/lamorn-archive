// build-flags: -falign-loops=16
// Locking one of a set of sharded free lists (counts and spin locks side by side). Names are guesses.
#include "memory/SmallAllocator.h"

s32 LockFullestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries);  // 0x71000FC980

// 0x71000FC980: the non-empty list with the most entries that is free; -1 after `tries` rounds
s32 LockFullestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries) {
    if (count < 1)
        return -1;
    do {
        s32 n = 0;
        for (s32 i = 0; i < count; i++) {
            s32 c = counts[i];
            if (c == 0)
                continue;
            s32 j = n;
            for (; j > 0 && c > counts[order[j - 1]]; --j)
                order[j] = order[j - 1];
            order[j] = i;
            n++;
        }
        if (n == 0)
            return -1;
        s32 index = -1;
        for (s32 k = 0; k < n; k++) {
            if (__atomic_exchange_n(&locks[order[k]], 1, __ATOMIC_SEQ_CST) == 0) {
                index = order[k];
                break;
            }
        }
        if (index >= 0) {
            if (counts[index] > 0)
                return index;
            __atomic_exchange_n(&locks[index], 0, __ATOMIC_SEQ_CST);
        }
    } while (--tries > 0);
    return -1;
}
