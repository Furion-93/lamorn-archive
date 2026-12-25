// Finds the object with a given id (+0x08) in a list of 16-byte entries. Names are guesses.
#include "types.h"

struct IdObjectE91B90 {
    u8 _00[0x8];
    s32 mId;  // 0x08
};

struct EntryE91B90 {
    IdObjectE91B90* mObject;
    u64 mUnk08;
};

struct ListE91B90 {
    s32 mCount;            // 0x00
    EntryE91B90* mEntries;  // 0x08
};

IdObjectE91B90* FindByIdE91B90(const ListE91B90* list, s32 id);  // 0x7100E91B90

// 0x7100E91B90
IdObjectE91B90* FindByIdE91B90(const ListE91B90* list, s32 id) {
    for (EntryE91B90 *e = list->mEntries, *end = e + list->mCount; e != end; ++e) {
        if (e->mObject->mId == id)
            return e->mObject;
    }
    return nullptr;
}
