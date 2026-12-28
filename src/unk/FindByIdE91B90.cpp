// Finds the object with a given id (+0x08) in a list of 16-byte entries. Names are guesses.
#include "types.h"

struct IdObject {
    u8 _00[0x8];
    s32 mId;  // 0x08
};

struct Entry {
    IdObject* mObject;
    u64 mUnk08;
};

struct List {
    s32 mCount;            // 0x00
    Entry* mEntries;  // 0x08
};

IdObject* FindById(const List* list, s32 id) __asm__("_Z14FindByIdE91B90PK10ListE91B90i");  // 0x7100E91B90

// 0x7100E91B90
IdObject* FindById(const List* list, s32 id) {
    for (Entry *e = list->mEntries, *end = e + list->mCount; e != end; ++e) {
        if (e->mObject->mId == id)
            return e->mObject;
    }
    return nullptr;
}
