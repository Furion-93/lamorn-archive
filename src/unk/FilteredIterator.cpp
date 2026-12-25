// An iterator over 0x40-byte entries that skips to the next entry matching an id, or (id 0) whose
// object reports the wanted type. Names are guesses.
#include "types.h"

class TypedObject {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // +0x10
};

struct FilterEntry {
    u32 mId;               // 0x00
    u8 unk04[0x1C];
    TypedObject* mObject;  // 0x20
    u8 unk28[0x18];
};

struct FilterList {
    u8 unk00[0x10];
    s32 mCount;            // 0x10
    u8 unk14[4];
    FilterEntry* mEntries;  // 0x18
};

struct FilterQuery {
    FilterList* mList;  // 0x00
    u32 mId;            // 0x08
    u32 mType;          // 0x0C
};

struct FilteredIterator {
    FilterQuery* mQuery;  // 0x00
    FilterEntry* mCur;    // 0x08

    void Next();  // 0x710043EC24
};

// m: the original keeps this in x0 until the type loop and places the ret after the id loop
// 0x710043EC24
void FilteredIterator::Next() {
    FilterQuery* q = mQuery;
    FilterEntry* cur = ++mCur;
    FilterEntry* end = q->mList->mEntries + q->mList->mCount;
    if (q->mId != 0) {
        for (; cur != end; cur = ++mCur) {
            if (q->mId == cur->mId)
                return;
        }
    } else {
        if (cur == end)
            return;
        u32 wanted = q->mType;
        for (; cur != end; cur = ++mCur) {
            TypedObject* obj = cur->mObject;
            u32 type = obj ? obj->GetType() : 0;
            if (wanted == type)
                return;
        }
    }
}
