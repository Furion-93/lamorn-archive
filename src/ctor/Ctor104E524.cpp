// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release104E524 {
    TSharedPtr<T>& mRef;
    ~Release104E524() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj104E524 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    u8 m0C;  // 0x0C
};

TSharedPtr<Obj104E524> Make104E524() __asm__("_Z17MakeShared104E610v") NOCAPTURE;

TSharedPtr<void> Init104E524(Obj104E524* self);  // 0x710104E524

// 0x710104E524
TSharedPtr<void> Init104E524(Obj104E524* self) {  // hot
    union Slot {
        TSharedPtr<Obj104E524> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj104E524>& p = *new (&slot.p) TSharedPtr<Obj104E524>(Make104E524());
    p->m08 = self->m08;
    p->m0C = self->m0C;
    Release104E524<Obj104E524> release{p};
    TSharedPtr<Obj104E524> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj104E524>&&>(copy));
}
