// Finds the 0xA8-byte entry for an id and a variant: an exact match wins at once; otherwise the id's
// variant-0 entry, else an entry of the wildcard id 0x1344B4AA with the variant, else the wildcard's
// variant-0 entry (the last of each kind). Names are guesses.
#include "types.h"
#include "util/NameHash.h"

struct Entry {
    u32 mId;       // 0x00
    u8 _04[0x10];
    s32 mVariant;  // 0x14
    u8 _18[0x90];
};

struct Array {
    s32 mCount;     // 0x00
    u8 _04[4];
    Entry* mItems;  // 0x08
};

Entry* FindVariant(const u32* id, s32 variant, const Array* arr)
    __asm__("_Z17FindVariant664BE0PKjiPK11Array664BE0");  // 0x7100664BE0

// 0x7100664BE0
Entry* FindVariant(const u32* id, s32 variant, const Array* arr) {  // hot 1000
    Entry* own = nullptr;
    Entry* anyMatch = nullptr;
    Entry* anyDefault = nullptr;
    Entry* end = arr->mItems + arr->mCount;
    u32 key = *id;
    for (Entry* e = arr->mItems; e != end; e++) {
        if (e->mId == key) {  // count 2000
            if (e->mVariant == variant)  // count 500
                return e;
            if (e->mVariant == 0)  // count 300
                own = e;
        } else if (e->mId == kNoNameHash) {  // count 2000
            if (e->mVariant == variant)  // count 10
                anyMatch = e;
            else if (e->mVariant == 0)  // count 10
                anyDefault = e;
        }  // count 2000
    }
    if (own != nullptr)
        return own;
    return anyMatch != nullptr ? anyMatch : anyDefault;  // count 100
}
