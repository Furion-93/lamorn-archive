// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release10A736C {
    TSharedPtr<T>& mRef;
    ~Release10A736C() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj10A736C {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    f32 m14;  // 0x14
};

TSharedPtr<Obj10A736C> Make10A736C() __asm__("_Z17MakeShared10A7460v") NOCAPTURE;

TSharedPtr<void> Init10A736C(Obj10A736C* self);  // 0x71010A736C

// 0x71010A736C
TSharedPtr<void> Init10A736C(Obj10A736C* self) {  // hot
    union Slot {
        TSharedPtr<Obj10A736C> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj10A736C>& p = *new (&slot.p) TSharedPtr<Obj10A736C>(Make10A736C());
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    Release10A736C<Obj10A736C> release{p};
    TSharedPtr<Obj10A736C> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj10A736C>&&>(copy));
}
