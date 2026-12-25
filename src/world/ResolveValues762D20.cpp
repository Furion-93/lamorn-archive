// Builds the default value list (count 8: five {0, 4} values, then three invalid ones), tags it with
// 0x7A33B4FF and lets the resolver (0x7100762E1C) answer it; the answer, else the default list, is
// copied into out under that tag. Names are guesses.
#include "types.h"

struct Value762D20 {
    u32 mA;  // 0x00
    u32 mB;  // 0x04
    Value762D20() = default;
    Value762D20(u32 a, u32 b) : mA(a), mB(b) {}
    Value762D20(const Value762D20& other);
    Value762D20& operator=(const Value762D20& other) = default;
};

struct ValueList762D20 {
    s32 mCount;              // 0x00
    Value762D20 mValues[8];  // 0x04
};

struct TaggedValues762D20 {
    u32 mTag;                // 0x00
    s32 mCount;              // 0x04
    Value762D20 mValues[8];  // 0x08
};

struct Answer762D20 {
    TaggedValues762D20 mValues;  // 0x00
    bool mHas;                   // 0x48
};

Value762D20 InvalidValue762D20() __asm__("Fn_7100569364");  // 0x7100569364, {-1, -1}
TaggedValues762D20* CopyPairs762D20(TaggedValues762D20* dst, u32 tag, const ValueList762D20* src) __asm__(
    "_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");  // 0x7100521250
Answer762D20 Resolve762D20(void* resolver, void* arg, const TaggedValues762D20* query) __asm__("Fn_7100762E1C");

static constexpr u32 kTag762D20 = 0x7A33B4FF;

[[gnu::always_inline]] static inline void Copy762D20(TaggedValues762D20* dst, u32 tag, const ValueList762D20* src) {
    s64 count = src->mCount;
    dst->mTag = tag;
    dst->mCount = count;
    if (count != 0) {
        Value762D20* d = dst->mValues;
        const Value762D20* s = src->mValues;
#pragma nounroll
        do {
            d->mA = s->mA;
            d->mB = s->mB;
            d++, s++;
        } while (--count != 0);
    }
}

void ResolveValues762D20(TaggedValues762D20* out, void* arg, void* resolver) __asm__("Fn_7100762D20");

// 0x7100762D20
void ResolveValues762D20(TaggedValues762D20* out, void* arg, void* resolver) {
    ValueList762D20 list;
    {
        Value762D20 invalid = InvalidValue762D20();
        list.mCount = 8;
        for (int i = 5; i < 8; i++) {
            list.mValues[i].mA = invalid.mA;
            list.mValues[i].mB = invalid.mB;
        }
        for (int i = 0; i < 5; i++)
            list.mValues[i] = Value762D20(0, 4);
    }
    TaggedValues762D20 query;
    CopyPairs762D20(&query, kTag762D20, &list);
    Answer762D20 answer = Resolve762D20(resolver, arg, &query);
    if (answer.mHas)
        Copy762D20(out, kTag762D20, (const ValueList762D20*)&answer.mValues.mCount);
    else
        Copy762D20(out, kTag762D20, &list);  // cold
}
