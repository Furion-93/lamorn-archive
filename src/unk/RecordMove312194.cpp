// Move constructor of a record: 0x30 bytes of plain data, a name string and a {count, capacity, data}
// array (both left empty in the source), then a u16. Names are guesses.
#include "main/Module.h"
#include "types.h"

extern const char kEmptyString[];  // 0x71013BF994

struct Record312194 {
    u8 mHead[0x30];
    const char* mNameData;  // 0x30
    void* mNameBuffer;      // 0x38
    u64 mNameLength;        // 0x40
    s32 mCount;             // 0x48
    s32 mCapacity;          // 0x4C
    void* mItems;           // 0x50
    u16 mUnk58;             // 0x58

    Record312194(Record312194&& o);  // 0x7100312194
};

// 0x7100312194
Record312194::Record312194(Record312194&& o) {
    CopyBytes(mHead, o.mHead, sizeof(mHead));
    mNameData = o.mNameData;
    mNameBuffer = o.mNameBuffer;
    mNameLength = o.mNameLength;
    o.mNameData = kEmptyString;
    o.mNameBuffer = nullptr;
    o.mNameLength = 0;
    mCount = o.mCount;
    mCapacity = o.mCapacity;
    mItems = o.mItems;
    o.mCount = 0;
    o.mCapacity = 0;
    o.mItems = nullptr;
    mUnk58 = o.mUnk58;
}
