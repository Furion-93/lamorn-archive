// Looks a key up in the sorted static key/value table (linear search). Names are guesses.
#include "PairTable82F558.h"

// not trivially copyable (returned through memory)
struct OptU32D5C310 {
    u32 mValue;
    bool mHas;  // 0x04

    OptU32D5C310() : mHas(false) {}
    OptU32D5C310(u32 value) {
        mHas = true;
        mValue = value;
    }
    OptU32D5C310(const OptU32D5C310& o) : mValue(o.mValue), mHas(o.mHas) {}
};

OptU32D5C310 FindValueD5C310(s32 key);

// 0x7100D5C310
OptU32D5C310 FindValueD5C310(s32 key) {  // hot
    const KeyValueTable82F558& table = GetKeyValueTable82F558();
    for (const KeyValue82F558* p = table.mData, *end = p + table.mCount; p != end; ++p) {
        if (p->mKey == key)
            return OptU32D5C310(p->mValue);  // warm 100
    }
    return OptU32D5C310();
}
