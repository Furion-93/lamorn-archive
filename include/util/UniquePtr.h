#pragma once
// Owning pointer. The original never inlines these members (MainLoop's constructor, destructor and Run
// all call them), so they are noinline here; every T gets its own out-of-line copies:
//   TUniquePtr<InputSystem>  ~ 0x71008745BC, Reset 0x7100D51FD4
//   TUniquePtr<DebugStats>   ~ 0x7100D51F5C, Reset 0x7100B3D308, Clear 0x7100D52104
//   TUniquePtr<UnkObjectC>   ~ 0x7100A68DA4, =nullptr 0x7100D5217C, =&& 0x7100D52078
// T needs an accessible destructor and operator delete (HeapObject gives the inline heap Free).
#include "types.h"

// Types whose destructor/Clear the original laid out with the delete path as a cold block after the return
// (the pointer was always null in the profile run).
template <typename T>
struct UniquePtrColdDelete {
    static constexpr bool value = false;
};
#define UNIQUE_PTR_COLD_DELETE(KEY, T) \
    KEY T;                              \
    template <>                         \
    struct UniquePtrColdDelete<T> {     \
        static constexpr bool value = true; \
    };
UNIQUE_PTR_COLD_DELETE(struct, AudioThread)
UNIQUE_PTR_COLD_DELETE(struct, AudioDevice)
UNIQUE_PTR_COLD_DELETE(struct, LightEvent)
UNIQUE_PTR_COLD_DELETE(struct, BiquadFilter)
UNIQUE_PTR_COLD_DELETE(class, InputSystem)
UNIQUE_PTR_COLD_DELETE(class, UnkObjectC)
UNIQUE_PTR_COLD_DELETE(struct, AudioGroupSet)
#undef UNIQUE_PTR_COLD_DELETE

template <typename T>
class TUniquePtr {
public:
    TUniquePtr() : mPtr(nullptr) {}
    explicit TUniquePtr(T* ptr) : mPtr(ptr) {}

    [[gnu::noinline]] ~TUniquePtr() {
        if constexpr (UniquePtrColdDelete<T>::value) {
            if (T* ptr = mPtr) {
                mPtr = nullptr;  // cold
                delete ptr;      // cold
            }
        } else {
            if (T* ptr = mPtr) {
                mPtr = nullptr;
                delete ptr;
            }
        }
    }

    [[gnu::noinline]] TUniquePtr& Reset(T* ptr) {
        T* old = mPtr;
        if constexpr (UniquePtrColdDelete<T>::value) {
            if (old != ptr) {
                mPtr = ptr;  // cold
                if (old)  // cold
                    delete old;  // cold
            }
        } else {
            if (old != ptr) {
                mPtr = ptr;
                if (old)
                    delete old;
            }
        }
        return *this;
    }

    [[gnu::noinline]] void Clear() {
        if constexpr (UniquePtrColdDelete<T>::value) {
            if (T* ptr = mPtr) {
                mPtr = nullptr;  // cold
                delete ptr;      // cold
            }
        } else {
            if (T* ptr = mPtr) {
                mPtr = nullptr;
                delete ptr;
            }
        }
    }

    [[gnu::noinline]] TUniquePtr& operator=(decltype(nullptr)) {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            delete ptr;
        }
        return *this;
    }

    [[gnu::noinline]] TUniquePtr& operator=(TUniquePtr&& other) {
        T* ptr = other.mPtr;
        other.mPtr = nullptr;
        T* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                delete old;
        }
        return *this;
    }

    T* operator->() const { return mPtr; }

    T* mPtr;
};
