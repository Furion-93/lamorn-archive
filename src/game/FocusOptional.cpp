// TOptional<FocusTarget>::operator=(FocusTarget&&) (SetFocus, src/game/Focus.cpp): move-construct
// into an empty optional, move-assign into an engaged one. Names are guesses.
#include "types.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

// takes the value out of v and leaves empty in it
template <typename T>
inline T Exchange(T& v, T empty) {
    T old = v;
    v = empty;
    return old;
}

// 0x10-byte reference to a loaded asset (src/game/Focus.cpp)
class AssetRef {
public:
    AssetRef(AssetRef&& other) : mObj(Exchange<void*>(other.mObj, nullptr)), mOwned(Exchange<u8>(other.mOwned, 0)) {}
    AssetRef& operator=(const AssetRef& other);  // 0x7100289754

    void* mObj;  // 0x00
    u8 mOwned;   // 0x08
};

struct FocusTarget {
    FocusTarget(FocusTarget&& other)
        : mRef(static_cast<AssetRef&&>(other.mRef)), mUnk10(Exchange<u64>(other.mUnk10, 0)) {}
    FocusTarget& operator=(FocusTarget&& other) {
        mRef = other.mRef;
        mUnk10 = Exchange<u64>(other.mUnk10, 0);
        return *this;
    }

    AssetRef mRef;
    u64 mUnk10;  // 0x10, moved (the source is cleared)
};

template <typename T>
class TOptional {
public:
    TOptional& operator=(T&& value);  // FocusTarget: 0x7100858668
    T& Set(T&& value);  // AssetTargetEC36E0: 0x7100EC36E0

    alignas(T) u8 mStorage[sizeof(T)];
    u8 mEngaged;
};

// 0x7100858668
template <>
TOptional<FocusTarget>& TOptional<FocusTarget>::operator=(FocusTarget&& value) {
    if (mEngaged) {
        *reinterpret_cast<FocusTarget*>(mStorage) = static_cast<FocusTarget&&>(value);  // cold
    } else {
        new (mStorage) FocusTarget(static_cast<FocusTarget&&>(value));
        mEngaged = 1;
    }
    return *this;
}

// same layout as FocusTarget (caller 0x7100EC3524); Set returns the stored value and stores the
// second field through the reference AssetRef::operator= returns
struct AssetTargetEC36E0 {
    AssetRef mRef;
    u64 mUnk10;  // 0x10, moved (the source is cleared)
};

// 0x7100EC36E0
template <>
[[gnu::cold]] AssetTargetEC36E0& TOptional<AssetTargetEC36E0>::Set(AssetTargetEC36E0&& value) {
    AssetTargetEC36E0* t;
    u64 v10;
    if (mEngaged) {
        t = reinterpret_cast<AssetTargetEC36E0*>(&(reinterpret_cast<AssetTargetEC36E0*>(mStorage)->mRef = value.mRef));
        v10 = Exchange<u64>(value.mUnk10, 0);
    } else {
        t = reinterpret_cast<AssetTargetEC36E0*>(new (mStorage) AssetRef(static_cast<AssetRef&&>(value.mRef)));
        v10 = Exchange<u64>(value.mUnk10, 0);
        mEngaged = 1;
    }
    t->mUnk10 = v10;
    return *t;
}
