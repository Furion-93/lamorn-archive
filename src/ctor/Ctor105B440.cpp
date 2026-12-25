// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release105B440 {
    TSharedPtr<T>& mRef;
    ~Release105B440() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj105B440 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
};

TSharedPtr<Obj105B440> Make105B440() __asm__("_Z19MakeSharedId105B520v") NOCAPTURE;

TSharedPtr<void> Init105B440(Obj105B440* self);  // 0x710105B440

// 0x710105B440
TSharedPtr<void> Init105B440(Obj105B440* self) {  // hot
    union Slot {
        TSharedPtr<Obj105B440> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj105B440>& p = *new (&slot.p) TSharedPtr<Obj105B440>(Make105B440());
    p->m08 = self->m08;
    Release105B440<Obj105B440> release{p};
    TSharedPtr<Obj105B440> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj105B440>&&>(copy));
}
