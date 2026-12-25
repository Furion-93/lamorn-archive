// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release103F024 {
    TSharedPtr<T>& mRef;
    ~Release103F024() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part103F024_08 {
    u32 mData[4];
};

struct Obj103F024 {
    void* mVtable;  // 0x00
    Part103F024_08 m08;  // 0x08
};

TSharedPtr<Obj103F024> Make103F024() __asm__("Fn_710103F100") NOCAPTURE;

TSharedPtr<void> Init103F024(Obj103F024* self);  // 0x710103F024

// 0x710103F024
TSharedPtr<void> Init103F024(Obj103F024* self) {  // hot
    union Slot {
        TSharedPtr<Obj103F024> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj103F024>& p = *new (&slot.p) TSharedPtr<Obj103F024>(Make103F024());
    p->m08 = self->m08;
    Release103F024<Obj103F024> release{p};
    TSharedPtr<Obj103F024> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj103F024>&&>(copy));
}
