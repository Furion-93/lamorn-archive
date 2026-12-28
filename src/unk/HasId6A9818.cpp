// Whether the record list behind an object (0x30-byte records, id first) holds a given id. Names are
// guesses.
#include "types.h"

struct Record {
    u32 mId;  // 0x00
    u8 _04[0x2C];
};

struct RecordList {
    u8 _00[0x50];
    s32 mCount;        // 0x50
    Record* mRecords;  // 0x58
};

struct Owner {
    u8 _00[0x10];
    RecordList* mList;  // 0x10

    bool HasId(u32 id) const __asm__("_ZNK11Owner6A98185HasIdEj");  // 0x71006A9818
};

// 0x71006A9818
bool Owner::HasId(u32 id) const {
    const RecordList* l = mList;
    for (const Record *it = l->mRecords, *end = it + l->mCount; it != end; ++it)
        if (it->mId == id)  // cold
            return true;
    return false;
}
