// Looks up a 16-byte key in a table of keys with parallel 8-byte values and returns the u32 at +4 of
// the matching value; a default (zero) value when there is no table or no match. Names are guesses.
#include "types.h"

struct ValueHandle {
    u32 mValue;
};

void InitValueHandle(ValueHandle* h) __asm__("Fn_71004B22C8");  // 0x71004B22C8

struct Key {
    u64 mA;
    u64 mB;
};

struct Value {
    u32 mUnk00;
    ValueHandle mHandle;  // 0x04
};

struct Table {
    s32 mCount;          // 0x00
    Key* mKeys;    // 0x08
    u8 _10[0x8];
    Value* mValues;  // 0x18
};

struct TableHolder {
    u8 _00[0x120];
    Table* mTable;  // 0x120
};

struct Owner {
    u8 _00[0x8];
    TableHolder* mHolder;  // 0x08
};

struct Query {
    u8 _00[0x18];
    Key mKey;  // 0x18
};

u32 LookupValue(const Query* q, const Owner* owner)
    __asm__("_Z17LookupValueB8E174PK11QueryB8E174PK11OwnerB8E174");  // 0x7100B8E174

// M: the original walks the keys with a pointer and a byte countdown, keeps a separate negative value
// offset and shares one load of the result between the found and the default path.
// 0x7100B8E174
u32 LookupValue(const Query* q, const Owner* owner) {
    if (owner->mHolder) {
        if (Table* t = owner->mHolder->mTable) {
            for (s64 i = 0, n = t->mCount; i != n; i++) {
                if (t->mKeys[i].mA == q->mKey.mA && t->mKeys[i].mB == q->mKey.mB)
                    return t->mValues[i].mHandle.mValue;
            }
            ValueHandle none;
            InitValueHandle(&none);
            return none.mValue;
        }
    }
    ValueHandle none;
    InitValueHandle(&none);
    return none.mValue;
}
