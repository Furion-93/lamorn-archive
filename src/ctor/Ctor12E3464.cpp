// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release12E3464 {
    TSharedPtr<T>& mRef;
    ~Release12E3464() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part12E3464_08 {
    u32 mData[5];
};

struct Obj12E3464 {
    void* mVtable;  // 0x00
    Part12E3464_08 m08;  // 0x08
    u32 m1C;  // 0x1C
};

TSharedPtr<Obj12E3464> Make12E3464() __asm__("_Z17MakeShared12E3550v") NOCAPTURE;

TSharedPtr<void> Init12E3464(Obj12E3464* self);  // 0x71012E3464

// 0x71012E3464
TSharedPtr<void> Init12E3464(Obj12E3464* self) {  // hot
    union Slot {
        TSharedPtr<Obj12E3464> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj12E3464>& p = *new (&slot.p) TSharedPtr<Obj12E3464>(Make12E3464());
    p->m08 = self->m08;
    p->m1C = self->m1C;
    Release12E3464<Obj12E3464> release{p};
    TSharedPtr<Obj12E3464> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj12E3464>&&>(copy));
}
