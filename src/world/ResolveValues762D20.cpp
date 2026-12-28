// Builds the default value list (count 8: five {0, 4} values, then three invalid ones), tags it with
// 0x7A33B4FF and lets the resolver (0x7100762E1C) answer it; the answer, else the default list, is
// copied into out under that tag. Names are guesses.
#include "types.h"

struct Value {
    u32 mA;  // 0x00
    u32 mB;  // 0x04
    Value() = default;
    Value(u32 a, u32 b) : mA(a), mB(b) {}
    Value(const Value& other);
    Value& operator=(const Value& other) = default;
};

struct ValueList {
    s32 mCount;        // 0x00
    Value mValues[8];  // 0x04
};

struct TaggedValues {
    u32 mTag;          // 0x00
    s32 mCount;        // 0x04
    Value mValues[8];  // 0x08
};

struct Answer {
    TaggedValues mValues;  // 0x00
    bool mHas;             // 0x48
};

Value InvalidValue() __asm__("Fn_7100569364");  // 0x7100569364, {-1, -1}
TaggedValues* CopyPairs(TaggedValues* dst, u32 tag, const ValueList* src) __asm__(
    "_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");  // 0x7100521250
Answer Resolve(void* resolver, void* arg, const TaggedValues* query) __asm__("Fn_7100762E1C");

static constexpr u32 kTag = 0x7A33B4FF;

[[gnu::always_inline]] static inline void Copy(TaggedValues* dst, u32 tag, const ValueList* src) {
    s64 count = src->mCount;
    dst->mTag = tag;
    dst->mCount = count;
    if (count != 0) {
        Value* d = dst->mValues;
        const Value* s = src->mValues;
#pragma nounroll
        do {
            d->mA = s->mA;
            d->mB = s->mB;
            d++, s++;
        } while (--count != 0);
    }
}

void ResolveValues(TaggedValues* out, void* arg, void* resolver) __asm__("Fn_7100762D20");

// 0x7100762D20
void ResolveValues(TaggedValues* out, void* arg, void* resolver) {
    ValueList list;
    {
        Value invalid = InvalidValue();
        list.mCount = 8;
        for (int i = 5; i < 8; i++) {
            list.mValues[i].mA = invalid.mA;
            list.mValues[i].mB = invalid.mB;
        }
        for (int i = 0; i < 5; i++)
            list.mValues[i] = Value(0, 4);
    }
    TaggedValues query;
    CopyPairs(&query, kTag, &list);
    Answer answer = Resolve(resolver, arg, &query);
    if (answer.mHas)
        Copy(out, kTag, (const ValueList*)&answer.mValues.mCount);
    else
        Copy(out, kTag, &list);  // cold
}
