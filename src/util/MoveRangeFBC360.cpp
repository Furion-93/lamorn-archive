// Move-constructs a range of optional {asset reference, owned pointer} entries. Names are guesses.
#include "types.h"
#include "game/AssetRef.h"
#include "util/VectorInsert.h"

struct Entry {
    union {
        AssetRef mRef;  // 0x00
    };
    void* mPtr;  // 0x10
    u8 mHas;     // 0x18
};

void MoveRange(Entry* first, Entry* last, Entry* dst)
    __asm__("_Z15MoveRangeFBC360P11EntryFBC360S0_S0_");  // 0x7100FBC360

// 0x7100FBC360
void MoveRange(Entry* first, Entry* last, Entry* dst) {
#pragma nounroll
    for (; first != last; ++first, ++dst) {
        dst->mHas = first->mHas;  // count 100000
        if (*(volatile u8*)&first->mHas) {  // count 100000
            new (&dst->mRef) AssetRef(static_cast<AssetRef&&>(first->mRef));  // count 100000
            void* p = first->mPtr;  // count 100000
            first->mPtr = nullptr;  // count 100000
            dst->mPtr = p;  // count 100000
        }
    }
}
