#pragma once
// A source object with the count of its users. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct Source;

struct SharedSource {
    Source* mPtr;
    RefCounted* mOwner;
};
