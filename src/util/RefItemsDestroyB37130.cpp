// Destroys a range of 0x18-byte items holding an optional counted pointer at +0x08 (count at +8 of the
// pointee, freed with Free when it drops to zero). Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/Atomic.h"

struct Counted {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct RefItem {
    u64 mUnk00;
    Counted* mRef;  // 0x08
    u64 mUnk10;
};

void DestroyRefItems(RefItem* first, RefItem* last)
    __asm__("_Z21DestroyRefItemsB37130P13RefItemB37130S0_");  // 0x7100B37130

// 0x7100B37130
[[gnu::cold]] void DestroyRefItems(RefItem* first, RefItem* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        if (Counted* r = first->mRef) {
            if (DropCount(&r->mRefCount) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    } while (++first != last);
}

struct RefItemE29E40 {
    u64 mUnk00;
    Counted* mRef;  // 0x08
    u8 unk10[0x18];
};

void DestroyRefItems(RefItemE29E40* first, RefItemE29E40* last)
    __asm__("_Z21DestroyRefItemsE29E40P13RefItemE29E40S0_");  // 0x7100E29E40

// 0x7100E29E40
[[gnu::cold]] void DestroyRefItems(RefItemE29E40* first, RefItemE29E40* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        if (Counted* r = first->mRef) {
            if (DropCount(&r->mRefCount) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    } while (++first != last);
}

struct RefItemE66C50 {
    u64 mUnk00[2];
    Counted* mRef;  // 0x10
    u64 mUnk18;
};

void DestroyRefItems(RefItemE66C50* first, RefItemE66C50* last)
    __asm__("_Z21DestroyRefItemsE66C50P13RefItemE66C50S0_");  // 0x7100E66C50

// 0x7100E66C50
[[gnu::cold]] void DestroyRefItems(RefItemE66C50* first, RefItemE66C50* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        if (Counted* r = first->mRef) {
            if (DropCount(&r->mRefCount) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    } while (++first != last);
}
