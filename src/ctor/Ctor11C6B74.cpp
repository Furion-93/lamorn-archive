// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release11C6B74 {
    TSharedPtr<T>& mRef;
    ~Release11C6B74() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj11C6B74 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
};

TSharedPtr<Obj11C6B74> Make11C6B74() __asm__("_Z19MakeSharedId11C6C50v") NOCAPTURE;

TSharedPtr<void> Init11C6B74(Obj11C6B74* self);  // 0x71011C6B74

// 0x71011C6B74
TSharedPtr<void> Init11C6B74(Obj11C6B74* self) {  // hot
    union Slot {
        TSharedPtr<Obj11C6B74> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj11C6B74>& p = *new (&slot.p) TSharedPtr<Obj11C6B74>(Make11C6B74());
    p->m08 = self->m08;
    Release11C6B74<Obj11C6B74> release{p};
    TSharedPtr<Obj11C6B74> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj11C6B74>&&>(copy));
}
