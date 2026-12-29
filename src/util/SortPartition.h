#pragma once
// What a partition step of the sorts of records gives. Names are guesses.
#include "types.h"

struct SortRecord;  // each sort has its own

struct PartitionResult {
    SortRecord* mPivot;
    bool mSorted;
};
