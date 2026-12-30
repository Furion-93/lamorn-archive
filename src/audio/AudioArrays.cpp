// Out-of-line members of the shared-pointer arrays used by the audio code: TSharedArray<AudioGroup>
// (the fade's group sets) and the bank / group tables reset on shutdown. Names are guesses.
#include "audio/AudioTables.h"
#include "audio/Fade.h"
#include "audio/VoiceList.h"
#include "memory/Alloc.h"
#include "util/TaggedAlloc.h"

// destroy every element, keep the buffer (0x7100579DE8 for AudioGroup)
// profile: _ZN12TSharedArrayI10AudioGroupE5ClearEv
template <typename T> void TSharedArray<T>::Clear() {  // hot
    if (mCount != 0) {
#pragma nounroll
        for (TSharedPtr<T>*it = mData, *end = mData + mCount; it != end; ++it)  // warm 100
            it->Release();  // count 50 // inline hot Release
    }
    mCount = 0;
}

// 0x71008B6E08 for AudioGroup
template <typename T> TSharedArray<T>& TSharedArray<T>::operator=(TSharedArray&& other) {  // hot
    if (this != &other) {
        Clear();
        Free(mData);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
    return *this;
}

// 0x71007DB838 for AudioGroup
template <typename T> void TSharedArray<T>::Reserve(s64 capacity) {
    if ((u64)mCapacity >= (u64)capacity)
        return;
    size_t bytes = capacity * sizeof(TSharedPtr<T>);  // warm
    TSharedPtr<T>* data = bytes ? (TSharedPtr<T>*)HeapAllocArray(bytes) : nullptr;  // warm
    TSharedPtr<T>* old = mData;  // warm
    if (mCount != 0) {  // warm
        TSharedPtr<T>* out = data;  // cold
        #pragma nounroll
        for (TSharedPtr<T>*it = old, *end = old + mCount; it != end; ++it, ++out)  // cold
            new (out) TSharedPtr<T>(static_cast<TSharedPtr<T>&&>(*it));  // cold
        old = mData;  // cold
        if (mCount != 0) {  // cold
            #pragma nounroll
            for (TSharedPtr<T>*it = old, *end = old + mCount; it != end; ++it)  // cold
                it->~TSharedPtr();  // cold
            old = mData;  // cold
        }
    }
    Free(old);  // warm
    mData = data;  // warm
    mCapacity = capacity;  // warm
}

// 0x71008B6280 (also used for two other element types)
template <> void TSharedArray<Voice>::Reserve(s64 capacity) {
    if ((u64)mCapacity >= (u64)capacity)
        return;
    TSharedPtr<Voice>* data =
        (TSharedPtr<Voice>*)AllocArray(capacity * sizeof(TSharedPtr<Voice>));
    TSharedPtr<Voice>* old = mData;
    if (mCount != 0) {
        TSharedPtr<Voice>* out = data;  // cold
        #pragma nounroll
        for (TSharedPtr<Voice>*it = old, *end = old + mCount; it != end; ++it, ++out)  // cold
            new (out) TSharedPtr<Voice>(static_cast<TSharedPtr<Voice>&&>(*it));  // cold
        old = mData;  // cold
        if (mCount != 0) {  // cold
            #pragma nounroll
            for (TSharedPtr<Voice>*it = old, *end = old + mCount; it != end; ++it)  // cold
                it->~TSharedPtr();  // cold
            old = mData;  // cold
        }
    }
    Free(old);
    mData = data;
    mCapacity = capacity;
}

template void TSharedArray<AudioGroup>::Clear();
template TSharedArray<AudioGroup>& TSharedArray<AudioGroup>::operator=(TSharedArray&& other);
template void TSharedArray<AudioGroup>::Reserve(s64 capacity);

// 0x7100DC88A0
AudioBankSet::Banks::~Banks() {  // hot
    TSharedPtr<AudioBank>* data = mData;
    if (mCount != 0) {
        #pragma nounroll
        for (TSharedPtr<AudioBank>* end = data + mCount; data != end; ++data)
            data->~TSharedPtr();
        data = mData;
    }
    Free(data);
}

// 0x7100DC891C
[[gnu::cold]] AudioGroupTable::Groups::~Groups() {
    TSharedPtr<AudioGroupEntry>* data = mData;
    if (mCount != 0) {
        #pragma nounroll
        for (TSharedPtr<AudioGroupEntry>*it = data, *end = data + mCount; it != end; ++it)
            it->~TSharedPtr();
        data = mData;
    }
    Free(data);
}

// 0x7100DC8B0C
[[gnu::cold]] [[gnu::noinline]] void AudioGroupTable::Groups::Clear() {
    if (mCount != 0) {
        #pragma nounroll
        for (TSharedPtr<AudioGroupEntry>*it = mData, *end = mData + mCount; it != end; ++it)
            it->~TSharedPtr();
    }
    mCount = 0;
}

// 0x7100DC8AB4
AudioGroupTable::Groups& AudioGroupTable::Groups::operator=(Groups&& other) {  // hot
    if (this != &other) {
        Clear();
        Free(mData);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
    return *this;
}
