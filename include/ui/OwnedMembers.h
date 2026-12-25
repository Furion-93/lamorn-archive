#pragma once
// Members of components that are freed with them. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

// an object that belongs to the component and is deleted with it
template <typename T>
struct OwnedPtr {
    [[gnu::always_inline]] ~OwnedPtr() { Reset(); }
    [[gnu::always_inline]] void Reset() {
        if (T* object = mObject) {
            mObject = nullptr;  // cold
            object->Delete();   // cold
        }
    }
    [[gnu::always_inline]] void Set(T* object) {
        T* old = mObject;
        if (old != object) {
            mObject = object;
            if (old)
                old->Delete();
        }
    }

    T* mObject;
};

// an array of handles on the heap
struct HandleArray {
    ~HandleArray() { Free(mData); }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};
