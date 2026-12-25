#pragma once
// The algorithms on the listener's emitter map (CompactAudioEmitters, src/audio/AudioEmitters.cpp):
// keys and values walked together by a pair of pointers, compared by key. Names are guesses.
#include "util/SharedPtr.h"

struct AudioEmitter;

// walks keys and values together; equal when either pointer is equal
struct EmitterIter {
    u64* mKey;
    TSharedPtr<AudioEmitter>* mValue;
};
struct EmitterLess {
    u8 unk;  // an empty comparator still takes a byte
};
// what the tail filter looks the keys up in: [begin, sortedEnd)
struct EmitterKnown {
    EmitterIter* mBegin;
    EmitterIter* mSortedEnd;
    EmitterLess* mLess;
};

void SortEmitters(EmitterIter first, EmitterIter last);                                     // 0x71005F5CE0
EmitterIter UniqueEmitters(EmitterIter first, EmitterIter last);                            // 0x7100731580
EmitterIter RemoveKnownEmitters(const EmitterIter& first, const EmitterIter& last, EmitterKnown pred);  // 0x7100731680
void MergeEmitters(EmitterIter first, EmitterIter middle, EmitterIter last, s64 len1, s64 len2, EmitterLess less);  // 0x710041E930
