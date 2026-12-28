// Looks a key up in one of four key/value tables of an object, chosen by kind; kind 2 values get bits
// 21-23 replaced by 2. Names are guesses.
#include "types.h"
#include "ui/CharacterRenderer.h"

struct KeyList {
    u16 mCount;
    u8 unk02[6];
    u32 mKeys[1];  // 0x08
};

struct KeyTable {
    u64 unk00;
    KeyList* mKeys;  // 0x08
    u32 mValues[1];  // 0x10
};

struct TableHolder {
    u8 unk00[0x10];
    KeyTable* mTable10;  // 0x10
    KeyTable* mTable18;  // 0x18
};

struct TableHolderB {
    u8 unk00[8];
    KeyTable* mTable;  // 0x08
};

struct Tables {
    u8 unk00[0x10];
    TableHolder* m10;   // 0x10
    TableHolder* m18;   // 0x18
    u8 unk20[8];
    TableHolderB* m28;  // 0x28
};

struct Owner {
    u8 unk00[8];
    Tables* mTables;  // 0x08
};

static inline const u32* Find(KeyTable* t, u32 key) {
    KeyList* keys = t->mKeys;
    const u32* k = keys->mKeys;
    const u32* val = t->mValues;
    for (u64 n = keys->mCount; n != 0; --n, ++k, ++val)
        if (*k == key)
            return val;
    return nullptr;
}

u32 LookupSlot(Owner* o, u32 key, s32 kind) __asm__("_Z16LookupSlot638BA0P11Owner638BA0ji");  // 0x7100638BA0

// M: the key loops advance their pointers differently and the -1 result is set up before them
// 0x7100638BA0
u32 LookupSlot(Owner* o, u32 key, s32 kind) {  // hot
    const u32* v;
    if (kind == 3) {
        v = Find(o->mTables->m18->mTable18, key);
        return v ? *v : PoseValue::kNowhere;
    }
    switch (kind) {  // warm 10
    case 0:
        v = Find(o->mTables->m10->mTable10, key);  // warm 10
        break;  // warm 10
    case 1:
        v = Find(o->mTables->m10->mTable10, key);  // warm 10
        break;  // warm 10
    case 2:
        if ((v = Find(o->mTables->m10->mTable10, key))) {  // warm 10
            u32 x = *v;  // warm 10
            return x == PoseValue::kNowhere ? PoseValue::kNowhere : (x & 0xFF1FFFFF) | 0x400000;  // warm 10
        }
        return PoseValue::kNowhere;  // warm 10
    case 6:
        v = Find(o->mTables->m28->mTable, key);  // warm 10
        break;  // warm 10
    default:
        return PoseValue::kNowhere;  // warm 10
    }
    return v ? *v : PoseValue::kNowhere;
}
