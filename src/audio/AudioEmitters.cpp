// The listener's emitter map (gAudioEmitters, src/audio/AudioUpdate.cpp): sorted keys with the values
// at the same index, plus an unsorted tail of new keys. Compacting sorts the tail, drops keys that are
// already known and merges it into the sorted part. Names are guesses.
#include "audio/AudioEmitterSort.h"
#include "audio/AudioEngine.h"

// as in src/audio/AudioUpdate.cpp
struct AudioEmitterMap {
    s32 mKeyCount;      // 0x00
    s32 mKeyCapacity;
    u64* mKeys;         // 0x08
    s32 mValueCount;    // 0x10
    s32 mValueCapacity;
    TSharedPtr<AudioEmitter>* mValues;  // 0x18
    u64 unk20;
    s64 mSorted;        // 0x28, keys [0, mSorted) are sorted
};
extern AudioEmitterMap gAudioEmitters;  // 0x7101833090

TSharedPtr<AudioEmitter>* EraseEmitterValues(TSharedPtr<AudioEmitter>* first,
                                             TSharedPtr<AudioEmitter>* last);  // 0x7100731790

// erase keys [first, last)
static inline void EraseKeys(u64* first, u64* last) {
    u64* keys = gAudioEmitters.mKeys;
    s64 i = first - keys;
    for (u64* src = last; src != gAudioEmitters.mKeys + gAudioEmitters.mKeyCount; ++src)
        keys[i++] = *src;
    gAudioEmitters.mKeyCount = i;
}

// 0x7100731344
void CompactAudioEmitters() {
    s64 count = gAudioEmitters.mKeyCount;
    if (count == 0 || gAudioEmitters.mSorted == count)
        return;
    u64* keys = gAudioEmitters.mKeys;
    s64 sorted;
    TSharedPtr<AudioEmitter>* valuesEnd;
    if (gAudioEmitters.mSorted == 0) {
        TSharedPtr<AudioEmitter>* values = gAudioEmitters.mValues;
        valuesEnd = values + gAudioEmitters.mValueCount;
        EmitterIter first = {keys, values};
        EmitterIter last = {keys + count, valuesEnd};
        SortEmitters(first, last);
        sorted = UniqueEmitters(first, last).mKey - keys;
        if (sorted != count)
            EraseKeys(keys + sorted, keys + count);
        EraseEmitterValues(values + sorted, valuesEnd);
    } else {
        TSharedPtr<AudioEmitter>* values = gAudioEmitters.mValues;
        valuesEnd = values + gAudioEmitters.mValueCount;
        EmitterIter middle = {keys + gAudioEmitters.mSorted, values + gAudioEmitters.mSorted};
        EmitterIter begin = {keys, values};
        EmitterIter last = {keys + count, valuesEnd};
        EmitterLess less;
        EmitterIter tailEnd = RemoveKnownEmitters(middle, last, EmitterKnown{&begin, &middle, &less});
        SortEmitters(middle, tailEnd);
        EmitterIter end = UniqueEmitters(middle, tailEnd);
        MergeEmitters(begin, middle, end, middle.mKey - begin.mKey, end.mKey - middle.mKey, less);
        sorted = end.mKey - begin.mKey;
        if (sorted != count)
            EraseKeys(keys + sorted, keys + count);
        EraseEmitterValues(values + sorted, valuesEnd);
    }
    gAudioEmitters.mSorted = sorted;
}
