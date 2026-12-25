// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release116FB34 {
    TSharedPtr<T>& mRef;
    ~Release116FB34() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part116FB34_08 {
    u32 mData[5];
};

struct Obj116FB34 {
    void* mVtable;  // 0x00
    Part116FB34_08 m08;  // 0x08
    u8 m1C;  // 0x1C
};

TSharedPtr<Obj116FB34> Make116FB34() __asm__("_Z17MakeShared116FC20v") NOCAPTURE;

TSharedPtr<void> Init116FB34(Obj116FB34* self);  // 0x710116FB34

// 0x710116FB34
TSharedPtr<void> Init116FB34(Obj116FB34* self) {  // hot
    union Slot {
        TSharedPtr<Obj116FB34> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj116FB34>& p = *new (&slot.p) TSharedPtr<Obj116FB34>(Make116FB34());
    p->m08 = self->m08;
    p->m1C = self->m1C;
    Release116FB34<Obj116FB34> release{p};
    TSharedPtr<Obj116FB34> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj116FB34>&&>(copy));
}
