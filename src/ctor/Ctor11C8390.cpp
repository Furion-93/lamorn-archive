// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release11C8390 {
    TSharedPtr<T>& mRef;
    ~Release11C8390() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj11C8390 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
};

TSharedPtr<Obj11C8390> Make11C8390() __asm__("_Z19MakeSharedId11C8470v") NOCAPTURE;

TSharedPtr<void> Init11C8390(Obj11C8390* self);  // 0x71011C8390

// 0x71011C8390
TSharedPtr<void> Init11C8390(Obj11C8390* self) {  // hot
    union Slot {
        TSharedPtr<Obj11C8390> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj11C8390>& p = *new (&slot.p) TSharedPtr<Obj11C8390>(Make11C8390());
    p->m08 = self->m08;
    Release11C8390<Obj11C8390> release{p};
    TSharedPtr<Obj11C8390> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj11C8390>&&>(copy));
}
