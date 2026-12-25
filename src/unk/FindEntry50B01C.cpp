// Looks an entry up in a 64-byte record table, by id or (id 0) by the key its object reports.
// Names are guesses.
#include "types.h"

struct KeyObj50B01C {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetKey();  // 0x10
};

struct Entry50B01C {
    u32 mId;               // 0x00
    u8 _04[0x1C];
    KeyObj50B01C* mObj;    // 0x20
    u8 _28[0x18];
};

struct Table50B01C {
    u8 _00[0x10];
    s32 mCount;            // 0x10
    Entry50B01C* mEntries; // 0x18
};

struct Query50B01C {
    Table50B01C* mTable;   // 0x00
    u32 mId;               // 0x08
    u32 mKey;              // 0x0C
};

struct Found50B01C {
    Query50B01C* query;
    Entry50B01C* entry;
};

Found50B01C FindEntry50B01C(Query50B01C* q);  // 0x710050B01C

// M: in the cold key loop the original places the found block before the loop latch
// 0x710050B01C
Found50B01C FindEntry50B01C(Query50B01C* q) {
    Table50B01C* t = q->mTable;  // hot 1000000
    Entry50B01C* it = t->mEntries;
    Entry50B01C* end = it + t->mCount;
    if (q->mId) {
        for (; it != end; ++it)
            if (q->mId == it->mId)
                break;
    } else {
        u32 key = q->mKey;  // cold
        for (; it != end; ++it) {  // cold
            u32 k = it->mObj ? it->mObj->GetKey() : 0;  // cold
            if (key == k)  // cold
                break;
        }
    }
    return {q, it};
}
