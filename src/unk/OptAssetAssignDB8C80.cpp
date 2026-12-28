// Assigns a {flag, asset entry} pair into a {flag, optional asset entry}. Names are guesses.
#include "types.h"
#include "game/AssetRef.h"
#include "util/VectorInsert.h"

struct Entry {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10

    Entry(const Entry& o) : mRef(o.mRef), mValue(o.mValue) {}
    Entry& operator=(const Entry& o) {
        if (&o != this) {
            mRef = o.mRef;
            mValue = o.mValue;
        }
        return *this;
    }
};

struct Src {
    u8 mFlag;      // 0x00
    Entry mEntry;  // 0x08
};

struct Dst {
    u8 mFlag;  // 0x00
    union {
        Entry mEntry;  // 0x08
    };
    u8 mHas;  // 0x20

    void Assign(const Src& src) __asm__("_ZN9DstDB8C806AssignERK9SrcDB8C80");  // 0x7100DB8C80
};

// 0x7100DB8C80
void Dst::Assign(const Src& src) {  // hot
    u8 has = mHas;
    mFlag = src.mFlag;
    if (has) {
        mEntry = src.mEntry;
    } else {
        new (&mEntry) Entry(src.mEntry);  // warm 500
        mHas = true;  // warm 500
    }
}
