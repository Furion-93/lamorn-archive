// Looks the id of an item (+0x18) up in one of the id tables of an owner, chosen by kind (0, 2, 3,
// 6); kind 3 falls back to the kind 6 table, kind 2 marks the result (bits 21..23 = 2). -1 when
// the id is not there. Names are guesses.
#include "types.h"

struct KeyList64DB7C {
    u16 mCount;       // 0x00
    u8 _02[6];
    u32 mKeys[1];     // 0x08, mCount of them
};

struct IdTable64DB7C {
    u8 _00[8];
    const KeyList64DB7C* mKeys;  // 0x08
    s32 mValues[1];              // 0x10, parallel to the keys
};

static inline const s32* FindPtr64DB7C(const IdTable64DB7C* t, u32 key) {
    const u16* p = &t->mKeys->mCount;
    u64 n = *p;
    const u32* keys = (const u32*)(p + 4);
    for (u64 i = 0; i < n; ++i) {
        if (keys[i] == key)
            return &t->mValues[i];
    }
    return nullptr;
}

static inline s32 Find64DB7C(const IdTable64DB7C* t, u32 key) {
    const s32* v = FindPtr64DB7C(t, key);
    return v ? *v : -1;
}

struct Inner64DB7C {
    u8 _00[0x10];
    const IdTable64DB7C* mTable;  // 0x10
};

struct InnerB64DB7C {
    u8 _00[0x18];
    const IdTable64DB7C* mTable;  // 0x18
};

struct Opt64DB7C {
    u8 _00[8];
    const IdTable64DB7C* mTable;  // 0x08
};

struct Group64DB7C {
    u8 _00[0x10];
    const Inner64DB7C* mA;   // 0x10
    const InnerB64DB7C* mB;  // 0x18
    u8 _20[8];
    const Opt64DB7C* mC;     // 0x28
};

struct Owner64DB7C {
    u8 _00[8];
    const Group64DB7C* mGroup;  // 0x08
};

struct Item64DB7C {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

s32 LookupByKind64DB7C(const Owner64DB7C* self, const Item64DB7C* item, s32 kind);  // 0x710064DB7C

// 0x710064DB7C
s32 LookupByKind64DB7C(const Owner64DB7C* self, const Item64DB7C* item, s32 kind) {  // hot
    if (kind == 3) {
        const s32* p = FindPtr64DB7C(self->mGroup->mB->mTable, item->mId);  // count 10000
        if (p && *p != -1)  // count 10000
            return *p;  // count 10000
        const Opt64DB7C* c = self->mGroup->mC;  // count 10
        if (!c)  // count 10
            return -1;  // count 10
        return Find64DB7C(c->mTable, item->mId);  // cold
    }
    if (kind == 6) {  // count 1000
        const Opt64DB7C* c = self->mGroup->mC;  // count 500
        if (!c)  // count 500
            return -1;  // count 5
        return Find64DB7C(c->mTable, item->mId);  // count 500
    }
    if (kind == 2) {  // count 500
        const s32* p = FindPtr64DB7C(self->mGroup->mA->mTable, item->mId);  // count 300
        if (!p)  // count 300
            return -1;  // count 300
        s32 v = *p;  // count 300
        s32 r = -1;  // count 300
        if (v != -1)  // count 300
            r = (v & 0xFF1FFFFF) | 0x400000;  // count 300
        return r;  // count 300
    }
    if (kind == 0)  // count 20
        return Find64DB7C(self->mGroup->mA->mTable, item->mId);  // count 2
    return -1;  // count 10
}
