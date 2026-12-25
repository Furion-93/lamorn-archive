// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release1130D70 {
    TSharedPtr<T>& mRef;
    ~Release1130D70() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Obj1130D70 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    u8 m14;  // 0x14
};

TSharedPtr<Obj1130D70> Make1130D70() __asm__("_Z17MakeShared1130E60v") NOCAPTURE;

TSharedPtr<void> Init1130D70(Obj1130D70* self);  // 0x7101130D70

// 0x7101130D70
TSharedPtr<void> Init1130D70(Obj1130D70* self) {  // hot
    union Slot {
        TSharedPtr<Obj1130D70> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj1130D70>& p = *new (&slot.p) TSharedPtr<Obj1130D70>(Make1130D70());
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    Release1130D70<Obj1130D70> release{p};
    TSharedPtr<Obj1130D70> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1130D70>&&>(copy));
}
