// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release1128620 {
    TSharedPtr<T>& mRef;
    ~Release1128620() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part1128620_0C {
    u32 mData[3];
};

struct Obj1128620 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    Part1128620_0C m0C;  // 0x0C
};

TSharedPtr<Obj1128620> Make1128620() __asm__("_Z17MakeShared1128710v") NOCAPTURE;

TSharedPtr<void> Init1128620(Obj1128620* self);  // 0x7101128620

// 0x7101128620
TSharedPtr<void> Init1128620(Obj1128620* self) {  // hot
    union Slot {
        TSharedPtr<Obj1128620> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj1128620>& p = *new (&slot.p) TSharedPtr<Obj1128620>(Make1128620());
    p->m08 = self->m08;
    p->m0C = self->m0C;
    Release1128620<Obj1128620> release{p};
    TSharedPtr<Obj1128620> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1128620>&&>(copy));
}
