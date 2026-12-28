// Destroys a range of 0x18-byte items holding an optional counted pointer at +0x08 (count at +8 of the
// pointee, freed with Free when it drops to zero). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Counted {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct RefItemB37130 {
    u64 mUnk00;
    Counted* mRef;  // 0x08
    u64 mUnk10;
};

void DestroyRefItemsB37130(RefItemB37130* first, RefItemB37130* last)
    __asm__("_Z21DestroyRefItemsB37130P13RefItemB37130S0_");  // 0x7100B37130

// 0x7100B37130
[[gnu::cold]] void DestroyRefItemsB37130(RefItemB37130* first, RefItemB37130* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        if (Counted* r = first->mRef) {
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    } while (++first != last);
}

struct RefItemE29E40 {
    u64 mUnk00;
    Counted* mRef;  // 0x08
    u8 unk10[0x18];
};

void DestroyRefItemsE29E40(RefItemE29E40* first, RefItemE29E40* last);  // 0x7100E29E40

// 0x7100E29E40
[[gnu::cold]] void DestroyRefItemsE29E40(RefItemE29E40* first, RefItemE29E40* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        if (Counted* r = first->mRef) {
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    } while (++first != last);
}

struct RefItemE66C50 {
    u64 mUnk00[2];
    Counted* mRef;  // 0x10
    u64 mUnk18;
};

void DestroyRefItemsE66C50(RefItemE66C50* first, RefItemE66C50* last);  // 0x7100E66C50

// 0x7100E66C50
[[gnu::cold]] void DestroyRefItemsE66C50(RefItemE66C50* first, RefItemE66C50* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        if (Counted* r = first->mRef) {
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    } while (++first != last);
}
