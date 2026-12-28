#pragma once
// The id of a stream, returned in memory. Names are guesses.
#include "types.h"

struct AudioStreamId {
    AudioStreamId() {}
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};
