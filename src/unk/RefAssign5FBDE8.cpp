// Copy assignment of a (value, counted reference, value) triple at 0x30; the reference count sits at
// +8 of the referenced block, which goes back to the heap when it drops to zero. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Counted5FBDE8 {
    u64 unk00;
    s32 mCount;  // 0x08
};

struct Triple5FBDE8 {
    u64 mA;                 // 0x00
    Counted5FBDE8* mRef;    // 0x08
    u64 mC;                 // 0x10
};

struct Holder5FBDE8 {
    u8 _00[0x30];
    Triple5FBDE8 mValue;  // 0x30

    void Assign(const Triple5FBDE8& o);  // 0x71005FBDE8
};

// 0x71005FBDE8
void Holder5FBDE8::Assign(const Triple5FBDE8& o) {
    Counted5FBDE8* old = mValue.mRef;
    Counted5FBDE8* ref = o.mRef;
    if (old && old == ref) {
        mValue.mA = o.mA;  // count 10
        mValue.mC = o.mC;  // count 10
        return;  // count 10
    }
    if (old) {
        if (__atomic_sub_fetch(&old->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 10
            Free(mValue.mRef);  // count 1
        ref = o.mRef;  // count 1
    }
    mValue.mRef = ref;
    mValue.mA = o.mA;
    mValue.mC = o.mC;
    if (ref)
        __atomic_add_fetch(&ref->mCount, 1, __ATOMIC_SEQ_CST);  // count 100
}
