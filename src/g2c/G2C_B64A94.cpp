// Makes room for more records. The old buffer stays in the arena. Names are guesses.
#include "unk/ScratchRecords.h"

void ReserveRecords(ScratchRecords* self, u64 capacity) __asm__("Fn_7100B64A94");

// 0x7100B64A94
KEEP_MEMCPY_CALLS void ReserveRecords(ScratchRecords* self, u64 capacity) {
    if (capacity <= (u64)(s64)self->mCapacity)
        return;
    self->MoveTo(capacity);
}
