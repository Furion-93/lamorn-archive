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

// m: same code; the original places the out-of-line blocks as add-ref, release, same pointer, Free
// 0x71005FBDE8
void Holder5FBDE8::Assign(const Triple5FBDE8& o) { // hot 1
    Counted5FBDE8* old = mValue.mRef;
    Counted5FBDE8* ref = o.mRef;
    if (old && old == ref) {
        mValue.mA = o.mA;  // cold
        mValue.mC = o.mC;  // cold
        return;  // cold
    }
    if (old) {
        if (__atomic_sub_fetch(&old->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(mValue.mRef);  // count 400
        ref = o.mRef;  // cold
    }
    mValue.mRef = ref;
    mValue.mA = o.mA;
    mValue.mC = o.mC;
    if (ref)
        __atomic_add_fetch(&ref->mCount, 1, __ATOMIC_SEQ_CST);  // cold
}
