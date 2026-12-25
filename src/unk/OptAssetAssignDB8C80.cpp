// Assigns a {flag, asset entry} pair into a {flag, optional asset entry}. Names are guesses.
#include "types.h"
#include "game/AssetRef.h"
#include "util/VectorInsert.h"

struct EntryDB8C80 {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10

    EntryDB8C80(const EntryDB8C80& o) : mRef(o.mRef), mValue(o.mValue) {}
    EntryDB8C80& operator=(const EntryDB8C80& o) {
        if (&o != this) {
            mRef = o.mRef;
            mValue = o.mValue;
        }
        return *this;
    }
};

struct SrcDB8C80 {
    u8 mFlag;           // 0x00
    EntryDB8C80 mEntry; // 0x08
};

struct DstDB8C80 {
    u8 mFlag;  // 0x00
    union {
        EntryDB8C80 mEntry;  // 0x08
    };
    u8 mHas;  // 0x20

    void Assign(const SrcDB8C80& src);  // 0x7100DB8C80
};

// 0x7100DB8C80
void DstDB8C80::Assign(const SrcDB8C80& src) {  // hot
    u8 has = mHas;
    mFlag = src.mFlag;
    if (has) {
        mEntry = src.mEntry;
    } else {
        new (&mEntry) EntryDB8C80(src.mEntry);  // warm 500
        mHas = true;  // warm 500
    }
}
