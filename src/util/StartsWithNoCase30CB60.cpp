// Case-insensitive (ASCII) prefix test of two strings. Names are guesses.
#include "util/String.h"

static inline u8 ToUpper30CB60(u8 c) {
    return (u8)(c - 'a') < 26 ? c - 0x20 : c;
}

bool StartsWithNoCase30CB60(const String* str, const String* prefix);  // 0x710030CB60

// M: the original peels the first loop iteration (profile driven).
// 0x710030CB60
bool StartsWithNoCase30CB60(const String* str, const String* prefix) {
    if (str->mLength < prefix->mLength)
        return false;
    u64 n = prefix->mLength;
    const u8* a = (const u8*)str->mData;
    const u8* b = (const u8*)prefix->mData;
    u64 i = 0;
    for (; i < n; i++) {
        if (ToUpper30CB60(a[i]) != ToUpper30CB60(b[i]))
            break;
    }
    return i >= n;
}
