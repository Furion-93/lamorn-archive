// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release1089CB4 {
    TSharedPtr<T>& mRef;
    ~Release1089CB4() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj1089CB4 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    u32 m0C;  // 0x0C
    f32 m10;  // 0x10
};

TSharedPtr<Obj1089CB4> Make1089CB4() __asm__("_Z17MakeShared1089DA0v") NOCAPTURE;

TSharedPtr<void> Init1089CB4(Obj1089CB4* self);  // 0x7101089CB4

// 0x7101089CB4
TSharedPtr<void> Init1089CB4(Obj1089CB4* self) {  // hot
    union Slot {
        TSharedPtr<Obj1089CB4> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj1089CB4>& p = *new (&slot.p) TSharedPtr<Obj1089CB4>(Make1089CB4());
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    Release1089CB4<Obj1089CB4> release{p};
    TSharedPtr<Obj1089CB4> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1089CB4>&&>(copy));
}
