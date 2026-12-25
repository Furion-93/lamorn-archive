// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release10483D8 {
    TSharedPtr<T>& mRef;
    ~Release10483D8() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part10483D8_08 {
    u32 mData[5];
};

struct Obj10483D8 {
    void* mVtable;  // 0x00
    Part10483D8_08 m08;  // 0x08
    f32 m1C;  // 0x1C
};

TSharedPtr<Obj10483D8> Make10483D8() __asm__("Fn_71010484C0") NOCAPTURE;

TSharedPtr<void> Init10483D8(Obj10483D8* self);  // 0x71010483D8

// 0x71010483D8
TSharedPtr<void> Init10483D8(Obj10483D8* self) {  // hot
    union Slot {
        TSharedPtr<Obj10483D8> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj10483D8>& p = *new (&slot.p) TSharedPtr<Obj10483D8>(Make10483D8());
    p->m08 = self->m08;
    p->m1C = self->m1C;
    Release10483D8<Obj10483D8> release{p};
    TSharedPtr<Obj10483D8> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj10483D8>&&>(copy));
}
