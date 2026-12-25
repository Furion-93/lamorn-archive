// Removes an object from three of four pointer lists of a registry: std::remove, then the first
// removed slot is filled from the end (one element less). Names are guesses.
#include "types.h"

namespace {

template <typename T>
inline T* RemoveValue(T* first, T* last, T value) {
    for (; first != last; ++first) {
        if (*first == value)
            break;
    }
    if (first != last) {
        for (T* it = first; ++it != last;) {
            if (!(*it == value))
                *first++ = *it;
        }
    }
    return first;
}

}  // namespace

struct PointerList {
    u64 unk00;
    s32 mCount;     // 0x08
    s32 mCapacity;  // 0x0C
    void** mData;   // 0x10

    void Remove(void* value) {
        void** it = RemoveValue(mData, mData + mCount, value);
        if (it != mData + mCount) {
            if (it + 1 != mData + mCount)
                *it = mData[mCount - 1];
            mCount--;
        }
    }
};

struct PointerListSet {
    u8 unk00[0x18];
    PointerList mListA;  // 0x18
    PointerList mListB;  // 0x30
    PointerList mListC;  // 0x48
    PointerList mListD;  // 0x60

    void RemoveFromABD(void* value);  // 0x7100165878
    void RemoveFromABC(void* value);  // 0x7100169C94
};

// 0x7100165878
void PointerListSet::RemoveFromABD(void* value) {
    mListA.Remove(value);
    mListB.Remove(value);
    mListD.Remove(value);
}

// 0x7100169C94
void PointerListSet::RemoveFromABC(void* value) {
    mListA.Remove(value);
    mListB.Remove(value);
    mListC.Remove(value);
}
