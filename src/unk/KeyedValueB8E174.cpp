// Looks up a 16-byte key in a table of keys with parallel 8-byte values and returns the u32 at +4 of
// the matching value; a default (zero) value when there is no table or no match. Names are guesses.
#include "types.h"

struct ValueHandleB8E174 {
    u32 mValue;
};

void InitValueHandleB8E174(ValueHandleB8E174* h) __asm__("Fn_71004B22C8");  // 0x71004B22C8

struct KeyB8E174 {
    u64 mA;
    u64 mB;
};

struct ValueB8E174 {
    u32 mUnk00;
    ValueHandleB8E174 mHandle;  // 0x04
};

struct TableB8E174 {
    s32 mCount;          // 0x00
    KeyB8E174* mKeys;    // 0x08
    u8 _10[0x8];
    ValueB8E174* mValues;  // 0x18
};

struct TableHolderB8E174 {
    u8 _00[0x120];
    TableB8E174* mTable;  // 0x120
};

struct OwnerB8E174 {
    u8 _00[0x8];
    TableHolderB8E174* mHolder;  // 0x08
};

struct QueryB8E174 {
    u8 _00[0x18];
    KeyB8E174 mKey;  // 0x18
};

u32 LookupValueB8E174(const QueryB8E174* q, const OwnerB8E174* owner);  // 0x7100B8E174

// M: the original walks the keys with a pointer and a byte countdown, keeps a separate negative value
// offset and shares one load of the result between the found and the default path.
// 0x7100B8E174
u32 LookupValueB8E174(const QueryB8E174* q, const OwnerB8E174* owner) {
    if (owner->mHolder) {
        if (TableB8E174* t = owner->mHolder->mTable) {
            for (s64 i = 0, n = t->mCount; i != n; i++) {
                if (t->mKeys[i].mA == q->mKey.mA && t->mKeys[i].mB == q->mKey.mB)
                    return t->mValues[i].mHandle.mValue;
            }
            ValueHandleB8E174 none;
            InitValueHandleB8E174(&none);
            return none.mValue;
        }
    }
    ValueHandleB8E174 none;
    InitValueHandleB8E174(&none);
    return none.mValue;
}
