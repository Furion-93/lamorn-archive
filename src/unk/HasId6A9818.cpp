// Whether the record list behind an object (0x30-byte records, id first) holds a given id. Names are
// guesses.
#include "types.h"

struct Record6A9818 {
    u32 mId;  // 0x00
    u8 _04[0x2C];
};

struct RecordList6A9818 {
    u8 _00[0x50];
    s32 mCount;              // 0x50
    Record6A9818* mRecords;  // 0x58
};

struct Owner6A9818 {
    u8 _00[0x10];
    RecordList6A9818* mList;  // 0x10

    bool HasId(u32 id) const;  // 0x71006A9818
};

// 0x71006A9818
bool Owner6A9818::HasId(u32 id) const {
    const RecordList6A9818* l = mList;
    for (const Record6A9818 *it = l->mRecords, *end = it + l->mCount; it != end; ++it)
        if (it->mId == id)  // cold
            return true;
    return false;
}
