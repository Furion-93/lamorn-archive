// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// releases the default object's pointer; spelled out because this path is less rare than the copy's
template <typename T>
struct Release1173510 {
    TSharedPtr<T>& mRef;
    ~Release1173510() {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // warm 1
    }
};

struct Part1173510_08 {
    u32 mData[5];
};

struct Obj1173510 {
    void* mVtable;  // 0x00
    Part1173510_08 m08;  // 0x08
    f32 m1C;  // 0x1C
};

TSharedPtr<Obj1173510> Make1173510() __asm__("_Z17MakeShared1173600v") NOCAPTURE;

TSharedPtr<void> Init1173510(Obj1173510* self);  // 0x7101173510

// 0x7101173510
TSharedPtr<void> Init1173510(Obj1173510* self) {  // hot
    union Slot {
        TSharedPtr<Obj1173510> p;
        Slot() {}
        ~Slot() {}
    } slot;
    TSharedPtr<Obj1173510>& p = *new (&slot.p) TSharedPtr<Obj1173510>(Make1173510());
    p->m08 = self->m08;
    p->m1C = self->m1C;
    Release1173510<Obj1173510> release{p};
    TSharedPtr<Obj1173510> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1173510>&&>(copy));
}
