// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release1313D64 {
    TSharedPtr<T>& mRef;
    ~Release1313D64() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part1313D64_08 {
    u32 mData[5];
};

struct Obj1313D64 {
    void* mVtable;  // 0x00
    Part1313D64_08 m08;  // 0x08
    u32 m1C;  // 0x1C
};

TSharedPtr<Obj1313D64> Make1313D64() __asm__("_Z17MakeShared1313E50v") NOCAPTURE;

TSharedPtr<void> Init1313D64(Obj1313D64* self);  // 0x7101313D64

// 0x7101313D64
TSharedPtr<void> Init1313D64(Obj1313D64* self) {  // hot
    union Slot {
        TSharedPtr<Obj1313D64> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj1313D64>& p = *new (&slot.p) TSharedPtr<Obj1313D64>(Make1313D64());
    p->m08 = self->m08;
    p->m1C = self->m1C;
    Release1313D64<Obj1313D64> release{p};
    TSharedPtr<Obj1313D64> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1313D64>&&>(copy));
}
