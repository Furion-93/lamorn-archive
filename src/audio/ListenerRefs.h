#pragma once
// The listeners that slots refer to. Names are guesses.
#include "audio/AudioSlot.h"
#include "types.h"
#include "util/HeapArray.h"

// listener ids with a reference count (0x7101850D48), and who is told about changes (0x7101850D30)
struct ListenerRef {
    s32 mRefs;
    ListenerId mId;
};

extern HeapArray<ListenerRef> gListenerRefs;  // 0x7101850D48
void ReserveListenerRefs(s64 capacity);  // 0x71000A43D4
