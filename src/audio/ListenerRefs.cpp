// The storage of the listener references (0x7101850D48). Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/ListenerRefs.h"
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/TaggedAlloc.h"

// 0x71000A43D4
void ReserveListenerRefs(s64 capacity) {
    if ((u64)(s64)gListenerRefs.mCapacity >= (u64)capacity)
        return;
    u64 bytes = capacity * sizeof(ListenerRef);
    ListenerRef* data = bytes ? (ListenerRef*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;
    ListenerRef* old = gListenerRefs.mData;
    ListenerRef* out = data;
#pragma nounroll
    for (ListenerRef *it = old, *end = old + gListenerRefs.mCount; it != end; it++, out++)
        *out = *it;  // warm
    Free(old);
    gListenerRefs.mData = data;
    gListenerRefs.mCapacity = capacity;
}
