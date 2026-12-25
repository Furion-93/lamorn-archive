#pragma once
// shape: 0x71008B6E08
// member: SharedArrayRaw& (SharedArrayRaw& self, SharedArrayRaw& other)
// refs: Clear _
// param Clear: void (SharedArrayRaw*)
// profile: hot
//
// TSharedArray<T>::operator=(TSharedArray&&) (include/audio/SharedArray.h) for every T: clear and
// free the own buffer, take the other's, leave the other empty.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct SharedArrayRaw {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

template <void (*Clear)(SharedArrayRaw*)>
[[gnu::always_inline]] inline SharedArrayRaw& SharedArrayMove(SharedArrayRaw& self, SharedArrayRaw& other) {  // hot
    if (&self != &other) {
        Clear(&self);
        Free(self.mData);
        self.mCount = other.mCount;
        self.mCapacity = other.mCapacity;
        self.mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
    return self;
}
