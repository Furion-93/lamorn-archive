// Looks up a name (FNV-1a hash) in one of several hash -> value tables picked by kind. Names are
// guesses.
#include "util/Opaque.h"
#include "util/String.h"

struct NameHeader632F00 {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NameTable632F00 {
    u8 _00[8];
    NameHeader632F00* mHeader;  // 0x08
    u32 mValues[1];             // 0x10
};

struct TableHolderA632F00 {
    u8 _00[0x10];
    NameTable632F00* mTable;  // 0x10
};

struct TableHolderB632F00 {
    u8 _00[0x18];
    NameTable632F00* mTable;  // 0x18
};

struct TableHolderC632F00 {
    u8 _00[8];
    NameTable632F00* mTable;  // 0x08
};

struct Tables632F00 {
    u8 _00[0x10];
    TableHolderA632F00* mA;  // 0x10
    TableHolderB632F00* mB;  // 0x18
    u8 _20[8];
    TableHolderC632F00* mC;  // 0x28
};

struct Owner632F00 {
    u8 _00[8];
    Tables632F00* mTables;  // 0x08
};

[[gnu::always_inline]] inline s32 FindValue632F00(const NameTable632F00* t, u32 hash) {
    const NameHeader632F00* h = t->mHeader;
    const u32* hp = h->mHashes;
    const u32* vp = t->mValues;
    s32 result = -1;
    for (u64 n = h->mCount; n != 0; n--) {
        if (*hp++ == hash) {
            result = (s32)*vp;
            break;
        }
        vp++;
    }
    return result;
}

s32 LookupName632F00(Owner632F00* o, const String* name, s32 kind);  // 0x7100632F00

// M: clang shares fewer not-found/found blocks between the table loops (larger, other layout)
// 0x7100632F00
s32 LookupName632F00(Owner632F00* o, const String* name, s32 kind) {  // hot
    u32 hash = 0x811C9DC5;
    s32 len = (s32)name->mLength;
    if (len > 0) {
        const u8* p = (const u8*)name->mData;
        u32 n = Opaque((u32)len);
#pragma clang loop unroll_count(2)
        do {
            hash = (hash ^ *p++) * 0x01000193;
        } while (--n != 0);
    }
    s32 result = -1;
    switch (kind) {
    case 0:
        result = FindValue632F00(o->mTables->mA->mTable, hash);  // warm 10
        break;  // warm 10
    case 1:
        result = FindValue632F00(o->mTables->mA->mTable, hash);  // warm 10
        break;  // warm 10
    case 2: {
        s32 v = FindValue632F00(o->mTables->mA->mTable, hash);  // warm 10
        result = v == -1 ? -1 : (s32)((v & 0xFF1FFFFF) | 0x400000);  // warm 10
        break;  // warm 10
    }
    case 3:
        result = FindValue632F00(o->mTables->mB->mTable, hash);
        break;
    case 6:
        result = FindValue632F00(o->mTables->mC->mTable, hash);  // warm 10
        break;  // warm 10
    default:
        break;  // warm 10
    }
    return result;
}
