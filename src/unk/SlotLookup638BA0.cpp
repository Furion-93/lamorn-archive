// Looks a key up in one of four key/value tables of an object, chosen by kind; kind 2 values get bits
// 21-23 replaced by 2. Names are guesses.
#include "types.h"

struct KeyList638BA0 {
    u16 mCount;
    u8 unk02[6];
    u32 mKeys[1];  // 0x08
};

struct KeyTable638BA0 {
    u64 unk00;
    KeyList638BA0* mKeys;  // 0x08
    u32 mValues[1];        // 0x10
};

struct TableHolder638BA0 {
    u8 unk00[0x10];
    KeyTable638BA0* mTable10;  // 0x10
    KeyTable638BA0* mTable18;  // 0x18
};

struct TableHolderB638BA0 {
    u8 unk00[8];
    KeyTable638BA0* mTable;  // 0x08
};

struct Tables638BA0 {
    u8 unk00[0x10];
    TableHolder638BA0* m10;   // 0x10
    TableHolder638BA0* m18;   // 0x18
    u8 unk20[8];
    TableHolderB638BA0* m28;  // 0x28
};

struct Owner638BA0 {
    u8 unk00[8];
    Tables638BA0* mTables;  // 0x08
};

static inline const u32* Find638BA0(KeyTable638BA0* t, u32 key) {
    KeyList638BA0* keys = t->mKeys;
    const u32* k = keys->mKeys;
    const u32* val = t->mValues;
    for (u64 n = keys->mCount; n != 0; --n, ++k, ++val)
        if (*k == key)
            return val;
    return nullptr;
}

u32 LookupSlot638BA0(Owner638BA0* o, u32 key, s32 kind);  // 0x7100638BA0

// M: the key loops advance their pointers differently and the -1 result is set up before them
// 0x7100638BA0
u32 LookupSlot638BA0(Owner638BA0* o, u32 key, s32 kind) {  // hot
    const u32* v;
    if (kind == 3) {
        v = Find638BA0(o->mTables->m18->mTable18, key);
        return v ? *v : 0xFFFFFFFF;
    }
    switch (kind) {  // warm 10
    case 0:
        v = Find638BA0(o->mTables->m10->mTable10, key);  // warm 10
        break;  // warm 10
    case 1:
        v = Find638BA0(o->mTables->m10->mTable10, key);  // warm 10
        break;  // warm 10
    case 2:
        if ((v = Find638BA0(o->mTables->m10->mTable10, key))) {  // warm 10
            u32 x = *v;  // warm 10
            return x == 0xFFFFFFFF ? 0xFFFFFFFF : (x & 0xFF1FFFFF) | 0x400000;  // warm 10
        }
        return 0xFFFFFFFF;  // warm 10
    case 6:
        v = Find638BA0(o->mTables->m28->mTable, key);  // warm 10
        break;  // warm 10
    default:
        return 0xFFFFFFFF;  // warm 10
    }
    return v ? *v : 0xFFFFFFFF;
}
